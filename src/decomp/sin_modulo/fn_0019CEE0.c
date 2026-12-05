// @difftest args=esi:ptr ret=u8 calls=fn_0019DE10:edi|fn_0019DED0:edi campos=a0+0x24:=a0,a0+0x2C:=a0,a0+0x8:idx8,a0+0xC:idx8,a0+0x28:idx64 cases=3000 min=200
/* 0x0019CEE0 — si las dos cuentas de o están igualadas (+0x24 == +0x2C), reserva un hueco en cada
 * lista del gestor D_00739F10 (fn_0019DE10 y fn_0019DED0) y los guarda en los anillos de o: +0x154
 * [+0x28 mod +8] y +0x17C [+0x2C mod +0xC]. Si los dos existen, avanza +0x28 y +0x2C, marca el byte
 * +0x19 y el byte global D_00739F14, y devuelve 1; si no, 0. Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — si las dos cuentas de o están igualadas (+0x24 == +0x2C), reserva un hueco en cada * lista del gestor D_00739F10 (fn_0019DE10 y fn_0019DED0) y los guarda en los anillos de o: +0x154 * [+0x28 mod +8] y +0x17C [+0x2C mod +0xC]. Si los dos exi */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00739F14;

uint8_t fn_0019CEE0(uint32_t o)
{
    XB_COV(856);
    XB_SIN_ENT("fn_0019CEE0"); /* SINENT */
    int32_t i, j;
    uint32_t b;
    if (U32(o, 0x24) != U32(o, 0x2C)) return 0;
    i = S32(o, 0x28) % S32(o, 8);
    j = S32(o, 0x2C) % S32(o, 0xC);
    U32(o, 0x154 + i * 4) = fn_0019DE10(0x00739F10u);
    b = fn_0019DED0(0x00739F10u);
    U32(o, 0x17C + j * 4) = b;
    if (!U32(o, 0x154 + i * 4) || !b) return 0;
    U32(o, 0x28) += 1;
    U32(o, 0x2C) += 1;
    U8(o, 0x19) = 1;
    D_00739F14 = 1;
    return 1;
}
