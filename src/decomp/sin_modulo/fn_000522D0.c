// @difftest args=s0:ptr,xmm0:f32 ret=void campos=a0+0x24:ptr calls=fn_00052820:xmm0,s0:pop|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8:lee4.16|fn_000523F0:s0:pop mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.4:0
/* 0x000522D0 — actualiza y dibuja el cronómetro del HUD: guarda el tiempo t (+0x38), lo formatea en
 * su texto (+0x40, fn_00052820) y lo dibuja (fn_000F6CE0 con la fuente +0x20): color = interpolación
 * entre D_0054FE10 y D_0054FDE0 por D_003B1AF0, color secundario D_0054FDE0, escala (30, 1,25),
 * posición ((+0x24 → +8) + (+0x24 → +0) − D_00389250, D_0054FC58 + (+0x24 → +4) − D_003892C8),
 * origen (0, D_003B1A44), alineación 0x61 y sin límite de ancho; si tiene récord (+0xCC), lo dibuja
 * también (fn_000523F0). Convención: objeto en la pila (ret 4), t en XMM0. */
/* NOMBRE: (sin nombre) — actualiza y dibuja el cronómetro del HUD: guarda el tiempo t (+0x38), lo formatea en * su texto (+0x40, fn_00052820) y lo dibuja (fn_000F6CE0 con la fuente +0x20): color = interpolación * entre D_0054FE10 y D_0054FDE0 por D_003B1AF0, color  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000522D0(uint32_t o, float t)
{
    XB_COV(218);
    XB_SIN_ENT("fn_000522D0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30);   /* l = B + 4 del original */
    uint32_t p;
    float k, x, y;
    int j;
    F32(o, 0x38) = t;
    fn_00052820(t, o + 0x40);
    p = U32(o, 0x24);
    k = F32(0x003B1AF0, 0);
    for (j = 0; j < 16; j += 4)
        F32(l, 0x10 + j) = (F32(0x0054FDE0, j) - F32(0x0054FE10, j)) * k + F32(0x0054FE10, j);
    x = (F32(p, 8) + F32(p, 0)) - F32(0x00389250, 0);
    y = (F32(0x0054FC58, 0) + F32(p, 4)) - F32(0x003892C8, 0);
    F32(l, 0x00) = 0.0f;
    F32(l, 0x04) = F32(0x003B1A44, 0);
    F32(l, 0x08) = x;
    F32(l, 0x0C) = y;
    fn_000F6CE0(o + 0x40, l, U32(o, 0x20), l + 0x08, l + 0x10, 0x0054FDE0, 0x41F00000u, 0x3FA00000u, 0x61,
                0x7F7FFFFFu);
    if (U8(o, 0xCC)) fn_000523F0(o);
    xb_local_fin(sp);
}
