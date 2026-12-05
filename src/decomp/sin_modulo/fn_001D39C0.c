// @difftest args=s0:ptr,s1:ptr,s2:ptr ret=u32 globales=D_0036BBD4:ptr
/* 0x001D39C0 — Obtiene datos de un objeto global (D_0036BBD4): inicializa *out_val a -1 y *out_ptr
 * a 0; si el objeto existe, según el bit 0 de +0x214 obtiene un valor (+0x218 o +0) y opcionalmente
 * la dirección de +0x21C (retornando 1 o 0). Si *out_val no es -1 (lo que también ocurre si out_val
 * y out_ptr coinciden), copia 0x300 dwords desde +0x400 (del objeto o de out_val) al búfer destino.
 * Convención: stdcall (tres argumentos en pila: out_ptr, out_val, dst; ret 12). */
#include "decomp/decomp.h"

uint32_t fn_001D39C0(uint32_t out_ptr, uint32_t out_val, uint32_t dst)
{
    uint32_t g, obj, src;
    uint32_t ret = 0;
    int i;

    U32(out_val, 0) = 0xFFFFFFFF;
    U32(out_ptr, 0) = 0;

    g = U32(0x0036BBD4, 0);
    if (g && (obj = U32(g, 0)) != 0) {
        src = obj;
        if (U8(obj, 0x214) & 1) {
            U32(out_val, 0) = U32(obj, 0x218);
            U32(out_ptr, 0) = obj + 0x21C;
            ret = 1;
        } else {
            U32(out_val, 0) = U32(obj, 0);
        }
    } else {
        src = out_val;
    }

    if (U32(out_val, 0) != 0xFFFFFFFF) {
        for (i = 0; i < 0x300; i++) {
            U32(dst, i * 4) = U32(src + 0x400, i * 4);
        }
    }

    return ret;
}
