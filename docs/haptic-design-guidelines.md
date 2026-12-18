<!-- COURSE GUIDE (READ-ONLY): Do not modify this file during student project work. -->
# Haptic Design Guidelines

*(Course Guide — read-only; students do not need to edit this page.)*

Designing effective haptic feedback goes beyond turning an actuator on and off. Use these industry design guidelines and starter Arduino code to shape clear, expressive, and non-fatiguing haptic cues.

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

## Haptics in Video Games

Apple and Google cover games inside their general guidelines; neither publishes a games-only haptics guide. The most game-oriented public guidance comes from Meta, plus accessibility guidelines that apply to any game.

- **Meta — Haptics Best Practices:** [Haptics: Best practices](https://developers.meta.com/vr/design/haptics-best-practices/) and [Designing Haptics](https://developers.meta.com/vr/documentation/unreal/unreal-haptics-design-guidelines/) (Quest).
    - Design with four elements: intensity, rhythm, spatiality (where the vibration comes from), and silence.
    - Leave short pauses between effects so the skin can rest; avoid long, continuous, or overlapping effects.
    - Use subtle feedback for frequent actions and stronger feedback for rare or critical events.
    - Never play a haptic without a related visual or audio cue, and keep it in sync.
    - Choose a goal for each effect: extend perception (feel what is not visible) or build realism (imitate a physical event).
- **Apple — Designing for Games:** [Apple HIG — Designing for games](https://developer.apple.com/design/human-interface-guidelines/designing-for-games): custom haptic patterns with Core Haptics, also on game controllers; subtle haptics on touch down and touch up make on-screen controls feel responsive.
- **Consistent haptic vocabulary:** Give each game event its own pattern and do not reuse one pattern for unrelated events; keep the strongest effects for the most important moments so they still stand out.
- **Accessibility (any platform):** [Xbox Accessibility Guideline 110 — Haptic feedback](https://learn.microsoft.com/en-us/xbox/accessibility/xbox-accessibility-guidelines/110) and [Game Accessibility Guidelines — Include toggle / slider for any haptics](https://gameaccessibilityguidelines.com/include-toggle-slider-for-any-haptics/).
    - Let players turn haptics off and adjust their intensity.
    - Haptics must never be the only channel for information; some players find vibration uncomfortable or painful, and many devices have no motors.
- **Research:** Singhal & Schneider, [Juicy Haptic Design: Vibrotactile Embellishments Can Improve Player Experience in Games](https://doi.org/10.1145/3411764.3445463) (CHI 2021) — ten design principles; vibration that repeats what players already see improved enjoyment and immersion in a Breakout study with 38 players.
- **Game controllers from the browser (p5.js / Three.js):** The Gamepad API [`vibrationActuator.playEffect()`](https://developer.mozilla.org/en-US/docs/Web/API/GamepadHapticActuator/playEffect) drives the rumble motors of a console controller (`dual-rumble`, intensity 0–1, duration in ms); `trigger-rumble` works only in some browsers, so check support first.

## Haptic Cues Manager (`Haptic_Cues_Manager.ino`)

- **Where to find it:** Included in this repository at `firmware/arduino_uno_r4/Haptic_Cues_Manager/Haptic_Cues_Manager.ino` (ready to open in Arduino IDE) and available online as a [GitHub Gist](https://gist.github.com/JuanOlaya/19d38309abf783e5848dd28bf05e0185).
- **Non-blocking architecture (`millis()`):** Uses `millis()` instead of `delay()`, so the Arduino loop stays responsive to new Serial commands or sensor inputs while a haptic pattern is playing.
- **Instant cue interruption:** Sending a new number (`1`–`20`) over Serial Monitor at `115200 baud` immediately interrupts the active cue and starts the new one (works with or without a newline ending); sending `0` stops the motor and reprints the menu.
- **Wiring:** Drives a PWM vibration motor module on pin `9` (`motorPin = 9`) and mirrors warning/error pulses on the onboard LED (`ledPin = 13`) to demonstrate visual-haptic synchronization — see the Starter Schematic (Arduino + Vibromotor) in [Electronics & Haptic Cues](electronics-software.md#wiring-circuit-documentation).
- **Interactive WebSerial Player (p5.js):** Try all 20 cues live (with real-time PWM waveform, sound feedback, and optional WebSerial connection to your Arduino UNO R4 in Chrome/Edge) in [Demo & Results](demo-results.md#interactive-experience-video-game) (source code in `software/p5js/haptic_cues_player/`).

### Mapping Guidelines to `Haptic_Cues_Manager.ino`

The 20 built-in cues translate Apple HIG, Google Android, and Meta haptic design principles into concrete Arduino patterns you can test physically on your hand, grouped by cue type (<span class="cue-tag cue-transient">transient</span> <span class="cue-tag cue-notification">notification</span> <span class="cue-tag cue-continuous">continuous</span> <span class="cue-tag cue-texture">texture</span> <span class="cue-tag cue-rhythm">rhythm</span>):

| Cue Type | Apple HIG / Google Android / Meta Principle | `Haptic_Cues_Manager.ino` Cues |
| :--- | :--- | :--- |
| <span class="cue-tag cue-transient">transient</span> Selection & Detents | Brief, crisp pulses for frequent UI taps and discrete steps (Apple: selection; Android: clock tick; Meta: subtle feedback for frequent actions) | `[1]` Click, `[2]` Double Click, `[8]` Tick-Tick Navigation |
| <span class="cue-tag cue-transient">transient</span> Impact Scaling | Varying intensity & duration to convey physical weight and reserve peak intensity for critical events (Apple: light / medium / heavy impact; Meta: intensity scaling) | `[14]` Light Impact (`155` PWM, `55 ms`), `[16]` Medium Impact (`205` PWM, `80 ms`), `[15]` Heavy Impact (`255` PWM, `130 ms`) |
| <span class="cue-tag cue-notification">notification</span> Semantic Feedback | Distinct, consistent patterns for positive, caution, and negative outcomes, synchronized with LED visual feedback (Apple: success / warning / error; Android: confirm / reject; Meta: audiovisual sync) | `[4]` Success (rising 3-step), `[13]` Warning (2 medium pulses + LED), `[5]` Error (3 sharp pulses + LED) |
| <span class="cue-tag cue-continuous">continuous</span> Smooth Envelopes | Modulating amplitude smoothly and using brief silence before release to avoid sensory fatigue (Apple: parameter curves; Android: slow rise + thud, quick fall; Meta: silence & contrast) | `[6]` Breathing (sinusoidal wave), `[7]` Fade In / Fade Out (linear ramp), `[17]` Charge & Release (slow rise + pause + thud), `[19]` Decay / Quick Fall (exponential fall), `[20]` Double Swell (dual smooth wave) |
| <span class="cue-tag cue-texture">texture</span> Surface Qualities | Dynamic PWM and timing variations to render tactile surface qualities | `[10]` Smooth Road, `[11]` Gravel Road, `[12]` Cobblestone |
| <span class="cue-tag cue-rhythm">rhythm</span> Expressive Patterns | Temporal rhythm and pauses for alerts, acceleration (Android: spin), or biological metaphors (Meta: rhythm & silence) | `[3]` Heartbeat, `[9]` SOS, `[18]` Power-Up / Spin (accelerating pulses) |

*(Tip: Open the interactive [Haptic Cues Player](demo-results.md#interactive-experience-video-game) and compare a short impulse like `[1]` Click, a semantic notification like `[4]` Success, a smooth envelope like `[6]` Breathing, and a texture like `[11]` Gravel Road to experience how timing and intensity modulation shape perception.)*
