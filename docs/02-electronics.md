# M2: Haptic & Visual Experience

This milestone establishes the **initial Bill of Materials (BOM)**, wires your input(s) and at least two haptic actuators on a breadboard, documents the circuit in **KiCad**, defines your **haptic cues**, and connects **Arduino UNO / ESP32** to your visual/interactive experience (**Processing**, **p5.js**, **Unity 3D**, or **Three.js**).

{{BOM}}

![Haptic feedback actuators overview](images/haptic-feedback-actuators.jpg)

## Core Hardware Components

Check the full list of available lab components and the Group Starter Kit in `electronics/inventory.md`. Adjust quantities below to match your project:

- [Arduino UNO R4 Minima](Parts.yaml#Arduino_UNO_R4){Qty: 1, Cat: Electronics} *(primary)* — or swap for [ESP32-S3 Pico](Parts.yaml#ESP32_S3_Pico){Qty: 1, Cat: Electronics}
- [Breadboard (400 tie-points)](Parts.yaml#Breadboard_400){Qty: 1, Cat: Electronics}
- [Jumper Wire Set](Parts.yaml#Jumper_Wires_Kit){Qty: 1, Cat: Electronics}
- [USB-C Data Cable](Parts.yaml#USB_C_Data_Cable){Qty: 1, Cat: Electronics}
- Example Inputs & Actuators (customize in `Parts.yaml` for your design):
  - [Tactile Push Button 12x12mm](Parts.yaml#Tactile_Push_Button_12mm){Qty: 1, Cat: Electronics}
  - [Iduino Vibration Motor Module](Parts.yaml#Vibration_Motor_Iduino){Qty: 1, Cat: Electronics}
  - [MG90S Micro Servo Motor](Parts.yaml#Micro_Servo_MG90S){Qty: 1, Cat: Electronics}
- Measurement tool: [Digital Multimeter](Parts.yaml#Digital_Multimeter){Qty: 1, Cat: Tool}

> **Power & Placement Guidelines:**
> - **External Power Supply:** Power the Arduino and high-current actuators (servos, DC/stepper motors) using an [External DC Power Supply](Parts.yaml#External_Power_Supply){Qty: 1, Cat: Electronics} with a shared ground (`GND`) — never power motors directly from the 3.3 V pin, and no internal battery pack is required.
> - **Keep the Microcontroller Outside the Device (Recommended):** Especially when your controller is compact, keep the **Arduino / ESP32 outside the 3D-printed housing** (connected via a clean cable bundle) instead of squeezing the board inside. This reduces mechanical and wiring complexity and makes debugging much easier.

## Reviewing the Schematic in KiCad & KiCanvas

> **Note on Custom PCBs:** A custom PCB is **not required** for this course (solderless breadboard and modular wiring are sufficient), but you are welcome to design one if needed for your project.

1. Store your KiCad project files inside `electronics/` (`.kicad_pro` and `.kicad_sch`).
2. Export a readable PDF (`electronics/schematic.pdf`) after major changes.
3. **Interactive Browser Review (no KiCad install required):** Open [KiCanvas](https://kicanvas.org/) and paste the GitHub URL of your `electronics/haptic_controller.kicad_sch` file to inspect nets and pin labels directly in the browser.

## Connecting Arduino UNO to Processing (Serial Port)

- **Course Reference Connection:** In this course, **only the serial port connection between Processing and Arduino** (`115200 baud`, `processing.serial.*`) is demonstrated — see `firmware/arduino_uno_r4/haptic_controller.ino` and `software/processing/haptic_host.pde`.
- **Self-Directed Alternatives:** If your team chooses to use **p5.js** (`software/p5js/`), **Unity 3D** (`software/unity/`), or **Three.js** (WebSerial / WebSocket), you are welcome to explore and set up that connection independently.

## Defining Your Haptic Cues

> **Haptic Sensation vs. Haptic Cue:**  
> - A **haptic sensation** is *what the user perceives* (cutaneous: `thermal`, `stiffness`, `friction`, `vibration`; kinesthetic: `impact`, `motion`, `resistance`, `weight magnitude`, `weight distribution`, `shape`).  
> - A **haptic cue** is a *designed signal with concrete parameters* (intensity, duration, frequency, angle, timing) mapped to a specific interactive or game event so the user immediately understands what happened.

Use a table like the one below to define your cues early (revisit [Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html) for inspiration):

| Interactive Event | Haptic Sensation | Actuator | Haptic Cue Parameters | Serial Command |
| :--- | :--- | :--- | :--- | :--- |
| Wall collision | `vibration` (cutaneous) | Vibration motor | 180/255 intensity, 60 ms pulse | `P,180,60` |
| Pick up heavy object | `shape` / `motion` (kinesthetic) | MG90S micro servo | Rotate lever to 45° while held | `S,45` |

> **Optional Simulation:** If you want to test basic Arduino/ESP32 wiring and code logic in the browser before connecting hardware, see the optional **Wokwi (freemium)** note in [Optional Tools & AI](optional-ai-tools.md).
