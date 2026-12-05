// @difftest args=esi:ptr,eax:ptr,s0:u32,s1:u32 ret=void calls=fn_00013D60:eax,s0,s1:ret0|fn_00031540:eax,s0,s1:ret0|fn_00127480:ecx:u64|fn_0012FE40:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10 mascara=0:0,2:0,9:0,10:0
/* 0x001274D0 — lanza un efecto en un punto del vehículo o: interpola con t (vec4, mulps/addps) entre
 * +0x1E0 y +0x1D0, lo lleva al espacio del mundo con la matriz de +0x204 (fn_00013D60, en locales
 * de la pila Xbox), guarda el punto, transforma a con fn_00031540 y, si fn_00127480(o) da una clave
 * de 64 bits no nula, crea el efecto con fn_0012FE40 en el sistema de +0xCC4 (+0x300, tipo 0xC, 2, 1,
 * punto, dirección, b, 1). Convención: o en ESI, t en EAX (alineado), a y b en la pila (ret 8);
 * fn_00013D60 y fn_00031540 reciben la salida en EAX (y la conservan) y dos en la pila (cdecl);
 * fn_0012FE40 recibe el sistema en EAX, el tipo en ECX y once en la pila. */
/* NOMBRE: (sin nombre) — lanza un efecto en un punto del vehículo o: interpola con t (vec4, mulps/addps) entre * +0x1E0 y +0x1D0, lo lleva al espacio del mundo con la matriz de +0x204 (fn_00013D60, en locales * de la pila Xbox), guarda el punto, transforma a con fn */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001274D0(uint32_t o, uint32_t t, uint32_t a, uint32_t b)
{
    XB_COV(449);
    XB_SIN_ENT("fn_001274D0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30), va = l, vb = l + 0x10, vc = l + 0x20, s, k;
    float f[4];
    uint64_t r;
    for (k = 0; k < 4; k++) f[k] = F32(t, k * 4) * (F32(o, 0x1D0 + k * 4) - F32(o, 0x1E0 + k * 4));
    for (k = 0; k < 4; k++) F32(va, k * 4) = F32(o, 0x1E0 + k * 4) + f[k];
    fn_00013D60(vb, U32(o, 0x204), va);
    for (k = 0; k < 4; k++) U32(vc, k * 4) = U32(vb, k * 4);
    fn_00031540(vb, U32(o, 0x204), a);
    for (k = 0; k < 4; k++) U32(vb, k * 4) = U32(vb, k * 4);
    r = fn_00127480(o);
    if (r) {
        s = U32(o, 0xCC4);
        fn_0012FE40(s, 0xC, s + 0x300, o, U32(o, 0xCC0), (uint32_t)r, (uint32_t)(r >> 32), 2, 1, vc, vb, b, 1);
    }
    xb_local_fin(sp);
}
