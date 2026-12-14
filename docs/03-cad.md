# 3. First Iteration — 3D CAD, Printing & Initial Working Electronics

This milestone delivers your **First Iteration**: a customized, modular **3D-printed enclosure (two hollow halves)** fastened with **M3 screws and threaded inserts**, your **first working electronic features**, and a clear list of the **remaining electronic & haptic features** needed for the Mid-Term Demo.

{{BOM}}

## Mechanical & 3D-Printed Parts

- Print the [3D-Printed Haptic Controller Enclosure](Parts.yaml#Controller_Shell_3D){Qty: 1, Cat: PrintedPart} (two hollow halves) from `cad/exports/enclosure.stl`.
- **All internal components** (including vibration motors, servos, sensors, and microcontroller boards) as well as the two enclosure halves must be securely fastened with **screws and heat-set threaded inserts**. **M3 is the standard** — use [M3 x 10 mm Screws](Parts.yaml#M3_Screw_10mm){Qty: 4, Cat: Fastener} and [M3 Heat-Set Brass Threaded Inserts](Parts.yaml#M3_Threaded_Insert){Qty: 4, Cat: Fastener} by default (**M2** or **M4** may also be used when required by a component's mounting holes). Assemble with a [Screwdriver](Parts.yaml#Screwdriver_Hex){Qty: 1, Cat: Tool}.

## Recommended CAD & Verification Workflow (Autodesk Fusion)

1. **Parametric Modeling in Autodesk Fusion:**
   - **[Autodesk Fusion](https://www.autodesk.com/products/fusion-360/overview):** Free educational license available using your **BHT Berlin email address**.
   - Design two hollow halves (**Shell** / **Split Body**) with internal mounts and bosses sized for **screws and threaded inserts** (**M3 is the standard**, with **M2** or **M4** as needed) so every internal component (vibration motors, servos, sensors, boards) is rigidly secured — avoid loose tape or hot glue.
2. **Virtual Fit & Mechanical Motion Check (before printing):**
   - Import `.step` models of your physical electronics (Arduino/ESP32, MG90S servo, buttons, encoders, battery pack) into your Fusion assembly.
   - Use **Section Analysis** and **Interference Check** to verify clearances (`+0.3` to `+0.4 mm` for FDM PLA) and cable routing.
   - If your controller has moving parts (e.g., a servo driving a lever), simulate the motion directly in Fusion (**Revolute Joint + Motion Study / Contact Sets**) before printing.
3. **Slicer Preview & First Print:**
   - Inspect walls, overhangs, supports, and print time in a free slicer (**OrcaSlicer**, **PrusaSlicer**, or **Bambu Studio**).
   - Print the first enclosure iteration (optionally printing a small 15-minute test coupon first for any tight-fit slot).

## First Iteration Checkpoint Checklist

- Commit CAD source files (`cad/`), neutral `.step`, and printable `.stl` / `.3mf` files (`cad/exports/`).
- Demonstrate your first 3D-printed enclosure iteration with M3 screws/inserts fitted.
- Demonstrate your first working electronic features (at least 1 input & 1 actuator working on Arduino/ESP32).
- Open GitHub Issues for all remaining electronic & haptic features needed before the Mid-Term Demo and update `docs/Parts.yaml`.
