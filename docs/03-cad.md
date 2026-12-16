# M3: First iteration

This milestone delivers your first iteration: a customized, modular 3D-printed housing (two hollow halves) fastened with M3 screws and threaded inserts, your first working electronic features, and a clear list of the remaining electronic & haptic features needed for the Mid-Term Demo.

{{BOM}}

## Mechanical & 3D-Printed Parts

- Print the [3D-Printed Haptic Controller Housing](Parts.yaml#Controller_Shell_3D){Qty: 1, Cat: PrintedPart} (two hollow halves) from `cad/exports/housing.stl`.
- All components mounted inside the housing (including vibration motors, servos, and sensors) as well as the two halves must be securely fastened with screws and heat-set threaded inserts. M3 is the standard — use [M3 x 10 mm Screws](Parts.yaml#M3_Screw_10mm){Qty: 4, Cat: Fastener} and [M3 Heat-Set Brass Threaded Inserts](Parts.yaml#M3_Threaded_Insert){Qty: 4, Cat: Fastener} by default (M2 or M4 may also be used when required by a component's mounting holes). Assemble with a [Screwdriver](Parts.yaml#Screwdriver_Hex){Qty: 1, Cat: Tool}. *(Tip: keeping the Arduino board outside the controller is recommended for compact devices.)*

## Recommended 3D Modelling & Printing Workflow

### 3D Modelling in Autodesk Fusion

- [Autodesk Fusion](https://www.autodesk.com/products/fusion-360/overview) provides a free educational license using your BHT Berlin email address.
- Generate a 3D model split into two hollow halves (`Shell` / `Split Body`).
- Include screw and threaded insert supports for all electronic components (vibration motors, servos, sensors, boards) and for joining the two halves (M3 is the standard; M2 or M4 may also be used as needed — avoid loose tape or hot glue).
- Connect screw and insert supports to the device walls to make them stronger, and make the supporting rings thick enough around the threaded inserts.
- Avoid modeling printer supports in CAD: the slicer software (Bambu Studio) handles print supports automatically.

### 3D Printing (GLASBOX Makerspace)

- **[GLASBOX](https://projekt.bht-berlin.de/zukunftstadt/glasbox):** Open every Wednesday, 14:00–18:00, where the team can help you improve the 3D model and 3D print your prototype.
- Preview your `.stl` in [Bambu Studio](https://bambulab.com/en/download/studio) beforehand to check wall thickness, verify that screw and threaded insert supports are in contact with the device walls, and review overhangs and estimated print time.

## First Iteration (Project Progress Check) Checklist

Be prepared to show progress on:

- Arduino / ESP32 circuit capturing the input and triggering the haptic output.
- Game or interactive experience (Processing / p5.js / Unity 3D / Three.js).
- 3D model committed in `cad/` (`.f3d`, `.step`, `.stl`).
- 3D-printed prototype (first iteration) with M3 inserts/screws fitted.
- Open GitHub Issues for all remaining electronic & haptic features needed before the Mid-Term Demo and update `docs/Parts.yaml`.
