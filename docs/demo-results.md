# Demo & Results

*(Template — document your final working haptic controller with required photos, demo video, peer-testing observations, credits, and AI disclosure. See [Project Requirements](project-requirements.md) for delivery formats: public GitHub Pages or private GitBuilding PDF.)*

## Final Controller Photos

*(Place final high-resolution photos in `docs/images/` and embed them below:)*

- **Hands-On Interaction:** *(Photo of the final 3D-printed controller while a user is interacting, focusing on their hands.)*
- **Internal Hardware & Assembly:** *(Photo showing the final internal electronic components, mounts, and M3 fasteners inside the housing.)*

## Demo Video

*(Recommended: record a 30–60 s video showing the controller and haptic feedback alongside the visual/interactive experience. Upload it to YouTube — e.g., unlisted — Vimeo, or BHT Cloud and paste the link below. Do not commit large `.mp4` files to Git.)*

- **Video Link:** *(Paste URL here)*

## Interactive Experience / Video Game

- **Screenshots:** *(Add 1–2 screenshots in `docs/images/` showing how your final video game or interactive experience looks in action.)*
- **Playable Link or Embedded p5.js App:** *(Below is the starter **Haptic Cues Player** example built in p5.js + WebSerial (`software/p5js/haptic_cues_player/`) for `Haptic_Cues_Manager.ino`. Replace this embed with your team's own p5.js / Three.js `<iframe>` — keeping `allow="serial"` if using WebSerial — or paste a playable link to GitHub Pages, p5.js Web Editor, or itch.io.)*
- **Hardware for the Haptic Cues Player:** works with the Starter Schematic (Arduino + Vibromotor) in [Electronics & Haptic Cues — Wiring & Circuit Documentation](electronics-software.md#wiring-circuit-documentation): Arduino UNO R4 running `Haptic_Cues_Manager.ino`, Iduino vibration motor module with `IN` → D9, `VCC` → 5V, and `GND` → GND; the onboard LED (D13) mirrors the warning and error cues. Connect the Arduino by USB-C and click *Connect Arduino* in Chrome or Edge (115200 baud). Without hardware, the player runs in Visual Preview Mode.

<div style="border:1px solid #000;overflow:hidden;margin:12px 0 22px 0;background:#ccc;">
  <iframe id="hcp-iframe" src="haptic-cues-player/index.html" allow="serial" scrolling="no" title="Interactive Haptic Cues Player (p5.js + WebSerial)" style="display:block;width:100%;height:680px;border:none;overflow:hidden;"></iframe>
</div>
<script>
window.addEventListener("message", function (e) {
  if (e.data && e.data.type === "hcp-height" && typeof e.data.height === "number") {
    var f = document.getElementById("hcp-iframe");
    if (f) f.style.height = (e.data.height + 6) + "px";
  }
});
</script>

## Peer-Testing Observations & Refinements

- **What Worked Well:** *(Summarize how classmates perceived your haptic cues during hands-on testing.)*
- **Refinements & Future Work:** *(Note key improvements made after feedback and ideas for future iterations.)*

## Credits & AI Disclosure

- **GLASBOX Makerspace:** *(Credit [GLASBOX Makerspace](https://projekt.bht-berlin.de/zukunftstadt/glasbox) if you received support or 3D printing collaboration from them.)*
- **AI Transparency:** *(Ensure `AI_USAGE.md` at the repository root is finalized in compliance with the [BHT Berlin AI Guideline (Amtliche Mitteilung Nr. 26/2026, PDF)](https://www.bht-berlin.de/fileadmin/oe/pressestelle/amtliche_mitteilung/2026/amtliche_mitteilung_26-2026.pdf).)*
