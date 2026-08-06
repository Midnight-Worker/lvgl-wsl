#ifdef PLATFORM_NATIVE

#include <lvgl.h>

#include "app_config.h"
#include "platform_port.h"

void platform_init()
{
    lv_display_t *display = lv_sdl_window_create(APP_SCREEN_WIDTH, APP_SCREEN_HEIGHT);
    lv_sdl_window_set_title(display, "LVGL Bootstrap - native");

    lv_indev_t *mouse = lv_sdl_mouse_create();
    lv_indev_set_display(mouse, display);
}

void platform_run()
{
    for (;;) {
        uint32_t wait_ms = lv_timer_handler();
        if (wait_ms == LV_NO_TIMER_READY) wait_ms = LV_DEF_REFR_PERIOD;
        lv_delay_ms(wait_ms);
    }
}

#endif
