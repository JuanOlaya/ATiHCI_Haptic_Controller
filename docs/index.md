# Advanced Topics in Human Computer Interaction

Welcome to the project documentation and Bill of Materials (BOM) for Advanced Topics in Human Computer Interaction (ATiHCI) at BHT Berlin.

## Project Overview

Replace this section with a short description of your haptic controller concept (improving realism or accessibility/usability), the target video game or interactive experience, your inputs, and at least two different kinds of haptic output.

- **Ideation Reference:** [Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html)
- **Project Requirements:** See [Project Requirements](project-requirements.md) and [Haptic Controller Categorization](haptic-categorization.md).
- **Lab Hardware & Starter Kit:** See [Lab Components](lab-components.md) (and `electronics/inventory.md` for the verification checklist).

## Build & Development Milestones

Follow the milestones in order. GitBuilding automatically aggregates every referenced part into the complete Bill of Materials.

- [M1: Concept Prototype](01-cardboard.md){step} — Form factor, ergonomics, Haptic Controller Cards ideation, and low-fidelity (e.g., cardboard) prototype.
- [M2: Haptic & Visual Experience](02-electronics.md){step} — Initial BOM, breadboard wiring with Arduino UNO / ESP32, KiCad schematic (optional), defining haptic cues, and Processing / p5.js / Unity / Three.js connection.
- [M3: First iteration](03-cad.md){step} — Modular enclosure (two hollow halves, M3 screws & threaded inserts) in Autodesk Fusion, Bambu Studio preview, first 3D print, and first working electronic features.
- [M4: Mid-Term Demo](04-midterm.md){step} — Remaining electronics integrated inside the 3D-printed enclosure, refined haptic cues, and working mid-term demo (30% of the final grade).
- [M5: Final Project Demo](05-final-demo.md){step} — Final 3D-printed enclosure & assembly, polished haptic & visual experience, and 10-minute live demo for peer testing (25% of the final grade).
- [M6: Final Documentation](06-final-docs.md){step} — Final photos, recommended demo video, unified BOM, GLASBOX credit, `AI_USAGE.md`, and final GitHub Pages delivery — optional: itch.io or GitBuilding PDF (5% of the final grade).

---

## Technical Stack

| Area | Tool | Purpose |
| :--- | :--- | :--- |
| Microcontroller | Arduino UNO, ESP32, or Raspberry Pi | Input reading, haptic actuator driving, and serial communication (powered with an external DC supply). |
| Visual / Interactive Experience | Processing, p5.js, Unity 3D, or Three.js | Video game or interactive experience with mechanics, collisions, visuals, and communication with the haptic controller. |
| 3D Modelling | [Autodesk Fusion](https://www.autodesk.com/products/fusion-360/overview) | Free BHT educational license for modeling two hollow halves with wall-connected M3 screw/insert supports and exporting `.step` / `.stl` files for 3D printing. |
| 3D Printing (Slicing) | [Bambu Studio](https://bambulab.com/en/download/studio) | Preview `.stl` files, verify wall thickness and wall-connected screw/insert supports, generate printer supports automatically, and prepare `.3mf` print files. |
| Electronics Schematic *(Optional)* | [KiCad](https://www.kicad.org/) + [KiCanvas](https://kicanvas.org/) | Optional `.kicad_sch` wiring schematics inspected directly in the browser (custom PCB is not required, but welcome if needed). |
| Documentation & BOM | [GitBuilding](https://gitbuilding.io/) | Step-by-step hardware documentation and unified Bill of Materials published on GitHub Pages (or exported as a PDF for private submissions). |

---

## Optional Tools & AI Policy

- See [Optional Tools & AI](optional-ai-tools.md) for voluntary tools (Wokwi freemium simulator and AI guidelines).
- All AI usage must comply with the BHT Berlin AI Guideline — [*Leitlinie für den Einsatz von Künstlicher Intelligenz in der Hochschullehre an der Berliner Hochschule für Technik (BHT)* (Amtliche Mitteilung Nr. 26/2026, PDF)](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf) — and be recorded in `AI_USAGE.md` at the repository root.
