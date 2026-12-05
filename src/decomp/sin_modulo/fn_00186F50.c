// @difftest args=edi:ptr,esi:idx8,s0:u32 ret=void calls=fn_0014E850:eax,ecx,s0,s1,s2:pop|fn_001881E0:eax,s0,s1:pop mascara=0:0
/* 0x00186F50 — copia en un temporal de pila (alineado a 16) los 16 bytes de +0x30 del objeto de
 * +0x204 de o y se los pasa a fn_0014E850 con el tipo n, D_0040F640, 1 y +0x194; si n es 3, 5 o 6
 * llama además a fn_001881E0(o, a, D_0060E380). Convención: o en EDI, n en ESI, a en la pila
 * (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — copia en un temporal de pila (alineado a 16) los 16 bytes de +0x30 del objeto de * +0x204 de o y se los pasa a fn_0014E850 con el tipo n, D_0040F640, 1 y +0x194; si n es 3, 5 o 6 * llama además a fn_001881E0(o, a, D_0060E380). Convención: o */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00186F50(uint32_t o, int32_t n, uint32_t a)
{
    XB_COV(793);
    XB_SIN_ENT("fn_00186F50"); /* SINENT */
    uint32_t s = U32(o, 0x204) + 0x30, sp = xb_pila_sp, t = xb_local(0x10);
    U32(t, 0) = U32(s, 0);
    U32(t, 4) = U32(s, 4);
    U32(t, 8) = U32(s, 8);
    U32(t, 0xC) = U32(s, 0xC);
    fn_0014E850(t, (uint32_t)n, 0x0040F640u, 1, U32(o, 0x194));
    if (n == 3 || (n > 4 && n <= 6)) fn_001881E0(o, a, 0x0060E380u);
    xb_local_fin(sp);
}
