// @difftest args=ecx:ptr,s0:ptr,s1:ptr ret=u32 campos=a0+0x20:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0024E9CD — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0024E9CD(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6688);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24E9CD: ;
    /* 24E9CD: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 24E9D0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 24E9D4: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 24E9D6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E9D8: cmp dword ptr [ecx + 0x14], eax */
    (void)lf_sub(&fl, U32((ecx + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E9DB: jbe 0x24e9f9 */
    if (CC_BE(fl)) goto L_24E9F9;
    /* 24E9DD: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 24E9E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E9E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_24E9E3: ;
    /* 24E9E3: mov esi, dword ptr [ecx + 0x20] */
    esi = U32((ecx + 0x20u), 0);
    /* 24E9E6: mov esi, dword ptr [esi + eax*4] */
    esi = U32((esi + eax * 4), 0);
    /* 24E9E9: mov edi, edx */
    edi = edx;
    /* 24E9EB: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E9EC: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E9ED: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E9EE: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24E9EF: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24E9F2: cmp eax, dword ptr [ecx + 0x14] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E9F5: jb 0x24e9e3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E9E3; }
    /* 24E9F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E9F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_24E9F9: ;
    /* 24E9F9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E9FB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
