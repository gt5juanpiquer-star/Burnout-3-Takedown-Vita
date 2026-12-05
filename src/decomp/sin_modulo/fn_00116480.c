// @difftest args=eax:ptr ret=void
/* 0x00116480 — reinicia el estado de la cámara: parámetros de D_003B1C30/D_003B1B10, el global
 * D_005A834C = D_003B1C2C, banderas a 0 (+0x12/+0x13 a 1) y +0x2C = 150. Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — reinicia el estado de la cámara: parámetros de D_003B1C30/D_003B1B10, el global * D_005A834C = D_003B1C2C, banderas a 0 (+0x12/+0x13 a 1) y +0x2C = 150. Convención: obj en EAX. */
#include "decomp/decomp.h"

extern const uint32_t D_003B1C30, D_003B1B10, D_003B1C2C;
extern uint32_t D_005A834C;

void fn_00116480(uint32_t o)
{
    XB_COV(414);
    XB_SIN_ENT("fn_00116480"); /* SINENT */
    int i;
    U32(o, 0x18) = D_003B1C30;
    U32(o, 0x1C) = D_003B1B10;
    D_005A834C = D_003B1C2C;
    for (i = 0; i < 0x12; i++) U8(o, i) = 0;
    U8(o, 0x12) = 1;
    U8(o, 0x13) = 1;
    U32(o, 0x14) = 0;
    U32(o, 0x1B40) = 0;
    U32(o, 0x1ED0) = 0;
    U32(o, 0x20) = 0;
    U32(o, 0x24) = 0;
    U32(o, 0x28) = 0;
    U32(o, 0x2C) = 0x96;
}
