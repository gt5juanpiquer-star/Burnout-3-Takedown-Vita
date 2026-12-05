// @difftest args=s0:ptr,s1:u32,s2:idx2 ret=u32 campos=a0+0x48:idx2,a0+0x46:idx4 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5|fn_001FEBE0:s0,s1,s2,s3,s4
/* 0x001F8930 — inicializa o asigna un recurso en +0x48 para un objeto: si ya tiene uno
 * (+0x48 != 0), no hace nada y devuelve 0. Si el contador/modo en +0x46 es <= 1, fija
 * +0x48 a 1 y devuelve el objeto. En caso contrario, calcula una máscara con los 4 bits
 * superiores de +0x40 (1 << (+0x40 >> 28)) y llama a fn_001FEFB0 (si a2 != 0, activando
 * la bandera 0x40 en +0x0C) o a fn_001FEBE0 (si a2 == 0, activando la bandera 0x80 en
 * +0x0C), pasando a1, +0x46 y la máscara; guarda el resultado en +0x48 y devuelve el objeto
 * si tuvo éxito o 0 si falló. Convención: cdecl (tres argumentos en pila: o, a1, a2),
 * retorno en EAX (u32). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F8930(uint32_t o, uint32_t a1, uint32_t a2)
{
    if (U32(o, 0x48) != 0)
        return 0;

    if (U16(o, 0x46) <= 1) {
        U32(o, 0x48) = 1;
    } else {
        uint32_t mask = 1u << (U32(o, 0x40) >> 28);
        if (a2) {
            U32(o, 0x48) = fn_001FEFB0(a1, U16(o, 0x46), mask, 1, 0, 0x3080A);
            U32(o, 0xC) |= 0x40;
        } else {
            U32(o, 0x48) = fn_001FEBE0(a1, U16(o, 0x46), mask, 1, 0);
            U32(o, 0xC) |= 0x80;
        }
    }
    return U32(o, 0x48) ? o : 0;
}
