# Optional Tools & AI Workflows

> **Important (BHT Berlin — Amtliche Mitteilung Nr. 26/2026, § 9):**  
> Everything on this page is **strictly optional**. You can complete and earn full credit for the entire semester project using only the free, open-source, offline tools in the main guide (GitBuilding, KiCad, SolidCraft standalone CAD, Arduino IDE, Processing / p5.js). Choosing not to use external AI or freemium services causes **no disadvantage**.

---

## 1. Wokwi — Optional Circuit Simulator (Freemium)

- **Website:** [wokwi.com](https://wokwi.com/)
- **Pricing:** Freemium — the **Community plan (€0/mo)** provides unlimited public simulations and Virtual WiFi for Arduino UNO, ESP32, and Raspberry Pi Pico. Paid tiers (€7–€25/mo) are **not needed** for this course.
- **When it helps:** Testing basic firmware logic, Serial communication, buttons, potentiometers, LEDs, and standard servos in the browser before wiring physical hardware.
- **Limitations:**
  - Free saved projects are **public** and require creating a Wokwi account (do not reuse your BHT Campus password).
  - Wokwi does **not** simulate specialized haptic actuators (LRA/ERM, DRV2605L) or physical force feedback.
- **Course rule:** Always keep your authoritative schematic in `electronics/` (KiCad `.kicad_sch`), not only in Wokwi.

---

## 2. Optional AI-Assisted Workflows

If you choose to use AI as an optional learning or prototyping aid, follow **BHT Berlin Amtliche Mitteilung Nr. 26/2026**:

1. **Prefer BHT-hosted AI systems** (e.g., *BHT Standard (offline)*) over external cloud providers whenever possible (§ 9).
2. **External AI is voluntary** and requires your own informed decision; never enter personal data (names, emails, matriculation numbers, HCI participant data) or confidential/copyrighted materials (§ 4, § 5, § 9).
3. **Verify, revise, and document** every AI-assisted contribution in `AI_USAGE.md` at the repository root (§ 7, § 8). AI output alone is **not** independent work (*keine Eigenleistung*).

### SolidCraft MCP (Optional AI CAD Automation)

SolidCraft works 100% standalone **without AI**. However, if you voluntarily experiment with an external MCP-compatible coding agent (such as Claude, Codex, or Gemini CLI), SolidCraft includes a local MCP server (`solidcraft-cli mcp`) that can script parametric CAD commands:

```json
{
  "mcpServers": {
    "solidcraft": {
      "command": "solidcraft-cli",
      "args": ["mcp", "--allow-path", "./cad"]
    }
  }
}
```

- Any geometry generated with MCP assistance must be manually inspected for printability (wall thickness, clearances, tolerances), revised as needed, and logged in `AI_USAGE.md`.

### Note on Physics Simulation vs. Embodied AI Models

- Models like **Gemini Robotics-ER 2** (via Google AI Studio) are **vision-language embodied reasoning models**, not physics simulators, and require an external account. They are not required for this course.
- For **true open-source local physics/mechanism simulation**, use **MuJoCo** (SolidCraft can export **URDF**, STEP, and glTF), **Gazebo**, or **Webots**.
