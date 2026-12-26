# Display and power accessories

[Return to board library](../index.html) · [Offline visual guide](index.html)

**Status:** product identification and reference wiring, not hardware-tested. Confirm rear silkscreen, connector orientation and voltage before powering. The parts listed here are generic public product references; no private photos or purchasing information are included.

## 1. ELEGOO 0.96-inch SSD1306 I²C OLED

A small 128 × 64 monochrome OLED with two physical color regions (yellow/blue on the pictured variant). It is useful as a separate status display for battery, Wi-Fi, selected model or connection state while the Cardputer's built-in display remains available. Its four pins are GND, VCC, SCL and SDA, in the order printed on this variant; verify actual markings.

### Cardputer Grove configuration (one display)

| Signal | M5Stack Grove cable | OLED connection |
| --- | --- | --- |
| Ground | Black, GND | GND, shared with regulator |
| Power | Red, 5 V | Regulator IN; regulated 3.3 V OUT to OLED VCC |
| Data | Yellow, GPIO 2 | SDA |
| Clock | White, GPIO 1 | SCL |

Recommended first-test configuration: 7-bit address 0x3C, 100 kHz, 128×64, no separate reset pin. ESP32 firmware should initialize the external I²C bus separately from the Cardputer-Adv's internal GPIO8/9 bus for its keyboard, IMU and audio codec. If using Arduino-ESP32, configure an available second I²C controller with SDA=2 and SCL=1, rather than reinitializing the internal bus. This is a proposed configuration, not installed firmware. An isolated [Cardputer-Adv OLED bench sketch](../examples/cardputer-adv-oled/README.md) is available with host mock tests; it uses M5Unified's already-configured external I²C interface instead of opening a competing Arduino Wire controller.

**Do not connect the Grove 5 V directly to OLED VCC without verifying the module's I²C pull-up circuit.** Even where a module accepts 5 V input, its data lines may then pull up to 5 V. ESP32-S3 GPIO is 3.3 V logic. Power the OLED from a regulated 3.3 V supply and share ground; check the idle I²C lines do not exceed 3.3 V nominal. With power off, confirm connections and then test one display. If the display is blank, check power, pin labels, address (0x3C or 0x3D if supported), and firmware bus assignment. Two identical OLED modules at 0x3C cannot be addressed independently on a single bus unless one supports changing its address or an I²C multiplexer separates them. Test one before adding another.

## 2. ANMBEST compact AMS1117-3.3 voltage regulator module

A three-pin linear regulator breakout, sold as 4.75–12 V input to fixed 3.3 V output. Marketplace current ratings are not guaranteed under all temperatures; this is not a switching buck converter. Suitable for a small OLED if input headroom, output stability and thermal limits are verified. Use the labels on the actual board, not a guessed pin orientation.

| Pad label | Connection |
| --- | --- |
| IN | Grove red (5 V supply) |
| GND | Grove black and OLED GND |
| OUT | OLED VCC, measured ~3.3 V |

Measure IN against GND, then OUT against GND before attaching the OLED. If the 5 V port is not available or is below the module's input specification, stop and use an appropriate regulated supply. Insulate exposed pins from the case and prevent shorts. Do not use this module as a battery charger or for high-current loads.

## 3. DIANN 2.8-inch ILI9341 SPI TFT touchscreen module

A red 320×240 color display breakout sold with a touch stylus. The front image identifies the LCD controller family and shows multi-pin headers, but does not establish the exact PCB revision, connector pin order, logic translation, touch controller or power circuitry. It is a different product from the LCDWiki ES3C28P, which already has an ESP32-S3 on the board.

The TFT uses SPI rather than the four-wire I²C bus used by the small OLED. The Cardputer's side Grove connector alone does not provide sufficient independent signals for a normal ILI9341 SPI display and touch. The Cardputer-Adv Cap-Bus has shared SPI signals (G40 SCK, G14 MOSI, G39 MISO), base chip-select G5, and other expansion pins; its built-in microSD uses these SPI data/clock signals and a separate G12 chip select. A viable design must preserve SD transactions, provide separate chip selects for the display and touch controller, confirm which pins are available for D/C, reset, backlight and optional touch IRQ, and ensure nonselected devices release the bus. Review actual module labels, logic levels, touch controller and current draw before making any wiring assignments. Do not use the ILI9341 pinout from another vendor's board.

First verify both sides of the actual PCB and identify the touch controller; use 3.3 V signal levels and a compatible supply. Initial test should display a static color pattern before enabling touch or sharing SD. Power off before inserting/removing a module. A detachable, insulated mounting case is a possible future mechanical design; avoid introducing shorts or unsupported load on connectors.

## Source references (optional, not needed to read this guide)

- [M5Stack Cardputer-Adv (Grove and Cap-Bus pin definitions)](https://docs.m5stack.com/en/core/Cardputer-Adv)
- [ELEGOO SSD1306 OLED setup and addressing](https://wiki.elegoo.com/en/oshw-getting-started-%26-kits/oled)
- [Espressif ESP32-S3 electrical design guidelines](https://docs.espressif.com/projects/esp-hardware-design-guidelines/en/latest/esp32s3/schematic-checklist.html)
- [Espressif SPI bus sharing with SD cards](https://docs.espressif.com/projects/esp-idf/en/stable/esp32s3/api-reference/peripherals/sdspi_share.html)
- [LCDWiki ES3C28P separate ESP32 display-board family](https://www.lcdwiki.com/2.8inch_ESP32-S3_Display)

Product-specific listings identify the accessory models; exact regulator/TFT module schematic and board revision have not been verified. No third-party product imagery redistributed.
