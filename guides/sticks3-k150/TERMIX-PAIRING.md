# Proposed Pocket IT-Helper / Termix pairing

**Planning only.** This is a secure, consent-based architecture for a device the owner controls; it does not claim an existing Termix API, installed runner, or operational integration.

## Data flow
StickS3 push-to-talk (or explicit Live button) → TLS-authenticated device gateway → separately authenticated user's Termix assistant → user-selected approved host/session → constrained existing tools. The device receives only voice/status/approval-needed messages. The AI provider secret stays in the gateway, never in firmware. The Termix session credentials stay in the authenticated client/runner.

USB-C connects the StickS3 as a native serial device for provisioning/diagnostics; it is not a general-purpose authority to control the computer. An opt-in signed host client can recognize and pair it via a short-lived challenge; the computer user must approve the pairing and select the target. Work actions require the existing account's permissions. No keyboard emulation, hidden device control, arbitrary network discovery, or credential capture.

## Authentication and reliability
- Device generates a unique identity during enrollment. Gateway issues a scoped, revocable credential only after signed-in approval. Pairing code must expire and be single-use.
- Verify server TLS hostname and certificate; fail closed. Store minimum protected device credentials, not provider keys or target SSH secrets.
- Bind each session to a selected allowed target; no automatic host switch, no arbitrary shell or tool selection by voice alone. UI shows target and connection state. Revoking pairing immediately ends sessions.
- Push-to-talk shows microphone status. Clear audio buffers after use; bounded ring buffers and backpressure protect limited RAM. No permanent audio recordings by default. Reconnect with exponential backoff; no automatic retry of operations that might have side effects.
- Routine approved diagnostics can run within scope; sensitive changes need explicit approval. Destructive, privileged, or irreversible actions must demand target/action confirmation on the host interface. Home automation integrations, if enabled, should use separate explicit permissions.

## Proposed tiny-screen UI
135 × 240 portrait. One active screen with target/source name, battery/Wi-Fi indicators, mic state and a prominent stop option. Three modes: Talk, PC Tools, Home. Physical buttons cycle choices and explicitly start/stop voice. Show approval-needed status; actual sensitive approval happens at authenticated host UI. Disable mic and release the session when locked, disconnected, or stopped.

## Acceptance criteria before deployment
With synthetic accounts and a fake tool backend verify: unpaired rejection, expired and replayed pairing rejection, credential revocation, wrong user/target denial, unauthorized operation refusal, signed-in host change requiring reselection, offline cancellation, microphone stop, bounded buffers, disconnect handling, no provider secrets in transport/logs/firmware, and no auto-approved elevated operations. Then run audio and USB on actual K150; review a single authorized read-only tool test before expanding capabilities. No production endpoint, keys, real computer names, or implementation are included.
