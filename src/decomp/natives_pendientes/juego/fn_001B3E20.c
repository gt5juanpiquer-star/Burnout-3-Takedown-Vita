// @difftest args=esi:ptr,s0:u32,s1:u32,s2:u32 ret=u64 calls=fn_002461A0:s0,s1,s2,s3:pop:u64|fn_001D16C8:s0,s1,s2,s3,s4:pop
/* 0x001B3E20 — Ajusta la posición de un fichero: si el modo es 2 y el desplazamiento es 0, y
 * fn_002461A0 sobre +0x10/+0x14 no da 0, reutiliza esa posición en +0x18; si no, delega en
 * fn_001D16C8 con el manejador en +0x30. Marca +0x140 a 0, +0x20 a 1 y devuelve la posición de 64 bits.
 * Convención: objeto en ESI, lo en s0, hi en s1, mode en s2 (ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint64_t fn_001B3E20(uint32_t obj, uint32_t lo, uint32_t hi, uint32_t mode)
{
    uint32_t ret_lo, ret_hi;
    if (mode == 2 && (lo | hi) == 0) {
        uint32_t ebp = U32(obj, 0x14);
        uint32_t ebx = U32(obj, 0x10);
        if (fn_002461A0(ebx, ebp, 0x800, 0) != 0) {
            U32(obj, 0x18) = ebx;
            U32(obj, 0x1C) = ebp;
            goto listo;
        }
    }
    fn_001D16C8(U32(obj, 0x30), lo, hi, obj + 0x18, mode);

listo:
    ret_lo = U32(obj, 0x18);
    ret_hi = U32(obj, 0x1C);
    U32(obj, 0x140) = 0;
    U32(obj, 0x20) = 1;
    return ((uint64_t)ret_hi << 32) | ret_lo;
}
