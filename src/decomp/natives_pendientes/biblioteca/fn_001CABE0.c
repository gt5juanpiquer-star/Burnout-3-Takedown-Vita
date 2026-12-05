// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:u32 ret=u32 ignorar=a4+0:1 campos=a0+0x0:idx2,a0+0x4:u32 calls=fn_001F8EA0:s0,s1,s2|fn_001F8910:s0,s1:esc1.4|fn_0020B800:s0,s1,s2,s3,s4:lee1.20|fn_001F6730:s0,s1|fn_001F6770:s0,s1,s2|fn_001F5E60:s0|fn_001F5DD0:s0,s1,s2|fn_0020C680:s0,s1 mascara=fn_001F8910.1:0,fn_0020B800.1:0 cases=1500 min=100
/* 0x001CABE0 — crea un objeto de audio/dibujo: consulta datos con fn_001F8EA0/fn_001F8910 (que
 * rellenan una palabra local con banderas), lo completa (| 0x1400000, +4 = [obj+4], 0x3F7F60 y un
 * float constante) y llama a fn_0020B800 con a_s4; pide un conjunto (fn_001F6730(1, 6 o 5 según
 * [obj]≠0)), toma sus elementos 1..5 (fn_001F6770(c,0,k)) y, si [obj]≠0, el elemento [obj];
 * crea el manejador (fn_001F5E60(c)) y fija con fn_001F5DD0 cada elemento a 1.0 (el último a 0 si
 * hay [obj]); termina con fn_0020C680 y devuelve en los cuatro punteros s0..s3 el resultado de
 * fn_0020B800, el manejador, el conjunto y el byte (basura si [obj] = 0). Convención: eax = obj,
 * cinco argumentos en la pila (cdecl); devuelve s3. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001CABE0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    uint32_t sp = xb_pila_sp, L = xb_local(0x14);
    uint32_t esi = eax, ebp, edi, ebx, r, h, k2, k3, k4, k5;
    uint8_t al = 0;
    uint32_t t = fn_001F8EA0(0, 0x0036EDECu, 0);
    fn_001F8910(t, L);
    P_U32(L, 0) = P_U32(L, 0) | 0x01400000u;
    ebp = U32(esi, 0);
    P_U32(L, 4) = U32(esi, 4);
    P_U32(L, 0xC) = 0x003F7F60u;
    P_F32(L, 0x10) = F32(0x003B1A44, 0);
    r = fn_0020B800(a_s4, L, 0, 0, 0);
    edi = fn_001F6730(1, ebp ? 6 : 5);
    ebx = fn_001F6770(edi, 0, 1);
    k2 = fn_001F6770(edi, 0, 2);
    k3 = fn_001F6770(edi, 0, 3);
    k4 = fn_001F6770(edi, 0, 4);
    k5 = fn_001F6770(edi, 0, 5);
    if (ebp) al = (uint8_t)fn_001F6770(edi, 0, ebp);
    h = fn_001F5E60(edi);
    fn_001F5DD0(h, ebx, 0x3F800000u);
    fn_001F5DD0(h, k2, 0x3F800000u);
    fn_001F5DD0(h, k3, 0x3F800000u);
    fn_001F5DD0(h, k4, 0x3F800000u);
    fn_001F5DD0(h, k5, 0x3F800000u);
    if (ebp) fn_001F5DD0(h, al, 0);
    fn_0020C680(r, h);
    U32(a_s0, 0) = r;
    U32(a_s1, 0) = h;
    U32(a_s2, 0) = edi;
    U8(a_s3, 0) = al;
    xb_local_fin(sp);
    return a_s3;
}

