/*
 * Haptic Cues Player — p5.js + WebSerial
 * Mirrors firmware/arduino_uno_r4/Haptic_Cues_Manager/Haptic_Cues_Manager.ino (115200 baud)
 * Works in Visual Preview Mode without hardware, or drives an Arduino UNO R4 directly via WebSerial.
 */

const CUE_GROUPS = [
  {
    tag: "transient",
    title: "Selection & Impact",
    color: "#2563eb",
    bg: "#eff6ff",
    wide: true,
    cues: [
      { id: 1,  name: "Click" },
      { id: 2,  name: "Double Click" },
      { id: 8,  name: "Tick-Tick Nav" },
      { id: 14, name: "Light Impact" },
      { id: 16, name: "Medium Impact" },
      { id: 15, name: "Heavy Impact" }
    ]
  },
  {
    tag: "continuous",
    title: "Smooth Envelopes",
    color: "#059669",
    bg: "#ecfdf5",
    wide: true,
    cues: [
      { id: 6,  name: "Breathing" },
      { id: 7,  name: "Fade In / Out" },
      { id: 17, name: "Charge & Release" },
      { id: 19, name: "Decay / Quick Fall" },
      { id: 20, name: "Double Swell" }
    ]
  },
  {
    tag: "notification",
    title: "Semantic Feedback",
    color: "#d97706",
    bg: "#fffbeb",
    wide: false,
    cues: [
      { id: 4,  name: "Success" },
      { id: 13, name: "Warning" },
      { id: 5,  name: "Error" }
    ]
  },
  {
    tag: "texture",
    title: "Surface Qualities",
    color: "#7c3aed",
    bg: "#f5f3ff",
    wide: false,
    cues: [
      { id: 10, name: "Smooth Road" },
      { id: 11, name: "Gravel Road" },
      { id: 12, name: "Cobblestone" }
    ]
  },
  {
    tag: "rhythm",
    title: "Rhythmic Patterns",
    color: "#475569",
    bg: "#f1f5f9",
    wide: false,
    cues: [
      { id: 3,  name: "Heartbeat" },
      { id: 9,  name: "SOS" },
      { id: 18, name: "Power-Up / Spin" }
    ]
  }
];

// Exact step tables matching Haptic_Cues_Manager.ino
const STEP_TABLES = {
  1:  [[255, 65, false]],
  2:  [[255, 65, false], [0, 80, false], [255, 65, false]],
  3:  [[255, 50, false], [0, 70, false], [220, 60, false]],
  4:  [[100, 60, false], [180, 60, false], [255, 80, false]],
  5:  [[255, 40, true], [0, 50, false], [255, 40, true], [0, 50, false], [255, 40, true], [0, 50, false]],
  8:  [[255, 50, false], [0, 150, false], [255, 50, false], [0, 150, false], [255, 50, false], [0, 150, false], [255, 50, false], [0, 150, false], [255, 50, false]],
  9:  [
    [255, 80, false], [0, 80, false], [255, 80, false], [0, 80, false], [255, 80, false], [0, 200, false],
    [255, 250, false], [0, 80, false], [255, 250, false], [0, 80, false], [255, 250, false], [0, 200, false],
    [255, 80, false], [0, 80, false], [255, 80, false], [0, 80, false], [255, 80, false]
  ],
  13: [[190, 55, true], [0, 90, false], [190, 55, true]],
  14: [[155, 55, false]],
  15: [[255, 130, false]],
  16: [[205, 80, false]],
  17: [[70, 90, false], [100, 90, false], [135, 90, false], [175, 90, false], [215, 90, false], [0, 55, false], [255, 85, true]],
  18: [
    [110, 55, false], [0, 120, false],
    [140, 50, false], [0, 95, false],
    [175, 45, false], [0, 70, false],
    [210, 40, false], [0, 50, false],
    [240, 40, false], [0, 35, false],
    [255, 65, true]
  ],
  19: [[255, 65, false], [205, 65, false], [160, 65, false], [120, 65, false], [85, 65, false], [55, 65, false], [30, 60, false]],
  20: [[60, 70, false], [130, 70, false], [205, 85, false], [135, 70, false], [70, 75, false], [145, 70, false], [225, 80, false], [255, 90, false], [175, 75, false], [95, 75, false], [40, 70, false]]
};

// Loop mode: rest (ms) before a cue repeats. Rhythmic and notification cues need a pause
// so each repetition reads as a distinct event (e.g., Heartbeat ~66 bpm); continuous
// envelopes and surface textures restart immediately for a seamless sensation.
const LOOP_GAP_MS = {
  1: 400, 2: 400, 8: 300, 14: 400, 16: 400, 15: 500,   // Selection & Impact
  6: 0, 7: 0, 17: 400, 19: 0, 20: 0,                    // Smooth Envelopes
  4: 600, 13: 600, 5: 600,                              // Semantic Feedback
  10: 0, 11: 0, 12: 0,                                  // Surface Qualities
  3: 720, 9: 700, 18: 500                               // Rhythmic Patterns
};
let loopEnabled = false;
let loopTimer = null;
let lastCue = null; // { id, name, color } of the cue selected by the user

// --- WebSerial state ---
let serialPort = null;
let serialWriter = null;
const textEncoder = new TextEncoder();

// --- Web Audio API vibromotor synthesizer (subtle ERM hum) ---
let soundEnabled = true;
let audioCtx = null;
let mainOsc = null;
let subOsc = null;
let gainNode = null;

function ensureAudio() {
  if (!soundEnabled) return;
  const AudioContextClass = window.AudioContext || window.webkitAudioContext;
  if (!AudioContextClass) return;
  if (!audioCtx) {
    audioCtx = new AudioContextClass();
    gainNode = audioCtx.createGain();
    gainNode.gain.value = 0;

    mainOsc = audioCtx.createOscillator();
    mainOsc.type = "triangle";
    mainOsc.frequency.value = 140;

    subOsc = audioCtx.createOscillator();
    subOsc.type = "sine";
    subOsc.frequency.value = 70;

    const filter = audioCtx.createBiquadFilter();
    filter.type = "lowpass";
    filter.frequency.value = 420;

    mainOsc.connect(filter);
    subOsc.connect(filter);
    filter.connect(gainNode);
    gainNode.connect(audioCtx.destination);

    mainOsc.start();
    subOsc.start();
  }
  if (audioCtx.state === "suspended") {
    audioCtx.resume();
  }
}

function updateAudio(pwm) {
  if (!audioCtx || !gainNode || !mainOsc || !subOsc) return;
  const now = audioCtx.currentTime;
  if (!soundEnabled || pwm <= 0) {
    gainNode.gain.setTargetAtTime(0, now, 0.012);
    return;
  }
  const norm = pwm / 255;
  const targetGain = 0.03 + norm * 0.14;
  const baseFreq = 115 + norm * 85;
  mainOsc.frequency.setTargetAtTime(baseFreq, now, 0.015);
  subOsc.frequency.setTargetAtTime(baseFreq * 0.5, now, 0.015);
  gainNode.gain.setTargetAtTime(targetGain, now, 0.012);
}

function toggleSound() {
  soundEnabled = !soundEnabled;
  const btn = document.getElementById("sound-btn");
  const iconOn = document.getElementById("sound-icon-on");
  const iconOff = document.getElementById("sound-icon-off");
  btn.classList.toggle("active", soundEnabled);
  btn.title = soundEnabled ? "Sound feedback: ON" : "Sound feedback: OFF";
  if (iconOn && iconOff) {
    iconOn.hidden = !soundEnabled;
    iconOff.hidden = soundEnabled;
  }
  if (!soundEnabled) {
    updateAudio(0);
  } else {
    ensureAudio();
  }
}

function notifyParentHeight() {
  if (window.parent && window.parent !== window) {
    const appEl = document.querySelector(".app");
    const h = appEl ? Math.ceil(appEl.getBoundingClientRect().height) + 24 : document.body.scrollHeight;
    window.parent.postMessage({ type: "hcp-height", height: h }, "*");
  }
}

// --- Active cue simulation state (mirrors Arduino millis() engine) ---
let activeCue = 0;
let activeCueName = "None";
let activeColor = "#2870B8";
let stepIndex = 0;
let stepStartMs = 0;
let stepDurationMs = 0;
let breathT = 0;
let rampVal = 0;
let rampDir = 1;
let currentPwm = 0;
let currentLed = false;

// Waveform history buffer for p5.js oscilloscope
const HISTORY_LEN = 220;
const pwmHistory = new Array(HISTORY_LEN).fill(0);

// --- DOM setup ---
function buildCueButtons() {
  const container = document.getElementById("cue-groups");
  const allButtons = [];

  CUE_GROUPS.forEach((group) => {
    const card = document.createElement("div");
    card.className = group.wide ? "group-card card-wide" : "group-card";
    card.style.setProperty("--cat-color", group.color);
    card.style.setProperty("--cat-bg", group.bg);

    const hdr = document.createElement("div");
    hdr.className = "group-hdr";
    hdr.innerHTML = `<span>${group.title}</span><span class="cue-tag cue-${group.tag}">${group.tag}</span>`;
    card.appendChild(hdr);

    const btnWrap = document.createElement("div");
    btnWrap.className = "cue-buttons";

    group.cues.forEach((cue) => {
      const btn = document.createElement("button");
      btn.type = "button";
      btn.className = "cue-btn";
      btn.dataset.cueId = String(cue.id);
      btn.innerHTML = `<span class="cue-num">${cue.id}</span><span>${cue.name}</span>`;
      btn.addEventListener("click", () => triggerCue(cue.id, cue.name, group.color));
      btnWrap.appendChild(btn);
      allButtons.push(btn);
    });

    card.appendChild(btnWrap);
    container.appendChild(card);
  });

  if (!("serial" in navigator)) {
    document.getElementById("browser-note").hidden = false;
    const connectBtn = document.getElementById("connect-btn");
    connectBtn.disabled = true;
    connectBtn.style.opacity = "0.55";
    connectBtn.style.cursor = "not-allowed";
  }

  document.getElementById("sound-btn").addEventListener("click", toggleSound);
  document.getElementById("connect-btn").addEventListener("click", toggleSerialConnection);
  document.getElementById("action-btn").addEventListener("click", onActionButton);

  const appEl = document.querySelector(".app");
  if (appEl && typeof ResizeObserver !== "undefined") {
    new ResizeObserver(() => notifyParentHeight()).observe(appEl);
  }
  setTimeout(notifyParentHeight, 50);
  setTimeout(notifyParentHeight, 300);
}

function highlightButton(cueId) {
  document.querySelectorAll(".cue-btn").forEach((btn) => {
    btn.classList.toggle("active", Number(btn.dataset.cueId) === cueId);
  });
}

function updateTelemetry() {
  const pct = Math.round((currentPwm / 255) * 100);
  document.getElementById("active-cue-label").textContent = activeCue ? `[${activeCue}] ${activeCueName}` : "None";
  document.getElementById("pwm-label").textContent = `${currentPwm} / 255 (${pct}%)`;
  document.getElementById("led-dot").classList.toggle("on", currentLed);
  updateActionButton();
}

// One button for Loop and Stop: shows "Loop" while nothing is playing,
// and "Stop" while a cue is playing or Loop is on.
let actionBusy = null;
function updateActionButton() {
  const busy = activeCue !== 0 || loopEnabled || loopTimer !== null;
  if (busy === actionBusy) return;
  actionBusy = busy;
  const btn = document.getElementById("action-btn");
  btn.classList.toggle("btn-stop", busy);
  btn.classList.toggle("btn-loop", !busy);
  btn.innerHTML = busy ? "&#9632; Stop" : "&#8635; Loop";
  btn.title = busy
    ? (loopEnabled ? "Stop: end the loop" : "Stop: end the current cue")
    : "Loop: repeat the next cue until Stop";
}

function onActionButton() {
  if (actionBusy) {
    loopEnabled = false;
    stopCue(true);
  } else {
    loopEnabled = true;
    if (lastCue) triggerCue(lastCue.id, lastCue.name, lastCue.color);
  }
  actionBusy = null; // refresh label/title
  updateActionButton();
}

// --- WebSerial connection ---
async function toggleSerialConnection() {
  const btn = document.getElementById("connect-btn");
  const badge = document.getElementById("status-badge");
  const statusText = document.getElementById("status-text");

  if (serialPort) {
    try {
      if (serialWriter) {
        await sendSerial("0\n");
        serialWriter.releaseLock();
      }
      await serialPort.close();
    } catch (err) {
      console.warn("Serial disconnect warning:", err);
    }
    serialPort = null;
    serialWriter = null;
    btn.textContent = "Connect Arduino";
    btn.classList.remove("connected");
    statusText.textContent = "Visual Preview Mode";
    badge.className = "status-pill status-preview";
    return;
  }

  try {
    serialPort = await navigator.serial.requestPort();
    await serialPort.open({ baudRate: 115200 });
    serialWriter = serialPort.writable.getWriter();

    btn.textContent = "Disconnect";
    btn.classList.add("connected");
    statusText.textContent = "Arduino Connected (115200 baud)";
    badge.className = "status-pill status-connected";
  } catch (err) {
    serialPort = null;
    serialWriter = null;
    if (err.name !== "NotFoundError") {
      console.error("WebSerial error:", err);
      alert("Could not connect to Arduino: " + err.message);
    }
  }
}

async function sendSerial(cmd) {
  if (!serialWriter) return;
  try {
    await serialWriter.write(textEncoder.encode(cmd));
  } catch (err) {
    console.error("Serial write error:", err);
  }
}

// --- Cue playback engine (mirrors Arduino non-blocking state machine) ---
function clearLoopTimer() {
  if (loopTimer !== null) {
    clearTimeout(loopTimer);
    loopTimer = null;
  }
}

function stopCue(sendToHardware = false) {
  if (sendToHardware) {
    // Stop button: cancel any pending repetition
    clearLoopTimer();
    lastCue = null;
  }
  activeCue = 0;
  activeCueName = "None";
  stepIndex = 0;
  currentPwm = 0;
  currentLed = false;
  highlightButton(0);
  updateTelemetry();
  if (sendToHardware) {
    sendSerial("0\n");
  }
}

// Called when a cue reaches its natural end
function finishCue() {
  const cue = activeCue ? { id: activeCue, name: activeCueName, color: activeColor } : null;
  stopCue(false);
  if (!loopEnabled || !cue) return;
  const gap = LOOP_GAP_MS[cue.id] ?? 400;
  highlightButton(cue.id); // keep the looping cue highlighted during the rest
  if (gap <= 0) {
    triggerCue(cue.id, cue.name, cue.color);
  } else {
    loopTimer = setTimeout(() => {
      loopTimer = null;
      if (loopEnabled) triggerCue(cue.id, cue.name, cue.color);
    }, gap);
  }
}

function triggerCue(id, name, color) {
  ensureAudio();
  clearLoopTimer();
  lastCue = { id, name, color };
  sendSerial(`${id}\n`);

  activeCue = id;
  activeCueName = name;
  activeColor = color;
  stepIndex = 0;
  stepStartMs = performance.now();
  highlightButton(id);

  if (STEP_TABLES[id]) {
    const [pwm, dur, led] = STEP_TABLES[id][0];
    currentPwm = pwm;
    stepDurationMs = dur;
    currentLed = led;
  } else if (id === 6) {
    breathT = 0.0;
    stepDurationMs = 10;
    currentPwm = 127;
    currentLed = false;
  } else if (id === 7) {
    rampVal = 0;
    rampDir = 1;
    stepDurationMs = 5;
    currentPwm = 0;
    currentLed = false;
  } else if (id === 10) {
    currentPwm = 140;
    stepDurationMs = 40;
    currentLed = false;
  } else if (id === 11) {
    currentPwm = Math.floor(170 + Math.random() * 86);
    stepDurationMs = Math.floor(20 + Math.random() * 30);
    currentLed = false;
  } else if (id === 12) {
    currentPwm = 255;
    stepDurationMs = 70;
    currentLed = false;
  }

  updateTelemetry();
}

function stepCueSimulation() {
  if (activeCue === 0) return;

  const now = performance.now();
  if (now - stepStartMs < stepDurationMs) return;

  if (STEP_TABLES[activeCue]) {
    stepIndex++;
    const table = STEP_TABLES[activeCue];
    if (stepIndex >= table.length) {
      finishCue();
    } else {
      const [pwm, dur, led] = table[stepIndex];
      currentPwm = pwm;
      stepDurationMs = dur;
      currentLed = led;
      stepStartMs = now;
    }
  } else if (activeCue === 6) {
    const stepsElapsed = Math.max(1, Math.floor((now - stepStartMs) / 10));
    breathT += 0.05 * stepsElapsed;
    if (breathT >= 2.0 * Math.PI) {
      finishCue();
    } else {
      currentPwm = Math.round(127 + 127 * Math.sin(breathT));
      stepStartMs = now;
    }
  } else if (activeCue === 7) {
    const stepsElapsed = Math.max(1, Math.floor((now - stepStartMs) / 5));
    for (let i = 0; i < stepsElapsed; i++) {
      rampVal += rampDir;
      if (rampVal >= 255) {
        rampVal = 255;
        rampDir = -1;
      } else if (rampVal <= 0 && rampDir === -1) {
        finishCue();
        return;
      }
    }
    currentPwm = rampVal;
    stepStartMs = now;
  } else if (activeCue === 10) {
    stepIndex++;
    if (stepIndex >= 200) {
      finishCue();
    } else {
      currentPwm = stepIndex % 2 === 0 ? 140 : 120;
      stepStartMs = now;
      stepDurationMs = 40;
    }
  } else if (activeCue === 11) {
    stepIndex++;
    if (stepIndex >= 120) {
      finishCue();
    } else if (stepIndex % 2 === 0) {
      currentPwm = Math.floor(170 + Math.random() * 86);
      stepStartMs = now;
      stepDurationMs = Math.floor(20 + Math.random() * 30);
    } else {
      currentPwm = 0;
      stepStartMs = now;
      stepDurationMs = Math.floor(20 + Math.random() * 40);
    }
  } else if (activeCue === 12) {
    stepIndex++;
    if (stepIndex >= 40) {
      finishCue();
    } else if (stepIndex % 2 === 0) {
      currentPwm = 255;
      stepStartMs = now;
      stepDurationMs = 70;
    } else {
      currentPwm = 0;
      stepStartMs = now;
      stepDurationMs = 120;
    }
  }

  updateTelemetry();
}

// --- p5.js sketch ---
function setup() {
  buildCueButtons();
  const container = document.getElementById("p5-container");
  const cnv = createCanvas(container.clientWidth || 720, 140);
  cnv.parent("p5-container");
  frameRate(60);
}

function windowResized() {
  const container = document.getElementById("p5-container");
  if (container && container.clientWidth > 0) {
    resizeCanvas(container.clientWidth, 140);
  }
  notifyParentHeight();
}

function draw() {
  stepCueSimulation();
  updateAudio(currentPwm);

  pwmHistory.shift();
  pwmHistory.push(currentPwm);

  background(255);

  const padLeft = 42;
  const padRight = 92;
  const padTop = 16;
  const padBottom = 18;
  const plotW = Math.max(100, width - padLeft - padRight);
  const plotH = height - padTop - padBottom;

  // Grid lines (0%, 50%, 100%)
  stroke(226, 232, 240);
  strokeWeight(1);
  [0, 0.5, 1].forEach((f) => {
    const y = padTop + plotH * (1 - f);
    line(padLeft, y, padLeft + plotW, y);
  });

  // Y-axis labels
  noStroke();
  fill(100, 116, 139);
  textSize(10);
  textAlign(RIGHT, CENTER);
  text("100%", padLeft - 6, padTop);
  text("50%", padLeft - 6, padTop + plotH * 0.5);
  text("0%", padLeft - 6, padTop + plotH);

  // Filled PWM waveform
  const c = color(activeColor);
  fill(red(c), green(c), blue(c), 34);
  noStroke();
  beginShape();
  vertex(padLeft, padTop + plotH);
  for (let i = 0; i < HISTORY_LEN; i++) {
    const x = padLeft + (i / (HISTORY_LEN - 1)) * plotW;
    const y = padTop + plotH * (1 - pwmHistory[i] / 255);
    vertex(x, y);
  }
  vertex(padLeft + plotW, padTop + plotH);
  endShape(CLOSE);

  // Waveform stroke
  noFill();
  stroke(activeColor);
  strokeWeight(2.2);
  beginShape();
  for (let i = 0; i < HISTORY_LEN; i++) {
    const x = padLeft + (i / (HISTORY_LEN - 1)) * plotW;
    const y = padTop + plotH * (1 - pwmHistory[i] / 255);
    vertex(x, y);
  }
  endShape();

  // Animated vibromotor icon on the right
  const cx = padLeft + plotW + padRight / 2;
  const cy = height / 2;
  const amp = (currentPwm / 255) * 4.5;
  const jx = amp > 0 ? random(-amp, amp) : 0;
  const jy = amp > 0 ? random(-amp, amp) : 0;

  // Outer ripple when vibrating
  if (currentPwm > 0) {
    noFill();
    stroke(red(c), green(c), blue(c), 90);
    strokeWeight(1.5);
    const r = 24 + (currentPwm / 255) * 14;
    circle(cx, cy, r * 2);
  }

  // Motor disc
  fill(currentPwm > 0 ? activeColor : "#e2e8f0");
  stroke(currentPwm > 0 ? activeColor : "#94a3b8");
  strokeWeight(1.5);
  circle(cx + jx, cy + jy, 34);

  noStroke();
  fill(currentPwm > 0 ? "#ffffff" : "#475569");
  textAlign(CENTER, CENTER);
  textSize(10);
  text(currentPwm > 0 ? "ON" : "IDLE", cx + jx, cy + jy);
}
