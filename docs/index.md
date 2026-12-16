# Advanced Topics in Human Computer Interaction

Welcome to the project documentation and Bill of Materials (BOM) for **Advanced Topics in Human Computer Interaction (ATiHCI)** at **BHT Berlin**.

## Project Overview

Replace this section with a short description of your haptic controller concept (improving realism or accessibility/usability), the target video game or interactive experience, your inputs, and at least two different kinds of haptic output.

- **Ideation Reference:** [Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html)
- **Lab Hardware & Starter Kit:** See `electronics/inventory.md` in the repository.

## Project Requirements

- **Goal:** Improve realism or usability / accessibility (including for people with disabilities) in a video game or interactive experience.
- **Haptic Output:** Implement a minimum of **two different kinds of haptic output** (cutaneous and/or kinesthetic — see categorization below).
- **User Input:** Include at least one user input (e.g., button, joystick, rotary encoder, or IMU).
- **Interaction Mapping:** Map interactive / game mechanics to distinct haptic cues.
- **Microcontroller, Power & Software:** Arduino UNO, ESP32, or Raspberry Pi powered with an external power supply (keeping the Arduino outside the device is recommended, especially for compact controllers, to avoid unnecessary integration complexity) + Processing / p5.js (2D) or Unity 3D. *(Note: only the serial port connection between Processing and Arduino is shown in the course; teams choosing p5.js or Unity 3D are responsible for setting up their own connection.)*
- **Physical Enclosure & Mounting:** Customized, modular (two hollow halves), and 3D printed — handheld, wearable (compact), or grounded. All components mounted inside the enclosure (such as vibration motors, servos, and sensors) and the enclosure halves must be fastened with screws and threaded inserts (M3 is the standard; M2 or M4 may also be used as needed).
- **Team Size:** Individual or up to 3 students per group.

### Haptic Sensations Categorization

To fulfill the requirement of **two different kinds of haptic output**, choose and combine sensations from the cutaneous and kinesthetic categories (see the full 92-controller matrix in [Haptic Controllers Categorization](haptic-categorization.md)):

<style>
.hc-cat-grid {
  display: flex;
  flex-wrap: wrap;
  gap: 16px;
  margin: 14px 0 18px 0;
}
.hc-cat-card {
  flex: 1 1 280px;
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
.hc-cat-cut { background: #2B78C5; }
.hc-cat-kin { background: #DF6528; }
.hc-cat-sub {
  text-align: center;
  font-size: 0.8rem;
  color: #5a6676;
  padding: 8px 12px 0 12px;
}
.hc-cat-pills {
  display: flex;
  flex-wrap: wrap;
  justify-content: center;
  gap: 8px;
  padding: 10px 12px 14px 12px;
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
.hc-cat-pill-cut { border: 1.5px solid #2B78C5; }
.hc-cat-pill-kin { border: 1.5px solid #DF6528; }
</style>

<div class="hc-cat-grid">
  <div class="hc-cat-card">
    <div class="hc-cat-hdr hc-cat-cut">Cutaneous</div>
    <div class="hc-cat-sub">Localized skin stimulation (mechanoreceptors &amp; thermoreceptors)</div>
    <div class="hc-cat-pills">
      <span class="hc-cat-pill hc-cat-pill-cut">thermal</span>
      <span class="hc-cat-pill hc-cat-pill-cut">stiffness</span>
      <span class="hc-cat-pill hc-cat-pill-cut">friction</span>
      <span class="hc-cat-pill hc-cat-pill-cut">vibration</span>
    </div>
  </div>
  <div class="hc-cat-card">
    <div class="hc-cat-hdr hc-cat-kin">Kinesthetic</div>
    <div class="hc-cat-sub">Forces, posture &amp; limb movement (muscles, tendons &amp; joints)</div>
    <div class="hc-cat-pills">
      <span class="hc-cat-pill hc-cat-pill-kin">impact</span>
      <span class="hc-cat-pill hc-cat-pill-kin">motion</span>
      <span class="hc-cat-pill hc-cat-pill-kin">resistance</span>
      <span class="hc-cat-pill hc-cat-pill-kin">weight magnitude</span>
      <span class="hc-cat-pill hc-cat-pill-kin">weight distribution</span>
      <span class="hc-cat-pill hc-cat-pill-kin">shape</span>
    </div>
  </div>
</div>

*Reference:* Olaya-Figueroa, J. F., Kalus, A., Streicher, F., & Wolf, K. (2026). *LeverForce: Rendering Versatile Haptic Feedback for VR Controllers using Weight-Shifting*. In Proceedings of the 25th International Conference on Mobile and Ubiquitous Multimedia (MUM '26), Glasgow, UK. [https://doi.org/10.1145/3861188.3861231](https://doi.org/10.1145/3861188.3861231)

## Build & Development Milestones

Follow the milestones in order. GitBuilding automatically aggregates every referenced part into the complete **Bill of Materials**.

1. [Concept Prototype](01-cardboard.md){step} — Form factor, ergonomics, Haptic Controller Cards ideation, and low-fidelity (e.g., cardboard) prototype.
2. [Haptic & Visual Experience, BOM](02-electronics.md){step} — Initial BOM, breadboard wiring (no PCB) with Arduino UNO R4 / ESP32, KiCad schematic (KiCanvas), and Processing / p5.js / Unity connection.
3. [First Iteration — 3D CAD & Printing](03-cad.md){step} — Modular enclosure (two hollow halves, M3 screws & threaded inserts) in Autodesk Fusion, virtual fit/motion check, Slicer preview, first 3D print, and first working electronic features.
4. [Haptic Cues, Mid-Term & Final Demo](04-haptic-cues.md){step} — Haptic cue library, Mid-Term & Final live demo, photos, GLASBOX credit, and final GitHub Pages / itch.io or GitBuilding PDF delivery.

---

## Optional Tools & AI Policy

- See [Optional Tools & AI](optional-ai-tools.md) for voluntary tools (Wokwi freemium simulator and AI guidelines).
- All AI usage must comply with the **BHT Berlin AI Guideline** — [*Leitlinie für den Einsatz von Künstlicher Intelligenz in der Hochschullehre an der Berliner Hochschule für Technik (BHT)* (Amtliche Mitteilung Nr. 26/2026, PDF)](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf) — and be recorded in `AI_USAGE.md` at the repository root.
