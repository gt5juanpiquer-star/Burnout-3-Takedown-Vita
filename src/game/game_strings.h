/*
 * game_strings.h — Tablas de textos del juego (Data/Globalen.bin, Globaldu/sp/sw.bin).
 *
 * Formato (deducido de los ficheros del disco):
 *   u32 magic = 0x69F60308, u32 id, u32 numTextos, u32 tamañoCabecera = 16
 *   u32 offsets[numTextos]  (desde el inicio del fichero)
 *   cadenas UTF-16LE terminadas en 0
 */
#ifndef GAME_STRINGS_H
#define GAME_STRINGS_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define GAME_STRINGS_MAGIC 0x69F60308u

/* Ids de texto usados por el frontend reconstruido (Globalen.bin) */
enum {
    STR_PRESS_START_TO_CONTINUE = 0,
    STR_LOADING                 = 193,
    STR_MAIN_MENU               = 195,
    STR_SELECT_OPTION           = 201,
    STR_SELECT                  = 319,
    STR_MENU_WORLD_TOUR         = 208,
    STR_MENU_SINGLE_EVENT       = 209,
    STR_MENU_MULTIPLAYER        = 210,
    STR_MENU_DRIVER_DETAILS     = 211,
    STR_DESC_WORLD_TOUR         = 212,
    STR_DESC_SINGLE_EVENT       = 213,
    STR_DESC_MULTIPLAYER        = 214,
    STR_DESC_XBOX_LIVE          = 215,
    STR_DESC_DRIVER_DETAILS     = 216,
    STR_MENU_XBOX_LIVE          = 143,
    STR_PRESS_START_GAME        = 3055,
};

typedef struct GameStrings {
    const uint8_t *data;
    size_t   size;
    uint32_t count;
} GameStrings;

int GameStrings_Open(GameStrings *gs, const void *data, size_t size);
/* Copia el texto 'id' a 'out' pasándolo a Latin-1 (los caracteres fuera de rango
 * se cambian por '?'). Devuelve la longitud, o -1 si el id no existe. */
int GameStrings_GetLatin1(const GameStrings *gs, uint32_t id, char *out, size_t outSize);

int game_strings_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* GAME_STRINGS_H */
