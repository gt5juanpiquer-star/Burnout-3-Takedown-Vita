// @difftest args=esi:ptr ret=u8 virtuales=t0 globales=D_004D5730:vobj minv=40 cases=3000 min=100
/* 0x0018EBC0 — inicializa un estado: seis banderas a 1, +0x18 = 0, +0x1C = D_0073BF3C y +0x20 =
 * método 11 del objeto de control (+0x1B8 de D_004D5730). Devuelve 1 (AL). Convención: p en ESI. */
/* NOMBRE: (sin nombre) — inicializa un estado: seis banderas a 1, +0x18 = 0, +0x1C = D_0073BF3C y +0x20 = * método 11 del objeto de control (+0x1B8 de D_004D5730). Devuelve 1 (AL). Convención: p en ESI. */
#include "decomp/decomp.h"

typedef uint32_t (*m0)(uint32_t self);
extern int8_t D_0073BF3C;
extern uint32_t D_004D5730;

uint8_t fn_0018EBC0(uint32_t p)
{
    XB_COV(821);
    XB_SIN_ENT("fn_0018EBC0"); /* SINENT */
    uint32_t c;
    U32(p, 0x18) = 0;
    U32(p, 0x1C) = (uint32_t)(int32_t)D_0073BF3C;
    U32(p, 0x0) = U32(p, 0x4) = U32(p, 0x8) = U32(p, 0xC) = U32(p, 0x10) = U32(p, 0x14) = 1;
    c = U32(D_004D5730, 0x1B8);
    U32(p, 0x20) = XFNV(m0, U32(U32(c, 0), (0x2C / 4) * 4))(c);
    return 1;
}
