# Advanced Topics in Human Computer Interaction

Welcome to the project documentation and Bill of Materials (BOM) for Advanced Topics in Human Computer Interaction (ATiHCI) at BHT Berlin.

## Project Overview

Replace this section with a short description of your haptic controller concept (improving realism or accessibility/usability), the target video game or interactive experience, your inputs, and at least two different kinds of haptic output.

- **Ideation Reference:** [Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html)
- **Lab Hardware & Starter Kit:** See [Lab Components](lab-components.md) (and `electronics/inventory.md` for the verification checklist).

## Project Requirements

- **Goal:** Improve realism or usability / accessibility (including for people with disabilities) in a video game or interactive experience.
- **Haptic Output:** Implement a minimum of **two different kinds of haptic output** (cutaneous and/or kinesthetic — see categorization below).
- **User Input:** Include at least one user input (e.g., button, joystick, rotary encoder, or IMU).
- **Interaction Mapping:** Map interactive / game mechanics to distinct haptic cues.
- **Microcontroller, Power & Software:** Arduino UNO, ESP32, or Raspberry Pi powered with an external power supply (keeping the Arduino outside the device is recommended, especially for compact controllers, to avoid unnecessary integration complexity) + Processing / p5.js (2D), or Unity 3D / Three.js (3D).
- **Physical Enclosure & Mounting:** Customized, modular (two hollow halves), and 3D printed — handheld, wearable (compact), or grounded. All components mounted inside the enclosure (such as vibration motors, servos, and sensors) and the enclosure halves must be fastened with screws and threaded inserts (M3 is the standard; M2 or M4 may also be used as needed).
- **Team Size:** Individual or up to 3 students per group.

### Haptic Controller Categorization

To fulfill the requirement of **two different kinds of haptic output**, choose and combine haptic sensations from the cutaneous and kinesthetic categories (see the full 92-VR-controller matrix in [Haptic Controller Categorization](haptic-categorization.md)):

<style>
.hc-cat-grid {
  display: flex;
  flex-wrap: wrap;
  gap: 16px;
  margin: 14px 0 18px 0;
}
.hc-cat-card {
  flex: 1 1 280px;
  display: flex;
  flex-direction: column;
  border: 1px solid #dce2ea;
  border-radius: 10px;
  overflow: hidden;
  background: #f8fafc;
}
.hc-cat-hdr {
  padding: 8px 14px;
  color: #ffffff;
  font-weight: 700;
  font-size: 0.95rem;
  text-align: center;
}
.hc-cat-cut { background: #2870B8; }
.hc-cat-kin { background: #DF6528; }
.hc-cat-sub {
  margin-top: auto;
  text-align: center;
  font-size: 0.8rem;
  color: #5a6676;
  padding: 0 12px 12px 12px;
}
.hc-cat-pills {
  display: flex;
  flex-wrap: wrap;
  justify-content: center;
  gap: 8px;
  padding: 14px 12px 10px 12px;
}
.hc-cat-pill {
  display: inline-block;
  padding: 3px 12px;
  border-radius: 999px;
  background: #ffffff;
  font-size: 0.82rem;
  font-weight: 600;
  color: #18202c;
}
.hc-cat-pill-cut { border: 1.5px solid #2870B8; }
.hc-cat-pill-kin { border: 1.5px solid #DF6528; }
</style>

<div class="hc-cat-grid">
  <div class="hc-cat-card">
    <div class="hc-cat-hdr hc-cat-cut">Cutaneous</div>
    <div class="hc-cat-pills">
      <span class="hc-cat-pill hc-cat-pill-cut">thermal</span>
      <span class="hc-cat-pill hc-cat-pill-cut">stiffness</span>
      <span class="hc-cat-pill hc-cat-pill-cut">friction</span>
      <span class="hc-cat-pill hc-cat-pill-cut">vibration</span>
    </div>
    <div class="hc-cat-sub">Localized skin stimulation (mechanoreceptors &amp; thermoreceptors)</div>
  </div>
  <div class="hc-cat-card">
    <div class="hc-cat-hdr hc-cat-kin">Kinesthetic</div>
    <div class="hc-cat-pills">
      <span class="hc-cat-pill hc-cat-pill-kin">impact</span>
      <span class="hc-cat-pill hc-cat-pill-kin">motion</span>
      <span class="hc-cat-pill hc-cat-pill-kin">resistance</span>
      <span class="hc-cat-pill hc-cat-pill-kin">weight magnitude</span>
      <span class="hc-cat-pill hc-cat-pill-kin">weight distribution</span>
      <span class="hc-cat-pill hc-cat-pill-kin">shape</span>
    </div>
    <div class="hc-cat-sub">Forces, posture &amp; limb movement (muscles, tendons &amp; joints)</div>
  </div>
</div>

> **Haptic Sensation vs. Haptic Cue:** A haptic sensation is *what the user perceives* (e.g., `vibration`, `impact`, `resistance`, `shape`). A haptic cue is a *specific, parameterized signal* (intensity, frequency, angle, duration, timing) triggered by an interactive or game event to communicate meaning (for example, a 60 ms vibration pulse when hitting a wall, or a 45° servo lever shift when picking up an object).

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
