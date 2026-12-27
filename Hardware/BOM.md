### BOM

| Item | Qty | Price |
| --- | --- | --- |
| ESP32-S3 [mauser](https://mauser.pt/095-8559/esp32-s3-wroom-1-n16r8-placa-de-desenvolvimento-com-esp32) | 1 |  |
| DC motors | 4 | ✓ |
| Mecanum wheels | 4 | ✓ |
| L298N motor drivers | 2 | ✓ |
| Motor supply battery | 1 |  |
| Motor supply switch | 1 |  |
| Robotic arm and frame | 1 |  |
| Servos | 6 | ✓ |
| Arm battery | 1 |  |
| Buck converter | 1 |  |
| Servo terminal strip | 1 |  |
| Capacitor | 1 | |
| HC-SR04 ultrasonic sonar | 2 | ✓ |
| Logic level shifter [mauser](https://mauser.pt/095-8323/joy-it-com-vt-ch8-modulo-conversor-de-nivel-logico-com-8-canais-bidirecionais-1-2-5-5vdc-txb0108) | 1 | |
| Small camera | 1 | |
| Laptop/computer | 1 | ✓ |
| Power bank | 1 | |
| Breadboard/perfboard/PCB | TBD | |
| Jumper wires/connectors | TBD | |
| KY-037 Microphone | 1 | ✓ |
| USB/power/data cables | TBD | |

---

### System Architecture & Interactions

**LAPTOP**
- Function -> OpenCV ball finder, voice/control software
- Flow -> Microphone -> STT -> command parser -> fetch logic (`fetch`, `go`, `stop`, `come`) -> Wi-Fi/HTTP -> Robot

**MCU**
- Function -> Main controller, Wi-Fi server, command handlers, safety stop
- Hardware -> 
- Power -> Power bank (5V USB)
- Prototyping -> Breadboard/perfboard/PCB, jumper wires

**MOTOR**
- Function -> Walking/movement, mecanum movement
- Hardware -> 4x DC motors, 4x Mecanum wheels
- Control -> 2x L298N drivers -> direction & PWM -> 2 motors per driver
- Power -> Motor battery -> Motor switch (isolation) -> L298N

**ARM**
- Function -> Object manipulation
- Hardware -> Robotic arm/frame, 6x Servos (base, shoulder, elbow, wrist, gripper, Servo 6)
- Power -> Arm battery (>6V) -> Buck converter (5-6V, 5A) -> Terminal strip (V+/GND) -> Capacitor (filtering) -> Servos

**SONAR**
- Function -> Obstacle distance sensing
- Hardware -> HC-SR04 [doc](https://cdn.sparkfun.com/datasheets/Sensors/Proximity/HCSR04.pdf)
- Interface -> TRIG: GPIO 5, ECHO: GPIO 34
- Level Shift -> Logic level shifter OR Voltage divider (1kΩ/2kΩ) -> protect ESP32 GPIO

**CAMERA**
- Function -> On-robot video feed -> Laptop OpenCV

**MICROPHONE**
- Function -> Voice control, sound detection
- Hardware -> Laptop mic or KY-037 [doc](https://arduinomodules.info/ky-037-high-sensitivity-sound-detection-module/)

---

### TODOs

**LAPTOP**
- [ ] Confirm existing hardware availability

**MCU**
- [ ] Exact model and GPIO allocation for motor/arm signals
	- ESP32-S3 [doc](https://documentation.espressif.com/esp32-s3-wroom-1_wroom-1u_datasheet_en.pdf)

**MOTOR**
- [ ] L298N enable, direction and PWM pin assignments
- [ ] Motor model (torque/voltage/current)
- [ ] Wheel/axle size
- [ ] Battery chemistry, capacity and runtime
- [ ] Supply isolation and protection components

**ARM**
- [ ] Servo model, torque and voltage
- [ ] Arm design and materials (frame/gripper)
- [ ] Capacitor value specification
- [ ] Buck converter output/current rating confirmation

**CAMERA**
- [ ] Model, interface and power supply

**MICROPHONE**
- [ ] Confirm laptop vs robot-side input
