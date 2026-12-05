// @difftest args=s0:ptr,s1:ptr ret=s32
/* 0x002493A0 — comparación de dos cadenas sin distinción de mayúsculas y minúsculas (stricmp).
 * Recorre ambas cadenas carácter a carácter; si difieren, convierte ambos caracteres a minúscula
 * ('A'..'Z' -> 'a'..'z') y vuelve a comparar. Devuelve -1 si s1 < s2, 1 si s1 > s2, o 0 si son
 * equivalentes hasta el terminador nulo. Convención: cdecl, argumentos en la pila (s1 en [esp+4],
 * s2 en [esp+8]), resultado en EAX con extensión de signo (movsx al). */
#include "decomp/decomp.h"

int32_t fn_002493A0(uint32_t s1, uint32_t s2)
{
    for (;;) {
        uint8_t c2 = U8(s2, 0);
        uint8_t c1 = U8(s1, 0);
        s2++;
        s1++;
        if (c1 != c2) {
            uint8_t l2 = (c2 >= 'A' && c2 <= 'Z') ? (uint8_t)(c2 + 0x20) : c2;
            uint8_t l1 = (c1 >= 'A' && c1 <= 'Z') ? (uint8_t)(c1 + 0x20) : c1;
            if (l1 != l2)
                return (l1 < l2) ? -1 : 1;
        } else if (c2 == 0) {
            return 0;
        }
    }
}
