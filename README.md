# Advanced Topics in Human Computer Interaction

Template repository for semester projects in **Advanced Topics in Human Computer Interaction (ATiHCI)** at the **Berliner Hochschule für Technik (BHT)**: a customized, 3D-printed haptic controller for a video game or interactive experience.

> **Full documentation & BOM:** [juanolaya.github.io/advanced-topics-in-hci](https://juanolaya.github.io/advanced-topics-in-hci/)  
> **Design resource:** [Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html)

![Haptic feedback actuators overview](docs/images/course-guide/haptic-feedback-actuators.jpg)

Requirements, grading, technical stack, lab components, milestones, and workflow are all described on the documentation site:

- [Project Requirements](https://juanolaya.github.io/advanced-topics-in-hci/project-requirements.html)
- [Technical Stack](https://juanolaya.github.io/advanced-topics-in-hci/technical-stack.html)
- [Repository & Workflow](https://juanolaya.github.io/advanced-topics-in-hci/repository-workflow.html) (Milestones `M1`–`M6` & Issues)
- [Optional Tools & AI](https://juanolaya.github.io/advanced-topics-in-hci/optional-ai-tools.html)

## Quick Start

1. Click **Use this template → Create a new repository**.
2. Public repository: set **Settings → Pages → Source** to **GitHub Actions**. Every push to `main` publishes the site. Private repository: download the `gitbuilding-pdf` artifact from **Actions** instead.
3. Document your project in `docs/` (`index.md`, `concept-haptic-interaction.md`, `electronics-software.md`, `3d-modelling-assembly.md`, `demo-results.md`) and list your components in `docs/Parts.yaml`.
4. Keep [`AI_USAGE.md`](AI_USAGE.md) up to date if you use optional AI tools.

Optional local preview:

```bash
pip install gitbuilding
cd docs
gitbuilding serve
```

## Repository Structure

```text
docs/          GitBuilding documentation source & BOM (Parts.yaml)
firmware/      Arduino UNO R4 / ESP32 starter code
software/      Processing, p5.js, and Unity starter projects
cad/           Exported .stl / .3mf files (+ optional .f3d)
electronics/   Optional KiCad schematic & lab inventory
```

## License

- **Code** (`firmware/`, `software/`): MIT License.
- **Hardware & Documentation** (`cad/`, `electronics/`, `docs/`): CC BY-SA 4.0.
