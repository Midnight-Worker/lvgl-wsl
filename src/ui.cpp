#include <lvgl.h>

#include "ui.h"

namespace {
lv_obj_t *counter_label = nullptr;
int counter = 0;

void on_button_clicked(lv_event_t *)
{
    ++counter;
    lv_label_set_text_fmt(counter_label, "Klicks: %d", counter);
}
}

void ui_create()
{
    lv_obj_t *screen = lv_screen_active();
    lv_obj_set_style_bg_color(screen, lv_color_hex(0x101820), LV_PART_MAIN);

    lv_obj_t *title = lv_label_create(screen);
    lv_obj_set_style_text_font(title, &lv_font_montserrat_20, LV_PART_MAIN);
    lv_obj_set_style_text_color(title, lv_color_hex(0xF2AA4C), LV_PART_MAIN);
    lv_label_set_text(title, "LVGL Bootstrap");
    lv_obj_align(title, LV_ALIGN_TOP_MID, 0, 32);

    lv_obj_t *button = lv_button_create(screen);
    lv_obj_set_size(button, 150, 54);
    lv_obj_center(button);
    lv_obj_add_event_cb(button, on_button_clicked, LV_EVENT_CLICKED, nullptr);

    lv_obj_t *button_label = lv_label_create(button);
    lv_label_set_text(button_label, "Klick mich");
    lv_obj_center(button_label);

    counter_label = lv_label_create(screen);
    lv_obj_set_style_text_color(counter_label, lv_color_white(), LV_PART_MAIN);
    lv_label_set_text(counter_label, "Klicks: 0");
    lv_obj_align(counter_label, LV_ALIGN_BOTTOM_MID, 0, -36);
}

