#if 1
#ifndef LV_CONF_H
#define LV_CONF_H

#define LV_COLOR_DEPTH 16
#define LV_USE_OS LV_OS_NONE

#define LV_USE_LOG 1
#define LV_LOG_LEVEL LV_LOG_LEVEL_WARN
#define LV_LOG_PRINTF 1

#define LV_USE_DRAW_SW 1
#define LV_USE_VECTOR_GRAPHIC 0

#ifdef PLATFORM_NATIVE
    #define LV_USE_SDL 1
    #define LV_SDL_INCLUDE_PATH <SDL2/SDL.h>
    #define LV_SDL_RENDER_MODE LV_DISPLAY_RENDER_MODE_PARTIAL
    #define LV_SDL_BUF_COUNT 1
    #define LV_SDL_DIRECT_EXIT 1
    #define LV_SDL_FULLSCREEN 0
    #define LV_SDL_MOUSEWHEEL_MODE LV_SDL_MOUSEWHEEL_MODE_ENCODER
#else
    #define LV_USE_SDL 0
#endif

#define LV_FONT_MONTSERRAT_14 1
#define LV_FONT_MONTSERRAT_20 1
#define LV_FONT_DEFAULT &lv_font_montserrat_14

#define LV_USE_BUTTON 1
#define LV_USE_LABEL 1

#endif
#endif

