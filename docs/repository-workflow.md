<!-- COURSE GUIDE (READ-ONLY): Do not modify this file during student project work. -->
# Repository & Workflow

*(Course Guide — read-only; students do not need to edit this page.)*

This guide explains how to set up your team repository, manage project development with GitHub Issues & Milestones, and publish your documentation and unified Bill of Materials automatically via CI/CD (Continuous Integration / Continuous Deployment — an automated workflow that rebuilds and publishes your site on every push).

## Repository & Team Workflow (Git & GitHub)

- **Start from the Template & Enable Pages:** Click **Use this template → Create a new repository** (public or private). For public repositories, enable **Settings → Pages → Source: GitHub Actions** once so your documentation publishes automatically on every push. (If you forked the repository instead of using the template, also open the **Actions** tab and enable workflows. For private repositories, download the `gitbuilding-pdf` artifact from GitHub Actions instead.)
- **Project Development with Issues & Milestones:** Track development tasks across Milestones `M1`–`M6` using GitHub Issues and the templates in `.github/ISSUE_TEMPLATE/`. Assign tasks across your team (1–3 students), commit in small focused steps, and reference issues in commit messages (e.g., `Closes #12`).
- **Media & File Hygiene:** Never commit large video or audio files (`.mp4`, `.mov`, `.wav` are ignored in `.gitignore` — upload demo videos to YouTube unlisted, Vimeo, or BHT Cloud and link them in `docs/demo-results.md`). Keep photos in `docs/images/` reasonably compressed (`< 1 MB` `.jpg`/`.png`) and store exported `.stl` files, sliced `.3mf` print files, and optional `.f3d` Fusion source files neatly in `cad/`.
- **Data Protection & `AI_USAGE.md` (BHT AM 26/2026 § 4, § 7–8):** Never commit personal data (emails, matriculation numbers, or identifiable raw participant recordings/photos) to Git. If your team uses optional AI tools, update `AI_USAGE.md` continuously throughout the semester rather than reconstructing it at the end.

## Documentation, Automatic BOM & CI/CD (GitBuilding + GitHub Actions)

- **No Local Install Required:** You do not need to install Python, GitBuilding, or WeasyPrint locally. Simply edit your Markdown files in `docs/` (`index.md`, `concept-haptic-interaction.md`, `electronics-software.md`, `3d-modelling-assembly.md`, `demo-results.md`) and your component definitions in `docs/Parts.yaml`, then push to `main`.
- **Automatic CI/CD Pipeline (`.github/workflows/docs.yml`):** CI/CD (*Continuous Integration / Continuous Deployment*) means GitHub automatically builds and publishes your documentation whenever you push to `main`. On every push, GitHub Actions runs `gitbuilding build-html`, renders the unified [Bill of Materials](index_BOM.html) as an HTML table + downloadable CSV (`index_BOM.csv`) from the parts referenced in your Project Deliverables pages, generates an offline PDF (`gitbuilding-pdf` artifact for private submissions), and deploys the updated site to GitHub Pages.
- **Keep Course Guide Read-Only:** Do not edit the Course Guide pages (`project-requirements.md`, `haptic-design-guidelines.md`, `haptic-categorization.md`, `technical-stack.md`, `lab-components.md`, `repository-workflow.md`, `optional-ai-tools.md`) during the semester. Before publishing a standalone public portfolio at the end of the course, you may optionally remove them from `docs/buildconf.yaml`.
