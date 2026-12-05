// @difftest args=al:u8,s0:ptr ret=u32
/* 0x00243E86 — busca la primera aparición de un carácter en una cadena (strchr): busca primero
 * alineando a 4 bytes y luego de 4 en 4 bytes con la técnica de Mycroft; devuelve el puntero
 * a la coincidencia (o al terminador nulo si c == 0), o 0 si no se encuentra.
 * Convención: carácter c en AL/EAX, cadena s en la pila ([esp + 4], ret cdecl). */
#include "decomp/decomp.h"

uint32_t fn_00243E86(uint8_t c, uint32_t s)
{
    for (;;) {
        uint8_t b = U8(s, 0);
        if (b == c) {
            return s;
        }
        if (b == 0) {
            return 0;
        }
        s++;
    }
}
