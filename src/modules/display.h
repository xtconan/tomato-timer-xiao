#pragma once
#include <MD_Parola.h>
#include <MD_MAX72xx.h>

class Display {
public:
  static void setup();
  static void update();
  static void showStatus(const char* status);
  static void showTime(int minutes, int seconds);
  
private:
  static MD_Parola matrix;
  static unsigned long lastSwitch;
  static bool showStatus;
};

