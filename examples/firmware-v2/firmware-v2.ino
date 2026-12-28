#include <Mirobot.h>

Mirobot mirobot;

void setup(){
  // This has to come before begin(), which starts the serial port
  mirobot.enableSerial();
  mirobot.begin(2);
}

void loop(){
  mirobot.loop();
}
