<!-- COURSE REFERENCE (READ-ONLY): Do not modify this file during student project work. -->
# Technical Stack

*(Course Reference — read-only guide; students do not need to edit this page.)*

This page summarizes the core tools used across the semester project as well as strictly optional tools and AI guidelines.

## Core Course Tools

| Area | Tool | Purpose |
| :--- | :--- | :--- |
| Microcontroller | Arduino UNO, ESP32, or Raspberry Pi | Input reading, haptic actuator driving, and serial communication (powered with an external DC supply). |
| Visual / Interactive Experience | Processing, p5.js, Unity 3D, or Three.js | Video game or interactive experience with mechanics, collisions, visuals, and communication with the haptic controller. |
| 3D Modelling | [Autodesk Fusion](https://www.autodesk.com/products/fusion-360/overview) | Free BHT educational license for modeling two hollow halves with wall-connected M3 screw/insert supports and exporting `.step` / `.stl` files for 3D printing. |
| 3D Printing (Slicing) | [Bambu Studio](https://bambulab.com/en/download/studio) | Preview `.stl` files, verify wall thickness and wall-connected screw/insert supports, generate printer supports automatically, and prepare `.3mf` print files. |
| Electronics Schematic <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> | [KiCad](https://www.kicad.org/) + [KiCanvas](https://kicanvas.org/) | Optional `.kicad_sch` wiring schematics inspected directly in the browser (custom PCB is not required, but welcome if needed). |
| Documentation & BOM | [GitBuilding](https://gitbuilding.io/) | Step-by-step hardware documentation and unified Bill of Materials published on GitHub Pages (or exported as a PDF for private submissions). |

---

## Course Technical Workflows

### Electronics, Power & Microcontroller Placement

- **External Power Supply:** Power the microcontroller and high-current actuators (servos, DC/stepper motors) using an external regulated DC power supply with a shared ground (`GND`) — no internal battery pack is required.
- **Microcontroller Placement (Recommended):** Especially when your controller is compact, keep the Arduino / ESP32 outside the 3D-printed housing (connected via a clean cable bundle) instead of squeezing the board inside. This reduces mechanical and wiring complexity and makes debugging easier.
- **KiCad & KiCanvas Schematic** <span style="display:inline-block;padding:1px 7px;margin-left:4px;font-size:0.78em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span> — Creating a KiCad schematic is optional this semester (a custom PCB is not required; breadboard and modular wiring are sufficient, though a PCB is welcome if needed). If you create one, store `.kicad_pro` and `.kicad_sch` in `electronics/`, export `electronics/schematic.pdf`, and inspect it in the browser via [KiCanvas](https://kicanvas.org/).

### Serial Communication (Arduino UNO ↔ Visual Experience)

- **Course Reference Connection:** In this course, the serial port connection between Processing and Arduino (`115200 baud`, `processing.serial.*`) is demonstrated — see `firmware/arduino_uno_r4/haptic_controller.ino` and `software/processing/haptic_host.pde`.
- **Self-Directed Alternatives:** Teams choosing p5.js (`software/p5js/`), Unity 3D (`software/unity/`), or Three.js (WebSerial / WebSocket) are welcome to explore and set up that connection independently.
- **Starter Serial Protocol:** Both starter sketches (`firmware/arduino_uno_r4/haptic_controller.ino` and `firmware/esp32/haptic_controller_esp32.ino`) use a simple non-blocking `115200 baud` protocol:

| Command | Meaning | Example |
| :--- | :--- | :--- |
| `P,<intensity>,<ms>` | Single haptic pulse (`0–255`, duration in ms) | `P,180,60` |
| `S,<angle>` | Move servo to angle (`0–180` deg) | `S,90` |
| `X` | Stop all actuators immediately | `X` |

### 3D Modelling & 3D Printing (Autodesk Fusion, Bambu Studio & GLASBOX)

- **Autodesk Fusion:** Provides a free educational license using your BHT Berlin email address. Model your housing split into two hollow halves (`Shell` / `Split Body`), include wall-connected screw and threaded insert supports for all internal components and for joining the two halves (M3 is the standard; M2 or M4 as needed — avoid tape or hot glue), and make supporting rings thick enough around the threaded inserts. Do not model printer supports in CAD.
- **Bambu Studio Preview:** Preview your `.stl` in [Bambu Studio](https://bambulab.com/en/download/studio) beforehand to check wall thickness, verify that screw and insert supports are in contact with the device walls, and let the slicer generate print supports automatically.
- **GLASBOX Makerspace:** [GLASBOX](https://projekt.bht-berlin.de/zukunftstadt/glasbox) is open every Wednesday, 14:00–18:00, where the team can help you improve your 3D model and 3D print your prototype.

### Documentation, Automatic BOM & CI/CD (GitBuilding + GitHub Actions)

- **No Local Install Required:** You do not need to install Python, GitBuilding, or WeasyPrint locally. Simply edit your Markdown files in `docs/` (`index.md`, `concept-haptic-interaction.md`, `electronics-software.md`, `3d-modelling-assembly.md`, `demo-results.md`) and your component definitions in `docs/Parts.yaml`, then push to `main`.
- **Automatic CI/CD Pipeline (`.github/workflows/docs.yml`):** On every push to `main`, GitHub Actions automatically runs `gitbuilding build-html`, renders the unified [Bill of Materials](index_BOM.html) as an HTML table + downloadable CSV (`index_BOM.csv`) from the parts referenced in your Project Documentation pages, generates an offline PDF (`gitbuilding-pdf` artifact for private submissions), and deploys the updated site to GitHub Pages.
- **Keep Course Reference Read-Only:** Do not edit the four Course Reference pages (`project-requirements.md`, `haptic-categorization.md`, `technical-stack.md`, `lab-components.md`) during the semester. Before publishing a standalone public portfolio at the end of the course, you may optionally remove them from `docs/buildconf.yaml`.

### Repository & Team Workflow (Git & GitHub)

- **Start from the Template & Enable Pages:** Click **Use this template → Create a new repository** (public or private). For public repositories, enable **Settings → Pages → Source: GitHub Actions** once so your documentation publishes automatically on every push. (For private repositories, download the `gitbuilding-pdf` artifact from GitHub Actions instead.)
- **Project Development with Issues & Milestones:** Track development tasks across Milestones `M1`–`M6` using GitHub Issues and the templates in `.github/ISSUE_TEMPLATE/`. Assign tasks across your team (1–3 students), commit in small focused steps, and reference issues in commit messages (e.g., `Closes #12`).
- **Media & File Hygiene:** Never commit large video or audio files (`.mp4`, `.mov`, `.wav` are ignored in `.gitignore` — upload demo videos to YouTube unlisted, Vimeo, or BHT Cloud and link them in `docs/demo-results.md`). Keep photos in `docs/images/` reasonably compressed (`< 1 MB` `.jpg`/`.png`) and store `.f3d` and `.STL` files neatly in `cad/`.
- **Data Protection & `AI_USAGE.md` (BHT AM 26/2026 § 4, § 7–8):** Never commit personal data (emails, matriculation numbers, or identifiable raw participant recordings/photos) to Git. If your team uses optional AI tools, update `AI_USAGE.md` continuously throughout the semester rather than reconstructing it at the end.

---

## Optional Tools & AI Workflows

> **Important — BHT Berlin AI Guideline ([*Leitlinie für den Einsatz von Künstlicher Intelligenz in der Hochschullehre an der Berliner Hochschule für Technik (BHT)* — Amtliche Mitteilung Nr. 26/2026, PDF](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf), § 9):**  
> Everything in this section is strictly optional. You can complete and earn full credit for the entire semester project using only the core course tools above. Choosing not to use external AI or freemium services causes no disadvantage.

### 1. Wokwi — Circuit Simulator (Freemium) <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.72em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span>

- **Website:** [wokwi.com](https://wokwi.com/)
- **Pricing:** Freemium — the Community plan (€0/mo) provides unlimited public simulations and Virtual WiFi for Arduino UNO, ESP32, and Raspberry Pi Pico. Paid tiers (€7–€25/mo) are not needed for this course.
- **When it helps:** Testing basic Arduino/ESP32 code logic, Serial communication, buttons, potentiometers, LEDs, and standard servos in the browser before wiring physical hardware.
- **Limitations:**
  - Free saved projects are public and require creating a Wokwi account (do not reuse your BHT Campus password).
  - Wokwi does not simulate specialized haptic actuators or physical force feedback.
- **Course rule:** Always keep your authoritative schematic in `electronics/` (KiCad `.kicad_sch`), not only in Wokwi.

### 2. ROS 2 — Robotics & Mechanism Simulation (Open Source) <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.72em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span>

- **Website:** [docs.ros.org](https://docs.ros.org/)
- **When it helps:** Strictly optional — useful only if your team is simulating robotic arms or complex multi-DoF grounded haptic mechanisms (e.g., with Gazebo and RViz2) before building hardware. For standard handheld/wearable haptic controllers, direct Serial / WebSerial between Arduino/ESP32 and Processing, p5.js, Unity, or Three.js is much simpler and recommended.
- **Installation:** Runs natively on Ubuntu Linux, or on Windows via WSL 2 (Windows Subsystem for Linux) with Ubuntu (`wsl --install -d Ubuntu`).
- **Advantages of WSL 2 on Windows:**
  1. **No dual-boot or heavy virtual machine needed:** Runs a full Ubuntu environment directly alongside your Windows tools (Arduino IDE, Autodesk Fusion, VS Code) with much lower RAM/CPU overhead.
  2. **Native GUI & seamless file access:** Supports Linux graphical simulation tools (such as RViz2 and Gazebo) out of the box via WSLg while sharing files directly with your Windows workspace.

### 3. AI-Assisted Workflows <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.72em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span>

If you choose to use AI as an optional learning or prototyping aid, follow the [*Leitlinie für den Einsatz von Künstlicher Intelligenz in der Hochschullehre an der Berliner Hochschule für Technik (BHT)* (Amtliche Mitteilung Nr. 26/2026, PDF)](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf):

1. **Prefer BHT-hosted AI systems** (e.g., *BHT Standard (offline)*) over external cloud providers whenever possible (§ 9).
2. **External AI is voluntary** and requires your own informed decision; never enter personal data (names, emails, matriculation numbers) or confidential/copyrighted materials (§ 4, § 5, § 9).
3. **Verify, revise, and document** every AI-assisted contribution in `AI_USAGE.md` at the repository root (§ 7, § 8). AI output alone is not independent work (*keine Eigenleistung*).

#### Autodesk Fusion MCP Server (AI CAD Assistance) <span style="display:inline-block;padding:1px 7px;margin-left:6px;font-size:0.74em;font-weight:600;border-radius:10px;background:#fef3c7;color:#92400e;border:1px solid #fcd34d;vertical-align:middle;">optional</span>

- **Documentation:** [Autodesk Fusion Desktop MCP Server](https://help.autodesk.com/view/ADSKMCP/ENU/?guid=ADSKMCP_FusionDesktopMcp_autodesk_fusion_mcp_server_html)
- **Strictly optional:** Autodesk Fusion is used directly without AI in this course; connecting an MCP client is completely voluntary.
- **Required 3D modelling skills (even if using AI assistance):** Every student must still be able to work independently with the Autodesk Fusion Timeline (`Edit Sketch` / `Edit Feature`), create and modify 2D sketches (sketch planes, lines, circles, rectangles, arcs, constraints, Dimension `D`, and Mirror), and apply the core 3D tools taught in the 3D Modelling lecture — including Extrude (new body, cut, *to object*), Shell, Split Body (two hollow halves), and designing wall-connected M3 threaded insert supports and counterbore screw supports.
- Any geometry created or modified with MCP assistance must be manually verified in Fusion (wall thickness, tolerances, printability), revised as needed, and transparently logged in `AI_USAGE.md`.
