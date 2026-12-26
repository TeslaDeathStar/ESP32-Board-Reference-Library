# Cardputer-Adv Grove OLED bench test

This is a **standalone test sketch**, not an update to existing firmware, and not a finished FrankGPT client. It displays a big HI and border on a single SSD1306 OLED while the built-in screen reports the I²C result. No Wi-Fi, SD writes, remote controls or external services. 

## Wiring

Power off before connecting. Remove other Grove devices. Use GPIO2 (yellow) for SDA, GPIO1 (white) for SCL; common ground (black). Grove 5 V (red) connects to an appropriate 3.3 V regulator IN, and regulator OUT connects to OLED VCC. Measure regulator output before attaching and verify data-line voltage. See the [illustrated accessory guide](../../accessories/index.html). The ADV top expansion header has 5 V input/output and ground, not a dedicated 3.3 V supply.

## Prepare

1. Keep a verified backup of the Cardputer's current firmware/recovery package and any configuration you might need to restore. Back up the SD card separately if it contains important files.
2. Open [OLED_Bench/OLED_Bench.ino](OLED_Bench/OLED_Bench.ino) in Arduino IDE, with the folder name OLED_Bench.
3. Use the M5Stack board manager and current ADV-compatible M5Cardputer library (M5Unified and M5GFX dependencies). Select M5Cardputer; verify exact device and USB port. See [official Arduino setup](https://docs.m5stack.com/en/arduino/m5cardputer/program).
4. Click Verify first. This repo does not contain a precompiled binary; ESP32 toolchain and hardware verification are still required.
5. Upload only when you deliberately choose to replace the existing firmware and have a recovery plan. If needed, use the official download-mode sequence: power switch off, hold G0 while connecting USB data cable, release after the unit enters download mode.
6. On reset, the Cardputer screen reports `OLED 0x3C ACK. Look for HI.` (or 0x3D); the OLED should show a large HI, border and small bars. The ACK confirms the write, not a visible image. A photo/visual check is the acceptance test.
7. If the code reports a bus-map mismatch, do not force GPIO routing. Update to an ADV-compatible library and check the board. If no ACK or write error, power off and check the regulator, wiring and address. Do not hot-plug.

The sketch uses M5Cardputer's existing external I²C object at 100 kHz. It validates the documented Grove GPIO2/1 and internal GPIO8/9 assignments and separate controllers before any external transfers. It only checks 0x3C and 0x3D; other peripherals must be disconnected. The module must be an SSD1306 128×64 with compatible charge pump.

## Validation status

Seven isolated host mock scenarios passed using g++: 0x3C success, 0x3D fallback, incorrect GPIO mapping, shared controller rejected, bus init failure, no ACK and write failure. The successful path sends a 1024-byte frame in bounded 16-byte chunks, writes no internal I²C bus, and continues the Cardputer update loop. The test double validates control flow and payload shape, **not ESP32 driver timing, actual library linkage, or displayed pixels**. An ESP32 compiler was not available in the review environment and the toolchain download timed out. No device was flashed.

Host test from this directory: `g++ -std=c++17 -Wall -Wextra -Werror -Wno-missing-field-initializers -Itests tests/test.cpp -o /tmp/oled-test && /tmp/oled-test`.

## Reference sources

- [Cardputer-Adv official hardware guide](https://docs.m5stack.com/en/core/Cardputer-Adv)
- [M5Cardputer API header](https://github.com/m5stack/M5Cardputer/blob/master/src/M5Cardputer.h)
- [M5Unified external I²C API](https://github.com/m5stack/M5Unified/blob/master/src/utility/I2C_Class.hpp)
- [M5Unified ADV I²C pin map](https://github.com/m5stack/M5Unified/blob/master/src/M5Unified.inl)
- [SSD1306 controller description](https://www.solomon-systech.com/product/ssd1306)
