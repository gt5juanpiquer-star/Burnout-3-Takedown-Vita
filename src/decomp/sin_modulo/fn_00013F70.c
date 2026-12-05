// @difftest args=esi:ptr ret=void calls=fn_00116480:eax zonas=16
/* 0x00013F70 — valores iniciales del estado de juego: D_00421020 = 0 y D_0042101C = 0x40, reinicia
 * el bloque de +0x710 (fn_00116480), banderas +0x25F0..+0x25F3 a 0, +0x25F4 = +0x2608 = 1,
 * +0x25FC = −1 y D_0049A20C = 0x14530. Convención: g en ESI. */
/* NOMBRE: (sin nombre) — valores iniciales del estado de juego: D_00421020 = 0 y D_0042101C = 0x40, reinicia * el bloque de +0x710 (fn_00116480), banderas +0x25F0..+0x25F3 a 0, +0x25F4 = +0x2608 = 1, * +0x25FC = −1 y D_0049A20C = 0x14530. Convención: g en ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_00421020, D_0042101C, D_0049A20C;

void fn_00013F70(uint32_t g)
{
    XB_COV(46);
    XB_SIN_ENT("fn_00013F70"); /* SINENT */
    D_00421020 = 0;
    D_0042101C = 0x40;
    fn_00116480(g + 0x710);
    U8(g, 0x25F0) = 0;
    U8(g, 0x25F1) = 0;
    U8(g, 0x25F2) = 0;
    U8(g, 0x25F3) = 0;
    U8(g, 0x25F4) = 1;
    D_0049A20C = 0x14530;
    U8(g, 0x2608) = 1;
    U32(g, 0x25FC) = 0xFFFFFFFFu;
}
