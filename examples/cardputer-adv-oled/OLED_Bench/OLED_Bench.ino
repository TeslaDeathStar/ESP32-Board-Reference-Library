// Standalone Cardputer-Adv GPIO2/1 OLED bench test.
// Only attach ONE 3.3V-powered SSD1306 OLED to the Grove port.
#include <M5Cardputer.h>
#include <stdint.h>
#include <stddef.h>

namespace {
constexpr uint32_t kFrequency = 100000;
constexpr uint8_t kSda = 2, kScl = 1;
constexpr size_t kWidth = 128, kHeight = 64;
uint8_t frame[kWidth * kHeight / 8] = {};
uint8_t address = 0;

void pixel(unsigned x, unsigned y) {
  if (x < kWidth && y < kHeight) {
    frame[x + (y / 8) * kWidth] |= uint8_t(1u << (y % 8));
  }
}
void box(unsigned x, unsigned y, unsigned w, unsigned h) {
  for (unsigned j = y; j < y + h; ++j)
    for (unsigned i = x; i < x + w; ++i) pixel(i, j);
}
void renderPattern() {
  // Border and a big HI. Entirely local diagnostic, no network or SD writes.
  box(0, 0, 128, 2); box(0, 62, 128, 2);
  box(0, 0, 2, 64); box(126, 0, 2, 64);
  box(30, 17, 6, 30); box(49, 17, 6, 30); box(36, 29, 13, 6);
  box(73, 17, 23, 5); box(81, 22, 7, 20); box(73, 42, 23, 5);
  for (unsigned i=0; i<8; ++i) box(12+i*14, 54, 8, 3);
}
bool transfer(uint8_t control, const uint8_t *bytes, size_t length) {
  return M5Cardputer.Ex_I2C.writeRegister(address, control, bytes, length, kFrequency);
}
bool showPattern() {
  // SSD1306 controller command bytes: display off, timing, 64-row mux,
  // internal charge pump, horizontal addressing, orientation, contrast.
  constexpr uint8_t init[] = {
    0xAE, 0xD5, 0x80, 0xA8, 0x3F, 0xD3, 0x00, 0x40,
    0x8D, 0x14, 0x20, 0x00, 0xA1, 0xC8, 0xDA, 0x12,
    0x81, 0x7F, 0xD9, 0xF1, 0xDB, 0x40, 0xA4, 0xA6, 0x2E
  };
  constexpr uint8_t bounds[] = {0x21, 0, 127, 0x22, 0, 7};
  constexpr uint8_t on[] = {0xAF};
  if (!transfer(0x00, init, sizeof(init))) return false;
  if (!transfer(0x00, bounds, sizeof(bounds))) return false;
  renderPattern();
  // Each transaction has the SSD1306 data control byte followed by 16 pixels bytes.
  for (size_t i = 0; i < sizeof(frame); i += 16)
    if (!transfer(0x40, frame + i, 16)) return false;
  return transfer(0x00, on, sizeof(on));
}
void status(const char *message) {
  M5Cardputer.Display.fillScreen(0x0000);
  M5Cardputer.Display.setTextColor(0xFFFF);
  M5Cardputer.Display.setTextSize(2);
  M5Cardputer.Display.setCursor(4, 4);
  M5Cardputer.Display.println("Grove OLED test");
  M5Cardputer.Display.setTextSize(1);
  M5Cardputer.Display.println(message);
  Serial.println(message);
}
}

void setup() {
  auto cfg = M5.config();
  M5Cardputer.begin(cfg);
  Serial.begin(115200);
  M5Cardputer.Display.setRotation(1);
  status("Checking external bus...");
  auto &external = M5Cardputer.Ex_I2C;
  auto &internal = M5Cardputer.In_I2C;
  // Do not change GPIO routing if the installed library does not recognize ADV.
  if (external.getSDA() != kSda || external.getSCL() != kScl ||
      internal.getSDA() != 8 || internal.getSCL() != 9 ||
      external.getPort() == internal.getPort()) {
    status("BUS MAP MISMATCH - STOP");
    return;
  }
  if (!external.begin()) {
    status("Grove I2C init failed");
    return;
  }
  // Only try the two conventional SSD1306 I2C addresses.
  if (external.scanID(uint8_t(0x3C), kFrequency)) address = 0x3C;
  else if (external.scanID(uint8_t(0x3D), kFrequency)) address = 0x3D;
  else {
    status("No OLED ACK. Power off & check wiring.");
    return;
  }
  if (!showPattern()) {
    status("I2C write failed. Power off & check.");
    return;
  }
  status(address == 0x3C ? "OLED 0x3C ACK. Look for HI." : "OLED 0x3D ACK. Look for HI.");
}
void loop() {
  M5Cardputer.update();
  delay(20);
}
