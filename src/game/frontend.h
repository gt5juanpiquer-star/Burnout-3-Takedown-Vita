/*
 * frontend.h — Lógica del frontend (pantalla de título y menú principal).
 *
 * RECONSTRUCCIÓN: usa los textos y la estructura de menús del juego
 * (Globalen.bin, ids 208-216), pero la lógica aún no está sacada del binario.
 * Se sustituirá por la del original cuando se reversee la máquina de estados de
 * Game_Frame (0x000166B0). No depende de la plataforma: se testea en el Mac.
 */
#ifndef FRONTEND_H
#define FRONTEND_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Botones lógicos (equivalencias Xbox -> Vita en la capa de plataforma) */
enum {
    FE_BTN_UP      = 1 << 0,
    FE_BTN_DOWN    = 1 << 1,
    FE_BTN_CONFIRM = 1 << 2,  /* A de Xbox  -> X de Vita */
    FE_BTN_BACK    = 1 << 3,  /* B de Xbox  -> O de Vita */
    FE_BTN_START   = 1 << 4,
};

typedef enum FrontendScreen {
    FE_SCREEN_TITLE = 0,      /* logo + PRESS START BUTTON TO START GAME */
    FE_SCREEN_MAIN_MENU,      /* BURNOUT 3 WORLD TOUR / SINGLE EVENT / ... */
    FE_SCREEN_NOT_AVAILABLE,  /* opción elegida que aún no está portada */
    FE_SCREEN_START_RACE,     /* la plataforma arranca la carrera y luego llama a Frontend_RaceFinished */
} FrontendScreen;

typedef struct FrontendMenuItem {
    uint32_t labelId;   /* id en Globalen.bin */
    uint32_t descId;
    int      available; /* 0 = aún no portado (o Xbox Live, que no existe en Vita) */
} FrontendMenuItem;

#define FE_MAIN_MENU_ITEMS 5
extern const FrontendMenuItem g_FrontendMainMenu[FE_MAIN_MENU_ITEMS];

typedef struct Frontend {
    FrontendScreen screen;
    int      selected;    /* opción del menú principal */
    uint32_t frames;      /* fotogramas en la pantalla actual (parpadeos, animaciones) */
    uint32_t prevButtons;
} Frontend;

void Frontend_Init(Frontend *fe);
/* Un fotograma. 'buttons' = botones pulsados ahora; los flancos se calculan dentro.
 * Devuelve 1 si ha cambiado de pantalla (para registrarlo en el log). */
int Frontend_Update(Frontend *fe, uint32_t buttons);
/* ¿Se dibuja el "PRESS START" en este fotograma? (parpadeo de ~1 s a 60 Hz) */
int Frontend_PressStartVisible(const Frontend *fe);
/* La carrera ha terminado: vuelve al menú principal. */
void Frontend_RaceFinished(Frontend *fe);
const char *Frontend_ScreenName(FrontendScreen s);

int frontend_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* FRONTEND_H */
