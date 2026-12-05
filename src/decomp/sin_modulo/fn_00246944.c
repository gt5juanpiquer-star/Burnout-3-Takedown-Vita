// @difftest args=ecx:ptr,al:s8,esi:ptr ret=void campos=a0+0:ptr calls=fn_0024682B:s0,s1
/* 0x00246944 — escribe un carácter en un flujo o incrementa el contador si es una cadena sin
 * búfer; si se llena el búfer del flujo delega en fn_0024682B (_flsbuf). Actualiza el contador
 * apuntado por pcount o le aplica OR con -1 en caso de error. Convención: stream en ECX, ch en AL,
 * pcount en ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00246944(uint32_t stream, int8_t ch, uint32_t pcount)
{
    if ((U8(stream, 0xC) & 0x40) && U32(stream, 8) == 0) {
        U32(pcount, 0)++;
        return;
    }
    U32(stream, 4)--;
    if ((int32_t)U32(stream, 4) >= 0) {
        uint32_t ptr = U32(stream, 0);
        U8(ptr, 0) = (uint8_t)ch;
        U32(stream, 0) = ptr + 1;
        U32(pcount, 0)++;
        return;
    }
    int32_t ret = fn_0024682B((int32_t)ch, stream);
    if (ret == -1) {
        U32(pcount, 0) |= (uint32_t)ret;
    } else {
        U32(pcount, 0)++;
    }
}
