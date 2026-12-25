# ES3C28P setup and troubleshooting
Confirm rear/model marking ES3C28P; ES3N28P is non-touch. Verify actual fitted PCB revision and power source. Use USB-C data cable (5V supply), 3.3V logic, not a 5V GPIO. Power off before plugging accessories. Use approved single-cell 3.7V Li-poly only after checking polarity; no unverified battery connection.
 
## Build and recovery planning
- Verify ESP32-S3 N16R8, 16MB flash/8MB PSRAM. Use exact board configuration including TFT ILI9341V SPI GPIO10/46/12/11/13 + BL45, hardware reset shared EN. Touch FT6336G I²C 0x38 on GPIO16/15; GPIO17 interrupt and GPIO18 reset. Audio codec shared on I²C 0x18. SDMMC mapping in local GPIO table, not generic SPI SD.
- Choose matching firmware and target; compile and check flash size. Keep backup privately before replacing firmware, never include flash dumps or credentials in public repository.
- USB GPIO19/20 reserved. Device has BOOT and RESET buttons; if supported by fitted board, hold BOOT, reset, then release BOOT to enter native download mode. Check exact device/port and official board docs; no erase without authorized verified backup.
- Validate LCD, touch, SD, audio and USB separately. Use low speaker volume and correct load. Speaker is differential; do not ground either lead.
 
## Issues
| Symptom | Verify |
|---|---|
| Blank display | Exact TFT pin map, backlight GPIO45, power and shared EN reset. |
| Touch not responsive | Capacitive model ES3C28P, I²C 0x38 SDA16/SCL15, reset18 and INT17, rotation settings. |
| SD does not mount | Native SDMMC pinout and formatted card; ensure pins not repurposed. |
| Audio missing | ES8311 address, MCU I²S input GPIO6 and output GPIO8, amp enable, correct speaker load. |
| UART communication fails | P2 pin3 MCU TX GPIO43, pin4 MCU RX GPIO44. Common ground; 3.3V logic. |
| Boot fails after accessories | GPIO0/3/45/46 straps; remove external signals/load and verify supply. |
 
Original [schematic](https://www.lcdwiki.com/res/ES3C28P/2.8inch_ESP32-S3_Display_Schematic.pdf) and [manufacturer resource hub](https://www.lcdwiki.com/2.8inch_ESP32-S3_Display) are optional sources; essential mapping is local. No build, flash or hardware testing performed.
