// @difftest args=s0:ptr,s1:idx2 ret=u32 campos=a0+0:idx4,a0+4:ptr
/* 0x002004E0 — obtiene el elemento n-ésimo de una lista intrusiva (enlace en +0x20 del objeto,
 * cabeza en a+4 y contador en a+0): si n > contador o contador == 0 devuelve 0; si no, avanza n
 * pasos desde U32(a, 4) (devolviendo 0 si vuelve a la cabeza a+4) y devuelve puntero - 0x20.
 * Convención: cdecl (lista y n en la pila). */
#include "decomp/decomp.h"

uint32_t fn_002004E0(uint32_t a, int32_t n)
{
    int32_t cnt = S32(a, 0);
    if (n > cnt || cnt == 0) return 0;
    uint32_t cur = U32(a, 4);
    uint32_t head = a + 4;
    int32_t i = 0;
    uint32_t res = cur - 0x20;
    if (n > 0) {
        do {
            cur = U32(cur, 0);
            if (cur == head) return 0;
            i++;
            res = cur - 0x20;
        } while (i < n);
    }
    return res;
}
