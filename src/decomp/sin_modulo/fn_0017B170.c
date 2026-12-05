// @difftest args=ecx:ptr ret=void
/* 0x0017B170 — avanza el anillo de 16 entradas de 16 bytes (escritura +0x108, lectura +0x104;
 * contador +0x100), olvida la entrada si estaba seleccionada (+0x110/+0x114) y la deja como
 * actual (+0x10C). Convención: obj en ECX. */
/* NOMBRE: (sin nombre) — avanza el anillo de 16 entradas de 16 bytes (escritura +0x108, lectura +0x104; * contador +0x100), olvida la entrada si estaba seleccionada (+0x110/+0x114) y la deja como * actual (+0x10C). Convención: obj en ECX. */
#include "decomp/decomp.h"

uint32_t fn_0017B170(uint32_t o)
{
    XB_COV(744);
    XB_SIN_ENT("fn_0017B170"); /* SINENT */
    uint32_t e = (uint32_t)(S32(o, 0x108) * 0x10) + (uint32_t)(uintptr_t)o;
    int32_t w = (S32(o, 0x108) + 1) % 16;
    S32(o, 0x100) += 1;
    S32(o, 0x108) = w;
    if (w == S32(o, 0x104)) S32(o, 0x104) = (S32(o, 0x104) + 1) % 16;
    if (U32(o, 0x110) == e) U32(o, 0x110) = 0;
    if (U32(o, 0x114) == e) U32(o, 0x114) = 0;
    U8(o, 0x118) = 1;
    U32(o, 0x10C) = e;
    return e;      /* (20-nov) el original deja en EAX la entrada nueva: los 16 llamadores escriben en ella ([eax+0xC]…); antes escribían en basura */
}
