// @difftest args=eax:ptr,edi:u32 ret=void calls=fn_001C1D60:ecx,edx,edi,s0,s1,s2,s3,s4,s5:pop:lee0.8:lee1.8:lee2.8:lee4.8:lee7.8 mascara=0:0,1:0,2:0,4:0,7:0
/* 0x0004F9F0 — dibuja el texto del objeto (+0x28 fuente, +0x38 cadena) con el estilo D_003FD1B0:
 * prepara en la pila escala (D_003B1A4C, D_003B1A4C), tamaño (D_003B1B20, D_003B1B20), origen
 * (0, D_003B1AAC), color/alfa (D_0035C2B4, D_003B1CE0) y desplazamiento (0, 0), y llama a
 * fn_001C1D60. Convención: objeto en EAX; EDI se conserva. */
/* NOMBRE: (sin nombre) — dibuja el texto del objeto (+0x28 fuente, +0x38 cadena) con el estilo D_003FD1B0: * prepara en la pila escala (D_003B1A4C, D_003B1A4C), tamaño (D_003B1B20, D_003B1B20), origen * (0, D_003B1AAC), color/alfa (D_0035C2B4, D_003B1CE0) y desplaz */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0004F9F0(uint32_t o, uint32_t edi)
{
    XB_COV(210);
    XB_SIN_ENT("fn_0004F9F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30);
    (void)edi;
    /* l = ebp − 0x28 */
    F32(l, 0x10) = F32(0x003B1A4C, 0);
    F32(l, 0x14) = F32(0x003B1A4C, 0);
    F32(l, 0x20) = 0.0f;
    F32(l, 0x24) = 0.0f;
    F32(l, 0x00) = 0.0f;
    F32(l, 0x04) = F32(0x003B1AAC, 0);
    F32(l, 0x18) = F32(0x0035C2B4, 0);
    F32(l, 0x08) = F32(0x003B1B20, 0);
    F32(l, 0x0C) = F32(0x003B1B20, 0);
    F32(l, 0x1C) = F32(0x003B1CE0, 0);
    fn_001C1D60(l + 0x08, l + 0x10, l, U32(o, 0x28), l + 0x18, 0x003FD1B0, U32(o, 0x38), l + 0x20, 0);
    xb_local_fin(sp);
}
