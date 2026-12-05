#include "platform/vita/efectos_carrera.h"
/* menu_depura.c — menú de pruebas dentro del juego (18-nov). Se abre y cierra con SELECT + L; arriba/abajo para moverse, X cambia la
 * opción, O cierra. Mientras está abierto el juego no recibe el mando. Cada opción es un fichero ux0:data/burnout3/<nombre>.on que el
 * código ya conocía (se crea o se borra); «al momento» = el código lo relee cada ~2 s, «al reiniciar» = solo se lee al arrancar el juego.
 * El texto se dibuja aquí (CPU) en un búfer RGBA con la fuente de la pantalla de configuración (ui_fuente.h); el hilo de la GPU lo sube
 * como textura y lo pinta encima de todo justo antes de presentar el fotograma (nv2a_gl.inc, b3_menu_dibujar). */
#ifdef __vita__
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <psp2/ctrl.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
#include "ui_fuente.h"
#include "menu_depura.h"
extern void boot_log(const char *, ...);

#define DIR "ux0:data/burnout3/"
typedef struct { const char *fich, *txt; int vivo; int invertido; } opc_t;      /* invertido: el fichero .on significa «emulado» (se muestra NATIVO cuando no está) */
const b3_modo_pantalla b3_resoluciones[4] = {
    {960, 544, "960x544"}, {720, 408, "720x408"},
    {640, 368, "640x368"}, {480, 272, "480x272"}
};
static int resolucion;
int menu_dep_resolucion(void) { return __atomic_load_n(&resolucion, __ATOMIC_ACQUIRE); }
void menu_dep_cargar_resolucion(void)
{
    char valor;
    SceUID fd = sceIoOpen(DIR "resolucion.txt", SCE_O_RDONLY, 0);
    if (fd < 0) return;
    if (sceIoRead(fd, &valor, 1) == 1 && valor >= '0' && valor <= '3')
        __atomic_store_n(&resolucion, valor - '0', __ATOMIC_RELEASE);
    sceIoClose(fd);
}
static void cambiar_resolucion(int paso)
{
    int siguiente = (menu_dep_resolucion() + paso + 4) % 4;
    char valor = '0' + siguiente;
    SceUID fd = sceIoOpen(DIR "resolucion.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666);
    if (fd < 0) return;
    int guardado = sceIoWrite(fd, &valor, 1) == 1;
    sceIoClose(fd);
    if (guardado) __atomic_store_n(&resolucion, siguiente, __ATOMIC_RELEASE);
}
extern float xb_calidad_leer(unsigned i);
extern void xb_calidad_aplicar(unsigned i, float valor);
typedef struct { int n; float valores[5]; } niveles_t;
static const niveles_t niveles[] = {
    {5, {0, .25f, .5f, .75f, 1}}, {5, {0, .25f, .5f, .75f, 1}},
    {4, {.5f, 1, 2, 4}}, {3, {.5f, 1, 4}},
    {3, {32, 64, 128}}, {2, {0, 1}}, {2, {1, 2}}, {2, {0, 1}},
    [8 + FX_SOMBRAS] = {4, {0, 20, 60, 100}},
    [8 + FX_TIRAS] = {4, {0, 25, 50, 100}},
    [8 + FX_RUEDA] = {5, {0, 25, 50, 75, 100}},
    [8 + FX_ESCAPE] = {2, {0, 1}}, [8 + FX_CORONA] = {2, {0, 1}},
    [8 + FX_CHISPAS_HUD] = {2, {0, 1}}, [8 + FX_FUEGO_HUD] = {2, {0, 1}},
    [8 + FX_CIELO] = {3, {1, 2, 4}}, [8 + FX_RADIAL] = {2, {0, 1}},
    [8 + FX_DIRECCIONAL] = {2, {0, 1}},
    [8 + FX_CRISTAL] = {2, {0, 1}}, [8 + FX_MODELO] = {3, {1, 2, 3}},
    [8 + FX_FRAGMENTOS] = {3, {0, 50, 100}}, [8 + FX_VOLUMEN] = {2, {0, 1}}
};
static void cambiar_calidad(int i, int paso)
{
    const niveles_t *n = &niveles[i];
    float actual = xb_calidad_leer(i);
    int k = paso > 0 ? 0 : n->n - 1;
    while (k >= 0 && k < n->n && (paso > 0 ? n->valores[k] <= actual : n->valores[k] >= actual)) k += paso;
    xb_calidad_aplicar(i, n->valores[(k + n->n) % n->n]);
}
static const opc_t opc[] = {
    { NULL, "Resolución de carrera", 1, 0 },
    { NULL, "Bloom (resplandor)", 1, 0 },
    { NULL, "Desenfoque de movimiento", 1, 0 },
    { NULL, "Detalle de coches y tráfico", 1, 0 },
    { NULL, "Detalle del escenario", 1, 0 },
    { NULL, "Resolución del reflejo", 1, 0 },
    { NULL, "Filtro de texturas 3D", 1, 0 },
    { NULL, "Resolución de bloom y blur", 1, 0 },
    { NULL, "Distancia del marcador rival", 1, 0 },
    { NULL, "Sombras bajo vehículos", 1, 0 },
    { NULL, "Geometría de huellas", 1, 0 },
    { NULL, "Emisión de neumáticos", 1, 0 },
    { NULL, "Efecto visual del escape", 1, 0 },
    { NULL, "Halos de boost", 1, 0 },
    { NULL, "Chispas de la barra de boost", 1, 0 },
    { NULL, "Llama de la barra de boost", 1, 0 },
    { NULL, "Actualizar gradiente del cielo", 1, 0 },
    { NULL, "Permitir desenfoque radial", 1, 0 },
    { NULL, "Permitir desenfoque direccional", 1, 0 },
    { NULL, "Material de daño del coche", 1, 0 },
    { NULL, "Detalle máximo del coche", 1, 0 },
    { NULL, "Fragmentos de choque", 1, 0 },
    { NULL, "Sombras stencil (prueba)", 1, 0 },
    { "sin_emulado",   "Prueba: no dibujar nada emulado (en carrera)", 1, 0 },
    { "emular_pista",  "Pista",                                         1, 1 },
    { "cielo_emulado", "Cielo",                                         1, 1 },
    { "emular_obj",    "Objetos",                                       1, 1 },
    { "emular_coche",  "Coches",                                        1, 1 },
    { "emular_2d",     "HUD y 2D",                                      1, 1 },
    { "emular_prof",   "Color como UV (6615A744)",                      1, 1 },
    { "emular_upfx",   "Efectos en pantalla (UP)",                      1, 1 },
    { "emular_env",    "Reflejo del entorno del coche",                 1, 1 },
    { "emular_tiras",  "Marcas de derrape",                             1, 1 },
    { "ff_emulado",    "Transformación fija (chispas, nitro)",          1, 1 },
    { "emular_edif",   "Edificios con brillo (26F3EE2B)",               0, 1 },
    { "nativo_up3",    "Destellos 44D0D7A6 nativos (quema la imagen)",  1, 0 },
    { "piloto_ia",     "Piloto IA (la IA conduce tu coche)",            0, 0 },
    { "camdiag",       "Registro de cámara (CAMDIAG)",                  0, 0 },
};
#define NOPC ((int)(sizeof opc / sizeof opc[0]))
/* (1-dic) qué hace cada opción (una línea al pie del menú para la seleccionada; revisado contra el código que la usa) */
static const char *const desc[] = {
    "Tamaño de la imagen en carrera (menos = más fps).",
    "Intensidad del resplandor de las luces (0% = apagado).",
    "Desenfoque por velocidad (0% = apagado).",
    "Distancia a la que coches y tráfico usan su modelo detallado.",
    "Distancia de cambio de modelo de pinos, señales y vallas.",
    "Resolución del reflejo del entorno sobre los coches.",
    "Filtro de texturas en carrera: bilineal (suave) o por puntos.",
    "Resolución interna del resplandor y del desenfoque.",
    "Distancia a la que se ve el marcador del rival.",
    "Qué coches llevan sombra: ninguno, cercanos (m) o todos.",
    "Cantidad de marcas de derrape sobre el asfalto.",
    "Cantidad de humo de las ruedas.",
    "Efecto del tubo de escape de los coches.",
    "Halos de luz de los coches al usar el boost.",
    "Chispas de la barra de boost del marcador.",
    "Llama de la barra de boost del marcador.",
    "Cada cuántos fotogramas se recalcula el color del cielo.",
    "Permite el desenfoque radial (choques y boost).",
    "Permite el desenfoque direccional.",
    "Material de daño (cristales rotos) en los coches golpeados.",
    "Nivel de detalle máximo del modelo de los coches.",
    "Cantidad de piezas que saltan en los choques.",
    "Prueba: sombras por stencil (incompletas).",
    "Prueba: oculta todo lo que se dibuja por la vía emulada.",
};
static const char *desc_de(int i)
{
    if (i < (int)(sizeof desc / sizeof desc[0])) return desc[i];
    if (opc[i].invertido) return "NATIVO: dibujo propio. EMULADO: código original (más lento).";
    if (!strcmp(opc[i].fich, "nativo_up3")) return "Prueba: destellos de luz por la vía nativa.";
    if (!strcmp(opc[i].fich, "piloto_ia")) return "Prueba: la IA conduce tu coche.";
    return "Diagnóstico: registro de la cámara en boot.log.";
}

volatile int menu_dep_abierto;
volatile unsigned menu_dep_ver;      /* sube cada vez que cambia la imagen del menú */
uint32_t menu_dep_img[MENU_W * MENU_H];
volatile float menu_dep_ms;          /* ms por fotograma (lo escribe el hilo de la GPU) */
static int sel, est[NOPC];
static uint32_t prev;

static int existe(const char *f) { char r[96]; SceIoStat st; snprintf(r, sizeof r, DIR "%s.on", f); return sceIoGetstat(r, &st) >= 0; }
static void poner(const char *f, int on)
{
    char r[96]; snprintf(r, sizeof r, DIR "%s.on", f);
    if (on) { SceUID fd = sceIoOpen(r, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666); if (fd >= 0) sceIoClose(fd); }
    else sceIoRemove(r);
    boot_log("MENU: %s.on %s", f, on ? "creado" : "borrado");
}

static void rect(int x, int y, int w, int h, uint32_t c)
{
    int i, j;
    for (j = y; j < y + h; j++) if (j >= 0 && j < MENU_H) for (i = x; i < x + w; i++) if (i >= 0 && i < MENU_W) menu_dep_img[j * MENU_W + i] = c;
}
static int glifo_de(unsigned cp) { int lo = 0, hi = UI_NG - 1; while (lo <= hi) { int m = (lo + hi) / 2; if (ui_cp[m] == cp) return m; if (ui_cp[m] < cp) lo = m + 1; else hi = m - 1; } return -1; }
static int texto(int x, int y, const char *s, uint32_t c)
{
    while (*s) {
        unsigned cp = (unsigned char)*s++; int g, i, j;
        if (cp >= 0xC2 && cp < 0xE0 && *s) cp = ((cp & 0x1Fu) << 6) | ((unsigned char)*s++ & 0x3Fu);
        g = glifo_de(cp); if (g < 0) g = glifo_de('?');
        for (j = 0; j < UI_FH; j++) { unsigned short f = ui_gl[g][j]; if (!f) continue; for (i = 0; i < UI_FW; i++) if (f & (0x8000u >> i)) rect(x + i, y + j, 1, 1, c); }
        x += UI_FW;
    }
    return x;
}
/* colores en memoria RGBA (byte 0 = R): 0xAABBGGRR */
#define C_FONDO 0xD0201810u
#define C_BLANCO 0xFFFFFFFFu
#define C_GRIS 0xFFA0A0A0u
#define C_AMAR 0xFF30D0FFu
#define C_VERDE 0xFF40E040u
#define C_ROJO 0xFF4040F0u
#define C_SEL 0xE0604020u
static void pintar(void)
{
    int i, y; char b[64];
    rect(0, 0, MENU_W, MENU_H, C_FONDO);
    texto(10, 6, "MENÚ DE PRUEBAS  (SELECT+L cierra)", C_AMAR);
    snprintf(b, sizeof b, "%.0f ms/fotograma  (%.1f fps)", (double)menu_dep_ms, menu_dep_ms > 0.f ? 1000.0 / (double)menu_dep_ms : 0.0);
    texto(10, 26, b, C_BLANCO);
    int primero = sel < 15 ? 0 : sel - 14;
    for (i = primero, y = 50; i < NOPC && i < primero + 15; i++, y += 19) {
        int on = est[i]; const char *v; uint32_t cv;
        if (i == sel) rect(4, y - 2, MENU_W - 8, 20, C_SEL);
        if (i > 0 && !opc[i].fich) {
            float valor = xb_calidad_leer(i - 1);
            if (i <= 2) snprintf(b, sizeof b, "%.0f%%", (double)valor * 100);
            else if (i <= 4) snprintf(b, sizeof b, "%s", valor == 1 ? "Original" : valor < 1 ? "Bajo (0,5x)" : valor == 2 ? "Lejos (2x)" : i == 4 ? "Lejos (4x)" : "Muy lejos (4x)");
            else if (i == 5) snprintf(b, sizeof b, "%s", valor >= 128 ? "Original" : valor >= 64 ? "Mitad" : "Cuarto");
            else if (i == 6) snprintf(b, sizeof b, "%s", valor ? "Por puntos" : "Bilineal");
            else if (i == 7) snprintf(b, sizeof b, "%s", valor == 1 ? "Original" : "Mitad");
            else if (i == 8) snprintf(b, sizeof b, "%s", valor ? "Ampliada" : "Original");
            else if (i == 9 + FX_SOMBRAS) snprintf(b, sizeof b, "%s", valor == 0 ? "No" : valor == 20 ? "Cerca (20)" : valor == 60 ? "Cerca (60)" : "Todas");
            else if (i == 9 + FX_TIRAS || i == 9 + FX_RUEDA || i == 9 + FX_FRAGMENTOS) snprintf(b, sizeof b, "%.0f%%", (double)valor);
            else if (i == 9 + FX_CIELO) snprintf(b, sizeof b, (int)valor == 1 ? "Original" : "Cada %d", (int)valor);
            else if (i == 9 + FX_MODELO) snprintf(b, sizeof b, "%s", valor == 3 ? "Original" : valor == 2 ? "Medio" : "Bajo");
            else snprintf(b, sizeof b, "%s", valor ? "Sí" : "No");
            v = b; cv = C_BLANCO;
        } else if (!opc[i].fich) { v = b3_resoluciones[menu_dep_resolucion()].nombre; cv = C_BLANCO; }
        else if (opc[i].invertido) { v = on ? "EMULADO" : "NATIVO"; cv = on ? C_ROJO : C_VERDE; }
        else { v = on ? "SÍ" : "no"; cv = on ? C_VERDE : C_GRIS; }
        texto(10, y, opc[i].txt, i == sel ? C_AMAR : C_BLANCO);
        texto(MENU_W - 190, y, v, cv);
        texto(MENU_W - 100, y, opc[i].vivo ? "" : "(reinicio)", C_GRIS);
    }
    texto(10, MENU_H - 42, desc_de(sel), C_VERDE);
    texto(10, MENU_H - 22, "X cambia   O cierra   (reinicio) = cuenta al reiniciar el juego", C_GRIS);
    menu_dep_ver++;
}

/* se llama con los botones de la Vita de cada lectura del mando; devuelve los que deben llegar al juego */
uint32_t menu_dep_pad(uint32_t b)
{
    uint32_t nuevo = b & ~prev; int i;
    static unsigned long long t_;
    prev = b;
    if ((b & SCE_CTRL_SELECT) && (b & SCE_CTRL_LTRIGGER) && (nuevo & (SCE_CTRL_SELECT | SCE_CTRL_LTRIGGER))) {
        menu_dep_abierto = !menu_dep_abierto;
        if (menu_dep_abierto) { for (i = 0; i < NOPC; i++) est[i] = opc[i].fich && existe(opc[i].fich); pintar(); }
        boot_log("MENU: %s", menu_dep_abierto ? "abierto" : "cerrado");
        return 0;
    }
    if (!menu_dep_abierto) return b;
    if (nuevo & SCE_CTRL_UP) { sel = (sel + NOPC - 1) % NOPC; pintar(); }
    if (nuevo & SCE_CTRL_DOWN) { sel = (sel + 1) % NOPC; pintar(); }
    if (!opc[sel].fich && (nuevo & (SCE_CTRL_LEFT | SCE_CTRL_RIGHT | SCE_CTRL_CROSS))) { int paso = (nuevo & SCE_CTRL_LEFT) ? -1 : 1; if (sel == 0) cambiar_resolucion(paso); else cambiar_calidad(sel - 1, paso); pintar(); }
    else if (nuevo & SCE_CTRL_CROSS) { est[sel] = !est[sel]; poner(opc[sel].fich, est[sel]); pintar(); }
    if (nuevo & SCE_CTRL_CIRCLE) { menu_dep_abierto = 0; boot_log("MENU: cerrado"); }
    {   unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - t_ > 500000ull) { t_ = a_; pintar(); } }      /* ms/fotograma al día */
    return 0;
}
#else
/* (27-nov) banco del Mac (b3host): sin menú de pruebas */
#include "menu_depura.h"
volatile int menu_dep_abierto;
volatile unsigned menu_dep_ver;
uint32_t menu_dep_img[MENU_W * MENU_H];
volatile float menu_dep_ms;
const b3_modo_pantalla b3_resoluciones[4] = {{960, 544, "960x544"}, {720, 408, "720x408"}, {640, 368, "640x368"}, {480, 272, "480x272"}};
uint32_t menu_dep_pad(uint32_t botones) { return botones; }
int menu_dep_resolucion(void) { return 0; }
void menu_dep_cargar_resolucion(void) {}
#endif

