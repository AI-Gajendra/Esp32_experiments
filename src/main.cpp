#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define W 128
#define H 64

Adafruit_SSD1306 left(W, H, &Wire, -1);
Adafruit_SSD1306 right(W, H, &Wire, -1);

void setup() {
  Wire.begin();

  left.begin(SSD1306_SWITCHCAPVCC, 0x3C);   // unchanged board
  right.begin(SSD1306_SWITCHCAPVCC, 0x3D);  // modified board

  left.clearDisplay();
  left.setTextSize(2);
  left.setTextColor(SSD1306_WHITE);
  left.setCursor(0, 0);
  left.print("LEFT");
  left.display();

  right.clearDisplay();
  right.setTextSize(2);
  right.setTextColor(SSD1306_WHITE);
  right.setCursor(0, 0);
  right.print("RIGHT");
  right.display();
}

void loop() {}
// #include <Arduino.h>
// #include <Wire.h>

// void setup() {
//   Serial.begin(115200);
//   delay(1000);

//   Wire.begin();  // SDA=21, SCL=22 by default on ESP32

//   Serial.println();
//   Serial.println("I2C scan started...");

//   uint8_t found = 0;

//   for (uint8_t address = 1; address < 127; address++) {
//     Wire.beginTransmission(address);
//     uint8_t err = Wire.endTransmission();

//     if (err == 0) {
//       Serial.print("I2C device found at 0x");
//       if (address < 16) Serial.print("0");
//       Serial.println(address, HEX);
//       found++;
//       delay(5);
//     }
//   }

//   if (found == 0) {
//     Serial.println("No I2C devices found");
//   } else {
//     Serial.println("Scan complete");
//   }
// }

// void loop() {}

// #include <Arduino.h>
// #include <Wire.h>
// #include <Adafruit_GFX.h>
// #include <Adafruit_SSD1306.h>

// #define SCREEN_WIDTH 128
// #define SCREEN_HEIGHT 64

// // -1 because we are not using a RESET pin
// Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// void setup() {
//   Serial.begin(115200);
//   delay(1000);

//   // ESP32 default I2C pins: SDA=21, SCL=22
//   Wire.begin(21, 22);

//   // Change 0x3C to 0x3D if your address-select jumper is moved
//   if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
//     Serial.println("OLED init failed");
//     while (true);
//   }

//   display.clearDisplay();

//   display.setTextSize(2);
//   display.setTextColor(SSD1306_WHITE);
//   display.setCursor(0, 0);
//   display.println("HELLO");

//   display.setTextSize(1);
//   display.setCursor(0, 32);
//   display.println("ESP32 + OLED");

//   display.display();

//   Serial.println("OLED updated");
// }

// void loop() {}
