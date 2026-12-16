# M4: Mid-Term Demo

This milestone accounts for **30% of the final grade** and brings together your **electronics**, **haptic cues**, **3D-printed enclosure**, and **visual / interactive experience** into a working mid-term prototype for live demonstration and coaching feedback.

- **Design Reference:** Revisit the **[Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html)** deck when tuning cutaneous and kinesthetic cues.

## Serial Protocol Reference (Arduino / ESP32 ↔ Visual Experience)

Both starter sketches (`firmware/arduino_uno_r4/haptic_controller.ino` and `firmware/esp32/haptic_controller_esp32.ino`) use a simple non-blocking `115200 baud` protocol:

| Command | Meaning | Example |
| :--- | :--- | :--- |
| `P,<intensity>,<ms>` | Single haptic pulse (`0–255`, duration in ms) | `P,180,60` |
| `S,<angle>` | Move servo to angle (`0–180` deg) | `S,90` |
| `X` | Stop all actuators immediately | `X` |

## Haptic Cue Library Refinement

Document each haptic cue (e.g., *click*, *detent*, *texture*, *impact*, *resistance*, *warning pulse*) with:

- Triggering interactive / game mechanic
- Actuator(s) used (cutaneous / kinesthetic)
- Intensity, frequency, angle, or timing parameters

## Mid-Term Demo Checklist

- Complete wiring and Arduino / ESP32 code for all remaining electronic features defined in Milestone 3.
- Mount all internal components inside the two hollow 3D-printed halves using screws and threaded inserts (**M3 is the standard**; M2 / M4 as needed).
- Test the full end-to-end interactive loop (user input → visual experience → haptic output).
- Present your working prototype during the **Mid-Term Demo (30%)**, capture feedback, and open GitHub Issues for final-iteration improvements.
