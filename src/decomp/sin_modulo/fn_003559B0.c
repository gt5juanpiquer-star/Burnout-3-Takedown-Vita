// @difftest args=s0:u32,s1:s32,s2:u32 ret=void globales=D_0035FEF0:u32 calls=fn_00355790:s0,s1:pop|fn_00355910:s0,s1:pop|fn_00355960:s0,s1:pop|fn_003558A0:s0,s1,s2:pop min=100
/* 0x003559B0 — fija un estado de render D3D por etapa/índice (a = etapa, b = índice, c = valor): b<0xC → marca sucio el bit (a&31) de [0x35FEF0] y guarda c en la tabla [0x35D838+(a·32+b)·4]; b==0xC → marca sucio 0x480F (más 0xFFFFBFF1 si c<0x19) y guarda c en [0x35D868+a·128]; 0xC<b<0x16 → marca sucio el valor de la tabla 0x3A8448[b] y guarda c; b==0x1C/0x1D/0x1E → fn_00355790/910/960(a, c); 0x16≤b≤0x1B → fn_003558A0(a,b,c); resto, nada. stdcall, 3 args (ret 0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003559B0(uint32_t a, uint32_t b, uint32_t c)
{
    int32_t sb = (int32_t)b;
    if (sb < 0xC) {
        U32(0x0035FEF0, 0) |= 1u << (a & 31);
        U32(0x0035D838u + (a * 32 + b) * 4, 0) = c;
        return c;
    }
    if (sb == 0xC) {
        uint32_t m = (c < 0x19u) ? 0xFFFFFFFFu : 0;
        m = (m & 0xFFFFBFF1u) + 0x480F;
        U32(0x0035FEF0, 0) |= m;
        U32(0x0035D868u + a * 128, 0) = c;
        return c;
    }
    if (sb < 0x16) {
        U32(0x0035FEF0, 0) |= U32(0x003A8448u + b * 4, 0);
        U32(0x0035D838u + (a * 32 + b) * 4, 0) = c;
        return c;
    }
    if (sb == 0x1C)
        return fn_00355790(a, c);
    if (sb == 0x1D) {
        fn_00355910(a, c);
        return 0;
    }
    if (sb == 0x1E) {
        fn_00355960(a, c);
        return 0;
    }
    if (sb > 0x1B)
        return b;
    fn_003558A0(a, b, c);
    return b;
}
