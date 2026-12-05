// @difftest ret=void globales=D_00668230:s32,D_00735350:s32,D_0073234C:s32,D_004A216C:s32,D_004A2170:s32,D_004A2174:s32,D_004A2178:s32,D_004A217C:s32,D_00735358:u32,D_0073535C:u32,D_00735360:u32,D_00735364:u32
/* 0x00116510 — actualiza los máximos de estadísticas (con signo): D_004A216C/70/74 con los contadores
 * D_00668230, D_00735350 y D_0073234C; D_004A2178 con los bits activos de las 32 posiciones bajas de
 * la máscara de 64 bits D_00735360 y D_004A217C con los de las 64 de D_00735358 (el original recorre
 * la máscara con shld/shl). */
/* NOMBRE: (sin nombre) — actualiza los máximos de estadísticas (con signo): D_004A216C/70/74 con los contadores * D_00668230, D_00735350 y D_0073234C; D_004A2178 con los bits activos de las 32 posiciones bajas de * la máscara de 64 bits D_00735360 y D_004A217C con  */
#include "decomp/decomp.h"

extern int32_t D_00668230, D_00735350, D_0073234C, D_004A216C, D_004A2170, D_004A2174, D_004A2178,
    D_004A217C;
extern uint32_t D_00735358, D_0073535C, D_00735360, D_00735364;

static int32_t bits(uint32_t lo, uint32_t hi, int n)
{
    uint64_t v = (uint64_t)hi << 32 | lo, m = 1;
    int32_t c = 0;
    for (; n; n--, m <<= 1)
        if (v & m) c++;
    return c;
}

void fn_00116510(void)
{
    XB_COV(415);
    XB_SIN_ENT("fn_00116510"); /* SINENT */
    int32_t c;
    if (D_00668230 > D_004A216C) D_004A216C = D_00668230;
    if (D_00735350 > D_004A2170) D_004A2170 = D_00735350;
    if (D_0073234C > D_004A2174) D_004A2174 = D_0073234C;
    c = bits(D_00735360, D_00735364, 32);
    if (c > D_004A2178) D_004A2178 = c;
    c = bits(D_00735358, D_0073535C, 64);
    if (c > D_004A217C) D_004A217C = c;
}
