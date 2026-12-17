# Electronics & Software

*(Template — document your hardware components in `docs/Parts.yaml`, wiring, Arduino code, visual/interactive experience, and haptic cue parameters. See [Technical Stack](technical-stack.md) for power, KiCad, Serial protocol, and Wokwi guidelines, and [Lab Components](lab-components.md) for available lab hardware.)*

## Hardware Components

GitBuilding aggregates the parts referenced below (defined in `docs/Parts.yaml`) into the unified [Bill of Materials](index_BOM.html). Update the list and quantities to match your controller:

- [Arduino UNO R4](Parts.yaml#Arduino_UNO_R4){Qty: 1, Cat: Electronics} *(primary — or swap for [ESP32](Parts.yaml#ESP32){Qty: 1, Cat: Electronics})*
- [External DC Power Supply](Parts.yaml#External_Power_Supply){Qty: 1, Cat: Electronics}
- [Breadboard (400 tie-points)](Parts.yaml#Breadboard_400){Qty: 1, Cat: Electronics}
- [Jumper Wire Set](Parts.yaml#Jumper_Wires_Kit){Qty: 1, Cat: Electronics}
- [USB-C Data Cable](Parts.yaml#USB_C_Data_Cable){Qty: 1, Cat: Electronics}
- [Digital Multimeter](Parts.yaml#Digital_Multimeter){Qty: 1, Cat: Tool}
- Example inputs & actuators *(replace with your own)*:
  - [Tactile Push Button 12x12mm](Parts.yaml#Tactile_Push_Button_12mm){Qty: 1, Cat: Electronics}
  - [Iduino Vibration Motor Module](Parts.yaml#Vibration_Motor_Iduino){Qty: 1, Cat: Electronics}
  - [MG90S Micro Servo Motor](Parts.yaml#Micro_Servo_MG90S){Qty: 1, Cat: Electronics}

## Wiring & Circuit Documentation

- **Breadboard / Wiring Photo:** *(Add a clear top-down photo of your wired circuit in `docs/images/` and embed it here.)*
- **Pin Mapping** <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> — *(List which microcontroller pins connect to each input, actuator, driver, and external DC power supply with shared `GND`.)*
- **KiCad Schematic** <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> — *(If created, link to `electronics/schematic.pdf` or your KiCanvas URL.)*

## Haptic Cue Library & Serial Protocol

Replace the example rows with your implemented haptic cues and tuned parameters (see [Technical Stack](technical-stack.md) for the starter Serial protocol):

| Cue Name | Triggering Event | Actuator & Modality | Tuned Parameters (Intensity / Frequency / Angle / Timing) | Serial Command <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> |
| :--- | :--- | :--- | :--- | :--- |
| Wall impact | Player hits obstacle | Vibration motor — cutaneous (`vibration`) | 180/255 intensity, 60 ms pulse | `P,180,60` |
| Heavy lift | Picking up heavy object | MG90S micro servo — kinesthetic (`shape` / `motion`) | Rotate lever to 45° while held | `S,45` |

## Arduino Code & Visual Experience

- **Arduino Code:** *(Link to your Arduino / ESP32 code in `firmware/` and briefly describe the main loop and actuator control.)*
- **Visual / Interactive Experience:** *(State whether you use Processing, p5.js, Unity 3D, or Three.js, link to `software/`, and add a screenshot showing the interactive experience.)*
