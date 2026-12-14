# 3. 3D Parametric CAD (SolidCraft)

Design the mechanical housing, actuator mounts, and ergonomic grip as a parametric 3D model so dimensions can be updated quickly after physical tests.

{{BOM}}

## Mechanical & 3D-Printed Parts

- Print the [3D-Printed Haptic Controller Enclosure](Parts.yaml#Controller_Shell_3D){Qty: 1, Cat: PrintedPart} from `cad/exports/enclosure.stl`.
- Fasten the enclosure and mounts with [M3 x 10 mm Screws](Parts.yaml#M3_Screw_10mm){Qty: 4, Cat: Fastener} using a [Screwdriver](Parts.yaml#Screwdriver_Hex){Qty: 1, Cat: Tool}.

## Recommended Open-Source Workflow

- **[SolidCraft](https://solidcraft.io/):** Open-source parametric 3D CAD (Apache-2.0 / MIT) available as a standalone desktop app (Windows/macOS/Linux) or directly in the browser at [solidcraft.io/app](https://solidcraft.io/app) with **no account and no AI required**.
- **Alternatives:** FreeCAD or Blender are equally valid open-source options.

## Files to Commit in `cad/`

- Source parametric file (e.g., `cad/haptic_controller.sc` or `.FCStd`)
- Neutral CAD exchange format (`cad/exports/haptic_controller.step`)
- 3D-printable mesh (`cad/exports/enclosure.stl` or `.3mf`)
- Key parametric dimensions documented below (e.g., wall thickness, actuator pocket clearance, tolerance `0.3 mm` for PLA).
