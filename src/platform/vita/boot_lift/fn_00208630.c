// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void campos=a0+0x20:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x00208630 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00208630(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5405);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_208630: ;
    /* 208630: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 208634: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 208637: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208638: mov esi, dword ptr [edx + 0x9c] */
    esi = U32((edx + 0x9Cu), 0);
    /* 20863E: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 208641: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208642: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 208646: jne 0x20864c */
    if (CC_NE(fl)) goto L_20864C;
    /* 208648: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20864A: jmp 0x20864f */
    goto L_20864F;
L_20864C: ;
    /* 20864C: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
L_20864F: ;
    /* 20864F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 208651: jae 0x208668 */
    if (CC_AE(fl)) goto L_208668;
    /* 208653: mov edx, dword ptr [edx + 0x98] */
    edx = U32((edx + 0x98u), 0);
    /* 208659: imul ecx, ecx, 0x218 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x218u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20865F: lea ecx, [ecx + edx + 0x5c] */
    ecx = (ecx + edx + 0x5Cu);
    /* 208663: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 208665: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208666: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208667: ret  */
    goto Lret;
L_208668: ;
    /* 208668: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 20866E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20866F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208670: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
