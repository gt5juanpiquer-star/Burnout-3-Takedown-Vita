/*
 * App de Vita del proyecto.
 *
 * 1. Ejecuta los autotests (rwstream, GameRandom, xbtxd, textos, frontend) en la
 *    propia consola (ARM) sin necesitar assets.
 * 2. Si en ux0:data/burnout3/Data están Frontend.txd, Global.txd y Globalen.bin
 *    del disco del usuario, arranca el frontend: pantalla de título y menú
 *    principal con las texturas y los textos del juego.
 * 3. Si no están, muestra la consola de diagnóstico y lee los .rws que haya en
 *    ux0:data/burnout3/ (y un nivel de subcarpetas).
 *
 * Los assets NO van dentro del VPK: cada uno copia los de su propio disco a
 * ux0:data/burnout3/ (por ejemplo la carpeta tracks/).
 *
 * El texto se dibuja con una fuente de 8x8 propia del VPK (font8x8, dominio
 * público) en vez de la fuente del sistema, para no depender del firmware:
 * así funciona igual en la consola y en el emulador Vita3K. Cada línea se
 * copia también al log del sistema (sceClibPrintf) para poder comprobarla
 * desde el Mac.
 */
#include <psp2/ctrl.h>
#include <psp2/kernel/clib.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#include <vita2d.h>

#include <dirent.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>

#include "engine/renderware/rwstream.h"
#include "engine/xbox/xbtxd.h"
#include "game/frontend.h"
#include "decomp/game/game_random.h"
#include "game/game_strings.h"
#include "game/car.h"
#include "game/vehicle.h"
#include "game/track.h"
#include "frontend_vita.h"
#include "input_vita.h"
#include "musica_vita.h"
#include "logred.h"
#include "vtext.h"
#include "third_party/font8x8_basic.h"

#define ASSETS_DIR "ux0:data/burnout3"
/* Consola de texto: 58x25 caracteres de 8x8 en una textura de 480x272, que se
 * dibuja escalada 2x para llenar los 960x544 de la pantalla. */
#define TEXT_W     480
#define TEXT_H     272
#define COLS       (TEXT_W / 8 - 2)
#define LINE_H     10                      /* 8 px de glifo + 2 de interlineado */
#define MAX_LINES  ((TEXT_H - 16) / LINE_H)
#define LINE_LEN   (COLS + 1)

static char lines[MAX_LINES][LINE_LEN];
static unsigned int colors[MAX_LINES];
static int num_lines = 0;

#define COL_TEXT  RGBA8(0xE3, 0xE9, 0xEF, 0xFF)
#define COL_DIM   RGBA8(0x93, 0xA1, 0xB0, 0xFF)
#define COL_OK    RGBA8(0x6F, 0xCF, 0x9B, 0xFF)
#define COL_BAD   RGBA8(0xFF, 0x8A, 0x80, 0xFF)
#define COL_TITLE RGBA8(0xF0, 0xB4, 0x5A, 0xFF)
#define COL_BG    RGBA8(0x0F, 0x15, 0x1C, 0xFF)

/* Añade una línea (partiéndola si no cabe en COLS) y la copia al log. */
static void add_line(unsigned int color, const char *fmt, ...)
{
    char buf[256];
    const char *p = buf;
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    logred_line(buf);
    do {
        if (num_lines >= MAX_LINES) return;
        snprintf(lines[num_lines], LINE_LEN, "%s", p);
        colors[num_lines++] = color;
        p += strlen(lines[num_lines - 1]);
    } while (*p);
}

/* Pinta todas las líneas en la textura (formato A8B8G8R8, el mismo que RGBA8). */
static void render_text(vita2d_texture *tex, unsigned int background)
{
    uint32_t *px = vita2d_texture_get_datap(tex);
    unsigned int stride = vita2d_texture_get_stride(tex) / 4;
    int row, col, y, x;
    for (y = 0; y < TEXT_H; y++)
        for (x = 0; x < TEXT_W; x++) px[y * stride + x] = background;
    for (row = 0; row < num_lines; row++) {
        for (col = 0; lines[row][col] && col < COLS; col++) {
            const unsigned char *glyph = (const unsigned char *)font8x8_basic[lines[row][col] & 0x7F];
            int ox = 8 + col * 8, oy = 8 + row * LINE_H;
            for (y = 0; y < 8; y++)
                for (x = 0; x < 8; x++)
                    if (glyph[y] & (1u << x)) px[(oy + y) * stride + ox + x] = colors[row];
        }
    }
}

/* Registro para el frontend: va al log del sistema y a la consola de diagnóstico. */
static void fe_log(const char *fmt, ...)
{
    char buf[256];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    add_line(COL_DIM, "%s", buf);
}

static void log_selftest_failure(const char *check)
{
    add_line(COL_BAD, "  fallo: %s", check);
}

static int ends_with_rws(const char *name)
{
    size_t n = strlen(name);
    return n > 4 && strcasecmp(name + n - 4, ".rws") == 0;
}

/* Recorre el primer nivel de chunks de un fichero y resume lo encontrado. */
static void check_rws(const char *path, const char *shown_name)
{
    RwStream s;
    RwChunkHeaderInfo info;
    int chunks = 0, ok = 1;
    uint32_t version = 0;

    if (!RwStreamOpenFile(&s, path)) {
        add_line(COL_BAD, "MAL %s: no se puede abrir", shown_name);
        return;
    }
    while (RwStreamTell(&s) < RwStreamSize(&s)) {
        if (!RwStreamReadChunkHeaderInfo(&s, &info) ||
            info.length > RwStreamSize(&s) - RwStreamTell(&s)) {
            ok = 0;
            break;
        }
        version = info.version;
        chunks++;
        /* entrar en chunks complejos (un nivel basta para el resumen) */
        if (!info.isComplex && !RwStreamSkip(&s, info.length)) { ok = 0; break; }
    }
    add_line(ok ? COL_OK : COL_BAD, "%s %s: %d chunks, RW %X.%X.%X.%X, %u KB",
             ok ? "OK " : "MAL", shown_name, chunks,
             (version >> 16) & 0xF, (version >> 12) & 0xF, (version >> 8) & 0xF, version & 0xFF,
             (unsigned)(RwStreamSize(&s) / 1024));
    RwStreamClose(&s);
}

static void scan_dir(const char *dir, const char *prefix, int depth, int *found)
{
    DIR *d = opendir(dir);
    struct dirent *e;
    char path[512], shown[256];
    if (!d) return;
    while ((e = readdir(d)) != NULL && num_lines < MAX_LINES - 1) {
        if (e->d_name[0] == '.') continue;
        snprintf(path, sizeof(path), "%s/%s", dir, e->d_name);
        snprintf(shown, sizeof(shown), "%s%s", prefix, e->d_name);
        if (ends_with_rws(e->d_name)) {
            check_rws(path, shown);
            (*found)++;
        } else if (depth > 0) {
            char sub_prefix[256];
            snprintf(sub_prefix, sizeof(sub_prefix), "%s/", shown);
            scan_dir(path, sub_prefix, depth - 1, found);
        }
    }
    closedir(d);
}

/* Montón de newlib: el de serie (32 MB) no basta para pista + texturas + bancos de audio */
int _newlib_heap_size_user = 192 * 1024 * 1024;

int decomp_selftest(void (*log_fn)(const char *failed_check));
int xapi_selftest(void (*log_fn)(const char *failed_check));
int xinput_selftest(void (*log_fn)(const char *failed_check));
int xsystem_selftest(void (*log_fn)(const char *failed_check));
int xdsound_selftest(void (*log_fn)(const char *failed_check));
int xwma_selftest(void (*log_fn)(const char *failed_check));
int xespacio_selftest(void (*log_fn)(const char *failed_check));
int xapi_juego_selftest(void (*log_fn)(const char *failed_check));
int xpushbuffer_selftest(void (*log_fn)(const char *failed_check));
int xds_output_start(void);
int xds_output_grains(void);
void xds_output_stop(void);

int main(void)
{
    vita2d_texture *text;
    SceCtrlData pad;
    int fallos, found = 0;

    /* Denormales a cero, como el juego (main 0x00156740: _controlfp(_DN_FLUSH)) */
    __asm__ volatile("vmrs r0, fpscr\n\torr r0, r0, #(1 << 24)\n\tvmsr fpscr, r0" ::: "r0");

    logred_init(ASSETS_DIR);
    vita2d_init();
    vita2d_set_clear_color(COL_BG);
    text = vita2d_create_empty_texture(TEXT_W, TEXT_H);
    vita2d_texture_set_filters(text, SCE_GXM_TEXTURE_FILTER_POINT, SCE_GXM_TEXTURE_FILTER_POINT);

    add_line(COL_TITLE, "burnout3-vita-decomp - banco de pruebas de RenderWare");
    add_line(COL_DIM, "Codigo propio. Sin assets ni binarios del juego.");
    add_line(COL_TEXT, "");

    {
        static const struct { const char *nombre; int (*fn)(void (*)(const char *)); } tests[] = {
            { "rwstream", rwstream_selftest },
            { "GameRandom (0x000166B0)", game_random_selftest },
            { "xbtxd (texturas Xbox)", xbtxd_selftest },
            { "textos del juego", game_strings_selftest },
            { "frontend", frontend_selftest },
            { "pista (track)", track_selftest },
            { "coche (car)", car_selftest },
            { "modelos de coche (bgv)", vehicle_selftest },
            { "decomp 1:1 frente al original", decomp_selftest },
            { "capa XAPI (ficheros/memoria/tiempo/hilos)", xapi_selftest },
            { "XInput sobre el mando de la Vita", xinput_selftest },
            { "sistema Xbox (idioma/region/video/red)", xsystem_selftest },
            { "mezclador DirectSound", xdsound_selftest },
            { "WMA v2 (musica y DJ)", xwma_selftest },
            { "espacio Xbox (64 MB + XBE)", xespacio_selftest },
            { "XAPI del juego (direcciones Xbox)", xapi_juego_selftest },
            { "push buffer NV2A (vértices inmediatos)", xpushbuffer_selftest },
        };
        unsigned int t;
        for (t = 0; t < sizeof(tests) / sizeof(tests[0]); t++) {
            fallos = tests[t].fn(log_selftest_failure);
            add_line(fallos ? COL_BAD : COL_OK, "Autotest %s en ARM: %s", tests[t].nombre,
                     fallos ? "FALLA" : "OK");
        }
    }

    /* Salida de audio del mezclador DirectSound (de momento, silencio: aún no hay voces) */
    fallos = xds_output_start();
    add_line(fallos < 0 ? COL_BAD : COL_OK, "Audio: salida 48 kHz estereo %s", fallos < 0 ? "FALLA" : "abierta");

    vtext_init();
    input_init(fe_log);
    musica_vita_start("d:\\tracks\\S_DJEU.xwb", 0, fe_log);
    if (fe_vita_load(fe_log)) {
        fe_vita_run(fe_log);
        musica_vita_stop(fe_log);
        fe_log("Frontend: fin");
        fe_log("Audio: %d granos enviados a sceAudioOut", xds_output_grains());
        xds_output_stop();
        logred_fini();
        fe_vita_unload();
        vtext_fini();
        /* PENDIENTE: con la música WMA sonando, vita2d_fini() cae dentro del módulo GXM de Vita3K
         * (código del emulador). Ver docs/08-capa-plataforma.md, "Fallo al salir en Vita3K". */
        vita2d_free_texture(text);
        vita2d_fini();
        sceKernelExitProcess(0);
        return 0;
    }
    add_line(COL_DIM, "Sin datos del frontend: copia Data/ de tu disco a " ASSETS_DIR "/Data");

    add_line(COL_TEXT, "");
    add_line(COL_TEXT, "Buscando .rws en " ASSETS_DIR "/ ...");
    scan_dir(ASSETS_DIR, "", 1, &found);
    if (!found)
        add_line(COL_DIM, "Ninguno. Copia la carpeta tracks/ de tu disco a " ASSETS_DIR "/");

    add_line(COL_TEXT, "");
    add_line(COL_DIM, "Pulsa START para salir.");
    render_text(text, COL_BG);

    sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG);
    for (;;) {
        sceCtrlPeekBufferPositive(0, &pad, 1);
        if (pad.buttons & SCE_CTRL_START) break;

        vita2d_start_drawing();
        vita2d_clear_screen();
        vita2d_draw_texture_scale(text, 0, 0, 2.0f, 2.0f);
        vita2d_end_drawing();
        vita2d_swap_buffers();
    }

    vita2d_wait_rendering_done();
    vita2d_free_texture(text);
    vita2d_fini();
    sceKernelExitProcess(0);
    return 0;
}
