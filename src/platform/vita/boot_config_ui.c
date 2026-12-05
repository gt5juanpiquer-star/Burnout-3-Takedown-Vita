/* boot_config_ui.c — pantalla de configuración del juego (se abre desde el botón «Configuración» del LiveArea, que lanza la aplicación con el parámetro «config»,
 * o manteniendo L al arrancar). Dibuja directamente en el búfer de pantalla (sin GPU ni nada del juego), se maneja con la cruceta y guarda
 * ux0:data/burnout3/config.ini (lo lee boot_opciones.c) y los ficheros de opción .on que ya conocía el código (rellenar_alto, cuatro_tres, video_falso, race_clock). */
#ifdef __vita__
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <psp2/appmgr.h>
#include <psp2/ctrl.h>
#include <psp2/display.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/processmgr.h>
#include "ui_fuente.h"
extern void boot_log(const char *, ...);

#define DIR "ux0:data/burnout3/"
#define ANCHO 960
#define ALTO 544
static uint32_t *fb;

typedef struct { const char *nombre, *ayuda; int n, sel; const char *txt[6]; float val[6]; int tipo; } item_t;
enum { T_FLAG_RELLENO, T_FLAG_43, T_BLOOM, T_BLUR, T_VEH, T_ESC, T_RIVAL, T_UNID, T_RELOJ, T_VIDEO, T_RESTAURAR, T_JUGAR, T_SALIR, T_N };
static item_t it[T_N] = {
    [T_FLAG_RELLENO] = { "Imagen a toda la altura", "Quita las franjas negras de arriba y abajo estirando la imagen.", 2, 0, { "No", "Sí" }, { 0, 1 } },
    [T_FLAG_43] = { "Forma de la imagen", "Estirada ocupa toda la pantalla; 4:3 conserva la forma original con barras.", 2, 0, { "Estirada 16:9", "4:3 con barras" }, { 0, 1 } },
    [T_BLOOM] = { "Bloom (brillo)", "Efecto de resplandor tras la 3D. Menos = más nítido y algo más ligero.", 5, 4, { "0", "0,25", "0,5", "0,75", "1 (original)" }, { 0, .25f, .5f, .75f, 1 } },
    [T_BLUR] = { "Desenfoque de movimiento", "Las rayas a la velocidad máxima y con el nitro. Quitarlo ahorra trabajo a la GPU.", 5, 4, { "0", "0,25", "0,5", "0,75", "1 (original)" }, { 0, .25f, .5f, .75f, 1 } },
    [T_VEH] = { "Detalle de coches y tráfico", "Distancia a la que cambia el modelo. Menos = más fotogramas, más = más detalle.", 4, 1, { "Bajo (0,5)", "Original (1)", "Lejos (2)", "Muy lejos (4)" }, { .5f, 1, 2, 4 } },
    [T_ESC] = { "Detalle del escenario", "Distancia de cambio de modelo de pinos, señales y vallas.", 3, 1, { "Bajo (0,5)", "Original (1)", "Lejos (4)" }, { .5f, 1, 4 } },
    [T_RIVAL] = { "Marcador de rival", "Muestra la posición del rival desde más lejos.", 2, 0, { "Original", "Más lejos" }, { 0, 1 } },
    [T_UNID] = { "Unidades de velocidad", "Millas por hora (original) o kilómetros por hora.", 2, 0, { "mph", "km/h" }, { 0, 1 } },
    [T_RELOJ] = { "Velocidad real del juego", "Si va a pocos fotogramas, el juego avanza según el reloj en vez de cámara lenta.", 2, 0, { "No", "Sí" }, { 0, 1 } },
    [T_VIDEO] = { "Vídeos", "Sin vídeos las introducciones salen en negro (más estable en la carga).", 2, 0, { "Sí", "No" }, { 0, 1 } },
    [T_RESTAURAR] = { "Restaurar valores originales", "Vuelve a los valores del juego original (sin guardar todavía).", 0, 0 },
    [T_JUGAR] = { "Guardar y jugar", "Guarda los cambios y arranca el juego.", 0, 0 },
    [T_SALIR] = { "Guardar y salir", "Guarda los cambios y cierra la aplicación.", 0, 0 },
};

static int existe(const char *f) { SceIoStat st; return sceIoGetstat(f, &st) >= 0; }
static void bandera(const char *nombre, int activa)
{
    char r[96]; snprintf(r, sizeof r, DIR "%s", nombre);
    if (activa) { SceUID fd = sceIoOpen(r, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd >= 0) sceIoClose(fd); } else sceIoRemove(r);
}
static int mas_cercano(item_t *x, float v) { int i, b = 0; float d = 1e9f; for (i = 0; i < x->n; i++) { float e = x->val[i] > v ? x->val[i] - v : v - x->val[i]; if (e < d) { d = e; b = i; } } return b; }
static void restaurar(void) { it[T_FLAG_RELLENO].sel = 0; it[T_FLAG_43].sel = 0; it[T_BLOOM].sel = 4; it[T_BLUR].sel = 4; it[T_VEH].sel = 1; it[T_ESC].sel = 1; it[T_RIVAL].sel = 0; it[T_UNID].sel = 0; it[T_RELOJ].sel = 0; it[T_VIDEO].sel = 0; }
static void cargar(void)
{
    char b[2048]; int n = 0; SceUID fd;
    restaurar();
    it[T_FLAG_RELLENO].sel = existe(DIR "rellenar_alto.on"); it[T_FLAG_43].sel = existe(DIR "cuatro_tres.on"); it[T_VIDEO].sel = existe(DIR "video_falso.on") ? 1 : 0; it[T_RELOJ].sel = existe(DIR "race_clock.on");
    fd = sceIoOpen(DIR "config.ini", SCE_O_RDONLY, 0); if (fd >= 0) { n = sceIoRead(fd, b, sizeof b - 1); sceIoClose(fd); } if (n < 0) n = 0; b[n] = 0;
    for (char *l = strtok(b, "\r\n"); l; l = strtok(NULL, "\r\n")) {
        char *e = strchr(l, '='); if (!e) continue; *e++ = 0;
        if (!strcmp(l, "bloom")) it[T_BLOOM].sel = mas_cercano(&it[T_BLOOM], (float)atof(e));
        else if (!strcmp(l, "motion_blur")) it[T_BLUR].sel = mas_cercano(&it[T_BLUR], (float)atof(e));
        else if (!strcmp(l, "vehicle_detail")) it[T_VEH].sel = mas_cercano(&it[T_VEH], (float)atof(e));
        else if (!strcmp(l, "scenery_detail")) it[T_ESC].sel = mas_cercano(&it[T_ESC], (float)atof(e));
        else if (!strcmp(l, "rival_marker")) it[T_RIVAL].sel = atoi(e) != 0;
        else if (!strcmp(l, "speed_units")) it[T_UNID].sel = !strncmp(e, "kmh", 3);
        else if (!strcmp(l, "race_clock")) it[T_RELOJ].sel = atoi(e) != 0;
    }
}
static void guardar(void)
{
    char b[512]; int n = snprintf(b, sizeof b, "bloom=%.2f\nmotion_blur=%.2f\nvehicle_detail=%.2f\nscenery_detail=%.2f\nrival_marker=%d\nspeed_units=%s\nrace_clock=%d\n",
        it[T_BLOOM].val[it[T_BLOOM].sel], it[T_BLUR].val[it[T_BLUR].sel], it[T_VEH].val[it[T_VEH].sel], it[T_ESC].val[it[T_ESC].sel], it[T_RIVAL].sel, it[T_UNID].sel ? "kmh" : "miles", it[T_RELOJ].sel);
    SceUID fd = sceIoOpen(DIR "config.ini", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd >= 0) { sceIoWrite(fd, b, (unsigned)n); sceIoClose(fd); }
    bandera("rellenar_alto.on", it[T_FLAG_RELLENO].sel); bandera("cuatro_tres.on", it[T_FLAG_43].sel); bandera("video_falso.on", it[T_VIDEO].sel); bandera("race_clock.on", 0);
    boot_log("CONFIG guardada: %s", b);
}

/* --- dibujo --- */
static void rect(int x, int y, int w, int h, uint32_t c) { for (int j = y < 0 ? 0 : y; j < y + h && j < ALTO; j++) for (int i = x < 0 ? 0 : x; i < x + w && i < ANCHO; i++) fb[j * ANCHO + i] = c; }
static int glifo_de(unsigned cp) { int lo = 0, hi = UI_NG - 1; while (lo <= hi) { int m = (lo + hi) / 2; if (ui_cp[m] == cp) return m; if (ui_cp[m] < cp) lo = m + 1; else hi = m - 1; } return -1; }
static int texto(int x, int y, const char *s, uint32_t c, int esc)
{
    while (*s) {
        unsigned cp = (unsigned char)*s++;
        if (cp >= 0xC2 && cp < 0xE0 && *s) cp = ((cp & 0x1Fu) << 6) | ((unsigned char)*s++ & 0x3Fu);      /* UTF-8 de dos bytes (á, ñ, ¿, °, ×…) */
        int g = glifo_de(cp); if (g < 0) g = glifo_de('?');
        for (int j = 0; j < UI_FH; j++) { unsigned short f = ui_gl[g][j]; if (!f) continue; for (int i = 0; i < UI_FW; i++) if (f & (0x8000u >> i)) rect(x + i * esc, y + j * esc, esc, esc, c); }
        x += UI_FW * esc;
    }
    return x;
}
static int ancho_texto(const char *s) { int n = 0; while (*s) { unsigned char c = (unsigned char)*s++; if (c >= 0xC2 && c < 0xE0 && *s) s++; n++; } return n * UI_FW * 2; }
static void pinta(int cur)
{
    const uint32_t FONDO = 0xFF1A1208u, ROJO = 0xFF2A28D0u, BLANCO = 0xFFF0F0F0u, GRIS = 0xFFA0A0A0u, SEL = 0xFF1C1C60u;     /* ABGR */
    for (int y = 0; y < ALTO; y++) { uint32_t c = 0xFF000000u | ((uint32_t)(24 - y / 30) << 16) | ((uint32_t)(14 - y / 50) << 8) | (uint32_t)(14 - y / 50); for (int x = 0; x < ANCHO; x++) fb[y * ANCHO + x] = c; }
    (void)FONDO;
    rect(0, 0, ANCHO, 6, ROJO); rect(0, ALTO - 6, ANCHO, 6, ROJO);
    texto(40, 16, "BURNOUT 3 - CONFIGURACIÓN", ROJO, 2); texto(40, 52, "Los cambios se aplican al arrancar el juego.", GRIS, 1);
    for (int i = 0; i < T_N; i++) {
        int y = 76 + i * 26 + (i >= T_RESTAURAR ? 12 : 0);
        if (i == cur) rect(24, y - 1, ANCHO - 48, 28, SEL);
        texto(44, y, it[i].nombre, i == cur ? BLANCO : GRIS, 2);
        if (it[i].n) { char v[48]; snprintf(v, sizeof v, "%s%s%s", it[i].sel > 0 ? "< " : "  ", it[i].txt[it[i].sel], it[i].sel < it[i].n - 1 ? " >" : "  "); texto(ANCHO - 44 - ancho_texto(v), y, v, i == cur ? BLANCO : GRIS, 2); }
    }
    rect(24, ALTO - 86, ANCHO - 48, 2, GRIS);
    texto(40, ALTO - 78, it[cur].ayuda, BLANCO, 1); texto(40, ALTO - 56, "Arriba/Abajo: elegir    Izquierda/Derecha: cambiar    X: aceptar    O: salir sin guardar", GRIS, 1);
}

/* devuelve 1 si hay que seguir con el juego; si el jugador sale, cierra el proceso.
 * Se dibuja en memoria normal (fuera de pantalla) y se copia UNA vez a un búfer de vídeo cuando algo cambia, con dos búferes alternos: escribir pixel a pixel
 * directamente en la memoria de vídeo (lenta desde la CPU) mostraba fotogramas a medias. */
static int pantalla(void)
{
    SceUID blk[2]; void *base[2] = { NULL, NULL }; SceDisplayFrameBuf f; SceCtrlData pd; unsigned prev = ~0u; int cur = T_BLOOM, atras = 0, i, rehacer = 1;
    uint32_t *ram = malloc((size_t)ANCHO * ALTO * 4);
    for (i = 0; i < 2; i++) { blk[i] = sceKernelAllocMemBlock(i ? "cfgfb1" : "cfgfb0", SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, 0x200000, NULL); if (blk[i] < 0 || sceKernelGetMemBlockBase(blk[i], &base[i]) < 0) { boot_log("CONFIG: sin memoria de pantalla (%X)", (unsigned)blk[i]); return 1; } }
    if (!ram) { boot_log("CONFIG: sin memoria de dibujo"); return 1; }
    fb = ram; memset(&f, 0, sizeof f); f.size = sizeof f; f.pitch = ANCHO; f.pixelformat = SCE_DISPLAY_PIXELFORMAT_A8B8G8R8; f.width = ANCHO; f.height = ALTO;
    cargar(); sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG);
    for (;;) {
        unsigned b, nuevo; sceCtrlPeekBufferPositive(0, &pd, 1); b = pd.buttons; nuevo = b & ~prev; prev = b;
        if (nuevo & SCE_CTRL_UP) { cur = (cur + T_N - 1) % T_N; rehacer = 1; }
        if (nuevo & SCE_CTRL_DOWN) { cur = (cur + 1) % T_N; rehacer = 1; }
        if ((nuevo & SCE_CTRL_LEFT) && it[cur].n && it[cur].sel > 0) { it[cur].sel--; rehacer = 1; }
        if ((nuevo & SCE_CTRL_RIGHT) && it[cur].n && it[cur].sel < it[cur].n - 1) { it[cur].sel++; rehacer = 1; }
        if (nuevo & SCE_CTRL_CIRCLE) { sceKernelExitProcess(0); }
        if (nuevo & SCE_CTRL_CROSS) {
            if (cur == T_RESTAURAR) restaurar();
            else if (cur == T_JUGAR) { guardar(); return 1; }
            else if (cur == T_SALIR) { guardar(); sceKernelExitProcess(0); }
            else if (it[cur].n) it[cur].sel = (it[cur].sel + 1) % it[cur].n;
            rehacer = 1;
        }
        if (rehacer) { pinta(cur); memcpy(base[atras], ram, (size_t)ANCHO * ALTO * 4); f.base = base[atras]; sceDisplaySetFrameBuf(&f, SCE_DISPLAY_SETBUF_NEXTFRAME); atras ^= 1; rehacer = 0; }
        sceDisplayWaitVblankStart();
    }
}

/* se llama al principio de main(): abre la pantalla si la aplicación se lanzó con el parámetro «config» o con L pulsado */
int xb_config_ui_si_toca(void)
{
    char par[256]; SceCtrlData pd; int pedir = 0;
    memset(par, 0, sizeof par); sceAppMgrGetAppParam(par);
    sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG); memset(&pd, 0, sizeof pd); sceCtrlPeekBufferPositive(0, &pd, 1);
    if (strstr(par, "config")) pedir = 1;
    if (pd.buttons & SCE_CTRL_LTRIGGER) pedir = 1;
    if (existe(DIR "abrir_config.on")) { sceIoRemove(DIR "abrir_config.on"); pedir = 1; }      /* disparador de prueba: se borra al usarlo */
    boot_log("CONFIG: parámetro de la aplicación «%s», L=%d -> %s", par, (pd.buttons & SCE_CTRL_LTRIGGER) != 0, pedir ? "abre la configuración" : "arranque normal");
    return pedir ? pantalla() : 1;
}
#else
int xb_config_ui_si_toca(void) { return 1; }
#endif
