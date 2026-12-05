// @difftest args=ecx:ptr,edx:idx ret=u32
/* 0x0003B450 — saca un elemento libre del pool (pila de punteros en +0x20A00, n en +0x20A04), lo
 * prepara para la lista 'l' (datos D_003E7F88 + l·0x50) y lo añade a esa lista (+0x20C0C + l·0x208,
 * contador en +0x200 de la lista). NULL si no hay. Convención: pool en ECX, l en EDX. */
/* NOMBRE: (sin nombre) — saca un elemento libre del pool (pila de punteros en +0x20A00, n en +0x20A04), lo * prepara para la lista 'l' (datos D_003E7F88 + l·0x50) y lo añade a esa lista (+0x20C0C + l·0x208, * contador en +0x200 de la lista). NULL si no hay. Convenc */
#include "decomp/decomp.h"

extern const uint32_t D_003B1A80;

uint32_t fn_0003B450(uint32_t p, int32_t l)
{
    XB_COV(178);
    XB_SIN_ENT("fn_0003B450"); /* SINENT */
    uint32_t v = D_003B1A80;
    int32_t n = S32(p, 0x20A04);
    uint32_t e;
    uint32_t q;
    if (n == 0) return 0;
    n--;
    S32(p, 0x20A04) = n;
    e = (uint32_t)U32(U32(p, 0x20A00), n * 4);
    U32(e, 0x4) = (uint32_t)(l * 0x50 + 0x3E7F88);
    q = p + l * 0x208;
    U32(e, 0x0) = v;
    U8(e, 0x12) = 0;
    U8(e, 0x10) = 0;
    U32(q, 0x20C0C + S32(q, 0x20C0C + 0x200) * 4) = (uint32_t)(uintptr_t)e;
    S32(q, 0x20C0C + 0x200) += 1;
    U8(e, 0x11) = (uint8_t)l;
    return (uint32_t)(uintptr_t)e;
}
