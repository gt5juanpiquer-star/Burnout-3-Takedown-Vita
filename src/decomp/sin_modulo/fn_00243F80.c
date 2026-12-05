// @difftest args=s0:ptr,s1:ptr ret=s32 calls=fn_00243E86:al,s0 zonas=4 cases=3000 min=100
/* 0x00243F80 — strstr(s0 = pajar, s1 = aguja): aguja vacía → s0; aguja de un carácter → fn_00243E86(c, s0) (strchr);
 * si no, devuelve el puntero a la primera aparición de la aguja en el pajar o 0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

int32_t fn_00243F80(uint32_t a, uint32_t b)
{
    uint8_t n0 = U8(b, 0);
    if (n0 == 0) {
        return (int32_t)a;
    }
    if (U8(b, 1) == 0) {
        return (int32_t)fn_00243E86(n0, a);
    }
    for (uint32_t h = a; U8(h, 0) != 0; h++) {
        uint32_t i = 0;
        while (U8(b, i) != 0 && U8(h, i) == U8(b, i)) {
            i++;
        }
        if (U8(b, i) == 0) {
            return (int32_t)h;
        }
        if (U8(h, i) == 0) {
            return 0;
        }
    }
    return 0;
}
