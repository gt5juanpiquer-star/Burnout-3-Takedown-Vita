// @difftest args=eax:ptr ret=void campos=a0+0x28:ptr,a0+0x64:u32 globales=D_004D6EE4:s32,D_004D68EC:s32,D_004D6EE0:s32,D_004D6EE8:s32,D_004D68F0:s32 calls=fn_00053D70:edi|fn_001C6AB0:eax
/* 0x00053AB0 — reinicia un menú: borra sus contadores (+0x58..+0x60), suelta su recurso si lo tiene
 * (+0x64, fn_00053D70), vacía su lista de sprites (+0x14, fn_001C6AB0), ajusta la escala del sprite
 * de fondo (+0x28: +8 ancho visible / D_0054FE48, +0xC alto visible / D_0054FCB0, como recíprocos)
 * y pone +0 = D_003B1A80, +4 = 0, +8 = 5, +0xC = 6. Convención: menú en EAX. */
/* NOMBRE: (sin nombre) — reinicia un menú: borra sus contadores (+0x58..+0x60), suelta su recurso si lo tiene * (+0x64, fn_00053D70), vacía su lista de sprites (+0x14, fn_001C6AB0), ajusta la escala del sprite * de fondo (+0x28: +8 ancho visible / D_0054FE48, +0xC  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00053AB0(uint32_t o)
{
    XB_COV(228);
    XB_SIN_ENT("fn_00053AB0"); /* SINENT */
    uint32_t s = U32(o, 0x28);
    float kx, ky;
    U32(o, 0x58) = 0;
    U32(o, 0x5C) = 0;
    U32(o, 0x60) = 0;
    if (U32(o, 0x64)) fn_00053D70(o);
    fn_001C6AB0(o + 0x14);
    kx = F32(0x003B1A4C, 0) / F32(0x0054FE48, 0);
    ky = F32(0x003B1A4C, 0) / F32(0x0054FCB0, 0);
    F32(s, 8) = (float)(S32(0x004D68EC, 0) - S32(0x004D6EE4, 0) - S32(0x004D6EE0, 0)) * kx;
    F32(s, 0xC) = (float)(S32(0x004D68F0, 0) - S32(0x004D6EE8, 0) * 2) * ky;
    U32(o, 4) = 0;
    U32(o, 0) = U32(0x003B1A80, 0);
    U32(o, 8) = 5;
    U32(o, 0xC) = 6;
}
