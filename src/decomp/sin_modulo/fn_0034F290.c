// @difftest args=eax:ptr,s0:ptr,s1:idx64 ret=u32
/* 0x0034F290 — empaqueta datos en bloques de hasta 32 palabras con una cabecera
 * (tam << 18) + 0xB00 y copia los datos tras ella; devuelve el puntero de destino
 * avanzado. Convención: dst en EAX, src en pila (s0), count en pila (s1), ret 8. */
#include "decomp/decomp.h"
#include "platform/vita/d3d_propio.h"

uint32_t fn_0034F290(uint32_t dst, uint32_t src, uint32_t count)
{
    d3d_rec_vp_palabras(src, count);      /* estado propio: memoria de programa */
    do {
        uint32_t chunk = count < 0x20 ? count : 0x20;
        uint32_t bytes = chunk * 4;
        uint32_t i;

        U32(dst, 0) = (chunk << 18) + 0xB00;
        for (i = 0; i < chunk; i++) {
            U32(dst + 4, i * 4) = U32(src, i * 4);
        }

        src += bytes;
        dst += bytes + 4;
        count -= chunk;
    } while (count != 0);

    return dst;
}
