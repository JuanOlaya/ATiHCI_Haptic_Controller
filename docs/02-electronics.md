# M2: Haptic & Visual Experience

*(Template — in this milestone you create your initial hardware Bill of Materials (BOM) in `docs/Parts.yaml` and document your wiring, haptic cues, and visual prototype. Replace the italicized prompts and example rows below with your team's documentation. See [Technical Stack](technical-stack.md) for power, KiCad, Serial protocol, and Wokwi guidelines, and [Lab Components](lab-components.md) for available hardware.)*

{{BOM}}

## Initial Bill of Materials (BOM) & Hardware Components

GitBuilding automatically generates the Bill of Materials box above from the parts linked below and defined in `docs/Parts.yaml`. Update the parts and quantities to match your project (and add any additional components or supplier links to `docs/Parts.yaml`):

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

- **Breadboard Photo:** *(Add a clear top-down photo of your wired breadboard in `docs/images/` and embed it here.)*
- **Pin Mapping:** *(List which microcontroller pins connect to each input, actuator, driver, and external power supply with shared `GND`.)*
- **KiCad Schematic** <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> — *(If created, link to `electronics/schematic.pdf` or your KiCanvas URL.)*

## Haptic Cue Mapping

Replace the example rows with your team's cues (see [Haptic Controller Categorization](haptic-categorization.md) for the distinction between haptic sensation and haptic cue, and [Technical Stack](technical-stack.md) for the starter Serial commands):

| Interactive Event | Haptic Sensation | Actuator | Haptic Cue Parameters | Serial Command |
| :--- | :--- | :--- | :--- | :--- |
| Wall collision | `vibration` (cutaneous) | Vibration motor | 180/255 intensity, 60 ms pulse | `P,180,60` |
| Pick up heavy object | `shape` / `motion` (kinesthetic) | MG90S micro servo | Rotate lever to 45° while held | `S,45` |

## Visual / Interactive Prototype

- **Software & Connection:** *(State whether you use Processing, p5.js, Unity 3D, or Three.js, and link to your code in `software/` and `firmware/`.)*
- **Screenshot:** *(Add a screenshot of your working visual/interactive prototype in `docs/images/` and describe the events that trigger haptic feedback.)*
