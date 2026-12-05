// @difftest args=eax:ptr ret=u8 campos=a0+0x41:idx4,a0+0x44:u32 globales=D_00649F2C:ptr,D_0060EFDC:ptr*76 cases=3000 min=300
/* 0x001A09A0 — quita el objetivo o de su ruta (D_0060EFDC + ruta(+0x41)·0x4C; 0xFF = ninguna): enlaza
 * entre sí sus vecinos (+0x44 anterior, +0x45 siguiente, registros de 0x50 en D_0063E060; sin
 * anterior, el siguiente pasa a ser el primero de la ruta, +0x46), cambia en la tabla de tramos
 * (D_00649F2C + base u16 de la ruta) las entradas que apuntaban a él (+0x49) hacia atrás desde su
 * posición (+0x30) por el anterior, y por el resto de la tabla por el tramo siguiente; lo deja
 * suelto (+0x44 = +0x45 = 0xFF, +0x1C = 0) y devuelve 1. Convención: o en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — physical-pool assignment policy. `FUN_001A03F0` / `FUN_001A0600`'s same-descriptor owner */
#include "decomp/decomp.h"

extern uint32_t D_00649F2C;
extern uint8_t D_0060EFDC[], D_0063E060[];

uint8_t fn_001A09A0(uint32_t o)
{
    XB_COV(893);
    XB_SIN_ENT("fn_001A09A0"); /* SINENT */
    uint32_t base = D_00649F2C, r, p;
    int32_t i, n;
    uint8_t c;
    r = U8(o, 0x41) == 0xFF ? 0 : (uint32_t)U8(o, 0x41) * 0x4C + XA(D_0060EFDC);
    if (U8(o, 0x45) != 0xFF) U8(XA(D_0063E060), (uint32_t)U8(o, 0x45) * 0x50 + 0x44) = U8(o, 0x44);
    if (U8(o, 0x44) != 0xFF) U8(XA(D_0063E060), (uint32_t)U8(o, 0x44) * 0x50 + 0x45) = U8(o, 0x45);
    else U8(r, 0x46) = U8(o, 0x45);
    n = S32(U32(r, 0), 0x10);
    i = x86_cvtt(F32(o, 0x30));
    if (!(i < n)) i = n - 1;
    for (; i >= 0; i--) {
        p = U16(r, 4) + i + base;
        if (U8(p, 0) != U8(o, 0x49)) break;
        c = U8(o, 0x44);
        U8(p, 0) = c != 0xFF ? c : 0xFF;
    }
    n = S32(U32(r, 0), 0x10) - 1;
    p = U16(r, 4) + n + base;
    if (U8(p, 0) == U8(o, 0x49)) U8(p, 0) = 0xFF;
    for (i = n - 1; i >= 0; i--) {
        p = U16(r, 4) + i + base;
        if (U8(p, 0) == U8(o, 0x49)) U8(p, 0) = U8(p, 1);
    }
    U8(o, 0x44) = 0xFF;
    U8(o, 0x45) = 0xFF;
    U32(o, 0x1C) = 0;
    return 1;
}
