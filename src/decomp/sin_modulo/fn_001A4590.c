// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x001A4590 — añade el nodo a la segunda cola (cabeza +0x36370, cola +0x36374, enlace
 * +0x108) y apunta 0x78 en el anillo de 32 bytes de +0x36378 (índice +0x36399).
 * Convención: sis en EAX, nodo en ECX. */
/* NOMBRE: (sin nombre) — añade el nodo a la segunda cola (cabeza +0x36370, cola +0x36374, enlace * +0x108) y apunta 0x78 en el anillo de 32 bytes de +0x36378 (índice +0x36399). * Convención: sis en EAX, nodo en ECX. */
#include "decomp/decomp.h"

void fn_001A4590(uint32_t s, uint32_t n)
{
    XB_COV(919);
    XB_SIN_ENT("fn_001A4590"); /* SINENT */
    uint8_t k;
    if (U32(s, 0x36370) == 0) {
        U32(s, 0x36370) = n;
        U32(s, 0x36374) = n;
        U32(n, 0x108) = 0;
    } else {
        U32(U32(s, 0x36374), 0x108) = n;
        U32(n, 0x108) = 0;
        U32(s, 0x36374) = n;
    }
    U8(s, U8(s, 0x36399) + 0x36378) = 0x78;
    k = (uint8_t)(U8(s, 0x36399) + 1);
    U8(s, 0x36399) = k;
    if (k > 0x1F) U8(s, 0x36399) = 0;
}
