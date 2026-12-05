/*
 * frontend_vita.c — Pantalla de título y menú principal en Vita, dibujados con
 * las texturas y los textos originales del juego leídos de ux0:data/burnout3/Data.
 *
 * El diseño de pantalla es una aproximación (aún no se ha reverseado el layout
 * del frontend original). La lógica vive en src/game/frontend.c.
 */
#include "frontend_vita.h"

#include <psp2/ctrl.h>
#include <vita2d.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "engine/xbox/xbtxd.h"
#include "game/frontend.h"
#include "game/game_strings.h"
#include "input_vita.h"
#include "race_vita.h"
#include "vtext.h"

#define SCREEN_W 960.0f
#define SCREEN_H 544.0f

#define COL_WHITE   RGBA8(0xFF, 0xFF, 0xFF, 0xFF)
#define COL_TEXT    RGBA8(0xD8, 0xDE, 0xE6, 0xFF)
#define COL_DIM     RGBA8(0x8A, 0x96, 0xA4, 0xFF)
#define COL_ORANGE  RGBA8(0xFF, 0x9A, 0x1E, 0xFF)
#define COL_SHADOW  RGBA8(0x00, 0x00, 0x00, 0xB0)
#define COL_PANEL   RGBA8(0x05, 0x0A, 0x14, 0xC8)

static uint8_t *file_frontend, *file_global, *file_strings;
static XbTxd txd_frontend, txd_global;
static GameStrings strings;

typedef struct {
    const char *name;
    int fromGlobal;
    vita2d_texture *tex;
} FeTexture;

/* Texturas del juego que usa el frontend reconstruido */
static FeTexture textures[] = {
    { "World_Map", 0, NULL },
    { "titlescreen_logo", 0, NULL },
    { "B3Logo", 1, NULL },
};
enum { TEX_WORLD_MAP, TEX_TITLE_LOGO, TEX_B3LOGO, TEX_COUNT };

static uint8_t *read_file(const char *path, size_t *size)
{
    FILE *f = fopen(path, "rb");
    long n;
    uint8_t *buf;
    if (!f) return NULL;
    fseek(f, 0, SEEK_END);
    n = ftell(f);
    fseek(f, 0, SEEK_SET);
    buf = n > 0 ? malloc((size_t)n) : NULL;
    if (buf && fread(buf, 1, (size_t)n, f) != (size_t)n) { free(buf); buf = NULL; }
    fclose(f);
    if (buf) *size = (size_t)n;
    return buf;
}

/* Decodifica una textura del .txd a RGBA y la sube a una textura de vita2d. */
static vita2d_texture *upload(const XbTxd *txd, const char *name, fe_log_fn log)
{
    XbTexture t;
    vita2d_texture *tex;
    uint8_t *rgba, *dst;
    unsigned int stride, y;
    int idx = XbTxd_Find(txd, name);
    if (idx < 0 || !XbTxd_Get(txd, (uint32_t)idx, &t)) {
        log("Frontend: falta la textura %s", name);
        return NULL;
    }
    rgba = malloc((size_t)t.width * t.height * 4);
    tex = vita2d_create_empty_texture(t.width, t.height);
    if (!rgba || !tex || !XbTexture_DecodeRGBA(&t, rgba)) {
        free(rgba);
        if (tex) vita2d_free_texture(tex);
        log("Frontend: no se pudo decodificar %s", name);
        return NULL;
    }
    dst = vita2d_texture_get_datap(tex);
    stride = vita2d_texture_get_stride(tex);
    for (y = 0; y < t.height; y++) memcpy(dst + y * stride, rgba + (size_t)y * t.width * 4, t.width * 4);
    free(rgba);
    vita2d_texture_set_filters(tex, SCE_GXM_TEXTURE_FILTER_LINEAR, SCE_GXM_TEXTURE_FILTER_LINEAR);
    return tex;
}

int fe_vita_load(fe_log_fn log)
{
    size_t sf = 0, sg = 0, ss = 0;
    int i;
    file_frontend = read_file(FE_DATA_DIR "/Frontend.txd", &sf);
    file_global = read_file(FE_DATA_DIR "/Global.txd", &sg);
    file_strings = read_file(FE_DATA_DIR "/Globalen.bin", &ss);
    if (!file_frontend || !file_global || !file_strings) {
        log("Frontend: faltan ficheros en " FE_DATA_DIR " (Frontend.txd, Global.txd, Globalen.bin)");
        fe_vita_unload();
        return 0;
    }
    if (!XbTxd_Open(&txd_frontend, file_frontend, sf) || !XbTxd_Open(&txd_global, file_global, sg) ||
        !GameStrings_Open(&strings, file_strings, ss)) {
        log("Frontend: algun fichero de Data no tiene el formato esperado");
        fe_vita_unload();
        return 0;
    }
    log("Frontend: Frontend.txd %u texturas, Global.txd %u texturas, Globalen.bin %u textos",
        txd_frontend.count, txd_global.count, strings.count);
    for (i = 0; i < TEX_COUNT; i++) {
        textures[i].tex = upload(textures[i].fromGlobal ? &txd_global : &txd_frontend, textures[i].name, log);
        if (!textures[i].tex) { fe_vita_unload(); return 0; }
        log("Frontend: textura %s %ux%u lista", textures[i].name,
            vita2d_texture_get_width(textures[i].tex), vita2d_texture_get_height(textures[i].tex));
    }
    return 1;
}

void fe_vita_unload(void)
{
    int i;
    for (i = 0; i < TEX_COUNT; i++) {
        if (textures[i].tex) vita2d_free_texture(textures[i].tex);
        textures[i].tex = NULL;
    }
    free(file_frontend); free(file_global); free(file_strings);
    file_frontend = file_global = file_strings = NULL;
}

static const char *S(uint32_t id)
{
    static char buf[4][160];
    static int n;
    char *b = buf[n++ & 3];
    if (GameStrings_GetLatin1(&strings, id, b, sizeof(buf[0])) < 0) snprintf(b, sizeof(buf[0]), "#%u", id);
    return b;
}

static void draw_shadowed(float x, float y, float scale, unsigned int color, const char *s)
{
    vtext_draw(x + scale, y + scale, scale, COL_SHADOW, s);
    vtext_draw(x, y, scale, color, s);
}

static void draw_centered_shadowed(float cx, float y, float scale, unsigned int color, const char *s)
{
    draw_shadowed(cx - vtext_width(scale, s) / 2.0f, y, scale, color, s);
}

static void draw_background(unsigned int tint)
{
    vita2d_texture *map = textures[TEX_WORLD_MAP].tex;
    float sc = SCREEN_W / (float)vita2d_texture_get_width(map);
    float h = vita2d_texture_get_height(map) * sc;
    vita2d_draw_texture_tint_scale(map, 0, (SCREEN_H - h) / 2.0f, sc, sc, tint);
}

static void draw_title(const Frontend *fe)
{
    vita2d_texture *logo = textures[TEX_TITLE_LOGO].tex;
    draw_background(RGBA8(0x60, 0x60, 0x70, 0xFF));
    vita2d_draw_texture(logo, (SCREEN_W - vita2d_texture_get_width(logo)) / 2.0f, 90.0f);
    if (Frontend_PressStartVisible(fe))
        draw_centered_shadowed(SCREEN_W / 2.0f, 420.0f, 2.0f, COL_WHITE, S(STR_PRESS_START_GAME));
}

/* Pista de botón al estilo Vita: símbolo en su color + texto. (Los iconos A/B del
 * mando de Xbox de Global.txd no se usan porque no corresponden a los botones de Vita.) */
static void draw_button_hint(const char *symbol, unsigned int symColor, float x, float y, const char *label)
{
    draw_shadowed(x, y, 2.0f, symColor, symbol);
    draw_shadowed(x + vtext_width(2.0f, symbol) + 12.0f, y, 2.0f, COL_TEXT, label);
}

static void draw_main_menu(const Frontend *fe)
{
    int i;
    float y = 160.0f;
    draw_background(RGBA8(0xB0, 0xB0, 0xB8, 0xFF));
    vita2d_draw_rectangle(0, 0, SCREEN_W, 96.0f, COL_PANEL);
    vita2d_draw_texture(textures[TEX_B3LOGO].tex, 24.0f, 16.0f);
    draw_shadowed(SCREEN_W - 24.0f - vtext_width(3.0f, S(STR_MAIN_MENU)), 36.0f, 3.0f, COL_WHITE, S(STR_MAIN_MENU));

    vita2d_draw_rectangle(40.0f, 140.0f, 560.0f, 44.0f * FE_MAIN_MENU_ITEMS + 30.0f, COL_PANEL);
    for (i = 0; i < FE_MAIN_MENU_ITEMS; i++, y += 44.0f) {
        const FrontendMenuItem *it = &g_FrontendMainMenu[i];
        int sel = i == fe->selected;
        if (sel) vita2d_draw_rectangle(40.0f, y - 8.0f, 560.0f, 40.0f, RGBA8(0xFF, 0x9A, 0x1E, 0x40));
        draw_shadowed(64.0f, y, 3.0f, sel ? COL_ORANGE : (it->available ? COL_TEXT : COL_DIM), S(it->labelId));
    }

    vita2d_draw_rectangle(0, SCREEN_H - 96.0f, SCREEN_W, 96.0f, COL_PANEL);
    draw_shadowed(40.0f, SCREEN_H - 84.0f, 2.0f, COL_ORANGE, S(g_FrontendMainMenu[fe->selected].descId));
    draw_button_hint("X", RGBA8(0x7C, 0xA8, 0xE8, 0xFF), 40.0f, SCREEN_H - 40.0f, S(STR_SELECT));
    draw_button_hint("O", RGBA8(0xE8, 0x70, 0x70, 0xFF), 260.0f, SCREEN_H - 40.0f, "BACK");
}

static void draw_not_available(const Frontend *fe)
{
    draw_main_menu(fe);
    vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 0x90));
    vita2d_draw_rectangle(160.0f, 200.0f, 640.0f, 150.0f, RGBA8(0x10, 0x18, 0x28, 0xF0));
    draw_centered_shadowed(SCREEN_W / 2.0f, 225.0f, 3.0f, COL_ORANGE, S(g_FrontendMainMenu[fe->selected].labelId));
    draw_centered_shadowed(SCREEN_W / 2.0f, 280.0f, 2.0f, COL_TEXT, "TODAVIA NO ESTA PORTADO A VITA");
    draw_centered_shadowed(SCREEN_W / 2.0f, 315.0f, 2.0f, COL_DIM, "O / X PARA VOLVER");
}

static uint32_t fe_buttons(const InputState *in)
{
    uint32_t b = 0;
    if (in->buttons & IN_UP)      b |= FE_BTN_UP;
    if (in->buttons & IN_DOWN)    b |= FE_BTN_DOWN;
    if (in->buttons & IN_CONFIRM) b |= FE_BTN_CONFIRM;
    if (in->buttons & IN_BACK)    b |= FE_BTN_BACK;
    if (in->buttons & IN_START)   b |= FE_BTN_START;
    return b;
}

void fe_vita_run(fe_log_fn log)
{
    Frontend fe;
    int logged_draw = 0, last_selected = -1;
    Frontend_Init(&fe);
    log("Frontend: pantalla %s", Frontend_ScreenName(fe.screen));
    for (;;) {
        InputState in;
        input_poll(&in);
        if (in.buttons & IN_QUIT) break;
        if (fe.screen == FE_SCREEN_START_RACE) {
            int r = race_vita_run(FE_TRACKS_DIR "/US/C1_V1", "US - C1", (race_log_fn)log);
            if (r == RACE_RESULT_QUIT_APP) break;
            Frontend_RaceFinished(&fe);
            log("Frontend: pantalla %s", Frontend_ScreenName(fe.screen));
            logged_draw = 0;
            continue;
        }
        if (Frontend_Update(&fe, fe_buttons(&in))) {
            log("Frontend: pantalla %s", Frontend_ScreenName(fe.screen));
            logged_draw = 0;
        }
        if (fe.screen == FE_SCREEN_MAIN_MENU && fe.selected != last_selected) {
            log("Frontend: opcion %d %s", fe.selected, S(g_FrontendMainMenu[fe.selected].labelId));
            last_selected = fe.selected;
        }

        vita2d_start_drawing();
        vita2d_clear_screen();
        switch (fe.screen) {
        case FE_SCREEN_TITLE:         draw_title(&fe); break;
        case FE_SCREEN_MAIN_MENU:     draw_main_menu(&fe); break;
        case FE_SCREEN_NOT_AVAILABLE: draw_not_available(&fe); break;
        }
        vita2d_end_drawing();
        vita2d_swap_buffers();
        if (!logged_draw) {
            log("Frontend: dibujada %s", Frontend_ScreenName(fe.screen));
            logged_draw = 1;
        }
    }
}
