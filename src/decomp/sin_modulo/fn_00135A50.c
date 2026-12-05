// @difftest args=ecx:ptr ret=u32 calls=fn_002F5AFB:s0,s1:pop|fn_001CAAD0:ecx
/* 0x00135A50 — salvo con el bit 4 de +0x63A4, llama a la función de biblioteca 0x002F5AFB con
 * (+0x6370, 0); después salta a fn_001CAAD0(o) y devuelve su resultado. Convención: o en ECX. */
/* NOMBRE: (sin nombre) — salvo con el bit 4 de +0x63A4, llama a la función de biblioteca 0x002F5AFB con * (+0x6370, 0); después salta a fn_001CAAD0(o) y devuelve su resultado. Convención: o en ECX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00135A50(uint32_t o)
{
    XB_COV(514);
    XB_SIN_ENT("fn_00135A50"); /* SINENT */
    if (!(U8(o, 0x63A4) & 0x10)) fn_002F5AFB(U32(o, 0x6370), 0);
    return fn_001CAAD0(o);
}
