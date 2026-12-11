#include <M5Unified.h>
#include <Adafruit_NeoPixel.h>

#define LED_PIN   G2   // ← 使うGroveポートの信号ピン（黄線）に変更
#define NUM_LEDS  20    // ← 繋いでいるLEDの数

Adafruit_NeoPixel strip(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  M5.begin();
  strip.begin();
  strip.setBrightness(30);   // まずは暗めで確認
  strip.show();              // 全消灯
}

void loop() {
  static uint16_t hue = 0;
  for (int i = 0; i < NUM_LEDS; i++) {
    strip.setPixelColor(i, strip.ColorHSV(hue + i * 65536L / NUM_LEDS));
  }
  strip.show();
  hue += 256;
  delay(20);
}