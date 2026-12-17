<!-- COURSE GUIDE (READ-ONLY): Do not modify this file during student project work. -->
# Lab Components

*(Course Guide — read-only catalog; students do not need to edit this page.)*

Reference catalog of the hardware components, actuators, sensors, and tools available in the HCI Lab. Click any component to open its detailed page with specifications and supplier links. Items marked with <span style="display:inline-block;padding:1px 7px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span> are included in each team's Starter Kit.

*(Note: this page is a reference catalog and is not added to your project's BOM — only parts referenced in the Project Deliverables pages are aggregated into your unified Bill of Materials.)*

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
.act-pill-in  { border: 1.5px solid #94a3b8; color: #334155; background: #f1f5f9; }
.act-pill-io  { border: 1.5px solid #f97316; color: #c2410c; background: #ffedd5; }
</style>

<div class="act-legend">
  <span>Lab haptic actuators &amp; rendered haptic sensations:</span>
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
    <div class="act-img"><img src="images/course-guide/actuators/vibromotor-eccentric.png" alt="Vibromotor eccentric mass"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">vibration</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">vibromotor</div>
      <div class="act-sub">coin</div>
    </div>
    <div class="act-img"><img src="images/course-guide/actuators/vibromotor-coin.png" alt="Vibromotor coin"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">vibration</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">ventilator</div>
    </div>
    <div class="act-img"><img src="images/course-guide/actuators/ventilator.png" alt="Ventilator"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">thermal</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">solenoid</div>
      <div class="act-sub">electromag. push-pull</div>
    </div>
    <div class="act-img"><img src="images/course-guide/actuators/solenoid.png" alt="Solenoid push-pull"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">impact</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">servo motor</div>
      <div class="act-sub">180°</div>
    </div>
    <div class="act-img"><img src="images/course-guide/actuators/servo-motor.png" alt="Servo motor 180"></div>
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
    <div class="act-img"><img src="images/course-guide/actuators/stepper-motor.jpg" alt="Stepper motor"></div>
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
    <div class="act-img"><img src="images/course-guide/actuators/motorized-slider.jpg" alt="Motorized slider"></div>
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
    <div class="act-img"><img src="images/course-guide/actuators/linear-actuator.jpg" alt="Linear actuator"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-cut">stiffness</span>
      <span class="act-pill act-pill-kin">motion</span>
      <span class="act-pill act-pill-kin">shape</span>
      <span class="act-pill act-pill-kin">resistance</span>
      <span class="act-pill act-pill-kin">weight magnitude</span>
    </div>
  </div>
</div>

---

## Inputs

<div class="act-legend">
  <span>Lab user inputs &amp; sensing modalities:</span>
  <div class="act-legend-pills">
    <span class="act-pill act-pill-in">input</span>
    <span class="act-pill act-pill-io">input / output</span>
  </div>
</div>

<div class="act-grid">
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">button</div>
      <div class="act-sub">momentary switch</div>
    </div>
    <div class="act-img"><img src="images/course-guide/inputs/button.png" alt="Button momentary switch"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-in">digital</span>
      <span class="act-pill act-pill-in">press</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">joystick</div>
      <div class="act-sub">2-axis + push</div>
    </div>
    <div class="act-img"><img src="images/course-guide/inputs/joystick.png" alt="Joystick 2-axis + push"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-in">analog</span>
      <span class="act-pill act-pill-in">2-axis</span>
      <span class="act-pill act-pill-in">push</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">IMU</div>
      <div class="act-sub">accelerometer &amp; gyroscope</div>
    </div>
    <div class="act-img"><img src="images/course-guide/inputs/imu.png" alt="IMU accelerometer & gyroscope"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-in">I2C</span>
      <span class="act-pill act-pill-in">orientation</span>
      <span class="act-pill act-pill-in">acceleration</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">rotary encoder</div>
      <div class="act-sub">unlimited rotation</div>
    </div>
    <div class="act-img"><img src="images/course-guide/inputs/rotary-encoder.png" alt="Rotary encoder unlimited rotation"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-in">digital</span>
      <span class="act-pill act-pill-in">direction &amp; steps</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">hall encoder</div>
      <div class="act-sub">magnetic sensor</div>
    </div>
    <div class="act-img"><img src="images/course-guide/inputs/hall-encoder.png" alt="Hall encoder magnetic sensor"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-in">magnetic</span>
      <span class="act-pill act-pill-in">rotational position</span>
    </div>
  </div>
  <div class="act-card">
    <div class="act-hdr">
      <div class="act-title">DC motor &amp; hall encoder</div>
      <div class="act-sub">actuated input / output</div>
    </div>
    <div class="act-img"><img src="images/course-guide/inputs/dc-motor-hall-encoder.jpg" alt="DC motor & hall encoder actuated input / output"></div>
    <div class="act-pills">
      <span class="act-pill act-pill-io">I/O</span>
      <span class="act-pill act-pill-in">rotational position</span>
    </div>
  </div>
</div>

---

## Microcontrollers & Boards

- [Arduino UNO R4](Parts.yaml#Arduino_UNO_R4){Qty: 1, Cat: Electronics} <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span>
- [ESP32](Parts.yaml#ESP32){Qty: 2, Cat: Electronics}
- [ESP32 Extension Board](Parts.yaml#ESP32_Extension_Board){Qty: 1, Cat: Electronics}

## Haptic Actuators & Audio Outputs

- [Iduino Vibration Motor Module (TC-9520268)](Parts.yaml#Vibration_Motor_Iduino){Qty: 10, Cat: Electronics} <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span>
- [MG90S Micro Servo Motor](Parts.yaml#Micro_Servo_MG90S){Qty: 3, Cat: Electronics}
- [Waveshare N20 DC Gear Motor with Hall Encoder](Parts.yaml#N20_Gear_Motor_Encoder){Qty: 3, Cat: Electronics}
- [Mono Enclosed Speaker (3W, 4 Ohm)](Parts.yaml#Mono_Speaker_3W){Qty: 2, Cat: Electronics}

## User Inputs & Sensors

- [Joy-it COM-KY040RE Rotary Encoder](Parts.yaml#Rotary_Encoder_KY040){Qty: 1, Cat: Electronics}
- [Adafruit BNO055 9-DOF IMU (STEMMA QT)](Parts.yaml#IMU_BNO055){Qty: 3, Cat: Electronics}
- [Seeed Grove Round Pressure Sensor (FSR402)](Parts.yaml#Force_Sensor_FSR402){Qty: 2, Cat: Electronics}
- [Slide Potentiometer Mono 10 kOhm Linear](Parts.yaml#Slide_Potentiometer_10k){Qty: 1, Cat: Electronics}
- [Fader Knob (Ribbed T-Lever, White)](Parts.yaml#Fader_Knob_White){Qty: 1, Cat: Electronics}
- [Slide Potentiometer Breakout Module (3.3–5V, 2x 5 kOhm)](Parts.yaml#Slide_Potentiometer_Module){Qty: 2, Cat: Electronics}
- [Panel-Mount Push Button 16mm](Parts.yaml#Panel_Push_Button_16mm){Qty: 1, Cat: Electronics}
- [Emergency Stop Switch (TRU Components)](Parts.yaml#Emergency_Stop_Switch){Qty: 1, Cat: Electronics}
- [Tactile Push Button 12x12mm (H=7.3mm)](Parts.yaml#Tactile_Push_Button_12mm){Qty: 45, Cat: Electronics}
- [Button Cap Ø13mm — Yellow](Parts.yaml#Button_Cap_Yellow){Qty: 15, Cat: Electronics}
- [Button Cap Ø13mm — Red](Parts.yaml#Button_Cap_Red){Qty: 15, Cat: Electronics}
- [Button Cap Ø13mm — Black](Parts.yaml#Button_Cap_Black){Qty: 15, Cat: Electronics}

## Motor Drivers, Power & Passive Components

- [TB6612FNG Dual Motor Driver](Parts.yaml#Motor_Driver_TB6612FNG){Qty: 2, Cat: Electronics}
- [Adafruit MOSFET Driver Breakout (AO3406 + 1N4007)](Parts.yaml#MOSFET_Driver_Adafruit){Qty: 1, Cat: Electronics}
- [I2C Logic Level Converter (3.3V / 5V)](Parts.yaml#I2C_Level_Converter){Qty: 1, Cat: Electronics}
- [2N2222A NPN Bipolar Transistor](Parts.yaml#Transistor_2N2222A){Qty: 3, Cat: Electronics}
- [1N4148 Switching Diode](Parts.yaml#Diode_1N4148){Qty: 3, Cat: Electronics}
- [Metal Film Resistor 680 Ohm](Parts.yaml#Resistor_680_Ohm){Qty: 3, Cat: Electronics}
- [Electrolytic Capacitor 1000 uF 16V](Parts.yaml#Capacitor_1000uF){Qty: 1, Cat: Electronics}
- [Electrolytic Capacitor 470 uF 25V](Parts.yaml#Capacitor_470uF){Qty: 3, Cat: Electronics}
- [External DC Power Supply](Parts.yaml#External_Power_Supply){Qty: 1, Cat: Electronics}
- [Half-Size Solderless Breadboard](Parts.yaml#Breadboard_400){Qty: 1, Cat: Electronics}
- [Pin Jumper Wire Set](Parts.yaml#Jumper_Wires_Kit){Qty: 5, Cat: Electronics} <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span>
- [USB-C Data Cable](Parts.yaml#USB_C_Data_Cable){Qty: 1, Cat: Electronics} <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span>

## Fasteners & Mechanical

- [M3 x 10 mm Machine Screw (Standard)](Parts.yaml#M3_Screw_10mm){Qty: 1, Cat: Fastener} <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span>
- [M3 Heat-Set Brass Threaded Insert (Standard)](Parts.yaml#M3_Threaded_Insert){Qty: 1, Cat: Fastener} <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span>
- [M2 Machine Screw & Heat-Set Threaded Insert (Optional)](Parts.yaml#M2_Screw_And_Insert){Qty: 1, Cat: Fastener}
- [M4 Machine Screw & Heat-Set Threaded Insert (Optional)](Parts.yaml#M4_Screw_And_Insert){Qty: 1, Cat: Fastener}

## Tools & Measurement

- [Digital Multimeter](Parts.yaml#Digital_Multimeter){Qty: 2, Cat: Tool} <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span>
- [Digital Caliper](Parts.yaml#Digital_Caliper){Qty: 1, Cat: Tool} <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#e6f4ea;color:#137333;border:1px solid #a8dab5;vertical-align:middle;">starter kit</span>
- [Battery-Powered Soldering Iron](Parts.yaml#Soldering_Iron){Qty: 2, Cat: Tool}
- [Hot Glue Gun](Parts.yaml#Hot_Glue_Gun){Qty: 1, Cat: Tool}
- [Craft Knife & Cutting Mat](Parts.yaml#Craft_Knife){Qty: 1, Cat: Tool}
- [M3 Hex / Phillips Screwdriver](Parts.yaml#Screwdriver_Hex){Qty: 1, Cat: Tool}
