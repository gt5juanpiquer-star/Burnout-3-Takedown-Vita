// @difftest args=ebx:ptr,esi:ptr ret=void virtuales=c3 minv=40 cases=3000 min=100
/* 0x001B74A0 — reparte un mensaje: busca el receptor cuyo id (+0x26C, entradas de 0x18 bytes,
 * n en +0x4AC) es el byte con signo msg+3 y, si tiene callback (+0x27C), lo llama con
 * (bit 1 de msg+2, msg, contexto +0x280) (cdecl). Convención: msg en EBX, obj en ESI. */
/* NOMBRE: (sin nombre) — reparte un mensaje: busca el receptor cuyo id (+0x26C, entradas de 0x18 bytes, * n en +0x4AC) es el byte con signo msg+3 y, si tiene callback (+0x27C), lo llama con * (bit 1 de msg+2, msg, contexto +0x280) (cdecl). Convención: msg en EBX, o */
#include "decomp/decomp.h"

typedef void (*receptor_fn)(uint32_t flag, uint32_t msg, uint32_t ctx);

void fn_001B74A0(uint32_t msg, uint32_t o)
{
    XB_COV(1033);
    XB_SIN_ENT("fn_001B74A0"); /* SINENT */
    int32_t n = S32(o, 0x4AC), i;
    uint32_t e;
    uint32_t f;
    if (n <= 0) return;
    for (i = 0; S8(msg, 3) != S32(o, 0x26C + i * 0x18); )
        if (++i >= n) return;
    e = o + i * 0x18;
    f = U32(e, 0x27C);
    if (!f) return;
    XFNV(receptor_fn, f)((U8(msg, 2) & 2) ? 1 : 0, msg, U32(e, 0x280));
}
