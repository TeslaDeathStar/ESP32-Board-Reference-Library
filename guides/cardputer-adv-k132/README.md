# M5Stack Cardputer-Adv · K132-Adv

Verified model reference, physical PCB revision not established. An offline copy of all essentials is below. The current vendor product page specifies 1500mAh (changed from 1750mAh on 2026-07-13); verify actual unit.  

**Stamp-S3A / ESP32-S3FN8 · 240MHz maximum · 8MB flash · 56 keys · 1.14″ LCD (240×135) · microSD · audio codec + mic + speaker + 3.5mm output · BMI270 IMU · Grove + 14-pin Cap-Bus · 84×54×19.6mm.** The listed operating range is 0–40°C. No external PSRAM capability is assumed. 3.3V logic only.

## GPIO assignments
| GPIO | Signal | Group | Note |
| --- | --- | --- | --- |
| 0 | BOOT | Boot | Strap; physical boot control |
| 1 | Grove white | Expansion | 3.3 V logic |
| 2 | Grove yellow | Expansion | 3.3 V logic |
| 3 | Cap RESET | Expansion | Boot strap |
| 4 | Cap INT | Expansion | Module-specific function |
| 5 | Cap CS | Expansion | Module-specific chip select |
| 6 | Cap BUSY | Expansion | Module-specific function |
| 8 | I²C SDA | I²C | Shared ES8311, BMI270, TCA8418 and Cap |
| 9 | I²C SCL | I²C | Shared ES8311, BMI270, TCA8418 and Cap |
| 10 | Battery ADC | Power | Read only |
| 11 | Keyboard INT | Keyboard | TCA8418 |
| 12 | SD CS | SD | Dedicated onboard card select |
| 13 | Cap UART TX | Expansion | MCU output |
| 14 | SD MOSI / Cap MOSI | SPI | Shared bus |
| 15 | Cap UART RX | Expansion | MCU input |
| 19 | USB D− | USB | Reserved |
| 20 | USB D+ | USB | Reserved |
| 33 | LCD RST | Display | Reserved |
| 34 | LCD RS/DC | Display | Reserved |
| 35 | LCD DAT | Display | Reserved |
| 36 | LCD SCK | Display | Reserved |
| 37 | LCD CS | Display | Reserved |
| 38 | LCD BL / RGB power enable | Display | Shared power enable; not free GPIO |
| 39 | SD MISO / Cap MISO | SPI | Shared bus |
| 40 | SD CLK / Cap SCK | SPI | Shared bus |
| 41 | I²S SCLK | Audio | Bit clock |
| 42 | I²S DSDIN | Audio | MCU output to codec playback |
| 43 | I²S LRCK | Audio | Frame clock; not free UART0 TX |
| 44 | IR TX | IR | Not free UART0 RX |
| 46 | I²S ASDOUT | Audio | MCU input from codec capture; boot strap |
 
## External connectors
Grove HY2.0-4P: black GND, red 5V, yellow GPIO2, white GPIO1. 
| Contact | Signal | Contact | Signal |
| --- | --- | --- | --- |
| 1 | G3 RESET | 2 | 5VIN |
| 3 | G4 INT | 4 | GND |
| 5 | G6 BUSY | 6 | 5VOUT |
| 7 | G40 SCK | 8 | G8 SDA |
| 9 | G14 MOSI | 10 | G9 SCL |
| 11 | G39 MISO | 12 | G13 UART TX |
| 13 | G5 CS | 14 | G15 UART RX |
The Cap-Bus numbering is from vendor connector diagram, not physical left/right cable order. 5VIN/5VOUT are distinct rails. Check module-specific reuse and power direction before connecting. Do not hot-swap.
 
## Components (major parts only)
| Part | Role |
| --- | --- |
| Stamp-S3A | ESP32-S3FN8 processor, 8MB flash |
| ST7789V2 | 1.14 inch LCD, 240 × 135 |
| TCA8418RTWR | I²C 56-key scanner |
| ES8311 | Audio codec |
| NS4150B | Speaker amplifier |
| MSM381A3729H9BPC | MEMS microphone, schematic U8 |
| BMI270 | 6-axis IMU, schematic 0x69 |
| TP4057 | Battery charging chip |
| SY7088 | Boost regulator |
| SY8089 | 3.3V supply regulator |
| CN809J | Supervisor |
| IR emitter | TX only |
| 1W / 8Ω speaker | Onboard audio output |
| 1500mAh lithium battery | Manufacturer switched from 1750mAh on 2026-07-13; verify unit |
 
## Setup and issues
[Offline setup, recovery and validation](SETUP.md). [Offline illustrated UI](index.html). [Original conceptual board illustration](board.svg). 
 
## Reference originals
- [product](https://docs.m5stack.com/en/core/Cardputer-Adv)
- [schematic](https://m5stack-doc.oss-cn-shenzhen.aliyuncs.com/1178/Sch_M5CardputerAdv_v1.0_2025_06_20_17_19_58.pdf)
- [stamp](https://m5stack-doc.oss-cn-shenzhen.aliyuncs.com/1150/Sch_StampS3_v0.3.3.pdf)
- [mechanical](https://m5stack-doc.oss-cn-shenzhen.aliyuncs.com/1178/K132-Adv-cardputer-ADV.pdf)
- [library](https://github.com/m5stack/M5Cardputer)
- [original](https://docs.m5stack.com/en/core/Cardputer)
- [v11](https://docs.m5stack.com/en/core/Cardputer_v1.1)
The official Cardputer ADV PDF is four sheets, Stamp-S3A document one sheet; neither is copied into this library. They are optional original circuit references. No full purchasing BOM or physical validation claimed. Source reviewed 2026-12-25.
