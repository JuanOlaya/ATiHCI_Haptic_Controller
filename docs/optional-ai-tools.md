# Optional Tools & AI Workflows

> **Important — BHT Berlin AI Guideline ([*Leitlinie für den Einsatz von Künstlicher Intelligenz in der Hochschullehre an der Berliner Hochschule für Technik (BHT)* — Amtliche Mitteilung Nr. 26/2026, PDF](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf), § 9):**  
> Everything on this page is **strictly optional**. You can complete and earn full credit for the entire semester project using only the core course tools (GitBuilding, KiCad, Autodesk Fusion BHT Edu, Arduino IDE, Processing / p5.js / Unity). Choosing not to use external AI or freemium services causes **no disadvantage**.

---

## 1. Wokwi — Optional Circuit Simulator (Freemium)

- **Website:** [wokwi.com](https://wokwi.com/)
- **Pricing:** Freemium — the **Community plan (€0/mo)** provides unlimited public simulations and Virtual WiFi for Arduino UNO, ESP32, and Raspberry Pi Pico. Paid tiers (€7–€25/mo) are **not needed** for this course.
- **When it helps:** Testing basic Arduino/ESP32 code logic, Serial communication, buttons, potentiometers, LEDs, and standard servos in the browser before wiring physical hardware.
- **Limitations:**
  - Free saved projects are **public** and require creating a Wokwi account (do not reuse your BHT Campus password).
  - Wokwi does **not** simulate specialized haptic actuators or physical force feedback.
- **Course rule:** Always keep your authoritative schematic in `electronics/` (KiCad `.kicad_sch`), not only in Wokwi.

---

## 2. ROS 2 — Optional Robotics & Mechanism Simulation (Open Source)

- **Website:** [docs.ros.org](https://docs.ros.org/)
- **When it helps:** Strictly optional — useful only if your team is simulating **robotic arms** or complex multi-DoF grounded haptic mechanisms (e.g., with **Gazebo** and **RViz2**) before building hardware. For standard handheld/wearable haptic controllers, direct Serial / WebSerial between Arduino/ESP32 and Processing, p5.js, or Unity is much simpler and recommended.
- **Installation:** Runs natively on **Ubuntu Linux**, or on Windows via **WSL 2 (Windows Subsystem for Linux)** with Ubuntu (`wsl --install -d Ubuntu`).
- **Advantages of WSL 2 on Windows:**
  1. **No dual-boot or heavy virtual machine needed:** Runs a full Ubuntu environment directly alongside your Windows tools (Arduino IDE, Autodesk Fusion, VS Code) with much lower RAM/CPU overhead.
  2. **Native GUI & seamless file access:** Supports Linux graphical simulation tools (such as RViz2 and Gazebo) out of the box via WSLg while sharing files directly with your Windows workspace.

---

## 3. Optional AI-Assisted Workflows

If you choose to use AI as an optional learning or prototyping aid, follow the [*Leitlinie für den Einsatz von Künstlicher Intelligenz in der Hochschullehre an der Berliner Hochschule für Technik (BHT)* (Amtliche Mitteilung Nr. 26/2026, PDF)](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf):

1. **Prefer BHT-hosted AI systems** (e.g., *BHT Standard (offline)*) over external cloud providers whenever possible (§ 9).
2. **External AI is voluntary** and requires your own informed decision; never enter personal data (names, emails, matriculation numbers) or confidential/copyrighted materials (§ 4, § 5, § 9).
3. **Verify, revise, and document** every AI-assisted contribution in `AI_USAGE.md` at the repository root (§ 7, § 8). AI output alone is **not** independent work (*keine Eigenleistung*).
