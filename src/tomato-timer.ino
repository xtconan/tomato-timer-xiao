/*
 * XIAO番茄工作法定时器
 * 版本: 1.0
 * 硬件: Seeed Studio XIAO SAMD21
 * 模块: MAX7219点阵屏 + 按键 + RGB LED + 扬声器
 */

#include "modules/display.h"
#include "modules/button.h" 
#include "modules/speaker.h"
#include "modules/rgb_led.h"

// 全局状态
TimerState state = IDLE;
unsigned long remainingTime = 0;

void setup() {
  Serial.begin(115200);
  while (!Serial);
  
  // 模块初始化
  Display::setup();
  Button::setup();
  RGBLed::setup();
  Speaker::setup();
  
  Serial.println("番茄定时器启动完成");
}

void loop() {
  // 模块更新
  Button::update();
  Display::update();
  Speaker::update();
  RGBLed::update();
  
  delay(50);
}
