# M5Stack StickS3 (K150) · Board Reference

A practical hardware and firmware-planning reference for the **M5Stack StickS3, SKU K150**, for an independent programmable controller. This is independent documentation, not an M5Stack product, an official Termix integration, or a downloadable firmware binary.

## Quick start

Download the repository ZIP, extract it and open `index.html` in a modern browser. The reference and search work without an internet connection; the manufacturer PDF viewer needs a connection or a locally saved copy. No network requests occur automatically.

| Hardware | Verified manufacturer specification |
| --- | --- |
| MCU | ESP32-S3-PICO-1-N8R8, dual-core LX7, up to 240 MHz |
| Memory | 8 MB flash, 8 MB octal PSRAM |
| Display | 1.14-inch, 135 × 240, ST7789P3 |
| Audio | ES8311 mono codec, MEMS mic, AW8737 amp, 1 W / 8 Ω speaker |
| Connectivity | 2.4 GHz Wi-Fi, native USB-C |
| Expansion | Grove/HY2.0-4P, Hat2 16-pin bus |
| Power | USB-C 5 V, 250 mAh internal battery |
| Size | 48 × 24 × 15 mm |

Do not confuse StickS3 K150 with StickC or StickC Plus series. Physical PCB revision and hardware functionality must be confirmed on each device separately.

## Reference files

- `index.html` — offline board guide, interactive GPIO search, connector map, parts, issue tracker and schematic viewer.
- `board-profile.json` — structured pin data, source links and limitations; not an automated wiring manifest.
- `SETUP.md` — official recovery steps, safe firmware setup and staged validation.
- `TERMIX-PAIRING.md` — generic consent-based voice client architecture proposal, no deployment details.
- `ISSUES.md` — documented vendor limitations and a repeatable issue-report template.

## Original sources

[M5Stack product page](https://docs.m5stack.com/en/core/StickS3) · [Original four-sheet schematic](https://m5stack-doc.oss-cn-shenzhen.aliyuncs.com/1207/K150_Stick_S3_PRJ_V0.6_20251111_2025_11_17_16_10_24.pdf) · [Mechanical drawing](https://m5stack-doc.oss-cn-shenzhen.aliyuncs.com/1207/K150-sticks3.pdf) · [Arduino guide](https://docs.m5stack.com/en/arduino/m5sticks3/program) · [M5PM1 datasheet](https://m5stack-doc.oss-cn-shenzhen.aliyuncs.com/1207/M5PM1_Datasheet_EN.pdf) · [M5Unified](https://github.com/m5stack/M5Unified) · [ESP-IDF USB Serial/JTAG](https://docs.espressif.com/projects/esp-idf/en/stable/esp32s3/api-guides/usb-serial-jtag-console.html)

Vendor documents linked as original downloads, not mirrored or bundled. Original prose, diagrams and tables in this repository are an independent reference; the manufacturer retains all rights to its assets. Source review 2026-12-25. The vendor schematic filename identifies V0.6 / 2025-11-11; it does not establish the physical board revision. No complete purchasing BOM or hardware testing is claimed.

## Safety

Use 3.3 V logic only; USB and EXT_5V rails are not GPIO inputs. EXT_5V is mode-controlled. Use USB-C for first tests and do not connect dual power sources. Never rely on visual connector orientation alone. Keep firmware and data backups before any authorized changes. 
