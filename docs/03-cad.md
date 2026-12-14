# 3. First Iteration — 3D CAD, Printing & Initial Working Electronics

This milestone delivers your **First Iteration**: a customized, modular **3D-printed enclosure (two hollow halves)** fastened with **M3 screws and threaded inserts**, your **first working electronic features**, and a clear list of the **remaining electronic & haptic features** needed for the Mid-Term Presentation.

{{BOM}}

## Mechanical & 3D-Printed Parts

- Print the [3D-Printed Haptic Controller Enclosure](Parts.yaml#Controller_Shell_3D){Qty: 1, Cat: PrintedPart} (two hollow halves) from `cad/exports/enclosure.stl`.
- Fasten the enclosure halves and internal mounts with [M3 x 10 mm Screws](Parts.yaml#M3_Screw_10mm){Qty: 4, Cat: Fastener} and [M3 Heat-Set Brass Threaded Inserts](Parts.yaml#M3_Threaded_Insert){Qty: 4, Cat: Fastener} using a [Screwdriver](Parts.yaml#Screwdriver_Hex){Qty: 1, Cat: Tool}.

## Recommended Open-Source CAD & Verification Workflow

1. **Parametric Modeling:**
   - **[SolidCraft](https://solidcraft.io/):** Open-source parametric 3D CAD (desktop or web at [solidcraft.io/app](https://solidcraft.io/app), no account or AI required).
   - **Alternatives:** **FreeCAD** (open source) or **Fusion 360** (free educational license with BHT email).
   - Design two hollow halves (`Shell` / `Split Body`) with internal mounts and bosses sized for **M3 threaded inserts** and screws.
2. **Virtual Fit & Mechanical Motion Check (before printing):**
   - Import `.step` models of your physical electronics (Arduino/ESP32, MG90S servo, buttons, encoders, battery pack) into your CAD assembly.
   - Use **Section View** and **Interference / Collision Check** to verify clearances (`+0.3` to `+0.4 mm` for FDM PLA) and cable routing.
   - If your controller has moving parts (e.g., a servo driving a lever), simulate the motion in CAD (**Revolute Joint + Motion Study / Contact Sets** in Fusion 360 or **Assembly** in FreeCAD) before printing.
3. **Slicer Preview & First Print:**
   - Inspect walls, overhangs, supports, and print time in a free slicer (**OrcaSlicer**, **PrusaSlicer**, or **Bambu Studio**).
   - Print the first enclosure iteration (optionally printing a small 15-minute test coupon first for any tight-fit slot).

## First Iteration Checkpoint Checklist

- Commit CAD source files (`cad/`), neutral `.step`, and printable `.stl` / `.3mf` files (`cad/exports/`).
- Demonstrate your first 3D-printed enclosure iteration with M3 screws/inserts fitted.
- Demonstrate your first working electronic features (at least 1 input & 1 actuator working on Arduino/ESP32).
- Open GitHub Issues for all remaining electronic & haptic features needed before the Mid-Term Presentation and update `docs/Parts.yaml`.
