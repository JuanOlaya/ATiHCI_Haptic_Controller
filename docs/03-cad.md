# M3: First Iteration — 3D CAD, Printing & Initial Working Electronics

This milestone delivers your **First Iteration**: a customized, modular **3D-printed enclosure (two hollow halves)** fastened with **M3 screws and threaded inserts**, your **first working electronic features**, and a clear list of the **remaining electronic & haptic features** needed for the Mid-Term Demo.

{{BOM}}

## Mechanical & 3D-Printed Parts

- Print the [3D-Printed Haptic Controller Enclosure](Parts.yaml#Controller_Shell_3D){Qty: 1, Cat: PrintedPart} (two hollow halves) from `cad/exports/enclosure.stl`.
- **All components mounted inside the enclosure** (including vibration motors, servos, and sensors) as well as the two enclosure halves must be securely fastened with **screws and heat-set threaded inserts**. **M3 is the standard** — use [M3 x 10 mm Screws](Parts.yaml#M3_Screw_10mm){Qty: 4, Cat: Fastener} and [M3 Heat-Set Brass Threaded Inserts](Parts.yaml#M3_Threaded_Insert){Qty: 4, Cat: Fastener} by default (**M2** or **M4** may also be used when required by a component's mounting holes). Assemble with a [Screwdriver](Parts.yaml#Screwdriver_Hex){Qty: 1, Cat: Tool}. *(Tip: keeping the Arduino board outside the enclosure is recommended for compact devices.)*

## Recommended CAD & Verification Workflow (Autodesk Fusion)

1. **Parametric Modeling in Autodesk Fusion:**
   - **[Autodesk Fusion](https://www.autodesk.com/products/fusion-360/overview):** Free educational license available using your **BHT Berlin email address**.
   - Generate a 3D model **split into two hollow halves** (**Shell** / **Split Body**).
   - Include **screw and threaded insert supports** for **all electronic components** (vibration motors, servos, sensors, boards) and for joining the two halves (**M3 is the standard**; M2 or M4 may also be used as needed — avoid loose tape or hot glue).
   - **Connect screw and insert supports to the device walls** to make them stronger, and **make the rings thick enough** around the threaded inserts.
   - **Avoid modeling printer supports in CAD:** the slicer software (**Bambu Studio**) handles print supports automatically.
2. **Virtual Fit & Mechanical Motion Check (before printing):**
   - Import `.step` models of the components placed inside the housing (MG90S servo, vibration motor, buttons, encoders, etc.) into your Fusion assembly.
   - Use **Section Analysis** and **Interference Check** to verify clearances (`+0.3` to `+0.4 mm` for FDM PLA) and cable routing.
   - If your controller has moving parts (e.g., a servo driving a lever), simulate the motion directly in Fusion (**Revolute Joint + Motion Study / Contact Sets**) before printing.
3. **3D Printing Options (BHT Berlin):**
   - **Option 1 — [GLASBOX](https://projekt.bht-berlin.de/zukunftstadt/glasbox):** Open every **Wednesday, 14:00–18:00**, where the team can help you improve the 3D model and 3D print your prototype.
   - **Option 2 — HCI Lab:** Upload all `.stl` files to **BHT Cloud** and share the link with your instructor.
   - Preview your `.stl` in **Bambu Studio** beforehand to check walls, overhangs, and estimated print time.

## First Iteration (Project Progress Check) Checklist

Be prepared to show progress on:
- **Arduino / ESP32 circuit** capturing the input and triggering the haptic output.
- **Game or interactive experience** (Processing / p5.js / Unity).
- **3D model** committed in `cad/` (`.f3d`, `.step`, `.stl`).
- **3D-printed prototype (first iteration)** with M3 inserts/screws fitted.
- Open GitHub Issues for all remaining electronic & haptic features needed before the Mid-Term Demo and update `docs/Parts.yaml`.
