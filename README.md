# Advanced Topics in Human Computer Interaction

Template repository for semester projects in **Advanced Topics in Human Computer Interaction (ATiHCI)** at the **Berliner Hochschule für Technik (BHT)**.

Build a customized, modular (two hollow halves), 3D-printed haptic controller for a video game or interactive experience — improving realism or accessibility/usability — with **at least two different kinds of haptic output** and **at least one input**, **without requiring any paid software or external AI tools**.

> **Live Documentation & BOM:** [juanolaya.github.io/advanced-topics-in-hci](https://juanolaya.github.io/advanced-topics-in-hci/)  
> **Design Resource:** Use the interactive **[Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html)** deck to brainstorm haptic sensations, actuator choices, and interaction mappings.

![Haptic feedback actuators overview](docs/images/course-guide/haptic-feedback-actuators.jpg)

---

## Project Requirements

Every semester project (individual or groups of up to 3 students) must fulfill the following requirements:

- **Goal:** Build a customized haptic controller or device for a video game or interactive experience that improves realism or usability / accessibility (including for people with disabilities).
- **Haptic Output:** Implement a minimum of **two different kinds of haptic output** (cutaneous and/or kinesthetic — see categorization below).
- **User Input:** Include at least one user input (e.g., button, joystick, rotary encoder, or IMU).
- **Interaction Mapping:** Map interactive / game mechanics to distinct haptic cues.
- **Microcontroller, Power & Software:** Arduino UNO, ESP32, or Raspberry Pi powered with an external power supply (keeping the Arduino outside the 3D-printed controller is recommended, especially for compact devices, to avoid extra internal wiring and integration complexity) + Processing / p5.js (2D), or Unity 3D / Three.js (3D).
- **Physical Enclosure & Mounting:** Customized, modular (two hollow halves), and 3D printed — handheld, wearable (compact), or grounded. All components placed inside the device (such as vibration motors, servos, and sensors) and the enclosure halves must be securely fastened with screws and threaded inserts (M3 is the standard; M2 or M4 may also be used when required by a component).
- **Team Size:** Individual or up to 3 students per group.

### Haptic Controller Categorization

To fulfill the requirement of **two different kinds of haptic output**, choose and combine haptic sensations from the cutaneous and kinesthetic categories — see the full 92-VR-controller table in **[Haptic Controller Categorization](https://juanolaya.github.io/advanced-topics-in-hci/haptic-categorization.html)** ([`docs/haptic-categorization.md`](docs/haptic-categorization.md)):

- **Cutaneous:** `thermal`, `stiffness`, `friction`, `vibration`
- **Kinesthetic:** `impact`, `motion`, `resistance`, `weight magnitude`, `weight distribution`, `shape`

---

## Technical Stack

| Area | Tool | Purpose |
| :--- | :--- | :--- |
| Microcontroller | Arduino UNO, ESP32, or Raspberry Pi | Real-time sensor reading, haptic actuator driving, and serial communication via Arduino IDE or PlatformIO. |
| Visual / Interactive Experience | Processing, p5.js, Unity 3D, or Three.js | Video game or interactive experience with mechanics, collisions, visuals, and bidirectional communication with the haptic controller. |
| 3D Modelling | [Autodesk Fusion](https://www.autodesk.com/products/fusion-360/overview) *(BHT Edu license)* | Design customized modular housings (two hollow halves, M3 screws & threaded inserts) and export `.stl` files for Bambu Studio / 3D printing. |
| 3D Printing (Slicing) | [Bambu Studio](https://bambulab.com/en/download/studio) | Preview `.stl` files, verify wall thickness and wall-connected screw/insert supports, generate printer supports automatically, and export the `.3mf` file sent to the Bambu 3D printer. |
| Electronics Schematic *(Optional)* | [KiCad](https://www.kicad.org/) + [KiCanvas](https://kicanvas.org/) | Optional `.kicad_sch` wiring schematics (custom PCB is not required, but welcome if needed) inspected directly in the browser. |
| Documentation & BOM | [GitBuilding](https://gitbuilding.io/) | Build step-by-step hardware assembly guides and auto-generate a unified BOM (electronics + 3D prints + M3 fasteners). Publish to GitHub Pages or export as a PDF (`gitbuilding build-pdf`) for private repos. |

---

## Optional Tools (Strictly Voluntary)

In accordance with the **BHT Berlin AI Guideline** — [*Leitlinie für den Einsatz von Künstlicher Intelligenz in der Hochschullehre an der Berliner Hochschule für Technik (BHT)* (Amtliche Mitteilung Nr. 26/2026, PDF)](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf), § 9 — the use of external AI systems or freemium cloud services is **never mandatory** and carries no grading disadvantage if omitted:

- **Wokwi (Freemium — Community Plan €0/mo):** Optional browser simulator for testing basic Arduino/ESP32 logic and wiring before assembling hardware. Note: free projects are public and Wokwi does not simulate specialized haptic actuators. See [Optional Tools & AI](docs/optional-ai-tools.md).
- **ROS 2 (Open Source — Optional):** Optional robotics framework for teams simulating **robotic arms** or multi-DoF mechanisms on **Ubuntu Linux** or **Windows via WSL 2 (Ubuntu)**. See [Optional Tools & AI](docs/optional-ai-tools.md).
- **AI-Assisted Workflows (Optional):** Using BHT-provided AI systems (preferred) or voluntary external AI tools (e.g., Claude, Codex, Gemini, or the [Autodesk Fusion MCP Server](https://help.autodesk.com/view/ADSKMCP/ENU/?guid=ADSKMCP_FusionDesktopMcp_autodesk_fusion_mcp_server_html)) is documented in [docs/optional-ai-tools.md](docs/optional-ai-tools.md) and **must be transparently declared** in [AI_USAGE.md](AI_USAGE.md). Students are still expected to master the Fusion Timeline, sketches, and core CAD tools taught in class.

---

## Semester Milestones

1. **[M1: Concept Prototype](https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/1)** — Concept (realism or accessibility), related work, [Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html), at least two haptic outputs and one input, and a low-fidelity cardboard prototype (documented in [`docs/concept-haptic-interaction.md`](docs/concept-haptic-interaction.md)).
2. **[M2: Haptic & Visual Experience](https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/2)** — Initial BOM ([`docs/Parts.yaml`](docs/Parts.yaml)), breadboard wiring, KiCad schematic (optional), Arduino/ESP32 sketch, defining haptic cues, and Processing / p5.js / Unity / Three.js connection (documented in [`docs/electronics-software.md`](docs/electronics-software.md)).
3. **[M3: First iteration](https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/3)** — Two hollow halves in Autodesk Fusion with M3 screws & threaded inserts, Bambu Studio preview & first 3D print, first working electronic features, and list of remaining features (documented in [`docs/3d-modelling-assembly.md`](docs/3d-modelling-assembly.md)).
4. **[M4: Mid-Term Demo](https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/4)** — Remaining electronics integrated inside the 3D-printed housing, refined haptic cues, and working mid-term demo — 30% of the final grade.
5. **[M5: Final Project Demo](https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/5)** — Final 3D print & assembly, polished haptic & visual experience, and 10-minute live demo for peer testing — 25% of the final grade.
6. **[M6: Final Documentation](https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/6)** — Final photos (controller in hands + internal hardware), recommended demo video (YouTube / Vimeo / BHT Cloud), GitBuilding docs + unified BOM published on GitHub Pages (optional: itch.io or GitBuilding PDF), GLASBOX credit if applicable, and [`AI_USAGE.md`](AI_USAGE.md) — 5% of the final grade (documented in [`docs/demo-results.md`](docs/demo-results.md)).

---

## Repository Structure

```text
advanced-topics-in-hci/
├── README.md                  # Project overview, milestones, and quickstart
├── AI_USAGE.md                # Mandatory AI transparency & declaration template (BHT AM 26/2026)
├── docs/                      # GitBuilding documentation source (GitHub Pages + PDF export)
│   ├── buildconf.yaml         # GitBuilding site & BOM configuration
│   ├── index.md               # Documentation home & full project BOM entry point
│   ├── Parts.yaml             # Central BOM parts library (lab components, 3D parts, M3 fasteners)
│   ├── concept-haptic-interaction.md # [Edit] Concept, Related Work, Haptic Interaction Mapping & cardboard prototype
│   ├── electronics-software.md       # [Edit] Hardware BOM, wiring, optional KiCad schematic, cues, Arduino code & software
│   ├── 3d-modelling-assembly.md      # [Edit] Autodesk Fusion 3D model (two hollow halves), M3 inserts & assembly
│   ├── demo-results.md               # [Edit] Final photos, demo video, peer testing, credits & AI disclosure
│   ├── project-requirements.md       # [Read-only] Course requirements, milestones roadmap, grading & actuator overview
│   ├── haptic-categorization.md      # [Read-only] 92-VR-controller Haptic Controller Categorization
│   ├── haptic-design-guidelines.md   # [Read-only] Apple/Google haptic guidelines & Haptic_Cues_Manager.ino
│   ├── technical-stack.md            # [Read-only] Core technical stack & workflows
│   ├── lab-components.md             # [Read-only] HCI Lab hardware catalog & Starter Kit reference
│   ├── repository-workflow.md        # [Read-only] Git/GitHub team workflow, automatic BOM & CI/CD guide
│   └── optional-ai-tools.md          # [Read-only] Optional tools (Wokwi, ROS 2) & AI workflows (BHT AM 26/2026)
├── electronics/               # KiCad schematic files (.kicad_pro, .kicad_sch) & lab inventory.md
├── cad/                       # Exported .stl files for Bambu Studio (+ optional .f3d source files)
├── firmware/                  # Microcontroller code
│   ├── arduino_uno_r4/        # Primary starter sketch & Haptic_Cues_Manager.ino for Arduino UNO R4
│   └── esp32/                 # Alternative starter sketch for ESP32
├── software/                  # Visual / interactive experience
│   ├── processing/            # Processing sketch (Serial communication)
│   ├── p5js/                  # p5.js web app (WebSerial API)
│   └── unity/                 # Optional Unity 3D project (Serial communication)
└── .github/
    ├── ISSUE_TEMPLATE/        # GitHub issue templates (task, bug, iteration)
    └── workflows/
        └── docs.yml           # GitHub Actions: builds GitBuilding HTML (Pages) & PDF artifact
```

---

## Quick Start

### 1. Preview Documentation & BOM Locally (GitBuilding)
```bash
pip install gitbuilding
cd docs
gitbuilding serve
```
Then open `http://localhost:6178` in your browser.

### 2. Publish Online (GitHub Pages) or Export Private PDF
- **Public repository (GitHub Pages):** Go to **Settings → Pages → Build and deployment** and set **Source** to **GitHub Actions**. Every push to `main` publishes the GitBuilding site & BOM automatically. *(If you forked instead of using **Use this template**, also open the **Actions** tab and enable workflows.)*
- **Private repository (PDF submission):** Every push to `main` (or manual run via **Actions → Build and Deploy GitBuilding Docs → Run workflow**) automatically builds a `gitbuilding-pdf` artifact you can download and submit without publishing online.

### 3. Document Your Project
- Update team names and project metadata in `docs/buildconf.yaml` and `docs/index.md`.
- Check the available lab components and Group Starter Kit in [electronics/inventory.md](electronics/inventory.md).
- Add all physical components (electronics, actuators, M3 screws & inserts, 3D-printed parts) to `docs/Parts.yaml` and reference them in your step-by-step guides.
- Keep `AI_USAGE.md` updated throughout the semester.

---

## License

- **Code** (`firmware/`, `software/`): MIT License (or specify your team's choice).
- **Hardware & Documentation** (`cad/`, `electronics/`, `docs/`): CC BY-SA 4.0 / CERN-OHL-S v2 recommended for open educational hardware.
