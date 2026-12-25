# Setup and recovery plan

## Identify first
Confirm the label **StickS3 / K150**, fitted revision if marked, and 8 MB flash / 8 MB PSRAM. Do not apply StickC Plus/Plus2 firmware. Record firmware version and source in the issue template rather than copying confidential settings to a public repo.

## Build, then verify before flashing
Use the official [Arduino guide](https://docs.m5stack.com/en/arduino/m5sticks3/program) or PlatformIO configuration on the [product page](https://docs.m5stack.com/en/core/StickS3). The published PlatformIO example uses espressif32 6.12.0, esp32-s3-devkitc-1 target, default_8MB.csv partitions, qio_opi memory type, USB CDC on boot, and M5Unified/M5PM1. Pin exact dependency revisions after an isolated build; the vendor example is a reference, not a tested manifest in this repository. Do not select partitions for a larger flash device. Keep initial firmware limited to screen, two keys, microphone/speaker self-check, battery status and optional authenticated pairing; no tools or device-control execution in firmware.

Use [M5Unified](https://github.com/m5stack/M5Unified) and [M5PM1](https://github.com/m5stack/M5PM1) drivers rather than guessing power-enable GPIO, I²S wiring or wake state. Start speaker at low volume, with battery-powered maximum below 75% per manufacturer.

## Download mode and recovery
1. Use a USB-C **data** cable and identify the exact attached device. Save any important settings and a verified backup before a firmware replacement. Never publish flash dumps—they may contain Wi-Fi or pairing secrets.
2. Use the documented board-specific download entry: hold the power button until the green LED starts blinking, then release. A single power-button click ordinarily powers on or resets; double-click powers off.
3. Select K150-specific firmware and the verified port in the vendor tool. Inspect build size and version before any flash. Do not erase unless specifically needed and authorized with a recovery image.
4. If the serial device disappears after firmware changes, return to the physical download-mode sequence. Reserve GPIO19/20 for USB. Disconnect accessories and use a different data cable/port before escalating.
5. Restore the backed-up known-good K150 firmware only after confirming identity and image integrity.
6. Verify LCD, buttons, microphone, low-volume playback, WLAN reconnection and charging before enabling pairing. Then verify USB serial communication and authentication separately.

Official references: [M5Stack device instructions](https://docs.m5stack.com/en/core/StickS3), [Espressif USB serial](https://docs.espressif.com/projects/esp-idf/en/stable/esp32s3/api-guides/usb-serial-jtag-console.html), [Espressif boot-mode documentation](https://docs.espressif.com/projects/esptool/en/latest/esp32s3/advanced-topics/boot-mode-selection.html). No build, flash, erase, or recovery was executed by this documentation task.

## Connector precautions
Grove's red conductor is the 5 V rail, not 3.3 V logic. External 5V output is enabled by default with M5Unified. While output mode is active, power input is allowed only via USB or dedicated Hat2 5V_IN. Treat BAT, 3V3_L2 and EXT_5V as power rails, not universal supply inputs. Use a documented level shifter if external signal voltage is greater than 3.3 V. Confirm plug orientation against the vendor drawing, not the screen view. Boot straps (0/3/45/46) cannot be treated as ordinary expansion pins during startup. Disconnect power before changing physical connections.
