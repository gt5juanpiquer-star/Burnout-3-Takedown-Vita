// @difftest args=esi:ptr,eax:ptr,edx:idx8 ret=void calls=fn_001A13A0:ecx,edx,edi,ebx,s0:pop:u8 globales=D_00625F5C:ptr*512 campos=a1+0x49:idx16,a0+0x30:idx cases=6000 min=300
/* 0x001A0EA0 — si o no tiene el bit 2 de +0x4B, busca entre los n (+0x49 de q) ids de q (+0x36) el
 * que en la tabla D_00625F5C (8 bytes por id) tiene en su objeto +4 el valor (int)o+0x30 + d + 4;
 * si lo encuentra, llama a fn_001A13A0(o, byte +0x4D, &o+0x48, &o+0x4C, entrada de la tabla) y pone
 * o quita el bit 2 de +0x4B según su resultado. Convención: o en ESI, q en EAX, d en EDX. */
/* NOMBRE: (sin nombre) — si o no tiene el bit 2 de +0x4B, busca entre los n (+0x49 de q) ids de q (+0x36) el * que en la tabla D_00625F5C (8 bytes por id) tiene en su objeto +4 el valor (int)o+0x30 + d + 4; * si lo encuentra, llama a fn_001A13A0(o, byte +0x4D, &o+0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001A0EA0(uint32_t o, uint32_t q, uint32_t d)
{
    XB_COV(897);
    XB_SIN_ENT("fn_001A0EA0"); /* SINENT */
    int32_t i, n;
    uint32_t v, c;
    if (U8(o, 0x4B) & 4) return;
    n = U8(q, 0x49);
    if (n <= 0) return;
    v = (uint32_t)x86_cvtt(F32(o, 0x30)) + d + 4;
    for (i = 0; i < n; i++) {
        c = U8(q, 0x36 + i);
        if (U32(U32(0x00625F60u + c * 8, 0), 4) == v) break;
    }
    if (i == n) return;
    if (fn_001A13A0(o, U8(o, 0x4D), o + 0x48, o + 0x4C, c * 8 + 0x00625F5Cu)) U8(o, 0x4B) |= 4;
    else U8(o, 0x4B) &= 0xFB;
}
