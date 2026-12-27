# Software Team TODO

## Wi-Fi / communication

- [ ] Choose the communication method and define the message/command format.
- [ ] Document ESP32/laptop network setup and address discovery.
- [ ] Test reliable command delivery and status/error responses.

## ESP32 / computing

- [ ] Confirm board, GPIO/pin allocation and power requirements.
- [ ] Separate firmware configuration from source code.
- [ ] Add interfaces for motor, arm and sensor subsystems.
- [ ] Prepare an integration test between laptop/voice and firmware.

## Laptop / voice

- [ ] Review dependencies and setup instructions.
- [ ] Normalize recognized speech into documented commands.
- [ ] Handle unavailable or offline ESP32 connections cleanly.
- [ ] Test end-to-end from voice input to robot response.
