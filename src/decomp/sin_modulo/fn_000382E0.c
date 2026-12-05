// @difftest ret=void virtuales=c2 globales=D_004192B0:u32*174,D_00759794:vfn minv=100 cases=2000 min=300
/* 0x000382E0 — calcula el tamaño de un búfer para las 6 entradas de la tabla D_004192B0 (0x7C bytes
 * cada una: cuatro pesos float en +0..+0xC y dos cantidades enteras en +0x20/+0x24): cada cantidad
 * se reparte según los pesos normalizados (la segunda escalada por D_003872B4), truncando con
 * cvttss2si y redondeando cada parte a múltiplo de 4. Pide n·0x6C0 bytes al asignador de
 * D_00759794 (cdecl, 2 argumentos) y guarda el resultado en D_0045D554. */
/* NOMBRE: (sin nombre) — calcula el tamaño de un búfer para las 6 entradas de la tabla D_004192B0 (0x7C bytes * cada una: cuatro pesos float en +0..+0xC y dos cantidades enteras en +0x20/+0x24): cada cantidad * se reparte según los pesos normalizados (la segunda es */
#include "decomp/decomp.h"

typedef uint32_t (*c2)(uint32_t a, uint32_t b);
extern uint8_t D_004192B0[];
extern uint32_t D_00759794, D_0045D554;
extern const float D_003872B4, D_003B1A4C;

static uint32_t partes(uint32_t p, float m)
{
    uint32_t a = (x86_cvtt(F32(p, -0x18) * m) + 3u) & ~3u;
    uint32_t b = (x86_cvtt(F32(p, -0x1C) * m) + 3u) & ~3u;
    uint32_t c = (x86_cvtt(F32(p, -0x20) * m) + 3u) & ~3u;
    uint32_t d = (x86_cvtt(F32(p, -0x24) * m) + 3u) & ~3u;
    return a + b + c + d;
}

void fn_000382E0(void)
{
    XB_COV(170);
    XB_SIN_ENT("fn_000382E0"); /* SINENT */
    uint32_t p, n = 0;
    for (p = XA(D_004192B0) + 0x24; (int32_t)p < 0x004195BC; p += 0x7C) {
        float s = F32(p, -0x18) + F32(p, -0x1C) + F32(p, -0x20) + F32(p, -0x24);
        float inv = D_003B1A4C / s;
        if (S32(p, -4)) n += partes(p, (float)S32(p, -4) * inv);
        if (S32(p, 0)) n += partes(p, (float)S32(p, 0) * D_003872B4 * inv);
    }
    D_0045D554 = XFNV(c2, D_00759794)(n * 0x6C0, 0);
}
