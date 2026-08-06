#include <lvgl.h>

#include "platform_port.h"
#include "ui.h"

#ifdef PLATFORM_ESP32S3
#include <Arduino.h>

void setup()
{
    Serial.begin(115200);
    lv_init();
    platform_init();
    ui_create();
}

void loop()
{
    platform_run();
}

#else

int main()
{
    lv_init();
    platform_init();
    ui_create();
    platform_run();
    return 0;
}

#endif

