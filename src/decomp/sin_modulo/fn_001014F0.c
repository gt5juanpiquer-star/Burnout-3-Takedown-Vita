// @difftest args= ret=u32
/* 0x001014F0 — fotogramas transcurridos desde la marca D_005A3B10 según el contador
 * D_004A2144 (un contador con 16 bits bajos 0xFFFF cuenta como 0); si los 16 bits bajos de
 * la diferencia salen 0xFFFF se devuelven como 0 (se conservan los 16 altos). */
/* NOMBRE: (sin nombre) — fotogramas transcurridos desde la marca D_005A3B10 según el contador * D_004A2144 (un contador con 16 bits bajos 0xFFFF cuenta como 0); si los 16 bits bajos de * la diferencia salen 0xFFFF se devuelven como 0 (se conservan los 16 altos). */
#include "decomp/decomp.h"

extern int32_t D_004A2144;
extern int32_t D_005A3B10;

uint32_t fn_001014F0(void)
{
    XB_COV(319);
    XB_SIN_ENT("fn_001014F0"); /* SINENT */
    int32_t v = D_004A2144;
    uint32_t d;
    if ((int16_t)v == -1)
        v = 0;
    d = (uint32_t)(v - D_005A3B10);
    return (d & 0xFFFF0000u) | ((d & 0xFFFF) == 0xFFFF ? 0 : (d & 0xFFFF));
}
