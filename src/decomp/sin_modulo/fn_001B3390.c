// @difftest args=s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:ptr,ebx:ptr ret=u32 enlazar=fn_001B3330 campos=a1+0x0:k250041,a1+0x4:k420031,a1+0x8:k320025,a1+0xC:k250025,a1+0x10:k330025,a1+0x14:k340025,a1+0x18:k0 cases=3000 min=300
/* 0x001B3390 — rellena la plantilla UTF-16 src en dst sustituyendo %1..%4 por las cadenas a1..a4
 * (fn_001B3330 copia hasta la siguiente marca y avanza los dos punteros, que viven en los huecos de
 * los argumentos dst y src). Si una cadena es nula o la marca es mayor que %4, termina la salida con
 * 0 y para. Devuelve el final de lo escrito. Convención: dst, src, a1, a2 y a3 en la pila (cdecl), a4
 * en EBX; devuelve EAX. */
/* NOMBRE: (sin nombre) — rellena la plantilla UTF-16 src en dst sustituyendo %1..%4 por las cadenas a1..a4 * (fn_001B3330 copia hasta la siguiente marca y avanza los dos punteros, que viven en los huecos de * los argumentos dst y src). Si una cadena es nula o la ma */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B3390(uint32_t dst, uint32_t src, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    XB_COV(1000);
    XB_SIN_ENT("fn_001B3390"); /* SINENT */
    uint32_t sp = xb_pila_sp, h = xb_local(8), s, d;
    int32_t k;
    U32(h, 0) = dst;
    U32(h, 4) = src;
    for (;;) {
        k = fn_001B3330(h + 4, h);
        if ((uint32_t)k > 4) {
            d = U32(h, 0);
            U16(d, 0) = 0;
            break;
        }
        if (k == 0) {
            d = U32(h, 0);
            break;
        }
        s = k == 1 ? a1 : k == 2 ? a2 : k == 3 ? a3 : a4;
        d = U32(h, 0);
        if (!s) {
            U16(d, 0) = 0;
            break;
        }
        do {
            U16(d, 0) = U16(s, 0);
            if (!U16(s, 0)) break;
            s += 2;
            d += 2;
        } while (1);
        d = U32(h, 0);
        while (U16(d, 0)) d += 2;
        U32(h, 0) = d;
    }
    xb_local_fin(sp);
    return d;
}
