# ZenTechno Explorer + AV Plug Lite

Free experimental wave simulation and basic passive ADC viewer. [Official website](https://zentechno.world/) · [Advanced packages](https://zentechno.world/).

## Run
Enable GitHub Pages from main / root, or serve this folder locally (`python3 -m http.server 8000`). Open index.html. Living System requires WebGL2 and floating-point framebuffer support. HU/EN/DE simulation pages; AV Lite UI is English. No server or telemetry required.

## AV Lite hardware (optional)
RP2350-Zero, USB data cable, protected AV plug and sensing lead. Install Arduino IDE and a compatible RP2350 Arduino-Pico board core, select your exact board and upload `firmware/ZT_AV_Lite/ZT_AV_Lite.ino`. Source only: no compiled UF2 supplied. Firmware is newly written, not compiled or hardware-tested here. It outputs decimal 12-bit ADC counts on USB serial, nominal 500 samples/s (not precision timed). Open AV Plug Lite in desktop Chrome/Edge over HTTPS or localhost, close Arduino Serial Monitor and select the port. Synthetic demo is explicitly labelled.

Connect only a verified protected AV plug output to GP26 and its reference to board GND as appropriate for the actual circuit. Keep GP26 between 0 and 3.3 V at all times, including transients; an AV plug alone does not guarantee protection. Exact diode wiring and protection must be verified before use; no validated schematic supplied. Never attach to mains, high voltage, unknown circuits or people. No excitation output. Not a calibrated instrument or medical device.

## Scope
The wave model is a mathematical simulation, not evidence of physical information transfer. Paid ZT-U1 firmware, premium modules, account data and server code are not included.

## License

ZenTechno Explorer and AV Plug Lite are released under the MIT License.

Copyright (c) 2026 Ai-Xtech GmbH.

This license applies to the original source code and materials included in this repository.

Proprietary ZenTechno products, including ELOPTICA Experience, ZenTechno Laboratory and ZT-U1 firmware, are not covered by this license.

Third-party tools and dependencies remain subject to their respective licenses.

See [LICENSE](LICENSE) for details.
