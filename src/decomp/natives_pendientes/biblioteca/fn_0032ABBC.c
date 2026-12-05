// @difftest args=ecx:ptr ret=u32 campos=a0+0:idx10 calls=fn_0032A12F:s0:pop
/* 0x0032ABBC — calcula un desplazamiento o tamaño indexado según una tabla en 0x00773490:
 * si el campo en +8 es no nulo, redondea (valor + 2) al siguiente múltiplo de 500 (0x1F4),
 * lo multiplica por la palabra en +0 y lo suma al campo en +0x1C; pasa el resultado a
 * fn_0032A12F. Convención: objeto en ECX; argumento en la pila para el llamado (ret 4);
 * devuelve en EAX el retorno de fn_0032A12F. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032ABBC(uint32_t o)
{
    uint32_t idx = U32(o, 0);
    uint32_t ebx = U32(o, 0x1C);
    uint32_t esi = idx * 10;
    uint16_t ax = U16(0x00773498, esi);

    if (ax != 0) {
        uint32_t edi = (uint32_t)ax + 2;
        uint32_t q = edi / 0x1F4;
        uint32_t r = edi % 0x1F4;
        if (r != 0) {
            edi = (q + 1) * 0x1F4;
        }
        ebx += (uint32_t)U16(0x00773490, esi) * edi;
    }

    return fn_0032A12F(ebx);
}
