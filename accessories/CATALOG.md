# Maker parts catalog

[Board library](../index.html) · [Accessory wiring guide](index.html)

This is a generic reference catalog rather than a private inventory. Product-family identification is based on visible listing descriptions; exact PCB revisions, stock quantities and tested compatibility are not established. No returned items, order details, serial numbers or private photos are included. The linked sources are optional: descriptions and verification notes are stored locally.

| Category | Part | Purpose | Verification / next step |
| --- | --- | --- | --- |
| Development boards | [M5Stack Cardputer-Adv (K132-Adv)](../guides/cardputer-adv-k132/index.html) | ESP32-S3 handheld computer; keyboard, display, onboard audio, microSD and expansion | Exact model family identified; use existing board guide. |
| Development boards | [Hosyond ESP32-S3 2.8-inch touchscreen](../guides/es3c28p/index.html) | Independent touchscreen development module | Check rear model ID; ES3C28P reference applies only if exact marking matches. |
| Development boards | ELEGOO ESP-32 USB-C development board (3-pack) | General-purpose microcontroller board | Exact module/revision and header count unverified; inspect silkscreen before assigning pins. |
| Development boards | ESP32-S3 1.47-inch touch display board | Small integrated touchscreen board | Vendor/model and connector mappings unverified; photo of both sides needed. |
| Displays | [DIANN 2.8-inch ILI9341 SPI touch TFT](index.html) | 320×240 display peripheral, separate from ESP32 touchscreen dev board | Exact module pinout and touch controller unverified. |
| Displays | [ELEGOO SSD1306 0.96-inch OLED](index.html) | 128×64 I²C status display | See separate Grove wiring and voltage check. |
| Audio | [AITRIP INMP441 microphone breakout](https://invensense.tdk.com/wp-content/uploads/2015/02/INMP441.pdf) | Digital I²S MEMS microphone; audio input | Verify breakout labels, supply and channel selection; reference is chip datasheet, not breakout schematic. |
| Audio | [Teyleten Robot PCM5102 / PCM5102A DAC breakout](https://www.ti.com/product/PCM5102A) | I²S-to-stereo analog line-level output | Not a speaker power amplifier; confirm chip and jumper labels before wiring. |
| Sensors and interfaces | NOYITO PC817 single-channel optocoupler module | Optical signal isolation | Input voltage and output circuit vary by module; confirm schematic, ratings and actual isolation clearance. |
| Sensors and interfaces | [DIANN PN532 V3 NFC module kit](https://www.nxp.com/docs/en/brochure/939775017218.pdf) | 13.56 MHz NFC controller for own tags and learning | Chip identity listed; confirm module interface selector, supply and revision before connection. |
| Sensors and interfaces | hiBCTR RDM6300 125 kHz RFID reader module | Low-frequency RFID reader for personally owned compatible tags | Distinct from 13.56 MHz NFC; verify rear markings, exact connector and logic voltage. |
| Sensors and interfaces | 38 kHz infrared transmitter and receiver modules | IR signal experiments with owned equipment | Exact board model and pin labels unknown; check voltage/current and onboard driver. |
| Sensors and interfaces | [CC1101 radio breakout with SMA antenna](https://www.ti.com/product/CC1101) | Sub-GHz transceiver module | Exact frequency band and matching antenna unverified; follow local regulations and use authorized devices only. |
| Power and prototyping | [ANMBEST AMS1117-3.3 regulator module](index.html) | 3.3 V linear-regulator breakout | See OLED reference for voltage test and limitations. |
| Power and prototyping | ESP32 GPIO one-to-two breakout boards (3-pack) | Terminal/header expansion for compatible ESP32 dev boards | Not an IO expander; confirm physical pin count and alignment. |
| Power and prototyping | Breadboard kit (830/400 contact boards, jumpers) | Low-voltage solderless prototyping | Check split power rails and continuity; never use for mains voltage. |
| Home automation | [Shelly Plus 1 UL](https://kb.shelly.cloud/knowledge-base/shelly-plus-1-ul) | Smart relay with potential-free switching contacts | Use manufacturer's official install guide; mains hazard, rated and permitted installation only. |
| Home automation | DieseRC four-channel Wi-Fi relay board | Multi-channel switching module | Supply variant and relay ratings unverified. Do not connect to mains or loads from listing alone. |
| Cooling and SBC accessories | MakerFocus Raspberry Pi 4 cooling fans | Small fan modules for a compatible enclosure or heatsink | Confirm sticker voltage, polarity, connector and mounting dimensions. |
| Cooling and SBC accessories | GeeekPi 3.5-inch touch screen | Small SBC display; title incomplete | Exact controller and host interface unknown. Confirm model before setup. |
| Development boards | [M5Stack StickS3 (K150)](../guides/sticks3-k150/index.html) | ESP32-S3 portable development device with onboard audio and display | Existing independent model guide; check actual SKU. |
| Audio | DWEII rectangular cavity speakers, 8 Ω 2 W | Passive speaker load for compatible amplifier | Verify rated impedance and amplifier output; never connect directly to a GPIO or line-level DAC. |
| Power and prototyping | diymore 18650 V3 single-cell battery holder shield | Li-ion power module with single-cell holder | Verify exact charging/protection circuit, supported cell, polarity and outputs before use; never use damaged cells or unattended unverified charging. |
| Sensors and interfaces | DSD TECH SH-U09C5 USB-to-TTL UART adapter | Serial console and board programming adapter | Confirm jumper/selector voltage and signal levels; TX/RX cross, common GND; do not apply unverified supply through the adapter. |
| Storage | ACEIRMC microSD/SDHC TF adapter reader modules | Removable-storage interface breakout | Confirm interface, module supply requirements, voltage translation and card compatibility before connection. |

## Safe bench workflow

Identify the exact board; record both sides and labels; check manufacturer voltage and pin assignments; bench-test one peripheral with low voltage before combining it with another. Do not assume a breakout's supply voltage is its logic voltage. Keep radio experiments limited to authorized equipment and legal bands. Preserve access-control credentials and never reproduce private identifiers. Mains-powered relay installation requires the proper rated configuration and qualified work where required.
