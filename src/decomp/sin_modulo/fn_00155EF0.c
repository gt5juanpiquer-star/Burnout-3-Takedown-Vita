// @difftest args=eax:ptr ret=void calls=fn_001539A0:eax|fn_001560A0:eax,esi|fn_001560F0:esi|fn_002F5AFB:s0,s1:pop
/* 0x00155EF0 — detiene el efecto o: si no tiene recurso (+0x9C) pide el de D_004119B8 (fn_001539A0)
 * y lo aplica (fn_001560A0); si no tiene +0x94 lo reinicia (fn_001560F0); quita los bits 1, 2 y 4
 * de +0xC4 y llama a la función de biblioteca 0x002F5AFB con (+0x90, 0). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — detiene el efecto o: si no tiene recurso (+0x9C) pide el de D_004119B8 (fn_001539A0) * y lo aplica (fn_001560A0); si no tiene +0x94 lo reinicia (fn_001560F0); quita los bits 1, 2 y 4 * de +0xC4 y llama a la función de biblioteca 0x002F5AFB  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_004119B8[];

void fn_00155EF0(uint32_t o)
{
    XB_COV(669);
    XB_SIN_ENT("fn_00155EF0"); /* SINENT */
    if (!U32(o, 0x9C)) fn_001560A0(fn_001539A0(XA(D_004119B8)), o);
    if (!U32(o, 0x94)) fn_001560F0(o);
    U32(o, 0xC4) &= 0xFFFFFFE9u;
    fn_002F5AFB(U32(o, 0x90), 0);
}
