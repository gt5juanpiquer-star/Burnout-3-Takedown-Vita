/* frontend.c — ver frontend.h. */
#include "frontend.h"

#include "game_strings.h"

#include <string.h>

/* Orden del menú principal según los textos consecutivos de Globalen.bin 208-216. */
const FrontendMenuItem g_FrontendMainMenu[FE_MAIN_MENU_ITEMS] = {
    { STR_MENU_WORLD_TOUR,     STR_DESC_WORLD_TOUR,     0 },
    { STR_MENU_SINGLE_EVENT,   STR_DESC_SINGLE_EVENT,   1 },   /* prototipo: carrera libre */
    { STR_MENU_MULTIPLAYER,    STR_DESC_MULTIPLAYER,    0 },
    { STR_MENU_XBOX_LIVE,      STR_DESC_XBOX_LIVE,      0 },
    { STR_MENU_DRIVER_DETAILS, STR_DESC_DRIVER_DETAILS, 0 },
};

void Frontend_Init(Frontend *fe)
{
    memset(fe, 0, sizeof(*fe));
    fe->screen = FE_SCREEN_TITLE;
}

static int go(Frontend *fe, FrontendScreen s)
{
    fe->screen = s;
    fe->frames = 0;
    return 1;
}

int Frontend_Update(Frontend *fe, uint32_t buttons)
{
    uint32_t pressed = buttons & ~fe->prevButtons;
    int changed = 0;
    fe->prevButtons = buttons;
    fe->frames++;

    switch (fe->screen) {
    case FE_SCREEN_TITLE:
        if (pressed & (FE_BTN_START | FE_BTN_CONFIRM)) changed = go(fe, FE_SCREEN_MAIN_MENU);
        break;
    case FE_SCREEN_MAIN_MENU:
        if (pressed & FE_BTN_UP)
            fe->selected = (fe->selected + FE_MAIN_MENU_ITEMS - 1) % FE_MAIN_MENU_ITEMS;
        if (pressed & FE_BTN_DOWN)
            fe->selected = (fe->selected + 1) % FE_MAIN_MENU_ITEMS;
        if (pressed & FE_BTN_CONFIRM)
            changed = go(fe, g_FrontendMainMenu[fe->selected].available ? FE_SCREEN_START_RACE
                                                                        : FE_SCREEN_NOT_AVAILABLE);
        else if (pressed & FE_BTN_BACK)
            changed = go(fe, FE_SCREEN_TITLE);
        break;
    case FE_SCREEN_NOT_AVAILABLE:
        if (pressed & (FE_BTN_BACK | FE_BTN_CONFIRM)) changed = go(fe, FE_SCREEN_MAIN_MENU);
        break;
    case FE_SCREEN_START_RACE:
        break;   /* espera a Frontend_RaceFinished */
    }
    return changed;
}

int Frontend_PressStartVisible(const Frontend *fe)
{
    return (fe->frames / 30) % 2 == 0;
}

void Frontend_RaceFinished(Frontend *fe)
{
    go(fe, FE_SCREEN_MAIN_MENU);
    fe->prevButtons = 0xFFFFFFFFu;   /* ignora los botones que sigan pulsados al volver */
}

const char *Frontend_ScreenName(FrontendScreen s)
{
    switch (s) {
    case FE_SCREEN_TITLE:         return "titulo";
    case FE_SCREEN_MAIN_MENU:     return "menu principal";
    case FE_SCREEN_NOT_AVAILABLE: return "no disponible";
    case FE_SCREEN_START_RACE:    return "empezar carrera";
    default:                      return "?";
    }
}

int frontend_selftest(void (*log_fn)(const char *failed_check))
{
    Frontend fe;
    int fallos = 0;
#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fallos++; } } while (0)
    Frontend_Init(&fe);
    CHECK(fe.screen == FE_SCREEN_TITLE);
    CHECK(Frontend_Update(&fe, FE_BTN_START) == 1 && fe.screen == FE_SCREEN_MAIN_MENU);
    CHECK(Frontend_Update(&fe, FE_BTN_START) == 0);                 /* mantener no repite */
    Frontend_Update(&fe, 0);
    Frontend_Update(&fe, FE_BTN_DOWN); Frontend_Update(&fe, 0);
    Frontend_Update(&fe, FE_BTN_DOWN); Frontend_Update(&fe, 0);
    CHECK(fe.selected == 2);
    Frontend_Update(&fe, FE_BTN_UP); Frontend_Update(&fe, 0);
    Frontend_Update(&fe, FE_BTN_UP); Frontend_Update(&fe, 0);
    Frontend_Update(&fe, FE_BTN_UP);                                /* da la vuelta */
    CHECK(fe.selected == FE_MAIN_MENU_ITEMS - 1);
    Frontend_Update(&fe, 0);
    CHECK(Frontend_Update(&fe, FE_BTN_CONFIRM) == 1 && fe.screen == FE_SCREEN_NOT_AVAILABLE);
    Frontend_Update(&fe, 0);
    CHECK(Frontend_Update(&fe, FE_BTN_BACK) == 1 && fe.screen == FE_SCREEN_MAIN_MENU);
    CHECK(fe.selected == FE_MAIN_MENU_ITEMS - 1);                  /* conserva la selección */
    Frontend_Update(&fe, 0);
    CHECK(Frontend_Update(&fe, FE_BTN_BACK) == 1 && fe.screen == FE_SCREEN_TITLE);
    CHECK(Frontend_PressStartVisible(&fe));
    /* SINGLE EVENT arranca la carrera y al terminar se vuelve al menú */
    Frontend_Update(&fe, 0);
    Frontend_Update(&fe, FE_BTN_START); Frontend_Update(&fe, 0);
    while (fe.selected != 1) { Frontend_Update(&fe, FE_BTN_DOWN); Frontend_Update(&fe, 0); }
    CHECK(Frontend_Update(&fe, FE_BTN_CONFIRM) == 1 && fe.screen == FE_SCREEN_START_RACE);
    Frontend_RaceFinished(&fe);
    CHECK(fe.screen == FE_SCREEN_MAIN_MENU && fe.selected == 1);
    CHECK(Frontend_Update(&fe, FE_BTN_CONFIRM) == 0);            /* X aún pulsado: no relanza */
#undef CHECK
    return fallos;
}
