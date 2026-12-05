// @difftest args=s0:u32,s1:u32 ret=u64 calls=fn_001AF060:edi,s0,s1:esc0.13|fn_001AEE40:eax:u64 mascara=0:0
/* 0x00157E80 — clave de 64 bits del código de juego (a, b): obtiene su nombre de 12 caracteres
 * (fn_001AF060, en un local de la pila Xbox), lo reordena como "c6 c7 _ c8 c9 _ c10 c11" y lo
 * codifica con fn_001AEE40 (base 40), cuyo EDX:EAX devuelve.
 * Convención: a y b en la pila (cdecl); devuelve EDX:EAX. */
/* NOMBRE: (sin nombre) — clave de 64 bits del código de juego (a, b): obtiene su nombre de 12 caracteres * (fn_001AF060, en un local de la pila Xbox), lo reordena como "c6 c7 _ c8 c9 _ c10 c11" y lo * codifica con fn_001AEE40 (base 40), cuyo EDX:EAX devuelve. * Con */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint64_t fn_00157E80(uint32_t a, uint32_t b)
{
    XB_COV(688);
    XB_SIN_ENT("fn_00157E80"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10);
    uint8_t c6, c7, c8, c9, c10, c11;
    uint64_t r;
    fn_001AF060(t, a, b);
    c7 = U8(t, 7);
    c6 = U8(t, 6);
    c8 = U8(t, 8);
    U8(t, 1) = c7;
    U8(t, 2) = 0x5F;
    U8(t, 5) = 0x5F;
    c10 = U8(t, 10);
    U8(t, 0) = c6;
    c9 = U8(t, 9);
    U8(t, 3) = c8;
    c11 = U8(t, 11);
    U8(t, 6) = c10;
    U8(t, 4) = c9;
    U8(t, 7) = c11;
    U8(t, 8) = 0;
    r = fn_001AEE40(t);
    xb_local_fin(sp);
    return r;
}
