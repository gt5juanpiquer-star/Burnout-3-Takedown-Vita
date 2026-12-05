// @difftest args=eax:ptr ret=void
/* 0x0018D3C0 — reinicia el estado de carrera de un participante: contadores a 0, +0x1980 = 8,
 * +0x19AA = 1, +0x1978 = 1 y su generador con las semillas de GameRandom (+0x390/+0x394).
 * Convención: participante en EAX. */
/* NOMBRE: (sin nombre) — reinicia el estado de carrera de un participante: contadores a 0, +0x1980 = 8, * +0x19AA = 1, +0x1978 = 1 y su generador con las semillas de GameRandom (+0x390/+0x394). * Convención: participante en EAX. */
#include "decomp/decomp.h"

void fn_0018D3C0(uint32_t p)
{
    XB_COV(819);
    XB_SIN_ENT("fn_0018D3C0"); /* SINENT */
    U32(p, 0x1970) = 0; U32(p, 0x1974) = 0; U32(p, 0x1980) = 8; U32(p, 0x50) = 0;
    U8(p, 0x3D4) = 0;
    U32(p, 0x3A4) = 0; U32(p, 0x3A8) = 0; U32(p, 0x42C) = 0; U32(p, 0x45C) = 0;
    U32(p, 0x48C) = 0; U32(p, 0x4BC) = 0;
    U32(p, 0x394) = 0x02B9D6F8u;
    U32(p, 0x390) = 0xFD462907u;
    U32(p, 0x1924) = 0; U32(p, 0x1360) = 0; U32(p, 0x1364) = 0; U32(p, 0x13B0) = 0;
    U32(p, 0x13B4) = 0; U32(p, 0x133C) = 0; U32(p, 0x1348) = 0;
    U8(p, 0x19AA) = 1;
    U32(p, 0x19A4) = 0; U32(p, 0x18A0) = 0; U32(p, 0x197C) = 0;
    U32(p, 0x1978) = 1;
}
