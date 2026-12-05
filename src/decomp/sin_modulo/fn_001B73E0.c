// @difftest args=eax:ptr,ebx:ptr,s0:idx ret=void virtuales=c1,c3 globales=D_004A2280:vfn9 campos=a0+0x0:idx,a1+0x4AC:idx8,a1+0x26C:idx,a1+0x274:ptr,a1+0x278:vfn11 minv=40 cases=4000 min=200
/* 0x001B73E0 — entrega un paquete de red p (longitud n) a su canal: busca el canal con el id de
 * p+3 (entradas de 0x18 desde o+0x26C; n.º en +0x4AC); si n > 0x10 avisa a D_004A2280(id); con el
 * bit 0 de p+2 llama al manejador del canal (+0x278: (p, n, +0x280)); si no, copia el paquete al
 * búfer del canal (+0x274) si su número de secuencia (u16 +0xC, circular por tercios) es más
 * nuevo, el búfer está vacío (0xFFFF) o el id es 2. Convención: p en EAX, o en EBX, n en la pila
 * (ret 4); llamadas cdecl. */
/* NOMBRE: (sin nombre) — entrega un paquete de red p (longitud n) a su canal: busca el canal con el id de * p+3 (entradas de 0x18 desde o+0x26C; n.º en +0x4AC); si n > 0x10 avisa a D_004A2280(id); con el * bit 0 de p+2 llama al manejador del canal (+0x278: (p, n, + */
#include "decomp/decomp.h"

typedef void (*c1)(int32_t id);
typedef void (*c3)(uint32_t p, int32_t n, uint32_t ud);
extern uint32_t D_004A2280;

void fn_001B73E0(uint32_t p, uint32_t o, int32_t n)
{
    XB_COV(1032);
    XB_SIN_ENT("fn_001B73E0"); /* SINENT */
    int32_t cn = S32(o, 0x4AC), i, id, k;
    uint32_t d;
    uint16_t a, c;
    int dos;
    if (cn <= 0) return;
    id = S8(p, 3);
    for (i = 0; S32(o, 0x26C + i * 0x18) != id; ) {
        if (++i >= cn) return;
    }
    if (n > 0x10) XFNV(c1, D_004A2280)(id);
    if (U8(p, 2) & 1) {
        XFNV(c3, U32(o, i * 0x18 + 0x278))(p, n, U32(o, i * 0x18 + 0x280));
        return;
    }
    dos = U8(p, 3) == 2;
    d = U32(o, i * 0x18 + 0x274);
    a = U16(d, 0xC);
    if (a != 0xFFFF) {
        c = U16(p, 0xC);
        if (!(c < 0x5555 && a > 0xAAAA) && !((a >= 0x5555 || !(c > 0xAAAA)) && c > a) && !dos) return;
    }
    for (k = 0; k < (int32_t)((uint32_t)n >> 2); k++) U32(d, k * 4) = U32(p, k * 4);
    for (k = (int32_t)((uint32_t)n & ~3u); k < (int32_t)(((uint32_t)n & ~3u) + ((uint32_t)n & 3)); k++)
        U8(d, k) = U8(p, k);
}
