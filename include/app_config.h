#pragma once

// Gemeinsame logische Displaygroesse (Querformat ILI9341)
#define APP_SCREEN_WIDTH  320
#define APP_SCREEN_HEIGHT 240

// ESP32-S3 + ILI9341: an deine Verdrahtung anpassen.
#define TFT_PIN_SCK   12
#define TFT_PIN_MOSI  11
#define TFT_PIN_MISO  -1
#define TFT_PIN_CS    10
#define TFT_PIN_DC     9
#define TFT_PIN_RST    8
#define TFT_PIN_BL     7
#define TFT_ROTATION   1

// Anzahl der Displayzeilen im partiellen LVGL-Zeichenpuffer.
#define LVGL_BUFFER_LINES 40

