// @difftest args=eax:ptr ret=void calls=fn_001AF060:edi,s0,s1:cad0.13 mascara=0:0
/* 0x00160AD0 — ruta del fichero de la ranura o: obtiene el nombre de 12 caracteres de su clave
 * (+0xA0/+0xA4, fn_001AF060, en un local de la pila Xbox), le quita los espacios finales y escribe
 * en +0xA8 la cadena D_003A199C, el nombre y la extensión de 5 bytes D_003AB2A0 (strcpy/strcat en
 * línea). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — ruta del fichero de la ranura o: obtiene el nombre de 12 caracteres de su clave * (+0xA0/+0xA4, fn_001AF060, en un local de la pila Xbox), le quita los espacios finales y escribe * en +0xA8 la cadena D_003A199C, el nombre y la extensión de  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_003A199C[];
extern uint32_t D_003AB2A0;
extern uint8_t D_003AB2A4;

void fn_00160AD0(uint32_t o)
{
    XB_COV(706);
    XB_SIN_ENT("fn_00160AD0"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10), p, d, s, n, k;
    uint8_t c;
    fn_001AF060(t, U32(o, 0xA0), U32(o, 0xA4));
    p = t + 0xB;
    if (U8(t, 0xB) == 0x20) {
        do {
            if (p < t) break;
            U8(p, 0) = 0;
            c = U8(p, -1);
            p--;
        } while (c == 0x20);
    }
    d = o + 0xA8;
    s = XA(D_003A199C);
    do {
        c = U8(s, 0);
        U8(d + (s - XA(D_003A199C)), 0) = c;
        s++;
    } while (c);
    s = t;
    do c = U8(s, 0), s++; while (c);
    n = s - t;
    p = d - 1;
    do p++; while (U8(p, 0));
    for (k = 0; k < n; k++) U8(p, k) = U8(t, k);
    p = d - 1;
    do p++; while (U8(p, 0));
    U32(p, 0) = D_003AB2A0;
    U8(p, 4) = D_003AB2A4;
    xb_local_fin(sp);
}
