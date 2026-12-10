/*
  Look Outside, Make a Wish — simple light sensor (CdS / LDR module)
  CdS 조도 센서 모듈 / 光敏电阻模块（更便宜，只能测相对亮度）

  Wiring / 接线 (Arduino Uno, 3-pin module):
    VCC -> 5V
    GND -> GND
    AO / S / OUT -> A0

  Output / 输出: one line every 0.5 s, e.g.  RAW:734   (0 = dark ~ 1023 = bright)
  Some modules are reversed (bright = small number). If so, change INVERT to true.
  有些模块是反的（越亮数字越小），这时把 INVERT 改成 true。
*/
const bool INVERT = false;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int raw = analogRead(A0);
  if (INVERT) raw = 1023 - raw;
  Serial.print("RAW:");
  Serial.println(raw);
  delay(500);
}
