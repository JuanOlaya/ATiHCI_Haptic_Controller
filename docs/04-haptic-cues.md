# 4. Mid-Term Demo, Final Demo & Documentation

This guide covers refining your haptic cues from Milestone 2, preparing the **Mid-Term Demo (30%)**, delivering the **Final Project Demo (25%)**, and submitting the **Final Documentation (5%)**.

- **Design Reference:** Revisit the **[Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html)** deck when tuning cutaneous and kinesthetic cues.

## Serial Protocol Example (Arduino / ESP32 ↔ Visual Experience)

Both starter sketches (`firmware/arduino_uno_r4/haptic_controller.ino` and `firmware/esp32/haptic_controller_esp32.ino`) use a simple non-blocking `115200 baud` protocol:

| Command | Meaning | Example |
| :--- | :--- | :--- |
| `P,<intensity>,<ms>` | Single haptic pulse (`0–255`, duration in ms) | `P,180,60` |
| `S,<angle>` | Move servo to angle (`0–180` deg) | `S,90` |
| `X` | Stop all actuators immediately | `X` |

## Haptic Cue Library

Document each haptic cue (e.g., *click*, *detent*, *texture*, *impact*, *resistance*, *warning pulse*) with:
- Triggering interactive/game mechanic
- Actuator(s) used (cutaneous / kinesthetic)
- Intensity, frequency, angle, or timing parameters

## Final Project Demo & Documentation Checklist

- **Live Demo (max. 10 minutes):** Present your 3D-printed controller and visual/interactive experience; classmates will test the haptic experience live. Slides are optional.
- **Required Photos (add to `docs/images/`):**
  - Photos of the **3D-printed controller while a user is interacting** (focus on their hands).
  - Photos of the **internal hardware components** and assembly.
- **Demo Video (recommended):**
  - Record a short demo video (30–60 s) showing the controller and haptic feedback in action alongside the visual/interactive experience.
  - Upload it online to **YouTube** (e.g., unlisted), **Vimeo**, or **BHT Cloud** and include the link (or embed) here — avoid committing large `.mp4` video files directly to Git.
- **Project Summary & Credits:**
  - Brief description of inputs, at least two haptic outputs, and mechanics-to-haptics mapping.
  - Credit **[GLASBOX Makerspace](https://projekt.bht-berlin.de/zukunftstadt/glasbox)** if you received support or 3D printing collaboration from them.
- **AI Transparency:** Finalize `AI_USAGE.md` at the repository root in compliance with the [*Leitlinie für den Einsatz von Künstlicher Intelligenz in der Hochschullehre an der Berliner Hochschule für Technik (BHT)* (Amtliche Mitteilung Nr. 26/2026, PDF)](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf).
- **Delivery Format (choose one):**
  - **Public:** Publish this GitBuilding site on **GitHub Pages** (optional: publish a showcase page on **itch.io** or submit a **PDF**).
  - **Private (no online publication):** Download the auto-generated **GitBuilding PDF** artifact (`gitbuilding-pdf`) from GitHub Actions — or run `gitbuilding build-pdf` locally — and submit the PDF.
