#ifdef PLATFORM_ESP32S3

#include <Arduino.h>
#include <Arduino_GFX_Library.h>
#include <lvgl.h>

#include "app_config.h"
#include "platform_port.h"

namespace {
Arduino_DataBus *bus = new Arduino_ESP32SPI(
    TFT_PIN_DC, TFT_PIN_CS, TFT_PIN_SCK, TFT_PIN_MOSI, TFT_PIN_MISO);
Arduino_GFX *gfx = new Arduino_ILI9341(bus, TFT_PIN_RST, TFT_ROTATION);

uint16_t draw_buffer[APP_SCREEN_WIDTH * LVGL_BUFFER_LINES];
uint32_t last_ms = 0;

void flush_display(lv_display_t *display, const lv_area_t *area, uint8_t *pixels)
{
    const int32_t width = area->x2 - area->x1 + 1;
    const int32_t height = area->y2 - area->y1 + 1;
    gfx->draw16bitRGBBitmap(area->x1, area->y1,
                            reinterpret_cast<uint16_t *>(pixels), width, height);
    lv_display_flush_ready(display);
}
}

void platform_init()
{
    if (TFT_PIN_BL >= 0) {
        pinMode(TFT_PIN_BL, OUTPUT);
        digitalWrite(TFT_PIN_BL, HIGH);
    }

    gfx->begin();
    gfx->fillScreen(BLACK);

    lv_display_t *display = lv_display_create(APP_SCREEN_WIDTH, APP_SCREEN_HEIGHT);
    lv_display_set_flush_cb(display, flush_display);
    lv_display_set_buffers(display, draw_buffer, nullptr, sizeof(draw_buffer),
                           LV_DISPLAY_RENDER_MODE_PARTIAL);

    last_ms = millis();
}

void platform_run()
{
    const uint32_t now = millis();
    lv_tick_inc(now - last_ms);
    last_ms = now;

    uint32_t wait_ms = lv_timer_handler();
    if (wait_ms == LV_NO_TIMER_READY || wait_ms > 20) wait_ms = 20;
    delay(wait_ms);
}

#endif

