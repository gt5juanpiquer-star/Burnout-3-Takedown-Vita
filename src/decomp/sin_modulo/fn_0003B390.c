// @difftest args=edi:ptr ret=void zonas=64
/* 0x0003B390 — caduca los elementos de las 5 listas del pool (+0x20C0C, 0x208 bytes cada una):
 * si ha pasado más que su vida (+0x4C de su tipo) desde su creación según el reloj D_0060EDD0, lo
 * saca (el último ocupa su hueco), lo marca libre (+0x11 = 0xFF) y lo devuelve a la pila de libres
 * (+0x20A00). Convención: pool en EDI. */
/* NOMBRE: (sin nombre) — caduca los elementos de las 5 listas del pool (+0x20C0C, 0x208 bytes cada una): * si ha pasado más que su vida (+0x4C de su tipo) desde su creación según el reloj D_0060EDD0, lo * saca (el último ocupa su hueco), lo marca libre (+0x11 = 0xF */
#include "decomp/decomp.h"

extern const float D_0060EDD0;

void fn_0003B390(uint32_t p)
{
    XB_COV(177);
    XB_SIN_ENT("fn_0003B390"); /* SINENT */
    int32_t l, i;
    for (l = 0; l < 5; l++) {
        uint32_t n = p + 0x20E0C + l * 0x208;       /* contador; la tabla va en n − 0x200 */
        for (i = 0; i < S32(n, 0); i++) {
            uint32_t e = U32(n, -0x200 + i * 4);
            float edad = D_0060EDD0 - F32(e, 0);
            if (F32(U32(e, 4), 0x4C) < edad) {
                U8(e, 0x11) = 0xFF;
                if (i == S32(n, 0) - 1) U32(n, (i - 0x80) * 4) = 0;
                else {
                    U32(n, (i - 0x80) * 4) = U32(n, (S32(n, 0) - 0x81) * 4);
                    U32(n, (S32(n, 0) - 0x81) * 4) = 0;
                }
                S32(n, 0) -= 1;
                U32(U32(p, 0x20A00), S32(p, 0x20A04) * 4) = e;
                i--;
                S32(p, 0x20A04) += 1;
            }
        }
    }
}
