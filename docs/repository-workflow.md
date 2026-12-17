<!-- COURSE GUIDE (READ-ONLY): Do not modify this file during student project work. -->
# Repository & Workflow

*(Course Guide — read-only; students do not need to edit this page.)*

This guide explains how to set up your team repository, manage project development with GitHub Issues & Milestones, and publish your documentation and unified Bill of Materials automatically via CI/CD (Continuous Integration / Continuous Deployment — an automated workflow that rebuilds and publishes your site on every push).

## Repository & Team Workflow (Git & GitHub)

- **Start from the Template & Enable Pages:** Click **Use this template → Create a new repository** (public or private). For public repositories, enable **Settings → Pages → Source: GitHub Actions** once so your documentation publishes automatically on every push. (If you forked the repository instead of using the template, also open the **Actions** tab and enable workflows. For private repositories, download the `gitbuilding-pdf` artifact from GitHub Actions instead.)
- **Project Development with Issues & Milestones:** Track development tasks across Milestones `M1`–`M6` using GitHub Issues and the templates in `.github/ISSUE_TEMPLATE/`. Assign tasks across your team (1–3 students), commit in small focused steps, and reference issues in commit messages (e.g., `Closes #12`).
- **Media & File Hygiene:** Never commit large video or audio files (`.mp4`, `.mov`, `.wav` are ignored in `.gitignore` — upload demo videos to YouTube unlisted, Vimeo, or BHT Cloud and link them in `docs/demo-results.md`). Keep photos in `docs/images/` reasonably compressed (`< 1 MB` `.jpg`/`.png`) and store exported `.stl` files, sliced `.3mf` print files, and optional `.f3d` Fusion source files neatly in `cad/`.
- **Data Protection & `AI_USAGE.md` (BHT AM 26/2026 § 4, § 7–8):** Never commit personal data (emails, matriculation numbers, or identifiable raw participant recordings/photos) to Git. If your team uses optional AI tools, update `AI_USAGE.md` continuously throughout the semester rather than reconstructing it at the end.

## Milestones & Issues

The template repository comes with six Milestones (`M1`–`M6`) and a starter set of GitHub Issues covering the full semester workflow. Use them as a checklist: open the matching issues in your team repository, assign them, and close them as you progress. Browse all [Milestones](https://github.com/JuanOlaya/advanced-topics-in-hci/milestones) and [Issues](https://github.com/JuanOlaya/advanced-topics-in-hci/issues) on GitHub. Click a milestone to expand its issues.

<div class="ms-issues">
<details>
  <summary><strong>M1: Concept Prototype</strong> <span class="ms-count">4 issues</span></summary>
  <ul>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/1" target="_blank" rel="noopener">#1</a> Define haptic controller concept &amp; goal (realism or accessibility/usability)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/2" target="_blank" rel="noopener">#2</a> Review related work &amp; define haptic mapping (two haptic outputs, one input)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/3" target="_blank" rel="noopener">#3</a> Build cardboard prototype (handheld / wearable / grounded form factor &amp; ergonomics)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/4" target="_blank" rel="noopener">#4</a> Document Milestone 1 (docs/concept-haptic-interaction.md)</li>
  </ul>
  <p class="ms-link"><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/1" target="_blank" rel="noopener">View milestone on GitHub →</a></p>
</details>
<details>
  <summary><strong>M2: Haptic &amp; Visual Experience</strong> <span class="ms-count">8 issues</span></summary>
  <ul>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/5" target="_blank" rel="noopener">#5</a> Create initial Bill of Materials (BOM) in docs/Parts.yaml</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/6" target="_blank" rel="noopener">#6</a> Wire input &amp; at least two haptic actuators on breadboard (Arduino UNO R4 / ESP32)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/7" target="_blank" rel="noopener">#7</a> Draw KiCad wiring schematic (.kicad_sch) &amp; verify in KiCanvas (Optional)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/8" target="_blank" rel="noopener">#8</a> Write Arduino / ESP32 sketch for inputs, actuators &amp; serial communication</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/9" target="_blank" rel="noopener">#9</a> Build initial visual/interactive prototype (Processing / p5.js / Unity / Three.js) with events &amp; collisions</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/10" target="_blank" rel="noopener">#10</a> Connect Processing / p5.js / Unity / Three.js &lt;-&gt; Arduino / ESP32 (bidirectional Serial / WebSerial)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/11" target="_blank" rel="noopener">#11</a> Document Milestone 2 (docs/electronics-software.md)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/19" target="_blank" rel="noopener">#19</a> Design &amp; tune distinct haptic cues mapped to interactive mechanics</li>
  </ul>
  <p class="ms-link"><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/2" target="_blank" rel="noopener">View milestone on GitHub →</a></p>
</details>
<details>
  <summary><strong>M3: First iteration</strong> <span class="ms-count">6 issues</span></summary>
  <ul>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/12" target="_blank" rel="noopener">#12</a> Model customized modular housing (two hollow halves) with mounts &amp; supports for M3 screws and threaded inserts</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/13" target="_blank" rel="noopener">#13</a> Mechanism simulation &amp; fit check in Autodesk Fusion (Optional)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/14" target="_blank" rel="noopener">#14</a> Preview in Bambu Studio &amp; print first 3D-printed housing iteration (install M3 inserts &amp; test fit)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/15" target="_blank" rel="noopener">#15</a> Demonstrate first working electronic features (initial input &amp; haptic actuator on Arduino / ESP32)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/16" target="_blank" rel="noopener">#16</a> Define remaining electronic &amp; haptic features needed for Mid-Term</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/17" target="_blank" rel="noopener">#17</a> Export .stl / .3mf &amp; document Milestone 3 (docs/3d-modelling-assembly.md)</li>
  </ul>
  <p class="ms-link"><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/3" target="_blank" rel="noopener">View milestone on GitHub →</a></p>
</details>
<details>
  <summary><strong>M4: Mid-Term Demo</strong> <span class="ms-count">4 issues</span></summary>
  <ul>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/18" target="_blank" rel="noopener">#18</a> Implement remaining electronic features (all haptic outputs &amp; inputs)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/20" target="_blank" rel="noopener">#20</a> Assemble electronics inside 3D-printed prototype (M3 screws/inserts) &amp; test full interactive loop</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/21" target="_blank" rel="noopener">#21</a> Prepare working mid-term demo (controller + visual/interactive experience)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/22" target="_blank" rel="noopener">#22</a> Capture mid-term feedback &amp; open final-iteration issues</li>
  </ul>
  <p class="ms-link"><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/4" target="_blank" rel="noopener">View milestone on GitHub →</a></p>
</details>
<details>
  <summary><strong>M5: Final Project Demo</strong> <span class="ms-count">3 issues</span></summary>
  <ul>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/23" target="_blank" rel="noopener">#23</a> Print final 3D housing &amp; complete hardware assembly</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/24" target="_blank" rel="noopener">#24</a> Polish game/interactive mechanics &amp; fine-tune haptic cues</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/28" target="_blank" rel="noopener">#28</a> Prepare 10-minute final live demo for peer testing</li>
  </ul>
  <p class="ms-link"><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/5" target="_blank" rel="noopener">View milestone on GitHub →</a></p>
</details>
<details>
  <summary><strong>M6: Final Documentation</strong> <span class="ms-count">3 issues</span></summary>
  <ul>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/25" target="_blank" rel="noopener">#25</a> Take final photos &amp; record demo video (YouTube / Vimeo / BHT Cloud)</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/26" target="_blank" rel="noopener">#26</a> Finalize GitBuilding docs, unified BOM (docs/demo-results.md), GLASBOX credit &amp; AI_USAGE.md</li>
    <li><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/issues/27" target="_blank" rel="noopener">#27</a> Publish final documentation (GitHub Pages + optional itch.io, OR export GitBuilding PDF)</li>
  </ul>
  <p class="ms-link"><a href="https://github.com/JuanOlaya/advanced-topics-in-hci/milestone/6" target="_blank" rel="noopener">View milestone on GitHub →</a></p>
</details>
</div>

## Documentation, Automatic BOM & CI/CD (GitBuilding + GitHub Actions)

- **No Local Install Required:** You do not need to install Python, GitBuilding, or WeasyPrint locally. Simply edit your Markdown files in `docs/` (`index.md`, `concept-haptic-interaction.md`, `electronics-software.md`, `3d-modelling-assembly.md`, `demo-results.md`) and your component definitions in `docs/Parts.yaml`, then push to `main`.
- **Automatic CI/CD Pipeline (`.github/workflows/docs.yml`):** CI/CD (*Continuous Integration / Continuous Deployment*) means GitHub automatically builds and publishes your documentation whenever you push to `main`. On every push, GitHub Actions runs `gitbuilding build-html`, renders the unified [Bill of Materials](index_BOM.html) as an HTML table + downloadable CSV (`index_BOM.csv`) from the parts referenced in your Project Deliverables pages, generates an offline PDF (`gitbuilding-pdf` artifact for private submissions), and deploys the updated site to GitHub Pages.
- **Keep Course Guide Read-Only:** Do not edit the Course Guide pages (`project-requirements.md`, `haptic-design-guidelines.md`, `haptic-categorization.md`, `technical-stack.md`, `lab-components.md`, `repository-workflow.md`, `optional-ai-tools.md`) during the semester. Before publishing a standalone public portfolio at the end of the course, you may optionally remove them from `docs/buildconf.yaml`.
