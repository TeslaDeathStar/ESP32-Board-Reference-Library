# Device issues and verification log

Vendor source: [M5Stack StickS3 K150](https://docs.m5stack.com/en/core/StickS3), reviewed 2026-12-25. These are documented cautions or engineering limitations, not observations from a tested physical unit.

## Battery voice reboot
Vendor recommends below 75% volume when unplugged; begin quieter, verify peak draw

## IR receiver not working
Use RMT; speaker amplifier must be disabled; align TX/RX at least 30 cm apart

## External 5V power conflict
EXT_5V is output by default. Only USB or dedicated 5V_IN may supply power while in output mode. Do not connect two sources blindly.

## USB device not detected
Use data cable, vendor download-mode sequence, release port in terminal; select correct USB serial device. No erase until backup verified.

## Early batch startup noise
Manufacturer notes mild startup noise in some early runs; record serial/model and test on USB vs battery

## HAT compatibility
U156, U157, U080 mechanically incompatible per vendor; check Hat2 orientation and load

## No microSD
No SD slot specified for StickS3; stream audio in bounded buffers and avoid local session archives

## No computer-control authority from USB
Use approved host runner; USB CDC alone cannot authorize remote desktop control. No HID emulation or hidden input injection.

## New issue template

| Field | Value |
| --- | --- |
| Exact board / SKU | K150 |
| Physical revision | Unknown until inspected |
| Firmware release and checksum | |
| Toolchain / libraries | |
| Power source and speaker volume | |
| Accessories / connector and voltage | |
| Expected behavior | |
| Actual behavior | |
| Reproduction steps | |
| Safe recovery | |
| Verification status | Not reproduced / reproduced / resolved |

Sanitize logs, screenshots, network addresses, keys, personal identifiers and flash dumps before posting publicly.
