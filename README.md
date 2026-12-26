# ESP32 Board Reference Library
 
A self-contained offline archive of model-specific board facts. Download the repository ZIP, extract it and open [index.html](index.html). Four complete local board-guide chapters and an accessory reference are included; no vendor website or external script is needed for the diagrams, pin tables, component summaries, setup and troubleshooting. Manufacturer originals are linked as optional source references and local PDFs can be selected for offline viewing. 
 
| Model | Local chapter | Scope |
| --- | --- | --- |
| M5Stack StickS3 K150 | [Offline guide](guides/sticks3-k150/index.html) · [README](guides/sticks3-k150/README.md) | 135×240 · audio · Hat2 / Grove · 8MB flash+8MB PSRAM |
| Seeed XIAO ESP32-S3 Sense | [Offline guide](guides/xiao-esp32-s3-sense/index.html) · [README](guides/xiao-esp32-s3-sense/README.md) | Camera, microphone and microSD · B2B pin map |
| LCDWiki ES3C28P | [Offline guide](guides/es3c28p/index.html) · [README](guides/es3c28p/README.md) | 2.8″ capacitive touchscreen · GPIO / connector / SDMMC map |
| M5Stack Cardputer-Adv K132-Adv | [Offline guide](guides/cardputer-adv-k132/index.html) · [README](guides/cardputer-adv-k132/README.md) | 56 keys · audio, SD, Cap-Bus · 8MB flash |
 
## Accessories

[Display and power accessories](accessories/index.html) · [Text reference](accessories/README.md): ELEGOO SSD1306 OLED, AMS1117-3.3 module and DIANN 2.8-inch ILI9341 TFT. Includes Grove wiring and an independent diagram, voltage checks and touch/SPI verification notes.

[Maker parts catalog](accessories/catalog.html) · [Text catalog](accessories/CATALOG.md): development boards, displays, audio, interfaces, power, relays, prototype supplies and cooling.

[Cardputer variant identification](CARDPUTER-VARIANTS.md). All four are documentation-source checked, not hardware-tested. A listed model does not guarantee the exact unit's PCB revision. Do not use another board's pinout. 
 
## Safety and evidence
- Verify exact SKU and the actual board marking. Use 3.3V logic unless a precise documented exception applies; power rail voltage is not GPIO voltage.
- Pin mapping is by documented schematic/connector numbering, not inferred physical orientation. Preserve boot straps, peripheral multiplexing, and USB pins.
- Diagrams are independent approximate reference illustrations. Major part lists are not complete purchasing BOMs.
- Before flashing or modifying a solder link, verify board, firmware and backup, and obtain authorization. No hardware modifications or firmware runs are performed by these docs.
- Never publish personal device details, keys, network addresses, serials, log dumps or private photos.
- Vendor files are linked and credited. Redistribution only for an explicitly licensed original with attribution; see `ASSET-PROVENANCE.md`.
