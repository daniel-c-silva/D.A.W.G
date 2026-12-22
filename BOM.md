# D.A.W.G Bill of Materials (BOM)

Planning BOM from the provided wiring/software diagram. Confirm ratings and exact models before purchasing.

| Item | Planned use | Quantity | Status |
| --- | --- | ---: | --- |
| ESP32 board | Main controller, Wi-Fi server and subsystem control | 1 | Confirm exact model |
| DC motors | Walking/movement; two motors per L298N | 4 | Confirm motor/gearbox and voltage |
| Mecanum wheels | Mecanum movement | 4 | Confirm wheel/axle size |
| L298N motor drivers | Motor direction and PWM control | 2 | Confirm supply/current rating |
| Motor supply battery | L298N/motor power | 1 set | Confirm chemistry, voltage and capacity |
| Motor supply switch | Motor power isolation | 1 | Confirm current rating |
| Robotic arm and frame | Object manipulation | 1 | Confirm arm design and materials |
| Servos | Base, shoulder, elbow, wrist, gripper and sixth servo | 6 | Confirm torque, voltage and model |
| Arm battery | Servo supply; shown as input above 6 V | 1 | Confirm chemistry and voltage |
| Buck converter | Arm supply; shown outputting 5–6 V / 5 A | 1 | Confirm output and current rating |
| Servo terminal strip | Servo V+/GND distribution | 1 | Confirm size/rating |
| Capacitor | Servo/terminal-strip power filtering | 1 | Value must be specified |
| HC-SR04 ultrasonic sonar | Obstacle distance sensing | 1 | TRIG: GPIO 5; ECHO: GPIO 34 |
| Sonar voltage divider resistors | Reduce ECHO voltage for ESP32 | 1 kΩ and 2 kΩ | Confirm ESP32/sonar voltage interface |
| Small camera | On-robot video | 1 | Camera model/interface TBD |
| Laptop/computer | OpenCV ball finder and voice/control software | 1 | Confirm hardware already available |
| Power bank | ESP32 USB power; shown as 5 V | 1 | Confirm capacity and USB cable |
| Breadboard, perfboard or PCB | Prototyping/assembly | TBD | To be decided |
| Jumper wires, connectors and terminal blocks | Wiring | TBD | To be decided |
| Microphone/audio input | Voice control | 1 | Confirm laptop or robot-side input |
| USB/power/data cables | Programming and power | TBD | Confirm interfaces |

## Diagram interfaces

- Laptop/Python: microphone, speech-to-text, command parser and fetch logic (`fetch`, `go`, `stop`, `come`) communicate with the robot over Wi-Fi/HTTP.
- ESP32: Wi-Fi server, command handlers and safety stop.
- Motor control: 2 × L298N driving 4 motors.
- Arm: 6 servos, including base, shoulder, elbow, wrist, gripper and Servo 6.
- Sonar: HC-SR04 TRIG to GPIO 5 and ECHO to GPIO 34, with 1 kΩ/2 kΩ divider components shown.
- Camera: video link and power/interface still to be confirmed.
- All grounds should connect to one common ground.

## Not yet specified

- ESP32 exact model and GPIO allocation for motor/arm signals.
- Motor and servo voltages/currents; battery chemistry, capacity and runtime.
- L298N enable, direction and PWM pin assignments.
- Servo model and torque.
- Capacitor value and arm terminal-strip ratings.
- Camera model, interface and power supply.
- Motor/arm supply isolation and protection components.
- Final frame/chassis and gripper materials.
