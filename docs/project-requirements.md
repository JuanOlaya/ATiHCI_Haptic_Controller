<!-- COURSE REFERENCE (READ-ONLY): Do not modify this file during student project work. -->
# Project Requirements

*(Course Reference — read-only guide; students do not need to edit this page.)*

Every semester project in **Advanced Topics in Human Computer Interaction (ATiHCI)** must fulfill the following core requirements:

- **Goal:** Improve realism or usability / accessibility (including for people with disabilities) in a video game or interactive experience.
- **Haptic Output:** Implement a minimum of **two different kinds of haptic output** (cutaneous and/or kinesthetic — see categorization below).
- **User Input:** Include at least one user input (e.g., button, joystick, rotary encoder, or IMU).
- **Interaction Mapping:** Map interactive / game mechanics to distinct haptic cues.
- **Microcontroller, Power & Software:** Arduino UNO, ESP32, or Raspberry Pi powered with an external power supply (keeping the microcontroller outside the device is recommended, especially for compact controllers, to avoid unnecessary integration complexity) + Processing / p5.js (2D), or Unity 3D / Three.js (3D).
- **Physical Housing & Mounting:** Customized, modular (two hollow halves), and 3D printed — handheld, wearable (compact), or grounded. All components mounted inside the housing (such as vibration motors, servos, and sensors) and the two housing halves must be fastened with screws and threaded inserts (M3 is the standard; M2 or M4 may also be used as needed).
- **Team Size:** Individual or up to 3 students per group.

## Grading & Delivery Guidelines

Project development is tracked using **GitHub Milestones & Issues** (`M1`–`M6`), alongside the course exam:

<table class="bom-table">
  <thead>
    <tr>
      <th>Milestone / Assessment</th>
      <th>Focus</th>
      <th class="bom-qty">Grade Weight</th>
    </tr>
  </thead>
  <tbody>
    <tr>
      <td><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/1" target="_blank" rel="noopener">M1: Concept Prototype</a></td>
      <td>Concept, Related Work, haptic mapping, and cardboard prototype</td>
      <td class="bom-qty" rowspan="3" style="vertical-align:middle;border-left:1px solid #e2e8f0;background:#f8fafc;">20%</td>
    </tr>
    <tr>
      <td><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/2" target="_blank" rel="noopener">M2: Haptic &amp; Visual Experience</a></td>
      <td>Initial BOM (<code>Parts.yaml</code>), breadboard wiring, haptic cues, and visual connection</td>
    </tr>
    <tr>
      <td><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/3" target="_blank" rel="noopener">M3: First iteration</a></td>
      <td>First 3D-printed housing (two hollow halves, M3 inserts/screws) &amp; working features</td>
    </tr>
    <tr style="background:#fffbeb;">
      <td><strong>Exam</strong></td>
      <td>Course exam (after M3: First iteration)</td>
      <td class="bom-qty">20%</td>
    </tr>
    <tr>
      <td><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/4" target="_blank" rel="noopener">M4: Mid-Term Demo</a></td>
      <td>Integrated prototype (electronics inside 3D-printed housing + tuned cues) live demo</td>
      <td class="bom-qty">30%</td>
    </tr>
    <tr>
      <td><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/5" target="_blank" rel="noopener">M5: Final Project Demo</a></td>
      <td>Final 3D-printed controller, max. 10-minute live demo (slides optional) &amp; peer testing</td>
      <td class="bom-qty">25%</td>
    </tr>
    <tr>
      <td><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/6" target="_blank" rel="noopener">M6: Final Documentation</a></td>
      <td>Complete GitBuilding docs, unified BOM, required photos, demo video, GLASBOX credit &amp; <code>AI_USAGE.md</code></td>
      <td class="bom-qty">5%</td>
    </tr>
    <tr style="background:#f1f5f9;font-weight:700;">
      <td colspan="2">Total</td>
      <td class="bom-qty">100%</td>
    </tr>
  </tbody>
</table>

- **Public delivery:** Publish this GitBuilding site on GitHub Pages (optional: itch.io showcase or PDF).
- **Private delivery (no online publication):** Download the auto-generated `gitbuilding-pdf` artifact from GitHub Actions (or run `gitbuilding build-pdf` locally) and submit the PDF.

## Haptic Controller Categorization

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

## Haptic Feedback Actuators

<style>
.act-legend {
  display: flex;
  flex-wrap: wrap;
  align-items: center;
  justify-content: space-between;
  gap: 8px;
  margin: 8px 0 12px 0;
  font-size: 0.85rem;
  color: #475569;
}
.act-legend-pills {
  display: flex;
  gap: 8px;
}
.act-grid {
  display: grid;
  grid-template-columns: repeat(auto-fill, minmax(168px, 1fr));
  gap: 12px;
  margin: 10px 0 22px 0;
}
.act-card {
  display: flex;
  flex-direction: column;
  border: 1px solid #cbd5e1;
  border-radius: 10px;
  overflow: hidden;
  background: #ffffff;
}
.act-hdr {
  background: #f1f5f9;
  border-bottom: 1px solid #e2e8f0;
  padding: 7px 10px;
  min-height: 44px;
  display: flex;
  flex-direction: column;
  justify-content: center;
}
.act-title {
  font-weight: 700;
  font-size: 0.88rem;
  color: #0f172a;
  line-height: 1.2;
}
.act-sub {
  font-size: 0.74rem;
  font-style: italic;
  color: #475569;
  line-height: 1.2;
}
.act-img {
  height: 112px;
  display: flex;
  align-items: center;
  justify-content: center;
  padding: 8px;
  background: #ffffff;
}
.act-img img {
  max-width: 100%;
  max-height: 98px;
  object-fit: contain;
  margin: 0;
}
.act-pills {
  display: flex;
  flex-wrap: wrap;
  gap: 5px;
  padding: 8px 9px 10px 9px;
  border-top: 1px solid #f1f5f9;
  margin-top: auto;
}
.act-pill {
  display: inline-block;
  padding: 2px 8px;
  border-radius: 999px;
  background: #ffffff;
  font-size: 0.72rem;
  font-weight: 600;
  line-height: 1.35;
  color: #18202c;
  white-space: nowrap;
}
.act-pill-cut { border: 1.5px solid #2870B8; color: #2870B8; background: #eff6ff; }
.act-pill-kin { border: 1.5px solid #DF6528; color: #c2410c; background: #fff7ed; }
</style>

<div class="act-legend">
  <span>Common actuators &amp; rendered haptic sensations:</span>
  <div class="act-legend-pills">
    <span class="act-pill act-pill-cut">cutaneous</span>
    <span class="act-pill act-pill-kin">kinesthetic</span>
  </div>
</div>

<div class="act-grid">
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">vibromotor</div>
      <div class="act-sub">eccentric mass</div>
    </div>
    <div class="act-img"><img src="images/actuators/vibromotor-eccentric.png" alt="Vibromotor eccentric mass"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">vibration</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">vibromotor</div>
      <div class="act-sub">coin</div>
    </div>
    <div class="act-img"><img src="images/actuators/vibromotor-coin.png" alt="Vibromotor coin"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">vibration</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">ventilator</div>
    </div>
    <div class="act-img"><img src="images/actuators/ventilator.png" alt="Ventilator"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">thermal</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">solenoid</div>
      <div class="act-sub">electromag. push-pull</div>
    </div>
    <div class="act-img"><img src="images/actuators/solenoid.png" alt="Solenoid push-pull"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">impact</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">servo motor</div>
      <div class="act-sub">180°</div>
    </div>
    <div class="act-img"><img src="images/actuators/servo-motor.png" alt="Servo motor 180"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">stiffness</span>
      <span class="act-pill act-pill-kin">motion</span>
      <span class="act-pill act-pill-kin">shape</span>
      <span class="act-pill act-pill-kin">resistance</span>
      <span class="act-pill act-pill-kin">weight distribution</span>
      <span class="act-pill act-pill-kin">weight magnitude</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">stepper motor</div>
    </div>
    <div class="act-img"><img src="images/actuators/stepper-motor.jpg" alt="Stepper motor"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">friction</span>
      <span class="act-pill act-pill-kin">motion</span>
      <span class="act-pill act-pill-kin">resistance</span>
      <span class="act-pill act-pill-kin">weight distribution</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">motorized slider</div>
    </div>
    <div class="act-img"><img src="images/actuators/motorized-slider.jpg" alt="Motorized slider"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">stiffness</span>
      <span class="act-pill act-pill-kin">motion</span>
      <span class="act-pill act-pill-kin">resistance</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">linear actuator</div>
    </div>
    <div class="act-img"><img src="images/actuators/linear-actuator.jpg" alt="Linear actuator"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">stiffness</span>
      <span class="act-pill act-pill-kin">motion</span>
      <span class="act-pill act-pill-kin">shape</span>
      <span class="act-pill act-pill-kin">resistance</span>
      <span class="act-pill act-pill-kin">weight magnitude</span>
    </div>
  </div>
</div>
