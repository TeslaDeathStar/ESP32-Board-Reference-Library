# Setup, recovery and hardware validation

Identify K132-Adv, not K132 or Cardputer v1.1. Note battery revision; current manufacturer specification 1500mAh, earlier production 1750mAh. Before firmware changes, record fitted version and save a private backup and known-good image. Do not share binary dumps or credentials.

## Build plan
Select M5Cardputer driver for ADV and confirm framework support. Manufacturer PlatformIO example uses espressif32 6.7.0, esp32-s3-devkitc-1, Arduino, 1.5 Mbaud upload, USB CDC enabled with ARDUINO_USB_MODE=1. Pin dependencies and verify binary fits 8MB flash before authorized testing. No PSRAM capacity claimed.

## Boot recovery
Use USB-C data cable. Switch side power OFF; hold G0 while connecting cable to computer; release after device powers up. Choose exact port and ADV-specific known-good firmware. Do not erase unless authorized and verified backup available. Close serial monitor if busy. Use power switch ON while charging. 
 
## Validation sequence
1. With no Cap module inserted, check boot, color display and backlight.
2. Verify all 56 keys using ADV keyboard driver, especially shared I²C TCA8418. Check G8/G9 and G11 interrupt, not original matrix pin definitions.
3. Validate I²C bus, IMU and audio separately. GPIO46 is codec-to-MCU data; GPIO42 MCU-to-codec data. G38 powers RGB alongside backlight.
4. Test low-volume playback without headphones; insertion of 3.5mm plug disables onboard speaker amp. Then verify mic capture with explicit recording.
5. Use known compatible microSD; verify card select and resource sharing; no unsupported assumptions about card maximum.
6. For Cap expansion, power off before insertion/removal, verify module-specific map, 3.3V logic and dedicated 5VIN/5VOUT. No hot swapping.
7. Native USB signals GPIO19/20 are reserved for data; cable/port errors do not authorize computer control.

## Documented issues
| Check | Resolution |
|---|---|
| Speaker silent | Disconnect headphone plug; it disables amp. |
| RGB off | Shared G38 power enable must be active (check display driver). |
| Keyboard fails | ADV uses TCA8418 I²C, unlike previous matrix design. Verify correct library. |
| Charging not occurring | Manufacturer instructs power switch ON. |
| Cap / SD conflicts | SPI CLK/MOSI/MISO shared, separate CS required; check module documentation. |
| Unrecognized USB | Follow exact download sequence before attempting recovery. |

Manufacturer source: https://docs.m5stack.com/en/core/Cardputer-Adv. Documentation only; no hardware testing performed.
