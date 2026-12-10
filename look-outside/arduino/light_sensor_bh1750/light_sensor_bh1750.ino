/*
  Look Outside, Make a Wish — window light sensor (BH1750 / GY-302)
  창밖 조도 센서 / 窗外光线传感器

  Wiring / 接线 (Arduino Uno):
    BH1750 VCC -> 5V
    BH1750 GND -> GND
    BH1750 SDA -> A4
    BH1750 SCL -> A5
    (ADDR pin: leave empty / 不用接)

  Library / 库: Arduino IDE -> Tools -> Manage Libraries -> search "BH1750"
                -> install "BH1750 by Christopher Laws"

  Output / 输出: one line every 0.5 s, e.g.  LUX:12345.6
  The web page reads this through Chrome (Web Serial).
  Close the Arduino Serial Monitor before connecting the web page.
  连接网页前，请关闭 Arduino 的串口监视器（Serial Monitor）。
*/
#include <Wire.h>
#include <BH1750.h>

BH1750 lightMeter;

void setup() {
  Serial.begin(9600);
  Wire.begin();
  if (!lightMeter.begin(BH1750::CONTINUOUS_HIGH_RES_MODE)) {
    Serial.println("ERR:sensor not found / 找不到传感器，请检查接线");
  }
}

void loop() {
  float lux = lightMeter.readLightLevel();   // 0 ~ 65535 lux
  if (lux >= 0) {
    Serial.print("LUX:");
    Serial.println(lux, 1);
  }
  delay(500);
}
