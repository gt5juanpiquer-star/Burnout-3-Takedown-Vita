// @difftest args=ecx:ptr,s0:ptr,eax:ptr ret=void
/* 0x000116A0 — copia src (4 palabras) a a y luego a a b.
 * Convención original: __thiscall (a en ECX), src en la pila (ret 4), b en EAX. */
/* NOMBRE: (sin nombre) — `FUN_000116A0` is a bare 16-byte **copy**, not a normalise (@0x000116A4), so */
#include "decomp/decomp.h"

void fn_000116A0(uint32_t a, uint32_t src, uint32_t b)
{
    XB_COV(15);
    XB_SIN_ENT("fn_000116A0"); /* SINENT */
    uint32_t y = U32(src, 0x4), z = U32(src, 0x8), w = U32(src, 0xC);
    U32(a, 0x0) = U32(src, 0x0); U32(a, 0x4) = y; U32(a, 0x8) = z; U32(a, 0xC) = w;
    U32(b, 0x0) = U32(a, 0x0); U32(b, 0x4) = U32(a, 0x4); U32(b, 0x8) = U32(a, 0x8); U32(b, 0xC) = U32(a, 0xC);
}
