extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
#include "platform/vita/efectos_carrera.h"
/* boot_opciones.c — opciones del jugador (ux0:data/burnout3/config.ini, líneas "clave=valor") y reglas de los parches de Takedawn aplicados con tools/decomp/aplicar_parches.py.
 * Claves: bloom (0..1), motion_blur (0..1), vehicle_detail (factor de distancia de modelo de coches y tráfico: 1 = original, 2 = lejos, 4 = muy lejos; 0,5 = menos detalle),
 * scenery_detail (factor para el escenario: 1 = original, 4 = lejos), rival_marker (0/1: marcador de posición del rival desde más lejos), speed_units (miles|kmh), race_clock (0/1). */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifdef __vita__
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#endif
#include "decomp/parches.h"
#include "decomp/decomp.h"
extern void boot_log(const char *, ...);
typedef struct { float bloom, blur, vehicle, scenery; int rival, kmh, race_clock, cargado; } xb_op_t;
static xb_op_t op = { 1.f, 1.f, 1.f, 1.f, 0, 0, 0, 0 };
static float acota(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
static void cargar(void)
{
    char buf[2048]; int n = 0;
    op.cargado = 1;
#ifdef __vita__
    { SceUID fd = sceIoOpen("ux0:data/burnout3/config.ini", SCE_O_RDONLY, 0); if (fd >= 0) { n = sceIoRead(fd, buf, sizeof buf - 1); sceIoClose(fd); } }
    { if (xk_bandera("ux0:data/burnout3/race_clock.on")) op.race_clock = 1; }      /* compatibilidad: el fichero vacío sigue funcionando */
#else
    { FILE *f = fopen("config.ini", "rb"); if (f) { n = (int)fread(buf, 1, sizeof buf - 1, f); fclose(f); } }
#endif
    if (n < 0) n = 0;
    buf[n] = 0;
    for (char *l = strtok(buf, "\r\n"); l; l = strtok(NULL, "\r\n")) {
        char *e = strchr(l, '='); if (!e || l[0] == '#' || l[0] == ';') continue;
        *e++ = 0;
        if (!strcmp(l, "bloom")) op.bloom = acota((float)atof(e), 0.f, 1.f);
        else if (!strcmp(l, "motion_blur")) op.blur = acota((float)atof(e), 0.f, 1.f);
        else if (!strcmp(l, "vehicle_detail")) op.vehicle = acota((float)atof(e), 0.25f, 8.f);
        else if (!strcmp(l, "scenery_detail")) op.scenery = acota((float)atof(e), 0.25f, 8.f);
        else if (!strcmp(l, "rival_marker")) op.rival = atoi(e) != 0;
        else if (!strcmp(l, "speed_units")) op.kmh = !strncmp(e, "kmh", 3);
        else if (!strcmp(l, "race_clock")) op.race_clock = atoi(e) != 0;
    }
    boot_log("OPCIONES bloom=%.2f motion_blur=%.2f vehicle=%.2f scenery=%.2f rival=%d kmh=%d race_clock=%d", op.bloom, op.blur, op.vehicle, op.scenery, op.rival, op.kmh, op.race_clock);
}
static void int_cargar(void);
int xb_modo_grafico(void)      /* (18-dic) modo de OPCIONES GRÁFICAS (modo_grafico.txt): 1 fidelidad, 2 rendimiento, 3 personalizado (por defecto) */
{
    static int m = 0;
    if (__builtin_expect(!m, 0)) { char c = 0; m = 3;
#ifdef __vita__
        { SceUID fd = sceIoOpen("ux0:data/burnout3/modo_grafico.txt", SCE_O_RDONLY, 0); if (fd >= 0) { sceIoRead(fd, &c, 1); sceIoClose(fd); } }
#else
        { FILE *f = fopen("modo_grafico.txt", "rb"); if (f) { if (fread(&c, 1, 1, f) != 1) c = 0; fclose(f); } }
#endif
        if (c >= '1' && c <= '3') m = c - '0';
        boot_log("MODO GRAFICO %d", m); }
    return m;
}
static inline const xb_op_t *o(void) { if (__builtin_expect(!op.cargado, 0)) { cargar(); int_cargar(); } return &op; }
/* (13-dic) banco de ablación (ver efectos_carrera.h). Se lee una vez; los apagados ponen también los controles de calidad que ya existían. */
static int efectos[FX_TOTAL] = {100, 100, 100, 1, 1, 1, 1, 1, 1, 1, 1, 3, 100, 0};
static const char *const int_nombres[INT_TOTAL] = { "rivales", "trafico", "sombras", "derrapes", "particulas", "objetos", "cielo",
    "reflejo", "bloom_blur", "lod_coche", "lod_escenario", "sonido", "hud", "luces", "posproceso", "objetos_pista", "fondo",
    "obj_mallas", "obj_grupos", "obj_tipos", "obj_ilum", "traf_logica", "traf_dibujo", "traf_sombras",
    "riv_control", "riv_fisica", "riv_dibujo",
    "traf_ia", "traf_fisica", "traf_modelo", "traf_luz", "traf_faros" };
static int int_off[INT_TOTAL], int_leido, int_part_extra; static int int_nivel[INT_TOTAL] = { [0 ... INT_TOTAL - 1] = 99 };      /* (17-dic) subpasos: «nombre:N» = encendido hasta el trozo N (xb_sub) */
static void int_cargar(void)
{
    char buf[1024]; int n = 0, i; char sb[600]; int k = 0;
    int_leido = 1;
    {   /* (18-dic) modo gráfico del menú del juego (OPCIONES GRÁFICAS): 1 fidelidad = todo encendido y detalle máximo; 2 rendimiento = sin decorado
         * (copias de los grupos de objetos), sin bloom ni desenfoque y menos detalle; 3 personalizado = interruptores.txt de la configuración */
        const int m_ = xb_modo_grafico();
        if (m_ == 1) { op.vehicle = 1.f; op.scenery = 1.f; boot_log("INTERRUPTORES modo FIDELIDAD (todo encendido)"); return; }
        if (m_ == 2) { n = snprintf(buf, sizeof buf, "obj_grupos bloom_blur lod_coche:2 lod_escenario:1"); boot_log("INTERRUPTORES modo RENDIMIENTO"); }
    }
    if (n == 0) {
#ifdef __vita__
    { SceUID fd = sceIoOpen("ux0:data/burnout3/interruptores.txt", SCE_O_RDONLY, 0); if (fd >= 0) { n = sceIoRead(fd, buf, sizeof buf - 1); sceIoClose(fd); } }
#else
    { FILE *f = fopen("interruptores.txt", "rb"); if (f) { n = (int)fread(buf, 1, sizeof buf - 1, f); fclose(f); } }
#endif
    }
    if (n <= 0) return;
    buf[n] = 0;
    for (char *l = strtok(buf, " \t\r\n"); l; l = strtok(NULL, " \t\r\n")) { char *dp_ = strchr(l, ':');
        if (dp_) { *dp_ = 0; for (i = 0; i < INT_TOTAL; i++) if (!strcmp(l, int_nombres[i])) int_nivel[i] = atoi(dp_ + 1); continue; }
        if (!strcmp(l, "particulas_extra")) { int_part_extra = 1; continue; }      /* (20-dic) PARTÍCULAS: MÁS del menú PERSONALIZADO */
        for (i = 0; i < INT_TOTAL; i++) if (!strcmp(l, "todo") || !strcmp(l, int_nombres[i])) int_off[i] = 1; }
    if (int_off[INT_SOMBRAS]) { efectos[FX_SOMBRAS] = 0; efectos[FX_VOLUMEN] = 0; }
    if (int_off[INT_DERRAPES]) efectos[FX_TIRAS] = 0;
    if (int_off[INT_PARTICULAS]) { efectos[FX_RUEDA] = 0; efectos[FX_ESCAPE] = 0; efectos[FX_CORONA] = 0; efectos[FX_CHISPAS_HUD] = 0;
        efectos[FX_FUEGO_HUD] = 0; efectos[FX_CRISTAL] = 0; efectos[FX_FRAGMENTOS] = 0; }
    if (int_off[INT_BLOOM_BLUR]) { efectos[FX_RADIAL] = 0; efectos[FX_DIRECCIONAL] = 0; op.bloom = 0.f; op.blur = 0.f; }
    if (int_off[INT_CIELO]) efectos[FX_CIELO] = 4;
    else if (int_nivel[INT_CIELO] == 1) efectos[FX_CIELO] = 4; else if (int_nivel[INT_CIELO] == 2) efectos[FX_CIELO] = 2;      /* (17-dic) subpasos cielo:1 = 1 de cada 4, cielo:2 = 1 de cada 2 */      /* el cielo no se puede quitar (sin él no se dibuja la pista): 1 de cada 4 fotogramas */
    {   /* (17-dic) subpasos por calidad (nombre:N en interruptores.txt) */
        int nv_;
        if (!int_off[INT_SOMBRAS] && (nv_ = int_nivel[INT_SOMBRAS]) < 4) { efectos[FX_VOLUMEN] = 0; efectos[FX_SOMBRAS] = nv_ <= 1 ? 20 : nv_ == 2 ? 60 : 100; }      /* 1 cerca 20, 2 cerca 60, 3 todas, 4 + volumen */
        if (!int_off[INT_DERRAPES] && (nv_ = int_nivel[INT_DERRAPES]) < 3) efectos[FX_TIRAS] = nv_ <= 1 ? 25 : 50;      /* 1 25 %, 2 50 %, 3 todas */
        if (!int_off[INT_PARTICULAS] && (nv_ = int_nivel[INT_PARTICULAS]) < 7) {      /* N primeros de: rueda, escape, corona, chispas, fuego, cristal, fragmentos */
            static const int pfx_[7] = { FX_RUEDA, FX_ESCAPE, FX_CORONA, FX_CHISPAS_HUD, FX_FUEGO_HUD, FX_CRISTAL, FX_FRAGMENTOS };
            for (i = nv_; i < 7; i++) if (i >= 0) efectos[pfx_[i]] = 0; }
        if (!int_off[INT_BLOOM_BLUR] && (nv_ = int_nivel[INT_BLOOM_BLUR]) < 4) {      /* 1 radial, 2 + direccional, 3 + bloom, 4 + blur */
            if (nv_ < 2) efectos[FX_DIRECCIONAL] = 0; if (nv_ < 3) op.bloom = 0.f; op.blur = 0.f; }
    }
    if (int_off[INT_LOD_COCHE]) op.vehicle = 0.25f;
    if (int_off[INT_LOD_ESCENARIO]) op.scenery = 0.25f;
    if (!int_off[INT_LOD_COCHE] && int_nivel[INT_LOD_COCHE] < 4) op.vehicle = 0.25f * (float)(int_nivel[INT_LOD_COCHE] + 1);      /* (17-dic) subpasos lod_*:N = calidad 0,25·(N+1) */
    if (!int_off[INT_LOD_ESCENARIO] && int_nivel[INT_LOD_ESCENARIO] < 4) op.scenery = 0.25f * (float)(int_nivel[INT_LOD_ESCENARIO] + 1);
    for (i = 0; i < INT_TOTAL; i++) { if (int_off[i]) k += snprintf(sb + k, sizeof sb - (size_t)k, "%s=NO ", int_nombres[i]); else if (int_nivel[i] != 99) k += snprintf(sb + k, sizeof sb - (size_t)k, "%s=%d ", int_nombres[i], int_nivel[i]); else k += snprintf(sb + k, sizeof sb - (size_t)k, "%s=si ", int_nombres[i]); }
    boot_log("INTERRUPTORES %s", sb);
}
int xb_int(enum interruptor i)
{
    if (__builtin_expect(!int_leido, 0)) o();
    return !int_off[i];
}
int xb_sub(enum interruptor i, int k)      /* (17-dic) trozo k (1..) del interruptor i: encendido si el interruptor lo está y su nivel llega a k */
{
    if (__builtin_expect(!int_leido, 0)) o();
    return !int_off[i] && int_nivel[i] >= k;
}
/* Ajustes temporales para comparar la calidad durante una carrera. */
static float *const controles[] = { &op.bloom, &op.blur, &op.vehicle, &op.scenery };
static int opciones_gpu[] = {128, 0, 1};
int xb_calidad_gpu(unsigned i) { return __atomic_load_n(&opciones_gpu[i], __ATOMIC_RELAXED); }
int xb_efecto(enum efecto_carrera efecto)
{
    if (__builtin_expect(!int_leido, 0)) o();
    return __atomic_load_n(&efectos[efecto], __ATOMIC_RELAXED);
}
/* (19-dic) más humo de derrape, polvo y nieve (pedido del usuario): el original apenas deja ver el polvo y la nieve porque su
 * intensidad por superficie es baja (0,1-0,3 en la tabla 0x3A3FB8) y de ella sale la opacidad (min(2i,1)). Ahora (pedido del usuario): humo ×5, polvo, tierra
 * y nieve ×25 partículas (tipos 3-7 de la tabla 0x3A3A08) y su intensidad ×2,5. Medido a ×25 (A/B en rendimiento, Silver Lake): +0,1 ms/fot y +0,4 ms de GPU (medianas).
 * ab.txt = humo alterna con el original en la misma carrera (bloques de 13 fotogramas). */
int xb_particulas_extra(void)      /* (20-dic) más humo, polvo y tierra/nieve: solo en PERSONALIZADO con PARTÍCULAS: MÁS (interruptores.txt «particulas_extra») */
{ (void)o(); return int_part_extra && !int_off[INT_PARTICULAS] && xb_modo_grafico() == 3; }
static int fx_rueda_orig(void) { extern int nat_ab_func; extern volatile int nat_ab_modo; return !xb_particulas_extra() || (nat_ab_func == 31 && !nat_ab_modo); }      /* (20-dic) solo con PARTÍCULAS: MÁS en PERSONALIZADO (pedido del usuario) */
/* (20-dic) medido: el juego tiene un depósito fijo de partículas vivas. Con ×25 se llenaba (en tierra ~4500 altas fallidas por segundo
 * frente a ~360 logradas) y el emisor de tipo 7 lo acaparaba, así que el polvo no se veía. Ahora: humo ×5, polvo y tierra/nieve (3 y 4)
 * ×fx_cnt (4 por defecto), el resto como el original; la visibilidad se gana con opacidad y tamaño. */
static float fx_pi = 3.f, fx_ti = 1.f, fx_tam = 1.f, fx_min = 1.f, fx_cnt = 10.f, fx_cupo = 20.f, fx_cupo_humo = 1.25f; static int fx_leido;
static void fx_leer(void);
float xb_fx_rueda_cantidad(unsigned tipo) { if (fx_rueda_orig()) return 1.f; if (tipo <= 2u) return 6.25f; if (tipo <= 4u) { fx_leer(); return fx_cnt; } return 1.f; }
/* (20-dic) el usuario sigue sin ver el polvo ni la nieve en fidelidad: se exagera más. El polvo (byte +0xA1) sale de un 0,1 de la tabla de
 * superficies, así que con ×2,5 solo llegaba a opacidad 0,5; ahora ×10 (opacidad plena). Además cada partícula de polvo y tierra/nieve
 * (tipos 3 y 4) es ×1,5 más grande: fn_00035E10 escala sus parámetros a y b (tamaño) cuando la crea el emisor fn_00181E20 con esos tipos.
 * Cada tipo tiene una cola circular fija con intervalo mínimo entre altas (fn_00035E10): en tierra se llena incluso en el original,
 * (polvo: emisor 10, 180+220 entradas y 5 s; tierra/nieve: emisor 11, 240 y 1,25 s), así que el límite real es la cola. El usuario
 * prefiere muchas partículas pequeñas a pocas grandes: colas ×16 (fn_00035950) y cantidad ×8. Medido: 29,3 fps en fidelidad, igual que sin ello.
 * Opacidad: a opacidad plena (polvo ×10) se veían los bordes rectos de cada cartel (textura DXT5 64×64 cuyo alfa no llega a 0 en el
 * borde; también asoman, tenues, en el original); con polvo ×3 y tierra/nieve ×1 quedan nubes suaves.
 * (20-dic, noche) el usuario pide un 25 % más de partículas en todo: humo ×6,25 y su cola (emisor 8, 240 entradas, 3 s) ×1,25;
 * polvo y tierra/nieve: colas ×20 y cantidad ×10. Tamaño ×1 (el original), por decisión del usuario.
 * Y como el número de partículas depende del derrape (en recta sobre tierra casi no salen), hay un mínimo por paso para los tipos 3 y 4.
 * Para afinar sin compilar: fx_polvo.txt = "intensidad_polvo intensidad_tierra tamaño mínimo cantidad cola" (por defecto "3 1 1 1 10 20"; la cola se aplica al cargar la carrera). */
static void fx_leer(void)
{
    if (fx_leido) return; fx_leido = 1;
#ifdef __vita__
    {   char b[64] = {0}; SceUID fd = sceIoOpen("ux0:data/burnout3/fx_polvo.txt", SCE_O_RDONLY, 0);
        if (fd >= 0) { sceIoRead(fd, b, sizeof b - 1); sceIoClose(fd); sscanf(b, "%f %f %f %f %f %f", &fx_pi, &fx_ti, &fx_tam, &fx_min, &fx_cnt, &fx_cupo); } }
#endif
    boot_log("FX polvo: intensidad polvo x%.2f tierra/nieve x%.2f tamaño x%.2f mínimo %.2f cantidad x%.2f cola x%.0f", fx_pi, fx_ti, fx_tam, fx_min, fx_cnt, fx_cupo);
}
float xb_fx_rueda_opacidad(int capa) { if (fx_rueda_orig()) return 1.f; fx_leer(); return capa == 1 ? fx_pi : fx_ti; }
float xb_fx_rueda_minimo(unsigned tipo) { if ((tipo != 3u && tipo != 4u) || fx_rueda_orig()) return 0.f; fx_leer(); return fx_min; }
uint32_t xb_fx_cupo(unsigned idx, uint32_t n)      /* emisores 8 (humo), 10 (polvo) y 11 (tierra/nieve) de fn_0017EC40: tamaño de su cola de partículas */
{
    if (!xb_particulas_extra() || (idx != 8u && idx != 10u && idx != 11u)) return n;
    fx_leer();
    return (uint32_t)((float)n * (idx == 8u ? fx_cupo_humo : (fx_cupo < 1.f ? 1.f : fx_cupo)) + 0.5f);
}
float xb_fx_rueda_escala(unsigned tipo)      /* tamaño de cada partícula de polvo y tierra/nieve (fn_00035E10: a y b) */
{ if ((tipo != 3u && tipo != 4u) || fx_rueda_orig()) return 1.f; fx_leer(); return fx_tam; }
float xb_calidad_leer(unsigned i)
{
    o();
    if (i >= 8 && i < 8 + FX_TOTAL) return xb_efecto(i - 8);
    if (i == 7) return op.rival;
    if (i >= 4) return xb_calidad_gpu(i - 4);
    return *controles[i];
}
void xb_calidad_aplicar(unsigned i, float valor)
{
    o();
    if (i >= 8 && i < 8 + FX_TOTAL) __atomic_store_n(&efectos[i - 8], (int)valor, __ATOMIC_RELAXED);
    else if (i == 7) op.rival = (int)valor;
    else if (i >= 4) __atomic_store_n(&opciones_gpu[i - 4], (int)valor, __ATOMIC_RELAXED);
    else *controles[i] = valor;
    boot_log("CALIDAD ajuste=%u valor=%.2f", i, valor);
}
int xb_race_clock(void) { return o()->race_clock; }
/* reglas por sitio (tools/decomp/aplicar_parches.py genera los id): ver REGLAS en la herramienta */
enum { R_BLOOM_OFF = 0, R_BLOOM_MUL, R_BLUR_OFF, R_BLUR_MUL, R_VEHICLE_MUL, R_SCENERY_MUL, R_RIVAL_NEAR, R_RIVAL_FAR, R_RIVAL_UNO, R_KMH };
extern const unsigned char xb_regla_sitio[];
uint32_t xb_pu32(int id, uint32_t v)
{
    const xb_op_t *p = o();
    switch (xb_regla_sitio[id]) {
    case R_BLOOM_OFF: return p->bloom == 0.f ? 0u : v;
    case R_RIVAL_UNO: return p->rival ? 1u : v;
    case R_KMH: return p->kmh ? 2u : v;
    default: return v;
    }
}
uint8_t xb_pu8(int id, uint8_t v)
{
    const xb_op_t *p = o();
    return xb_regla_sitio[id] == R_BLUR_OFF && p->blur == 0.f ? 0 : v;
}
float xb_pf(int id, float v)
{
    const xb_op_t *p = o();
    switch (xb_regla_sitio[id]) {
    case R_BLOOM_MUL: return p->bloom != 1.f ? v * p->bloom : v;
    case R_BLUR_MUL: return p->blur != 1.f ? v * p->blur : v;
    case R_VEHICLE_MUL: return p->vehicle != 1.f ? v * p->vehicle : v;
    case R_SCENERY_MUL: return p->scenery != 1.f ? v * p->scenery : v;
    case R_RIVAL_NEAR: return p->rival ? 60.f : v;
    case R_RIVAL_FAR: return p->rival ? 75.f : v;
    default: return v;
    }
}
