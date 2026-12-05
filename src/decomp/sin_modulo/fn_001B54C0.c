// @difftest args=esi:ptr,s0:f32 ret=void calls=fn_00364099:s0,s1:pop campos=a0+0x11C:idx8 x87
/* 0x001B54C0 — fija un parámetro de la voz de sonido o: si está activa (+8) y su búfer (+0xD0) no
 * vale 0x3E5, guarda en +0x114 (u16) el valor v · D_003A6D90 (x87, truncado con _ftol) y lo aplica
 * con la función de DirectSound 0x00364099(canal de la tabla +0x118[+0x11C].+4, o + 0xD0).
 * Convención: o en ESI, v (float) en la pila (ret 4). Gemela de fn_001B5460 (campo +0x112). */
/* NOMBRE: (sin nombre) — fija un parámetro de la voz de sonido o: si está activa (+8) y su búfer (+0xD0) no * vale 0x3E5, guarda en +0x114 (u16) el valor v · D_003A6D90 (x87, truncado con _ftol) y lo aplica * con la función de DirectSound 0x00364099(canal de la tab */
#include "decomp/decomp.h"
#include "decomp/x87.h"
#include "decomp/protos.h"

extern const float D_003A6D90;

void fn_001B54C0(uint32_t o, float v)
{
    XB_COV(1014);
    XB_SIN_ENT("fn_001B54C0"); /* SINENT */
    x87_t x;
    uint32_t c;
    if (!U8(o, 8)) return;
    if (U32(o, 0xD0) == 0x3E5) return;
    x = x87_mul(x87_ld(v), x87_ld(D_003A6D90));
    c = U32(U32(o, 0x118) + (U32(o, 0x11C) << 5), 4);
    U16(o, 0x114) = (uint16_t)x87_ftol(x);
    fn_00364099(c, o + 0xD0);
}
