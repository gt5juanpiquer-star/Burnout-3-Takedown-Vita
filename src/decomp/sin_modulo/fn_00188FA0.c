// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x00188FA0 — copia una estructura de 0xB0 bytes (alineada): los bloques de 16 bytes de +0, +0x30,
 * +0x60, +0x70 y +0x80 con movaps (se leen enteros antes de escribir) y el resto palabra a palabra,
 * en el mismo orden que el original. Convención: dst en EAX, src en ECX. */
/* NOMBRE: (sin nombre) — FUN_00188C00 @0x00188A40 (EAX = 0x0060E040, ECX = the loaded buffer) */
#include "decomp/decomp.h"

static void bloque(uint32_t d, uint32_t s, uint32_t off)
{
    uint32_t a = U32(s, off), b = U32(s, off + 4), c = U32(s, off + 8), e = U32(s, off + 0xC);
    U32(d, off) = a; U32(d, off + 4) = b; U32(d, off + 8) = c; U32(d, off + 0xC) = e;
}

static void palabras(uint32_t d, uint32_t s, uint32_t off, uint32_t fin)
{
    for (; off < fin; off += 4) U32(d, off) = U32(s, off);
}

void fn_00188FA0(uint32_t d, uint32_t s)
{
    XB_COV(801);
    XB_SIN_ENT("fn_00188FA0"); /* SINENT */
    bloque(d, s, 0);
    palabras(d, s, 0x10, 0x30);
    bloque(d, s, 0x30);
    palabras(d, s, 0x40, 0x60);
    bloque(d, s, 0x60);
    bloque(d, s, 0x70);
    bloque(d, s, 0x80);
    palabras(d, s, 0x90, 0xB0);
}
