// @difftest args=s0:ptr,s1:ptr campos=a1+0x20:ptr,a0+0x30:ptr ret=u32 globales=D_0041CF34:vfn zonas=16 cases=2000 min=100 calls=fn_0024DA60:s0,s1,s2|fn_001FE630:s0,s1|fn_0024DCC0:s0,s1,s2
/* 0x0020E3C0 — reserva el búfer de un objeto (s0): inicializa la tabla 0x76B6E0 la primera vez con datos de s1+0x20, mira el nombre
 * en +0x30 (fn_001FE630 contra 0x36DF88 / 0x36DFB8) para fijar el tamaño en +0x48 (igual a +0x34 o *7/2), redondea +0x34 a 256 y
 * reserva con el callback 0x41CF34 o con fn_0024DCC0, guardando el resultado en +0x4C. Devuelve s0 si hay reserva, 0 si no. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_41cf34_t)(uint32_t);

uint32_t fn_0020E3C0(uint32_t obj, uint32_t other)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(4);
    uint32_t esi = U32(other, 0x20);
    uint32_t eax, r, cb;

    if (U32(0x0076B6F0, 0) == 0) {
        uint32_t cnt = (uint32_t)(((uint64_t)0x38E38E39u * U32(esi, 0x4C)) >> 32) >> 5;
        if (fn_0024DA60(cnt, 0x0076B6E0, 0x00764540) != 0) {
            U32(0x0076B6EC, 0) = U32(esi, 0x48);
            U32(0x0076B6F0, 0) = U32(esi, 0x4C);
            U32(0x0076B6F4, 0) = 0x90;
        }
    }

    if (fn_001FE630(U32(obj, 0x30), 0x0036DF88) == 0) {
        U32(obj, 0x48) = U32(obj, 0x34);
    } else if (fn_001FE630(U32(obj, 0x30), 0x0036DFB8) == 0) {
        U32(obj, 0x48) = (U32(obj, 0x34) * 7u) >> 1;
    } else {
        xb_local_fin(sp);
        return 0;
    }

    eax = (U32(obj, 0x34) + 0xFFu) & 0xFFFFFF00u;
    cb = U32(0x0041CF34, 0);
    if (cb != 0) {
        r = XFN(fn_41cf34_t, cb)(eax);
    } else {
        uint32_t n = (uint32_t)(((uint64_t)0x38E38E39u * (eax + 0x8Fu)) >> 32) >> 5;
        fn_0024DCC0(0x0076B6E0, n, l);
        r = U32(l, 0);
    }
    U32(obj, 0x4C) = r;
    xb_local_fin(sp);
    return r ? obj : 0;
}
