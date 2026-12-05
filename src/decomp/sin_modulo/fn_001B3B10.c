// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32 ret=u64 campos=a0+0x148:ptr calls=fn_001D1891:s0:pop|fn_001B3E20:esi,s0,s1,s2:pop:u64
/* 0x001B3B10 — posicionamiento (seek) de 64 bits en un recurso o archivo: según el modo (whence: 0 = inicio,
 * 2 = fin, otro = actual), si es relativo a la posición actual con desplazamiento cero retorna la posición
 * actual (+0x18 / +0x1C). En caso contrario, actualiza el estado (+0x20 = 2, +0x144 = 0); si la operación es
 * asíncrona (+0x28 != 0), guarda los parámetros (+0x38 lo, +0x3C hi, +0x40 modo), marca +0x140 = 3, notifica
 * mediante fn_001D1891 (+0x10 del padre en +0x148) y devuelve 0; si es síncrona (+0x28 == 0), delega en
 * fn_001B3E20. Convención: objeto en ECX; lo (s0), hi (s1) y whence (s2) en la pila (ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"


uint64_t fn_001B3B10(uint32_t obj, uint32_t lo, uint32_t hi, uint32_t whence)
{
    uint32_t mode;

    if (whence == 0) {
        mode = 0;
    } else if (whence == 2) {
        mode = 2;
    } else if (lo == 0 && hi == 0) {
        return (uint64_t)U32(obj, 0x18) | ((uint64_t)U32(obj, 0x1C) << 32);
    } else {
        mode = 1;
    }

    U32(obj, 0x20) = 2;
    U8(obj, 0x144) = 0;

    if (U32(obj, 0x28) != 0) {
        uint32_t parent = U32(obj, 0x148);
        U32(obj, 0x40) = mode;
        U32(obj, 0x38) = lo;
        U32(obj, 0x3C) = hi;
        U32(obj, 0x140) = 3;
        fn_001D1891(U32(parent, 0x10));
        return 0;
    }

    return fn_001B3E20(obj, lo, hi, mode);
}
