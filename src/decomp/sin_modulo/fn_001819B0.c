// @difftest args=ecx:ptr,s0:k400000,s1:u32,s2:u32 ret=void calls=fn_00182470:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9:pop:lee2.16 mascara=fn_00182470.2:0 campos=a0+0xCC0:=a0+0x200,a0+0x240:=a0+0x300,a0+0x300:=a0+0x100,a0+0x19B6:idx8,a0+0x198C:=a0+0x400,a0+0xCC4:=a0,a0+0x1016:u8,a1+0x6457C:u32 zonas=16 cases=3000 min=300
/* 0x001819B0 — hace sonar los emisores de sonido del coche o (hasta n = byte +0x16B6 del jugador +0x40 de
 * la matriz +0xCC0; posiciones de 0x30 bytes en +0x168C del jugador) que tenga activos en la máscara del
 * byte +0x1016 del objeto +0xCC4: los lleva al mundo con la matriz de o (64 bytes copiados a la pila;
 * ((x·f0 + f3) + y·f1) + z·f2) y llama a fn_00182470(0xB, g, &p, D_004A3BF0, D_004A3BF0, paso·D_003B07B0,
 * b, a, D_00754B88, 0, 1) con el paso de g (+0x6457C). Convención: o en ECX, g, a y b en la pila
 * (stdcall, ret 0xC). (La posición de pila se compara con lee.) */
/* NOMBRE: (sin nombre) — hace sonar los emisores de sonido del coche o (hasta n = byte +0x16B6 del jugador +0x40 de * la matriz +0xCC0; posiciones de 0x30 bytes en +0x168C del jugador) que tenga activos en la máscara del * byte +0x1016 del objeto +0xCC4: los lleva  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B07B0;

void fn_001819B0(uint32_t o, uint32_t g, uint32_t a, uint32_t b)
{
    XB_COV(777);
    XB_SIN_ENT("fn_001819B0"); /* SINENT */
    uint32_t sp = xb_pila_sp, m = xb_local(0x40), q = xb_local(0x10), mc = U32(o, 0xCC0), j, jug, v;
    union { float f; uint32_t u; } k;
    uint8_t mask = U8(U32(o, 0xCC4), 0x1016), bit = 1;
    int32_t n;
    for (j = 0; j < 0x40; j += 4) U32(m, j) = U32(mc, j);
    k.f = F32(g, 0x6457C) * D_003B07B0;
    jug = U32(U32(o, 0xCC0), 0x40);
    v = U32(jug, 0x168C);
    for (n = U8(jug, 0x16B6); n; n--, v += 0x30, bit <<= 1) {
        if (!(bit & mask)) continue;
        for (j = 0; j < 16; j += 4)
            F32(q, j) = ((F32(v, 0) * F32(m, j) + F32(m, 0x30 + j)) + F32(v, 4) * F32(m, 0x10 + j)) + F32(v, 8) * F32(m, 0x20 + j);
        fn_00182470(0xB, g, q, 0x004A3BF0u, 0x004A3BF0u, k.u, b, a, 0x00754B88u, 0, 1);
    }
    xb_local_fin(sp);
}
