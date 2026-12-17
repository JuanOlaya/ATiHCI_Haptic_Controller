# Electronics & Software

*(Template — document your hardware components in `docs/Parts.yaml`, wiring, Arduino code, visual/interactive experience, and haptic cue parameters. See [Technical Stack](technical-stack.md) for power, KiCad, Serial protocol, and Wokwi guidelines, and [Lab Components](lab-components.md) for available lab hardware.)*

## Hardware Components

GitBuilding aggregates the parts referenced below (defined in `docs/Parts.yaml`) into the unified [Bill of Materials](index_BOM.html). Replace or expand this starter example with your team's full hardware list (inputs, second haptic actuator, external DC power supply, drivers, etc.):

- [Arduino UNO R4](Parts.yaml#Arduino_UNO_R4){Qty: 1, Cat: Electronics}
- [USB-C Data Cable](Parts.yaml#USB_C_Data_Cable){Qty: 1, Cat: Electronics}
- [Iduino Vibration Motor Module (TC-9520268)](Parts.yaml#Vibration_Motor_Iduino){Qty: 1, Cat: Electronics}
- [Jumper Wires (M-F)](Parts.yaml#Jumper_Wires_Kit){Qty: 3, Cat: Electronics}

## Wiring & Circuit Documentation

- **KiCad Schematic** <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> — Starter reference schematic: `electronics/haptic_controller.kicad_sch` ([Open fullscreen in KiCanvas](https://kicanvas.org/?github=https://github.com/JuanOlaya/advanced-topics-in-hci/blob/main/electronics/haptic_controller.kicad_sch)). *(Replace `electronics/haptic_controller.kicad_sch` with your team's schematic and optional `electronics/schematic.pdf`.)*

<script>try{localStorage.setItem("kc:prefs:theme",JSON.stringify({val:"kicad"}));}catch(e){}</script>
<script type="module" src="https://kicanvas.org/kicanvas/kicanvas.js"></script>
<div style="border:1px solid #cbd5e1;border-radius:8px;overflow:hidden;margin:12px 0 20px 0;background:#f5f4ef;">
  <kicanvas-embed src="electronics/haptic_controller.kicad_sch" theme="kicad" controls="basic" controlslist="nooverlay" style="display:block;width:100%;height:460px;"></kicanvas-embed>
</div>

- **Breadboard / Wiring Photo:** *(Add a clear top-down photo of your wired circuit in `docs/images/` and embed it here.)*

## Haptic Cue Library & Serial Protocol

Replace the example rows with your implemented haptic cues and tuned parameters (see [Haptic Design Guidelines](haptic-design-guidelines.md) for Apple/Google guidelines and `Haptic_Cues_Manager.ino`, and [Technical Stack](technical-stack.md) for the starter Serial protocol):

| Cue Name | Triggering Event | Actuator & Modality | Tuned Parameters (Intensity / Frequency / Angle / Timing) | Serial Command <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> |
| :--- | :--- | :--- | :--- | :--- |
| Wall impact | Player hits obstacle | Vibration motor — cutaneous (`vibration`) | 180/255 intensity, 60 ms pulse | `P,180,60` |
| Heavy lift | Picking up heavy object | MG90S micro servo — kinesthetic (`shape` / `motion`) | Rotate lever to 45° while held | `S,45` |

## Arduino Code & Visual Experience

- **Arduino Code:** *(Link to your Arduino / ESP32 code in `firmware/` and briefly describe the main loop and actuator control.)*
- **Visual / Interactive Experience:** *(State whether you use Processing, p5.js, Unity 3D, or Three.js, link to `software/`, and add 1–2 screenshots in `docs/images/` showing how your game or interactive experience looks.)*
- **Playable Web / p5.js Embed** <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> — *(If your experience is built with p5.js or Three.js, embed it directly here with an `<iframe>` — add `allow="serial"` if using WebSerial — or link to where it can be played online, e.g., GitHub Pages, p5.js Web Editor, or itch.io.)*
