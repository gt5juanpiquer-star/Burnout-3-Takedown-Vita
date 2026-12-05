// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x00197AC0 — enlaza b con el objeto o = a->[0xC8]: o->[0x16B4] = 1, o->[0x16B0] = b,
 * b->[0x16BC] = o, b->[0x16C0] = b->[0x10DC]. Convención original: b en EAX, a en ECX. */
/* NOMBRE: (sin nombre) — enlaza b con el objeto o = a->[0xC8]: o->[0x16B4] = 1, o->[0x16B0] = b, * b->[0x16BC] = o, b->[0x16C0] = b->[0x10DC]. Convención original: b en EAX, a en ECX. */
#include "decomp/decomp.h"

void fn_00197AC0(uint32_t b, const uint32_t a)
{
    XB_COV(829);
    XB_SIN_ENT("fn_00197AC0"); /* SINENT */
    uint32_t o = U32(a, 0xC8);
    U8(o, 0x16B4) = 1;
    U32(o, 0x16B0) = b;
    U32(b, 0x16BC) = o;
    U32(b, 0x16C0) = U32(b, 0x10DC);
}
