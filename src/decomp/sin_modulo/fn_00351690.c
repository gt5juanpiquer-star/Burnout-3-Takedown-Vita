// VERIFICADA A MANO (s0 y s1 se pasan por puntero a fn_00352630; viven en locales del espacio Xbox)
/* 0x00351690 — llama a fn_00352630(s0, 0, s1, &A, &C, &B, &s0, &s1) y con los resultados crea el nodo con fn_0034FE20(A, s0_original, s0', s1'), donde s0' y s1' son los valores que devolvió fn_00352630 por puntero. Devuelve el nodo. stdcall, 2 args (ret 8); EDI = s0 original. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00351690(uint32_t s0, uint32_t s1)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x14);
    uint32_t r;
    U32(l, 0xC) = s0;
    U32(l, 0x10) = s1;
    fn_00352630(s0, 0, s1, l, l + 8, l + 4, l + 0xC, l + 0x10);
    r = fn_0034FE20(U32(l, 0), s0, U32(l, 0xC), U32(l, 0x10));
    xb_local_fin(sp);
    return r;
}
