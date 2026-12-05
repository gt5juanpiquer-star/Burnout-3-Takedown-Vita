// @difftest args=ebx:idx4,xmm0:f32,s0:ptr ret=void calls=fn_0019E500:eax,xmm0:f32|fn_001A2EC0:s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop cases=4000 min=300
/* 0x001A6010 — lanza el siguiente evento de la ruta i del grupo o cuando llega su momento: la lista de
 * eventos de i (+0x30[i]; n en +8, registros de 32 bytes en +0) va por el índice +0x110 + i; si t no es
 * menor que el instante del evento (+0x14), calcula el tiempo de la ruta (fn_0019E500 con su registro
 * de D_0060EFDC y el +4 de la lista), lo registra con fn_001A2EC0(D_00613B90, tipo (+0x18), +0, +4,
 * 0xB si el tipo es 4 o 0, +8, +0xC, ruta, tiempo, valor de +0[i], tabla +0x10[i][tipo], bytes +0x19,
 * +0x1A, +0x1B) y avanza el índice. Convención: i en EBX, t en XMM0, o en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — in that mode `FUN_001A5880` selects `FUN_001A5C70`. Stage 2 of || directly to `FUN_001A7210`, and `FUN_001A5C70` sources that argument from */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001A6010(uint32_t i, float t, uint32_t o)
{
    XB_COV(926);
    XB_SIN_ENT("fn_001A6010"); /* SINENT */
    uint32_t c = U32(o, 0x30 + i * 4), s, r, e;
    union { float f; uint32_t u; } g, h;
    uint8_t k, tipo;
    if (!c) return;
    k = U8(o, i + 0x110);
    if (k >= U8(c, 8)) return;
    s = U32(c, 0) + ((uint32_t)k << 5);
    if (!(t >= F32(s, 0x14))) return;
    g.f = F32(U32(o, i * 4), 0);
    r = U32(U32(U32(o, 0x40), 0), i * 4);
    e = r == 0xFF ? 0 : r * 0x4C + 0x0060EFDCu;
    h.f = fn_0019E500(e, F32(c, 4));
    tipo = U8(s, 0x18);
    fn_001A2EC0(0x00613B90u, tipo, U32(s, 0), U32(s, 4), tipo == 4 ? 0xB : 0, U32(s, 8), U32(s, 0xC), e,
                h.u, g.u, U32(U32(o, 0x10 + i * 4), (uint32_t)tipo * 4), U8(s, 0x19), U8(s, 0x1A), U8(s, 0x1B));
    U8(o, i + 0x110) += 1;
}
