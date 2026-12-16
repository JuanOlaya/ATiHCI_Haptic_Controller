# M2: Haptic & Visual Experience

This milestone establishes the initial Bill of Materials (BOM), wires your input(s) and at least two haptic actuators on a breadboard, documents the circuit in KiCad, defines your haptic cues, and connects Arduino UNO / ESP32 to your visual/interactive experience (Processing, p5.js, Unity 3D, or Three.js).

{{BOM}}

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

## Core Hardware Components

Check the full list of available hardware in [Lab Components](lab-components.md) (and `electronics/inventory.md` for the Group Starter Kit checklist). Adjust quantities below to match your project:

- [Arduino UNO R4](Parts.yaml#Arduino_UNO_R4){Qty: 1, Cat: Electronics} *(primary)* — or swap for [ESP32](Parts.yaml#ESP32){Qty: 1, Cat: Electronics}
- [Breadboard (400 tie-points)](Parts.yaml#Breadboard_400){Qty: 1, Cat: Electronics}
- [Jumper Wire Set](Parts.yaml#Jumper_Wires_Kit){Qty: 1, Cat: Electronics}
- [USB-C Data Cable](Parts.yaml#USB_C_Data_Cable){Qty: 1, Cat: Electronics}
- Example Inputs & Actuators (customize in `Parts.yaml` for your design):
  - [Tactile Push Button 12x12mm](Parts.yaml#Tactile_Push_Button_12mm){Qty: 1, Cat: Electronics}
  - [Iduino Vibration Motor Module](Parts.yaml#Vibration_Motor_Iduino){Qty: 1, Cat: Electronics}
  - [MG90S Micro Servo Motor](Parts.yaml#Micro_Servo_MG90S){Qty: 1, Cat: Electronics}
- Measurement tool: [Digital Multimeter](Parts.yaml#Digital_Multimeter){Qty: 1, Cat: Tool}

> **Power & Placement Guidelines:**
> - **External Power Supply:** Power the Arduino and high-current actuators (servos, DC/stepper motors) using an [External DC Power Supply](Parts.yaml#External_Power_Supply){Qty: 1, Cat: Electronics} with a shared ground (`GND`) — no internal battery pack is required.
> - **Keep the Microcontroller Outside the Device (Recommended):** Especially when your controller is compact, keep the Arduino / ESP32 outside the 3D-printed housing (connected via a clean cable bundle) instead of squeezing the board inside. This reduces mechanical and wiring complexity and makes debugging much easier.

## Reviewing the Schematic in KiCad & KiCanvas <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.65em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span>

> **Optional for This Semester:** Creating a KiCad wiring schematic is optional this semester (a custom PCB is also not required — breadboard and modular wiring are sufficient, though a PCB is welcome if needed).

1. Store your KiCad project files inside `electronics/` (`.kicad_pro` and `.kicad_sch`).
2. Export a readable PDF (`electronics/schematic.pdf`) after major changes.
3. **Interactive Browser Review (no KiCad install required):** Open [KiCanvas](https://kicanvas.org/) and paste the GitHub URL of your `electronics/haptic_controller.kicad_sch` file to inspect nets and pin labels directly in the browser.

## Connecting Arduino UNO to Processing (Serial Port)

- **Course Reference Connection:** In this course, only the serial port connection between Processing and Arduino (`115200 baud`, `processing.serial.*`) is demonstrated — see `firmware/arduino_uno_r4/haptic_controller.ino` and `software/processing/haptic_host.pde`.
- **Self-Directed Alternatives:** If your team chooses to use p5.js (`software/p5js/`), Unity 3D (`software/unity/`), or Three.js (WebSerial / WebSocket), you are welcome to explore and set up that connection independently.

## Defining Your Haptic Cues

> **Haptic Sensation vs. Haptic Cue:**  
> - A haptic sensation is *what the user perceives* (cutaneous: `thermal`, `stiffness`, `friction`, `vibration`; kinesthetic: `impact`, `motion`, `resistance`, `weight magnitude`, `weight distribution`, `shape`).  
> - A haptic cue is a *designed signal with concrete parameters* (intensity, duration, frequency, angle, timing) mapped to a specific interactive or game event so the user immediately understands what happened.

Use a table like the one below to define your cues early (revisit [Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html) for inspiration):

| Interactive Event | Haptic Sensation | Actuator | Haptic Cue Parameters | Serial Command |
| :--- | :--- | :--- | :--- | :--- |
| Wall collision | `vibration` (cutaneous) | Vibration motor | 180/255 intensity, 60 ms pulse | `P,180,60` |
| Pick up heavy object | `shape` / `motion` (kinesthetic) | MG90S micro servo | Rotate lever to 45° while held | `S,45` |

> **Browser Simulation** <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> — If you want to test basic Arduino/ESP32 wiring and code logic in the browser before connecting hardware, see the Wokwi (freemium) note in [Technical Stack](technical-stack.md).
