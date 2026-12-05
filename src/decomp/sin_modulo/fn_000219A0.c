// @difftest args=esi:ptr ret=void calls=fn_0036412A:s0,s1:pop|fn_001B53A0:edx|fn_00018160:s0:pop:u8 cases=500 min=100 finitos=1
/* 0x000219A0 — reinicia el estado de entrada de o (ESI): pone a 0 los campos +0x00/+4/+0x20/+0x24/+0x40/
 * +0x44/+0x60/+0x64/+0x80..+0x90 y +0x94, llama a fn_0036412A(0, 0) (XAPI) y a fn_001B53A0 sobre los
 * cuatro bloques +0x98/+0x1B8/+0x2D8/+0x3F8, y a fn_00018160(o). Convención: objeto en ESI. */
/* NOMBRE: (sin nombre) — reinicia el estado de entrada de o (ESI): pone a 0 los campos +0x00/+4/+0x20/+0x24/+0x40/ * +0x44/+0x60/+0x64/+0x80..+0x90 y +0x94, llama a fn_0036412A(0, 0) (XAPI) y a fn_001B53A0 sobre los * cuatro bloques +0x98/+0x1B8/+0x2D8/+0x3F8, y a  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_000219A0(uint32_t esi)
{
    XB_COV(131);
    XB_SIN_ENT("fn_000219A0"); /* SINENT */
    U32(esi, 0x90) = 0;
    U8(esi, 0x94) = 0;
    U32(esi, 0x80) = 0;
    U32(esi, 0x84) = 0;
    U32(esi, 0x88) = 0;
    U32(esi, 0x8C) = 0;
    U32(esi, 0) = 0;
    U32(esi, 4) = 0;
    U32(esi, 0x20) = 0;
    U32(esi, 0x24) = 0;
    U32(esi, 0x40) = 0;
    U32(esi, 0x44) = 0;
    U32(esi, 0x60) = 0;
    U32(esi, 0x64) = 0;
    fn_0036412A(0, 0);
    fn_001B53A0(esi + 0x98);
    fn_001B53A0(esi + 0x1B8);
    fn_001B53A0(esi + 0x2D8);
    fn_001B53A0(esi + 0x3F8);
    fn_00018160(esi);
}
