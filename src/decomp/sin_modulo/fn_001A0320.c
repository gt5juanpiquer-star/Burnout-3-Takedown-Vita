// @difftest args=ecx:ptr ret=void calls=fn_001A0340:s0,s1:pop
/* 0x001A0320 — pasa a fn_001A0340 la posición del objetivo (+0x30) y su registro de la tabla
 * D_00642FC0 (0x50 bytes; índice +0x49). Convención: o en ECX. */
/* NOMBRE: (sin nombre) — pasa a fn_001A0340 la posición del objetivo (+0x30) y su registro de la tabla * D_00642FC0 (0x50 bytes; índice +0x49). Convención: o en ECX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00642FC0[];

void fn_001A0320(uint32_t o)
{
    XB_COV(891);
    XB_SIN_ENT("fn_001A0320"); /* SINENT */
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001A0340)(o, U32(o, 0x30), XA(D_00642FC0) + (uint32_t)U8(o, 0x49) * 0x50); /* ECX = objeto (1A034C: mov al, [ecx + 0x41]); la elevada recibe (ecx, s0, s1) */
}
