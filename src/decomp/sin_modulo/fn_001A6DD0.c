// @difftest args=s0:ptr,s1:idx4 ret=void calls=fn_0019E500:eax,xmm0:f32|fn_001A2EC0:s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop campos=a0+0x40:=a0+0x100,a0+0x100:=a0+0x140 cases=3000 min=300
/* 0x001A6DD0 — lanza de golpe todos los eventos de la ruta i del grupo o (gemela de fn_001A6010 sin
 * mirar el tiempo): para cada uno de los n eventos de la lista +0x30[i] (byte +9, registros de 32
 * bytes en +0) calcula su tiempo con fn_0019E500(ruta, +0x10 del evento) y lo registra con
 * fn_001A2EC0(D_00613B90, tipo, +0, +4, 0xB si el tipo es 4 o 0, +8, +0xC, ruta, tiempo, valor de
 * +0[i], tabla +0x10[i][tipo], bytes +0x19, +0x1A, +0x1B); deja el índice +0x110 + i = n.
 * Convención: o e i en la pila (stdcall, ret 8). */
/* NOMBRE: (sin nombre) — lanza de golpe todos los eventos de la ruta i del grupo o (gemela de fn_001A6010 sin * mirar el tiempo): para cada uno de los n eventos de la lista +0x30[i] (byte +9, registros de 32 * bytes en +0) calcula su tiempo con fn_0019E500(ruta, +0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001A6DD0(uint32_t o, uint32_t i)
{
    XB_COV(939);
    XB_SIN_ENT("fn_001A6DD0"); /* SINENT */
    uint32_t c = U32(o, 0x30 + i * 4), r, e, s, j;
    union { float f; uint32_t u; } g, h;
    uint8_t tipo;
    if (!c) return;
    r = U32(U32(U32(o, 0x40), 0), i * 4);
    e = r == 0xFF ? 0 : r * 0x4C + 0x0060EFDCu;
    g.f = F32(U32(o, i * 4), 0);
    for (j = 0; j < U8(c, 9); j++) {
        s = U32(c, 0) + j * 0x20;
        tipo = U8(s, 0x18);
        h.f = fn_0019E500(e, F32(s, 0x10));
        fn_001A2EC0(0x00613B90u, tipo, U32(s, 0), U32(s, 4), tipo == 4 ? 0xB : 0, U32(s, 8), U32(s, 0xC), e,
                    h.u, g.u, U32(U32(o, 0x10 + i * 4), (uint32_t)tipo * 4), U8(s, 0x19), U8(s, 0x1A), U8(s, 0x1B));
    }
    U8(o, i + 0x110) = U8(c, 9);
}
