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
    { SceIoStat st; if (sceIoGetstat("ux0:data/burnout3/race_clock.on", &st) >= 0) op.race_clock = 1; }      /* compatibilidad: el fichero vacío sigue funcionando */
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
static inline const xb_op_t *o(void) { if (__builtin_expect(!op.cargado, 0)) cargar(); return &op; }
/* Ajustes temporales para comparar la calidad durante una carrera. */
static float *const controles[] = { &op.bloom, &op.blur, &op.vehicle, &op.scenery };
static int opciones_gpu[] = {128, 0, 1};
int xb_calidad_gpu(unsigned i) { return __atomic_load_n(&opciones_gpu[i], __ATOMIC_RELAXED); }
static int efectos[FX_TOTAL] = {100, 100, 100, 1, 1, 1, 1, 1, 1, 1, 1, 3, 100, 0};
int xb_efecto(enum efecto_carrera efecto)
{
    return __atomic_load_n(&efectos[efecto], __ATOMIC_RELAXED);
}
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
