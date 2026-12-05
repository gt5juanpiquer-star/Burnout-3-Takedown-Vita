// @difftest args=esi:ptr,ecx:ptr,edi:u32,s0:u32 ret=u32 campos=a0+0x148:ptr mascara=fn_001D1387.3:0 calls=fn_001D1387:s0,s1,s2,s3,s4:pop:esc3.4
/* 0x001B3D90 — lee datos de un fichero/stream mediante fn_001D1387 (ReadFile): si falla (retorno 0),
 * anota el error en +0x148 (+8 y +4 a 6), pone +0x140 a 0, +0x24 a 2 y +0x20 a 3; si tiene éxito,
 * suma los bytes leídos a la posición de 64 bits (+0x18/+0x1C) y, si c != 0 o se leyeron menos de
 * b bytes, pone +0x20 a 1 y +0x140 a 0. Devuelve los bytes leídos.
 * Convención: obj en ESI, a en ECX, b en EDI, c en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B3D90(uint32_t obj, uint32_t a, uint32_t b, uint32_t c)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    U32(l, 0) = 0;
    uint32_t ok = fn_001D1387(U32(obj, 0x30), a, b, l, 0);
    uint32_t bytes = U32(l, 0);
    if (!ok) {
        uint32_t p = U32(obj, 0x148);
        U32(p, 8) = 6;
        U32(p, 4) = 6;
        U32(obj, 0x140) = 0;
        U32(obj, 0x24) = 2;
        U32(obj, 0x20) = 3;
        xb_local_fin(sp);
        return bytes;
    }
    uint32_t lo = U32(obj, 0x18);
    uint32_t hi = U32(obj, 0x1C);
    uint32_t new_lo = lo + bytes;
    uint32_t new_hi = hi + (new_lo < lo ? 1 : 0);
    U32(obj, 0x18) = new_lo;
    U32(obj, 0x1C) = new_hi;
    if ((uint8_t)c != 0 || bytes < b) {
        U32(obj, 0x20) = 1;
        U32(obj, 0x140) = 0;
    }
    xb_local_fin(sp);
    return bytes;
}
