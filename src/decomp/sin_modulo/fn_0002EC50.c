// @difftest args=esi:ptr ret=void campos=a0+0x34:ptr,a0+0x14:ptr globales=D_004D6EE4:s32,D_004D68EC:s32,D_004D6EE0:s32,D_004D6EE8:s32,D_004D68F0:s32 calls=fn_0002EB40:ecx|fn_001C6B90:ecx,eax,s0:pop
/* 0x0002EC50 — actualiza un efecto de pantalla: avanza su temporizador (fn_0002EB40) y, si la
 * intensidad del estado (+0x34 → +0x30) no es D_003B1AA0, coloca el sprite (+0x14: x en +8, y en
 * +0xC) en el centro del área visible (ancho D_004D68EC − márgenes D_004D6EE0/E4, por D_003B23F8;
 * alto D_004D68F0 − 2·D_004D6EE8, por D_003B23F4) y lo dibuja (fn_001C6B90 con +0x30).
 * Convención: objeto en ESI. */
/* NOMBRE: (sin nombre) — actualiza un efecto de pantalla: avanza su temporizador (fn_0002EB40) y, si la * intensidad del estado (+0x34 → +0x30) no es D_003B1AA0, coloca el sprite (+0x14: x en +8, y en * +0xC) en el centro del área visible (ancho D_004D68EC − márgen */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0002EC50(uint32_t o)
{
    XB_COV(147);
    XB_SIN_ENT("fn_0002EC50"); /* SINENT */
    uint32_t s;
    fn_0002EB40(o);
    if (F32(U32(o, 0x34), 0x30) == F32(0x003B1AA0, 0)) return;
    s = U32(o, 0x14);
    F32(s, 8) = (float)(S32(0x004D68EC, 0) - S32(0x004D6EE4, 0) - S32(0x004D6EE0, 0)) * F32(0x003B23F8, 0);
    F32(s, 0xC) = (float)(S32(0x004D68F0, 0) - S32(0x004D6EE8, 0) * 2) * F32(0x003B23F4, 0);
    fn_001C6B90(o, 0, U32(o, 0x30));
}
