#pragma once
#ifndef GLOBAL_HPP
#define GLOBAL_HPP

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <IRremoteESP8266.h>
#include <IRsend.h>
#include "freertos/semphr.h"

#define BUTTON_LEFT 13
#define BUTTON_CENTER 12
#define BUTTON_RIGHT 14
#define BUZZER_PIN 27
#define IR_TX 4

#define CC1101_CS    5
#define CC1101_GDO0  26

struct VirtualButtons {
    bool left;
    bool center;
    bool right;
};

extern VirtualButtons virtualButtons;

#define VIRTUAL_BUTTON_LEFT  0
#define VIRTUAL_BUTTON_CENTER 1
#define VIRTUAL_BUTTON_RIGHT  2

extern Adafruit_SSD1306 display;
extern IRsend irtx;

bool ReadButton(int P);
bool ReadButtonWait(int P);
bool WaitForButton(int P);
void HaltTillRelease(int P);
void HaltTillPress(int P);

#endif
