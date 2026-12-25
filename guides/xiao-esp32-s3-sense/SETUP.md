# Setup and issue notes

1. Identify exact XIAO ESP32-S3 Sense and fitted camera; verify daughterboard B2B seated and external antenna attached. Do not use Plus or non-Sense firmware assumptions. Disconnect power before attaching/removing daughterboard.
2. Use vendor's [software setup](https://wiki.seeedstudio.com/xiao_esp32s3_getting_started/) and select XIAO ESP32S3. Verify actual flash/PSRAM settings and installed Arduino ESP32 core; camera or PDM example APIs vary across 2.x/3.x core versions.
3. Back up current firmware/settings privately; choose the correct port and use a data-capable cable. Build first, compare firmware size, then flash only the identified authorized device. Initial Blink is a simple test; onboard LED GPIO21 is active-low and shares circuitry/SD CS.
4. If absent from USB, hold BOOT while connecting a data cable, then release. Alternatively with BOOT held, tap RESET. Re-identify serial port and use known-good board-specific firmware; no erase without verified backup.
5. Confirm Wi-Fi/BLE, no unexpected connection, mic PDM capture, camera sensor probe and SD mount separately. Start small frame size on sufficient stable power; monitor heat and use the manufacturer heat sink recommendations.
6. Keep camera/microphone off by default; visible recording indicator, explicit consent, local storage/retention control. Vendor factory firmware can start a default wireless AP and webcam: test on isolated network, replace default settings before use; never expose factory demo publicly.

## Known limitations

| Issue | Check |
| --- | --- |
| Camera fails to initialize | Verify sensor variant, daughterboard connection, camera pin mapping, PSRAM and stable USB power; do not force connector. |
| PDM example fails compilation | Match Arduino ESP32 2.x or 3.x example API from official mic tutorial. |
| SD fails mount | FAT32 card up to 32 GB, correct installation, GPIO21 CS, SPI GPIO7/8/9 shared with exposed header. Manufacturer describes expansion-board J3 configuration; do not modify solder pads casually. |
| ADC on D11/D12 not working | GPIO42/41 do not support ADC; microphone shares them. |
| UART failure | D6 is TX GPIO43, D7 RX GPIO44; use 3.3 V logic and common ground. |
| Device unstable or hot | Camera and wireless workload can draw substantial current; use stable USB, vendor heat sink, reduced load. |
| USB not enumerating | Use physical bootloader sequence; do not use USB data pins for other functions. |

No hardware or flashing was tested. No automatic firmware, server, Wi-Fi credentials or private logs in this repository.
