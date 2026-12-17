<!-- COURSE GUIDE (READ-ONLY): Do not modify this file during student project work. -->
# Haptic Design Guidelines

*(Course Guide — read-only; students do not need to edit this page.)*

Designing effective haptic feedback goes beyond turning an actuator on and off. Use these industry design guidelines, starter Arduino code, and ideation tools to shape clear, expressive, and non-fatiguing haptic cues.

> **Haptic Sensation vs. Haptic Cue:** A haptic sensation is what the user perceives (e.g., vibration, impact, resistance, shape — see [Haptic Controller Categorization](haptic-categorization.md)). A haptic cue is a specific, parameterized signal (intensity, frequency, angle, duration, timing) triggered by an interactive or game event to communicate meaning (for example, a 60 ms vibration pulse when hitting a wall, or a 45° servo lever shift when picking up an object).

<style>
.cue-tag {
  display: inline-block;
  padding: 1px 8px;
  border-radius: 999px;
  font-size: 0.76rem;
  font-weight: 600;
  line-height: 1.4;
  white-space: nowrap;
  vertical-align: middle;
}
.cue-transient    { background: #eff6ff; color: #1d4ed8; border: 1px solid #93c5fd; }
.cue-notification { background: #fef3c7; color: #92400e; border: 1px solid #fcd34d; }
.cue-continuous   { background: #ecfdf5; color: #047857; border: 1px solid #6ee7b7; }
.cue-texture      { background: #f5f3ff; color: #6d28d9; border: 1px solid #c4b5fd; }
.cue-rhythm       { background: #f1f5f9; color: #334155; border: 1px solid #cbd5e1; }
</style>

## Apple Human Interface Guidelines — Playing Haptics

- **Reference:** [Apple HIG — Playing Haptics](https://developer.apple.com/design/human-interface-guidelines/playing-haptics)
- **Transient vs. continuous cues:** Distinguish short, crisp transient impulses (e.g., button clicks, collisions, confirmations) from continuous sensations (e.g., textures, engine rumble, sustained resistance).
- **Consistent cause-and-effect:** Map each haptic pattern consistently to one meaning so users quickly learn what each cue communicates.
- **Reinforce actions, do not overuse:** Trigger haptics to complement meaningful user interactions or state changes rather than vibrating continuously.
- **Multisensory synchronization:** Align haptic cues tightly in time with visual and audio feedback so the interaction feels physically cohesive.

## Google Android — Haptics Design Principles

- **Reference:** [Android Developers — Haptics Design Principles](https://developer.android.com/develop/ui/views/haptics/haptics-principles)
- **Clarity & restraint:** Keep cues brief, distinct, and purposeful; avoid long, jarring vibrations that cause sensory fatigue or discomfort.
- **Communicate simple state changes:** Use haptics for clear confirmations, alerts, boundaries, or physical texture cues rather than complex multi-layered messages.
- **Align with visuals & sound:** Pair tactile signals logically with on-screen motion, collisions, or UI events.
- **User comfort:** Consider intensity levels and allow users to pause or stop continuous feedback cleanly.

## Haptic Cues Manager (`Haptic_Cues_Manager.ino`)

- **Where to find it:** Included in this repository at `firmware/arduino_uno_r4/Haptic_Cues_Manager/Haptic_Cues_Manager.ino` (ready to open in Arduino IDE) and available online as a [GitHub Gist](https://gist.github.com/JuanOlaya/19d38309abf783e5848dd28bf05e0185).
- **Non-blocking architecture (`millis()`):** Uses `millis()` instead of `delay()`, so the Arduino loop stays responsive to new Serial commands or sensor inputs while a haptic pattern is playing.
- **Instant cue interruption:** Sending a new number (`1`–`15`) over Serial Monitor at `115200 baud` immediately interrupts the active cue and starts the new one (works with or without a newline ending); sending `0` stops the motor and reprints the menu.
- **Wiring:** Drives a PWM vibration motor module on pin `9` (`motorPin = 9`) and mirrors warning/error pulses on the onboard LED (`ledPin = 13`) to demonstrate visual-haptic synchronization.

### Interactive Haptic Cues Player (p5.js + WebSerial)

Upload `Haptic_Cues_Manager.ino` to your Arduino UNO R4, wire the Iduino Vibration Motor Module to `5V`, `GND`, and `D9`, and click **Connect Arduino** in Chrome or Edge to trigger all 15 cues directly from this page (or click any cue without hardware to preview its real-time PWM waveform). Source code: `software/p5js/haptic_cues_player/`.

<div style="border:1px solid #cbd5e1;border-radius:10px;overflow:hidden;margin:12px 0 22px 0;background:#f8fafc;">
  <iframe id="hcp-iframe" src="haptic-cues-player/index.html" allow="serial" scrolling="no" title="Interactive Haptic Cues Player (p5.js + WebSerial)" style="display:block;width:100%;height:540px;border:none;overflow:hidden;"></iframe>
</div>
<script>
window.addEventListener("message", function (e) {
  if (e.data && e.data.type === "hcp-height" && typeof e.data.height === "number") {
    var f = document.getElementById("hcp-iframe");
    if (f) f.style.height = (e.data.height + 6) + "px";
  }
});
</script>

### Mapping Guidelines to `Haptic_Cues_Manager.ino`

The 15 built-in cues translate Apple HIG and Google Android haptic principles into concrete Arduino patterns you can test physically on your hand, grouped by cue type (<span class="cue-tag cue-transient">transient</span> <span class="cue-tag cue-notification">notification</span> <span class="cue-tag cue-continuous">continuous</span> <span class="cue-tag cue-texture">texture</span> <span class="cue-tag cue-rhythm">rhythm</span>):

| Cue Type | Apple HIG / Google Android Principle | `Haptic_Cues_Manager.ino` Cues |
| :--- | :--- | :--- |
| <span class="cue-tag cue-transient">transient</span> Selection & Detents | Brief, crisp pulses for UI taps and discrete steps (`UISelectionFeedbackGenerator` / `CLOCK_TICK`) | `[1]` Click, `[2]` Double Click, `[8]` Tick-Tick Navigation |
| <span class="cue-tag cue-transient">transient</span> Impact Scaling | Varying intensity & duration to convey physical weight (`UIImpactFeedbackGenerator`: light vs. heavy) | `[14]` Light Impact (`140` PWM, `25 ms`), `[15]` Heavy Impact (`255` PWM, `90 ms`) |
| <span class="cue-tag cue-notification">notification</span> Semantic Feedback | Distinct, consistent patterns for positive, caution, and negative outcomes (`Success / Warning / Error`, `CONFIRM / REJECT`) | `[4]` Success (rising 3-step), `[13]` Warning (2 medium pulses + LED), `[5]` Error (3 sharp pulses + LED) |
| <span class="cue-tag cue-continuous">continuous</span> Smooth Envelopes | Modulating amplitude smoothly instead of abrupt, fatiguing constant buzzes | `[6]` Breathing (sinusoidal wave), `[7]` Fade In / Fade Out (linear ramp) |
| <span class="cue-tag cue-texture">texture</span> Surface Qualities | Dynamic PWM and timing variations to render tactile surface qualities | `[10]` Smooth Road, `[11]` Gravel Road, `[12]` Cobblestone |
| <span class="cue-tag cue-rhythm">rhythm</span> Expressive Patterns | Temporal patterns for alerts or biological metaphors | `[3]` Heartbeat, `[9]` SOS |

*(Tip: Compare short/modulated cues like `[1]`, `[4]`, `[6]`, or `[11]` against a flat constant vibration to experience why both Apple and Google recommend crisp transients and modulated envelopes to avoid sensory fatigue.)*

## Haptic Controller Cards

- **Reference:** [Haptic Controller Cards](https://juanolaya.github.io/Haptic_Cards/index.html)
- **Ideation deck:** Interactive card deck for brainstorming and combining cutaneous (`thermal`, `stiffness`, `friction`, `vibration`) and kinesthetic (`impact`, `motion`, `resistance`, `weight magnitude`, `weight distribution`, `shape`) sensations in your controller design.
