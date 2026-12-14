# 4. Firmware, Host Software & Haptic Cues

This milestone connects the physical hardware to interactive host software (**Processing** or **p5.js**) and defines the library of haptic cues.

## Firmware (`firmware/`)

- **Primary:** `firmware/arduino_uno_r4/haptic_controller.ino` — non-blocking serial command parser for **Arduino UNO R4** (`115200 baud`).
- **Alternative:** `firmware/esp32/haptic_controller_esp32.ino` — compatible sketch for **ESP32** (supports USB Serial and can be extended to BLE/Wi-Fi).

### Serial Protocol Example

| Command | Meaning | Example |
| :--- | :--- | :--- |
| `P,<intensity>,<ms>` | Single haptic pulse (`0–255`, duration in ms) | `P,180,60` |
| `S,<angle>` | Move servo to angle (`0–180` deg) | `S,90` |
| `X` | Stop all actuators immediately | `X` |

## Host Software (`software/`)

- **Processing (`software/processing/`):** Desktop visual/interactive sketch communicating over USB Serial (`processing.serial.*`).
- **p5.js (`software/p5js/`):** Browser-based interface using the **WebSerial API** (works in Chrome/Edge over `localhost` or HTTPS with Arduino UNO R4 and ESP32).

## Haptic Cue Library & HCI Evaluation

Document each haptic cue (e.g., *click*, *detent*, *texture*, *warning pulse*), its waveform/timing parameters, and your evaluation protocol in `evaluation/README.md`.

> **Privacy Reminder (BHT AM 26/2026 § 4):** Never commit raw participant names, audio/video recordings, or identifiable survey responses to Git or upload them to any AI tool.
