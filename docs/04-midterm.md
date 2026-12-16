# M4: Mid-Term Demo

*(Template — document your integrated mid-term prototype, refined haptic cue library, and the feedback collected during the live Mid-Term Demo. See [Project Requirements](project-requirements.md) for grading details and [Technical Stack](technical-stack.md) for the Serial protocol reference.)*

## Integrated Prototype

- **Hardware Integration Photos:** *(Add photos showing all electronic components mounted inside the two 3D-printed halves with screws and threaded inserts, plus external power and cable routing.)*
- **End-to-End Loop:** *(Briefly describe how user input, the visual/interactive experience, and all haptic outputs work together in this build.)*

## Refined Haptic Cue Library

Update the table below with every implemented haptic cue and its tuned parameters:

| Cue Name | Triggering Mechanic | Actuator & Modality | Tuned Parameters (Intensity / Frequency / Angle / Timing) | Serial Command |
| :--- | :--- | :--- | :--- | :--- |
| *(e.g., Wall impact)* | *(Player hits boundary)* | *(Vibration motor — cutaneous)* | *(200/255, 60 ms pulse)* | `P,200,60` |
| *(e.g., Heavy lift)* | *(Holding heavy crate)* | *(MG90S servo — kinesthetic)* | *(Smooth ramp to 45°)* | `S,45` |

## Mid-Term Demo Feedback & Next Steps

- **Key Feedback Received:** *(Summarize the main coaching and peer feedback from the Mid-Term Demo.)*
- **Planned Improvements for Final Iteration:** *(List the concrete hardware, firmware, and visual refinements tracked as GitHub Issues for [M5: Final Project Demo](05-final-demo.md).)*
