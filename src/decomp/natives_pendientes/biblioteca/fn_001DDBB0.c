// @difftest args=eax:ptr ret=u32 globales=D_00759648:ptr,D_0041AF14:idx3,D_0041AF18:idx3 campos=a0+0x64:ptr,a0+0x60:ptr mascara=fn_0034D8D0.0:0 zonas=16 cases=4000 min=200 calls=fn_00351690:s0,s1:pop|fn_00351710:s0,s1,s2:pop|fn_001D8130:s0,s1|fn_0034CC40:s0:pop|fn_0034D8D0:s0:pop:lee0.24
/* 0x001DDBB0 — selecciona el material/textura del objeto (EAX): lee el descriptor de +0x64 (índice en la tabla 0x759648; si su tipo&7 no es 1
 * lo resuelve con fn_00351690) y el de +0x60, rellena un bloque local de 6 dwords (dos enteros con signo de +0x1C/+0x1E, +0xC, +0x10, 0.0 y
 * la constante 0x3B1A4C) y, si el valor actual cambió respecto a 0x41AF14/0x41AF18, lo graba y llama a fn_001D8130; con tipo 5 lo resuelve
 * con fn_00351690/fn_00351710 y lo activa con fn_0034CC40. Libera el temporal (fn_0034CC40) y aplica el bloque con fn_0034D8D0. Devuelve 1. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DDBB0(uint32_t eax)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x18);
    uint32_t esi = eax, ecx, edx, edi, ebp = 0, g, idx, cl, v;

    ecx = U32(esi, 0x64);
    g = U32(0x00759648, 0);
    if (ecx != 0) {
        edx = U32(ecx, 0);
        cl = U8(ecx, 0x20) & 7u;
        if (cl == 1) {
            edi = U32(g, edx);
        } else {
            edi = fn_00351690(U32(g, edx), 0);
            g = U32(0x00759648, 0);
            ebp = 1;
        }
    } else {
        edi = 0;
    }
    ecx = U32(esi, 0x60);
    U32(l, 0x00) = (uint32_t)(int32_t)(int16_t)U16(ecx, 0x1C);
    U32(l, 0x04) = (uint32_t)(int32_t)(int16_t)U16(ecx, 0x1E);
    U32(l, 0x08) = U32(ecx, 0x0C);
    U32(l, 0x0C) = U32(ecx, 0x10);
    U32(l, 0x10) = 0;
    U32(l, 0x14) = U32(0x003B1A4C, 0);
    idx = U32(ecx, 0);
    if (U8(ecx, 0x20) == 5) {
        if (U8(g + idx, 0x14) != 0) {
            v = fn_00351710(U32(g + idx, 0), U8(g + idx, 0x15), 0);
        } else {
            v = fn_00351690(U32(g + idx, 0), 0);
        }
        esi = v;
        if (!(esi == U32(0x0041AF14, 0) && edi == U32(0x0041AF18, 0))) {
            U32(0x0041AF14, 0) = esi;
            U32(0x0041AF18, 0) = edi;
            fn_001D8130(esi, edi);
        }
        fn_0034CC40(esi);
    } else {
        v = U32(g + idx, 0);
        if (!(v == U32(0x0041AF14, 0) && edi == U32(0x0041AF18, 0))) {
            U32(0x0041AF14, 0) = v;
            U32(0x0041AF18, 0) = edi;
            fn_001D8130(v, edi);
        }
    }
    if (ebp != 0) fn_0034CC40(edi);
    fn_0034D8D0(l);
    xb_local_fin(sp);
    return 1;
}
