# Haptic Controller — Project Template

Template repository for semester projects in **Advanced Topics in HCI** at the **Berliner Hochschule für Technik (BHT)**.

This repository provides a clean, open-source structure to manage a complete physical computing and haptics project — from cardboard prototyping and electronics schematics to 3D CAD, firmware, interactive host software, Bill of Materials (BOM), and HCI evaluation — **without requiring any paid software or external AI tools**.

---

## Core Toolchain (100% Free & Open Source)

| Area | Tool | Purpose |
| :--- | :--- | :--- |
| **Documentation & BOM** | [GitBuilding](https://gitbuilding.io/) | Build step-by-step hardware assembly guides and auto-generate a unified BOM (electronics + 3D prints + fasteners) published to GitHub Pages. |
| **Electronics Schematic** | [KiCad](https://www.kicad.org/) + [KiCanvas](https://kicanvas.org/) | Draw clean `.kicad_sch` wiring schematics (no PCB fabrication required) and inspect them directly in the browser. |
| **3D Parametric CAD** | [SolidCraft](https://solidcraft.io/) *(or FreeCAD / Blender)* | Design parametric enclosures and mechanical parts (`.sc`, exported to `.step` / `.stl` for 3D printing). Runs standalone on desktop or web with no AI account required. |
| **Microcontroller Firmware** | **Arduino UNO R4** *(primary)* or **ESP32** | Real-time haptic control loops, actuator driving, and sensor reading via Arduino IDE or PlatformIO. |
| **Host / Interactive Software** | **Processing** or **p5.js** *(WebSerial)* | Visual/interactive experiments, parameter tuning, and haptic cue authoring connected to the microcontroller. |

---

## Optional Tools (Strictly Voluntary)

In accordance with the **BHT Berlin AI Guideline** (*Amtliche Mitteilung Nr. 26/2026*, § 9), the use of external AI systems or freemium cloud services is **never mandatory** and carries no grading disadvantage if omitted:

- **Wokwi (Freemium — Community Plan €0/mo):** Optional browser simulator for testing Arduino/ESP32 logic and wiring before assembling hardware. Note: free projects are public and Wokwi does not simulate specialized haptic actuators. See [Optional Tools & AI](docs/optional-ai-tools.md).
- **AI-Assisted Workflows (Optional):** Using BHT-provided AI systems (preferred) or voluntary external AI tools (e.g., SolidCraft MCP with Claude/Codex/Gemini) is documented in [docs/optional-ai-tools.md](docs/optional-ai-tools.md) and **must be transparently declared** in [AI_USAGE.md](AI_USAGE.md).

---

## Repository Structure

```text
ATiHCI_Haptic_Controller/
├── README.md                  # Project overview and quickstart
├── AI_USAGE.md                # Mandatory AI transparency & declaration template (BHT AM 26/2026)
├── docs/                      # GitBuilding documentation source (published to GitHub Pages)
│   ├── buildconf.yaml         # GitBuilding site & BOM configuration
│   ├── index.md               # Documentation home & full project BOM entry point
│   ├── Parts.yaml             # Central BOM parts library (microcontrollers, actuators, 3D parts)
│   ├── 01-cardboard.md        # Milestone 1: Cardboard prototype & form exploration
│   ├── 02-electronics.md      # Milestone 2: Wiring, KiCad schematic & KiCanvas viewer
│   ├── 03-cad.md              # Milestone 3: 3D parametric modeling & 3D printing
│   ├── 04-haptic-cues.md      # Milestone 4: Firmware, Processing/p5.js & haptic cues
│   └── optional-ai-tools.md   # Optional freemium & AI tools (Wokwi, SolidCraft MCP, etc.)
├── electronics/               # KiCad schematic files (.kicad_pro, .kicad_sch) & exported PDF/BOM
├── cad/                       # SolidCraft source files (.sc) + exported .step / .stl
├── firmware/                  # Microcontroller code
│   ├── arduino_uno_r4/        # Primary starter sketch for Arduino UNO R4
│   └── esp32/                 # Alternative starter sketch for ESP32
├── software/                  # Host software
│   ├── processing/            # Processing sketch (Serial communication)
│   └── p5js/                  # p5.js web app (WebSerial API)
├── evaluation/                # HCI study protocol & anonymized analysis scripts (NO personal data!)
└── .github/workflows/
    └── docs.yml               # GitHub Actions: builds GitBuilding docs & deploys to GitHub Pages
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

### 2. Publish to GitHub Pages
1. Create your repository from this template on GitHub.
2. Go to **Settings → Pages → Build and deployment** and set **Source** to **GitHub Actions**.
3. Push to `main`: `.github/workflows/docs.yml` will automatically build the GitBuilding site and BOM and publish it to GitHub Pages.

### 3. Document Your Project
- Update team names and project metadata in `docs/buildconf.yaml` and `docs/index.md`.
- Add all physical components (electronics, actuators, screws, 3D-printed parts) to `docs/Parts.yaml` and reference them in your step-by-step guides.
- Keep `AI_USAGE.md` updated throughout the semester.

---

## License

- **Code** (`firmware/`, `software/`): MIT License (or specify your team's choice).
- **Hardware & Documentation** (`cad/`, `electronics/`, `docs/`): CC BY-SA 4.0 / CERN-OHL-S v2 recommended for open educational hardware.
