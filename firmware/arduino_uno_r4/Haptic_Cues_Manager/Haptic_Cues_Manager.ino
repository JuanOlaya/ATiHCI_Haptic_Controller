// ============================================================
// Haptic Cues Manager (Non-Blocking with millis())
// Open Serial Monitor at 115200 baud (any line ending works!)
// Send a number (1-12) to trigger a cue immediately, or 0 to stop.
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

// Pattern tables
const Step CLICK_STEPS[] = {
  {255, 35, false}
};

const Step DOUBLE_CLICK_STEPS[] = {
  {255, 35, false}, {0, 60, false}, {255, 35, false}
};

const Step HEARTBEAT_STEPS[] = {
  {255, 50, false}, {0, 70, false}, {220, 60, false}
};

const Step SUCCESS_STEPS[] = {
  {100, 60, false}, {180, 60, false}, {255, 80, false}
};

const Step ERROR_STEPS[] = {
  {255, 40, true}, {0, 50, false},
  {255, 40, true}, {0, 50, false},
  {255, 40, true}, {0, 50, false}
};

const Step TICK_STEPS[] = {
  {255, 50, false}, {0, 150, false},
  {255, 50, false}, {0, 150, false},
  {255, 50, false}, {0, 150, false},
  {255, 50, false}, {0, 150, false},
  {255, 50, false}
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

  if (choice >= 1 && choice <= 12) {
    startCue(choice);
  } else {
    Serial.print("Unknown command: ");
    Serial.println(input);
    Serial.println("Send 1-12 (or 0 to stop/menu).");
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
      Serial.println(">> [1] Click");
      applyStep(CLICK_STEPS[0]);
      break;
    case 2:
      Serial.println(">> [2] Double Click");
      applyStep(DOUBLE_CLICK_STEPS[0]);
      break;
    case 3:
      Serial.println(">> [3] Heartbeat");
      applyStep(HEARTBEAT_STEPS[0]);
      break;
    case 4:
      Serial.println(">> [4] Success");
      applyStep(SUCCESS_STEPS[0]);
      break;
    case 5:
      Serial.println(">> [5] Error");
      applyStep(ERROR_STEPS[0]);
      break;
    case 6:
      Serial.println(">> [6] Breathing");
      breathT = 0.0;
      stepDurationMs = 10;
      analogWrite(motorPin, 127);
      break;
    case 7:
      Serial.println(">> [7] Fade In / Fade Out");
      rampVal = 0;
      rampDir = 1;
      stepDurationMs = 5;
      analogWrite(motorPin, 0);
      break;
    case 8:
      Serial.println(">> [8] Tick-Tick Navigation");
      applyStep(TICK_STEPS[0]);
      break;
    case 9:
      Serial.println(">> [9] SOS");
      applyStep(SOS_STEPS[0]);
      break;
    case 10:
      Serial.println(">> [10] Texture: Smooth Road");
      analogWrite(motorPin, 140);
      stepDurationMs = 40;
      break;
    case 11:
      Serial.println(">> [11] Texture: Gravel Road");
      analogWrite(motorPin, random(170, 256));
      stepDurationMs = random(20, 50);
      break;
    case 12:
      Serial.println(">> [12] Texture: Cobblestone");
      analogWrite(motorPin, 255);
      stepDurationMs = 70;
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
  }
}

void printMenu() {
  Serial.println();
  Serial.println("=========================================");
  Serial.println("   HAPTIC CUES CONTROLLER                ");
  Serial.println("=========================================");
  Serial.println("  1  - Click");
  Serial.println("  2  - Double Click");
  Serial.println("  3  - Heartbeat");
  Serial.println("  4  - Success");
  Serial.println("  5  - Error (with LED)");
  Serial.println("  6  - Breathing");
  Serial.println("  7  - Fade In / Fade Out (Ramp)");
  Serial.println("  8  - Tick-Tick Navigation");
  Serial.println("  9  - SOS");
  Serial.println("  10 - Texture: Smooth Road");
  Serial.println("  11 - Texture: Gravel Road");
  Serial.println("  12 - Texture: Cobblestone");
  Serial.println("  0  - Stop & Show Menu");
  Serial.println("=========================================");
  Serial.println("Type a number and press Enter:");
}
