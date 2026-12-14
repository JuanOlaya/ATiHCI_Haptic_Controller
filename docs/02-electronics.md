# 2. Electronics & KiCad Schematic (No PCB)

This project uses **solderless prototyping modules** (no custom PCB fabrication). We use **KiCad** strictly for its **Schematic Editor (`.kicad_sch`)** so every team member and instructor can review wiring, power rails, and pin assignments cleanly.

{{BOM}}

## Core Hardware Components

Choose **Arduino UNO R4** (primary course board) or **ESP32** (alternative for wireless/BLE or higher-frequency haptic loops):

- [Arduino UNO R4](Parts.yaml#Arduino_UNO_R4){Qty: 1, Cat: Electronics} *(primary)* — or swap for [ESP32 DevKit](Parts.yaml#ESP32_DevKit){Qty: 1, Cat: Electronics}
- [Breadboard (400 tie-points)](Parts.yaml#Breadboard_400){Qty: 1, Cat: Electronics}
- [Jumper Wire Set](Parts.yaml#Jumper_Wires_Kit){Qty: 1, Cat: Electronics}
- [USB-C Data Cable](Parts.yaml#USB_C_Data_Cable){Qty: 1, Cat: Electronics}
- Actuators (adjust quantities to match your design):
  - [Micro Servo Motor](Parts.yaml#Micro_Servo_SG90){Qty: 1, Cat: Electronics}
  - [Haptic Vibration Actuator](Parts.yaml#Haptic_Actuator_LRA){Qty: 1, Cat: Electronics}

> **Power Safety Note:** Never power high-current servos or motors directly from the 3.3 V pin (especially on ESP32). Use an appropriate external 5 V supply with a shared ground (`GND`) whenever driving motors under load.

## Reviewing the Schematic in KiCad & KiCanvas

1. Store your KiCad project files inside `electronics/` (`.kicad_pro` and `.kicad_sch`).
2. Export a readable PDF (`electronics/schematic.pdf`) after major changes.
3. **Interactive Browser Review (no KiCad install required):** Open [KiCanvas](https://kicanvas.org/) and paste the GitHub URL of your `electronics/haptic_controller.kicad_sch` file to inspect nets and pin labels directly in the browser.

> **Optional Simulation:** If you want to test basic Arduino/ESP32 wiring and code logic in the browser before connecting hardware, see the optional **Wokwi (freemium)** note in [Optional Tools & AI](optional-ai-tools.md).
