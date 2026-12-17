// ============================================================
// Haptic Cues Manager (Non-Blocking with millis())
// Aligned with Apple HIG (Playing Haptics) & Google Android
// Haptics Design Principles.
//
// Open Serial Monitor at 115200 baud (any line ending works!)
// Send a number (1-20) to trigger a cue immediately, or 0 to stop.
// ============================================================

const int motorPin = 9;
const int ledPin   = 13;

// --- Non-blocking Serial buffer ---
String serialBuf = "";
unsigned long lastCharMs = 0;
const unsigned long SERIAL_IDLE_MS = 30;  // Works even with "No line ending"

// --- Active cue state ---
int activeCue = 0;
int stepIndex = 0;
unsigned long stepStartMs = 0;
unsigned long stepDurationMs = 0;
float breathT = 0.0;
int rampVal = 0;
int rampDir = 1;

// Step structure for pattern-based cues
struct Step {
  uint8_t pwm;
  uint16_t durationMs;
  bool led;
};

// --- Transient / Selection & Impact cues (Apple HIG: Transient / Android: Crisp feedback) ---
const Step CLICK_STEPS[] = {
  {255, 65, false}
};

const Step DOUBLE_CLICK_STEPS[] = {
  {255, 65, false}, {0, 80, false}, {255, 65, false}
};

const Step LIGHT_IMPACT_STEPS[] = {
  {155, 55, false}
};

const Step MEDIUM_IMPACT_STEPS[] = {
  {205, 80, false}
};

const Step HEAVY_IMPACT_STEPS[] = {
  {255, 130, false}
};

const Step CHARGE_RELEASE_STEPS[] = {
  {70, 90, false}, {100, 90, false}, {135, 90, false},
  {175, 90, false}, {215, 90, false}, {0, 55, false},
  {255, 85, true}
};

const Step DECAY_FALL_STEPS[] = {
  {255, 65, false}, {205, 65, false}, {160, 65, false},
  {120, 65, false}, {85, 65, false},  {55, 65, false},
  {30, 60, false}
};

const Step DOUBLE_SWELL_STEPS[] = {
  {60, 70, false},  {130, 70, false}, {205, 85, false},
  {135, 70, false}, {70, 75, false},  {145, 70, false},
  {225, 80, false}, {255, 90, false}, {175, 75, false},
  {95, 75, false},  {40, 70, false}
};

const Step SPIN_STEPS[] = {
  {110, 55, false}, {0, 120, false},
  {140, 50, false}, {0, 95, false},
  {175, 45, false}, {0, 70, false},
  {210, 40, false}, {0, 50, false},
  {240, 40, false}, {0, 35, false},
  {255, 65, true}
};

const Step TICK_STEPS[] = {
  {255, 50, false}, {0, 150, false},
  {255, 50, false}, {0, 150, false},
  {255, 50, false}, {0, 150, false},
  {255, 50, false}, {0, 150, false},
  {255, 50, false}
};

// --- Semantic Notification cues (Apple HIG: Success / Warning / Error; Android: CONFIRM / REJECT) ---
const Step SUCCESS_STEPS[] = {
  {100, 60, false}, {180, 60, false}, {255, 80, false}
};

const Step WARNING_STEPS[] = {
  {190, 55, true}, {0, 90, false}, {190, 55, true}
};

const Step ERROR_STEPS[] = {
  {255, 40, true}, {0, 50, false},
  {255, 40, true}, {0, 50, false},
  {255, 40, true}, {0, 50, false}
};

// --- Rhythmic & Expressive patterns ---
const Step HEARTBEAT_STEPS[] = {
  {255, 50, false}, {0, 70, false}, {220, 60, false}
};

const Step SOS_STEPS[] = {
  // S
  {255, 80, false}, {0, 80, false},
  {255, 80, false}, {0, 80, false},
  {255, 80, false}, {0, 200, false},
  // O
  {255, 250, false}, {0, 80, false},
  {255, 250, false}, {0, 80, false},
  {255, 250, false}, {0, 200, false},
  // S
  {255, 80, false}, {0, 80, false},
  {255, 80, false}, {0, 80, false},
  {255, 80, false}
};

void setup() {
  pinMode(motorPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  stopCue();

  randomSeed(analogRead(A0));

  Serial.begin(115200);
  printMenu();
}

void loop() {
  readSerialNonBlocking();
  updateCue();
}

// ============================================================
// Non-Blocking Serial Reader (0 ms with Newline, 30 ms without)
// ============================================================
void readSerialNonBlocking() {
  while (Serial.available() > 0) {
    char c = Serial.read();
    if (c == '\n' || c == '\r') {
      if (serialBuf.length() > 0) {
        handleCommand(serialBuf);
        serialBuf = "";
      }
    } else {
      serialBuf += c;
      lastCharMs = millis();
    }
  }

  // Auto-submit if user has "No line ending" enabled in Serial Monitor
  if (serialBuf.length() > 0 && (millis() - lastCharMs >= SERIAL_IDLE_MS)) {
    handleCommand(serialBuf);
    serialBuf = "";
  }
}

void handleCommand(String input) {
  input.trim();
  if (input.length() == 0) return;

  int choice = input.toInt();

  if (choice == 0) {
    stopCue();
    printMenu();
    return;
  }

  if (choice >= 1 && choice <= 20) {
    startCue(choice);
  } else {
    Serial.print("Unknown command: ");
    Serial.println(input);
    Serial.println("Send 1-20 (or 0 to stop/menu).");
  }
}

// ============================================================
// Start / Stop Cue (Interrupts any running cue immediately)
// ============================================================
void stopCue() {
  activeCue = 0;
  stepIndex = 0;
  analogWrite(motorPin, 0);
  digitalWrite(ledPin, LOW);
}

void startCue(int cue) {
  stopCue();
  activeCue = cue;
  stepIndex = 0;
  stepStartMs = millis();
  stepDurationMs = 0;

  switch (cue) {
    case 1:
      Serial.println(">> [1] Click (Transient - Selection)");
      applyStep(CLICK_STEPS[0]);
      break;
    case 2:
      Serial.println(">> [2] Double Click (Transient - Confirmation)");
      applyStep(DOUBLE_CLICK_STEPS[0]);
      break;
    case 3:
      Serial.println(">> [3] Heartbeat (Rhythm)");
      applyStep(HEARTBEAT_STEPS[0]);
      break;
    case 4:
      Serial.println(">> [4] Success (Notification - Positive)");
      applyStep(SUCCESS_STEPS[0]);
      break;
    case 5:
      Serial.println(">> [5] Error (Notification - Alert + LED)");
      applyStep(ERROR_STEPS[0]);
      break;
    case 6:
      Serial.println(">> [6] Breathing (Continuous - Smooth Envelope)");
      breathT = 0.0;
      stepDurationMs = 10;
      analogWrite(motorPin, 127);
      break;
    case 7:
      Serial.println(">> [7] Fade In / Fade Out (Continuous - Ramp)");
      rampVal = 0;
      rampDir = 1;
      stepDurationMs = 5;
      analogWrite(motorPin, 0);
      break;
    case 8:
      Serial.println(">> [8] Tick-Tick Navigation (Transient - Detents)");
      applyStep(TICK_STEPS[0]);
      break;
    case 9:
      Serial.println(">> [9] SOS (Pattern - Emergency)");
      applyStep(SOS_STEPS[0]);
      break;
    case 10:
      Serial.println(">> [10] Texture: Smooth Road (Continuous - Texture)");
      analogWrite(motorPin, 140);
      stepDurationMs = 40;
      break;
    case 11:
      Serial.println(">> [11] Texture: Gravel Road (Continuous - Texture)");
      analogWrite(motorPin, random(170, 256));
      stepDurationMs = random(20, 50);
      break;
    case 12:
      Serial.println(">> [12] Texture: Cobblestone (Continuous - Texture)");
      analogWrite(motorPin, 255);
      stepDurationMs = 70;
      break;
    case 13:
      Serial.println(">> [13] Warning (Notification - Caution + LED)");
      applyStep(WARNING_STEPS[0]);
      break;
    case 14:
      Serial.println(">> [14] Light Impact (Transient - Impact, low intensity)");
      applyStep(LIGHT_IMPACT_STEPS[0]);
      break;
    case 15:
      Serial.println(">> [15] Heavy Impact (Transient - Impact, high intensity)");
      applyStep(HEAVY_IMPACT_STEPS[0]);
      break;
    case 16:
      Serial.println(">> [16] Medium Impact (Transient - Impact, medium intensity)");
      applyStep(MEDIUM_IMPACT_STEPS[0]);
      break;
    case 17:
      Serial.println(">> [17] Charge & Release (Continuous - Slow Rise + Thud)");
      applyStep(CHARGE_RELEASE_STEPS[0]);
      break;
    case 18:
      Serial.println(">> [18] Power-Up / Spin (Rhythm - Accelerating pulses)");
      applyStep(SPIN_STEPS[0]);
      break;
    case 19:
      Serial.println(">> [19] Decay / Quick Fall (Continuous - Exponential fall)");
      applyStep(DECAY_FALL_STEPS[0]);
      break;
    case 20:
      Serial.println(">> [20] Double Swell (Continuous - Dual smooth wave)");
      applyStep(DOUBLE_SWELL_STEPS[0]);
      break;
  }
}

void applyStep(const Step &s) {
  analogWrite(motorPin, s.pwm);
  digitalWrite(ledPin, s.led ? HIGH : LOW);
  stepStartMs = millis();
  stepDurationMs = s.durationMs;
}

void advancePattern(const Step *steps, int count) {
  stepIndex++;
  if (stepIndex >= count) {
    stopCue();
  } else {
    applyStep(steps[stepIndex]);
  }
}

// ============================================================
// Non-Blocking Cue Updater (Runs every loop())
// ============================================================
void updateCue() {
  if (activeCue == 0) return;

  unsigned long now = millis();
  if (now - stepStartMs < stepDurationMs) return;

  switch (activeCue) {
    case 1:
      advancePattern(CLICK_STEPS, sizeof(CLICK_STEPS) / sizeof(Step));
      break;
    case 2:
      advancePattern(DOUBLE_CLICK_STEPS, sizeof(DOUBLE_CLICK_STEPS) / sizeof(Step));
      break;
    case 3:
      advancePattern(HEARTBEAT_STEPS, sizeof(HEARTBEAT_STEPS) / sizeof(Step));
      break;
    case 4:
      advancePattern(SUCCESS_STEPS, sizeof(SUCCESS_STEPS) / sizeof(Step));
      break;
    case 5:
      advancePattern(ERROR_STEPS, sizeof(ERROR_STEPS) / sizeof(Step));
      break;
    case 6:  // Breathing
      breathT += 0.05;
      if (breathT >= 2.0 * PI) {
        stopCue();
      } else {
        int amp = 127 + (int)(127.0 * sin(breathT));
        analogWrite(motorPin, amp);
        stepStartMs = now;
      }
      break;
    case 7:  // Ramp (Fade In / Fade Out)
      rampVal += rampDir;
      if (rampVal >= 255) {
        rampVal = 255;
        rampDir = -1;
      } else if (rampVal <= 0 && rampDir == -1) {
        stopCue();
        return;
      }
      analogWrite(motorPin, rampVal);
      stepStartMs = now;
      break;
    case 8:
      advancePattern(TICK_STEPS, sizeof(TICK_STEPS) / sizeof(Step));
      break;
    case 9:
      advancePattern(SOS_STEPS, sizeof(SOS_STEPS) / sizeof(Step));
      break;
    case 10:  // Smooth Road (100 cycles = 200 half-steps)
      stepIndex++;
      if (stepIndex >= 200) {
        stopCue();
      } else {
        analogWrite(motorPin, (stepIndex % 2 == 0) ? 140 : 120);
        stepStartMs = now;
        stepDurationMs = 40;
      }
      break;
    case 11:  // Gravel Road (60 cycles = 120 half-steps)
      stepIndex++;
      if (stepIndex >= 120) {
        stopCue();
      } else if (stepIndex % 2 == 0) {
        analogWrite(motorPin, random(170, 256));
        stepStartMs = now;
        stepDurationMs = random(20, 50);
      } else {
        analogWrite(motorPin, 0);
        stepStartMs = now;
        stepDurationMs = random(20, 60);
      }
      break;
    case 12:  // Cobblestone (20 cycles = 40 half-steps)
      stepIndex++;
      if (stepIndex >= 40) {
        stopCue();
      } else if (stepIndex % 2 == 0) {
        analogWrite(motorPin, 255);
        stepStartMs = now;
        stepDurationMs = 70;
      } else {
        analogWrite(motorPin, 0);
        stepStartMs = now;
        stepDurationMs = 120;
      }
      break;
    case 13:
      advancePattern(WARNING_STEPS, sizeof(WARNING_STEPS) / sizeof(Step));
      break;
    case 14:
      advancePattern(LIGHT_IMPACT_STEPS, sizeof(LIGHT_IMPACT_STEPS) / sizeof(Step));
      break;
    case 15:
      advancePattern(HEAVY_IMPACT_STEPS, sizeof(HEAVY_IMPACT_STEPS) / sizeof(Step));
      break;
    case 16:
      advancePattern(MEDIUM_IMPACT_STEPS, sizeof(MEDIUM_IMPACT_STEPS) / sizeof(Step));
      break;
    case 17:
      advancePattern(CHARGE_RELEASE_STEPS, sizeof(CHARGE_RELEASE_STEPS) / sizeof(Step));
      break;
    case 18:
      advancePattern(SPIN_STEPS, sizeof(SPIN_STEPS) / sizeof(Step));
      break;
    case 19:
      advancePattern(DECAY_FALL_STEPS, sizeof(DECAY_FALL_STEPS) / sizeof(Step));
      break;
    case 20:
      advancePattern(DOUBLE_SWELL_STEPS, sizeof(DOUBLE_SWELL_STEPS) / sizeof(Step));
      break;
  }
}

void printMenu() {
  Serial.println();
  Serial.println("===================================================");
  Serial.println("   HAPTIC CUES MANAGER (Apple HIG / Android Demo)  ");
  Serial.println("===================================================");
  Serial.println(" [Transient - Selection & Impact]");
  Serial.println("  1  - Click (Selection)");
  Serial.println("  2  - Double Click (Confirmation)");
  Serial.println("  8  - Tick-Tick Navigation (Detents)");
  Serial.println("  14 - Light Impact (155 PWM, 55 ms)");
  Serial.println("  16 - Medium Impact (205 PWM, 80 ms)");
  Serial.println("  15 - Heavy Impact (255 PWM, 130 ms)");
  Serial.println(" [Notifications - Semantic Feedback]");
  Serial.println("  4  - Success (Rising 3-step)");
  Serial.println("  13 - Warning (2 medium pulses + LED)");
  Serial.println("  5  - Error (3 sharp pulses + LED)");
  Serial.println(" [Continuous - Envelopes & Textures]");
  Serial.println("  6  - Breathing (Sinusoidal envelope)");
  Serial.println("  7  - Fade In / Fade Out (Linear ramp)");
  Serial.println("  17 - Charge & Release (Slow Rise + Thud)");
  Serial.println("  19 - Decay / Quick Fall (Exponential fall)");
  Serial.println("  20 - Double Swell (Dual smooth wave)");
  Serial.println("  10 - Texture: Smooth Road");
  Serial.println("  11 - Texture: Gravel Road");
  Serial.println("  12 - Texture: Cobblestone");
  Serial.println(" [Rhythmic Patterns]");
  Serial.println("  3  - Heartbeat");
  Serial.println("  9  - SOS");
  Serial.println("  18 - Power-Up / Spin (Accelerating pulses)");
  Serial.println("---------------------------------------------------");
  Serial.println("  0  - Stop & Show Menu");
  Serial.println("===================================================");
  Serial.println("Type a number (1-20) and press Enter:");
}
