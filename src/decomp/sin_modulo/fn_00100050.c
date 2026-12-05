// @difftest args=eax:ptr,ecx:ptr ret=u32
/* 0x00100050 — copia el vector de 4 palabras obj+0xD0 a dst. dst en EAX, obj en ECX. */
/* NOMBRE: (sin nombre) — copia el vector de 4 palabras obj+0xD0 a dst. dst en EAX, obj en ECX. */
#include "decomp/decomp.h"

uint32_t fn_00100050(uint32_t dst, const uint32_t obj)
{
    XB_COV(306);
    XB_SIN_ENT("fn_00100050"); /* SINENT */
    U32(dst, 0x0) = U32(obj, 0xD0);
    U32(dst, 0x4) = U32(obj, 0xD4);
    U32(dst, 0x8) = U32(obj, 0xD8);
    U32(dst, 0xC) = U32(obj, 0xDC);
    return dst;
}

