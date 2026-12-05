// @difftest args=esi:ptr ret=void calls=fn_00243C30:s0,s1,s2
/* 0x001B6210 — inicializa o: pone a 0 +4, +0x14, +0x18, +0x3C, +0x80, +0x9C y el byte +0x40, a −1
 * +8 y +0xC, copia el nombre D_003B16B0 (16 bytes, _strncpy) en +0x1C, borra los 16 bytes de
 * +0x2C y deja el byte +0xC4 = 0 y +0xD0 = −1. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — inicializa o: pone a 0 +4, +0x14, +0x18, +0x3C, +0x80, +0x9C y el byte +0x40, a −1 * +8 y +0xC, copia el nombre D_003B16B0 (16 bytes, _strncpy) en +0x1C, borra los 16 bytes de * +0x2C y deja el byte +0xC4 = 0 y +0xD0 = −1. Convención: o en  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_003B16B0[];

void fn_001B6210(uint32_t o)
{
    XB_COV(1024);
    XB_SIN_ENT("fn_001B6210"); /* SINENT */
    U32(o, 0x14) = 0;
    U32(o, 0x80) = 0;
    U32(o, 0x9C) = 0;
    U32(o, 4) = 0;
    U32(o, 8) = 0xFFFFFFFFu;
    U32(o, 0xC) = 0xFFFFFFFFu;
    U32(o, 0x18) = 0;
    U8(o, 0x40) = 0;
    U32(o, 0x3C) = 0;
    fn_00243C30(o + 0x1C, XA(D_003B16B0), 0x10);
    U32(o, 0x2C) = 0;
    U32(o, 0x30) = 0;
    U32(o, 0x34) = 0;
    U32(o, 0x38) = 0;
    U8(o, 0xC4) = 0;
    U32(o, 0xD0) = 0xFFFFFFFFu;
}
