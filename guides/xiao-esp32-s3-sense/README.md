# Seeed Studio XIAO ESP32-S3 Sense

Independent source-checked family reference, not a tested firmware or a complete purchasing BOM. Open `index.html` for a printable interactive guide; `board-profile.json` holds the same pin data in machine-readable form.

- ESP32-S3R8, 240 MHz maximum, 8 MB flash, 8 MB PSRAM. 2.4 GHz Wi-Fi and BLE 5.0, external U.FL antenna. Base dimensions 21 × 17.8 mm; Sense stack approximately 15 mm thick.
- Sense uses a camera/mic/microSD daughterboard. Camera production varies: OV5640 (2592×1944), OV3660 (2048×1536), earlier OV2640 (1600×1200); verify installed sensor and revision. Standard XIAO lacks this daughterboard; Plus uses different expansion mappings and is not compatible with the plug-in Sense camera board.
- PDM microphone GPIO42 clock / GPIO41 data; microSD GPIO21 select and GPIO7/8/9 SPI. 32 GB FAT32 is the published card ceiling. These signals share exposed pads; avoid conflicts.
- D11/D12 are GPIO42/41 on Sense expansion, **not ADC** despite analog labels in overview. D2/GPIO3 is a strap. GPIO19/20 are USB D−/D+; preserve them.
- 3.3 V logic. 5 V USB-C supply; 3V3 is regulator output. Battery pads are for appropriate 3.7 V single-cell battery, never assume polarity. No microphone/sensor signal is a power pin.

## Full resources

[Getting started, photos and diagrams](https://wiki.seeedstudio.com/xiao_esp32s3_getting_started/) · [Independent pin multiplexing reference](https://wiki.seeedstudio.com/xiao_esp32s3_pin_multiplexing/) · [Base schematic V1.51 (2026-06-11)](https://files.seeedstudio.com/wiki/SeeedStudio-XIAO-ESP32S3/new-res/202003753_XIAO%20ESP32S3%20Sense_V1.51_SCH_260611.pdf) · [Expansion schematic v1.2](https://files.seeedstudio.com/wiki/SeeedStudio-XIAO-ESP32S3/res/XIAO_ESP32S3_Exp_Board_v1.2_SCH_PDF_260810.pdf) · [Sense front](https://files.seeedstudio.com/wiki/SeeedStudio-XIAO-ESP32S3/img/XIAO_ESP32-S3_Sense_front_pinout.png) · [Sense rear](https://files.seeedstudio.com/wiki/SeeedStudio-XIAO-ESP32S3/img/XIAO_ESP32-S3_Sense_back_pinout.png) · [Camera](https://wiki.seeedstudio.com/xiao_esp32s3_camera_usage/) · [Microphone](https://wiki.seeedstudio.com/xiao_esp32s3_sense_mic/) · [Storage](https://wiki.seeedstudio.com/xiao_esp32s3_sense_filesystem/).

Vendor base schematic is four sheets and carries CC BY-SA 4.0. [Licensed original offline PDF](originals/XIAO-ESP32S3-Sense-V1.51-Schematic.pdf) is bundled unmodified with [attribution](originals/ATTRIBUTION.md). Expansion PDF and photos remain linked; redistribution terms not confirmed. Document references match available manufacturer revisions, not a particular unit. Source review 2026-12-25.

## Selected major components (not a complete BOM)

| Part | Role |
| --- | --- |
| U1 ESP32-S3R8 | Processor + 8MB PSRAM |
| U5 GD25Q64ENIGR | 8MB SPI flash |
| U3 SGM6029CYG/TR | Power converter, base V1.51 |
| U4 SGM40567-4.2XG/TR | Li-ion charging IC, base V1.51 |
| U.FL antenna connector | External antenna |
| B2B DF40C-30DP-0.4V(51) | 30-position daughterboard connector |
| Camera sensor | OV5640/OV3660/OV2640 depending production |
| PDM microphone | Digital audio capture |
| microSD card slot | External FAT32 storage |
| Expansion power LDOs | Camera-specific rails; exact fitted parts revision-specific |
