# Laboratory Activity 3: GPIO and Button Control

## Circuit Connections & Wiring

[Labeled Circuit Setup]
* **Microcontroller:** ESP32D (compiled and flashed via ArduinoDroid using the `ESP32 Dev Module` board profile)
* **Pushbutton (`GPIO 27`):** Wired between `GPIO 27` (`INPUT_PULLUP`) and the shared `GND` rail across opposite legs.
* **Red Status LED (`GPIO 26`):** Connected through a `330 Ω` current-limiting resistor to the anode (`+`), with the cathode (`-`) tied to `GND`.
* **Blue Status LED (`GPIO 25`):** Connected through a `220 Ω` current-limiting resistor to the anode (`+`), with the cathode (`-`) tied to `GND`.

```text
ESP32D
 ├── GPIO 27 ─────────────── Pushbutton ─────────────── GND
 ├── GPIO 26 ── [ 330 Ω ] ── Red LED (+)  ── (-) ────── GND
 └── GPIO 25 ── [ 220 Ω ] ── Blue LED (+) ── (-) ────── GND

```text
| Test Condition | Button Physical State | `GPIO 27` Reading | Red LED (`GPIO 26`) | Blue LED (`GPIO 25`) | Notes |
| :--- | :--- | :---: | :---: | :---: | :--- |
| **Initial / Reset** | Released | `HIGH` | `ON` (`HIGH`) | `OFF` (`LOW`) | Boots into expected default state after pressing `EN` |
| **Button Pressed** | Pressed (closed to `GND`) | `LOW` | `OFF` (`LOW`) | `ON` (`HIGH`) | LEDs immediately invert states |
| **Button Released** | Released (open circuit) | `HIGH` | `ON` (`HIGH`) | `OFF` (`LOW`) | Returns cleanly to standby state |
| **Idle (30s)** | Untouched | `HIGH` | `ON` (`HIGH`) | `OFF` (`LOW`) | Stable reading with no floating or flickering |
