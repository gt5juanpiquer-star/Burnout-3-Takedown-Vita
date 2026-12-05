// @difftest args=eax:ptr,s0:ptr,esi:ptr ret=void campos=a0+0x28:ptr,a0+0x64:u32 calls=fn_00053D70:edi cases=6000 min=300
/* 0x00053CA0 — da a un objeto un recurso nuevo: suelta el anterior (fn_00053D70), toma el primer
 * nodo de la lista libre de su dueño (+0x28 → +0x40 → +0x10), lo pone a la cabeza de la lista de
 * usados (+0x44) y lo inicializa (+0x50 dueño; en +8: posición (0, 0), dos pares de escala a 1 y
 * color blanco), la posición p y el tamaño t; lo guarda en +0x64 (nodo + 8).
 * Convención: objeto en EAX, p en la pila (ret 4), t en ESI. */
/* NOMBRE: (sin nombre) — da a un objeto un recurso nuevo: suelta el anterior (fn_00053D70), toma el primer * nodo de la lista libre de su dueño (+0x28 → +0x40 → +0x10), lo pone a la cabeza de la lista de * usados (+0x44) y lo inicializa (+0x50 dueño; en +8: posició */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00053CA0(uint32_t o, uint32_t p, uint32_t t)
{
    XB_COV(230);
    XB_SIN_ENT("fn_00053CA0"); /* SINENT */
    uint32_t c, d, n, h, r;
    int j;
    fn_00053D70(o);
    c = U32(o, 0x28);
    d = U32(c, 0x40);
    n = U32(d, 0x10);
    if (n) {
        U32(d, 0x10) = U32(n, 0);
        if (U32(n, 0)) U32(U32(n, 0), 4) = 0;
        h = U32(c, 0x44);
        U32(n, 0) = h;
        if (h) U32(h, 4) = n;
        U32(c, 0x44) = n;
    }
    U32(n, 0x50) = c;
    F32(n, 8) = 0.0f;
    F32(n, 0xC) = 0.0f;
    r = n + 8;
    for (j = 8; j < 0x20; j += 4) F32(r, j) = F32(0x003B1A4C, 0);
    U32(o, 0x64) = r;
    F32(r, 0) = 0.0f;
    F32(r, 4) = 0.0f;
    for (j = 8; j < 0x20; j += 4) F32(r, j) = F32(0x003B1A4C, 0);
    U32(U32(o, 0x64), 0) = U32(p, 0);
    U32(U32(o, 0x64), 4) = U32(p, 4);
    U32(U32(o, 0x64), 8) = U32(t, 0);
    U32(U32(o, 0x64), 0xC) = U32(t, 4);
}
