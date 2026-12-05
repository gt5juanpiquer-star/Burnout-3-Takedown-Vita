/* 0x002503BD — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: InterlockedDecrement_0 [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00250071(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002503BD(uint32_t ecx)
{
    XB_COV(6782);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2503BD: ;
    /* 2503BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2503BE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2503BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2503C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2503C1: mov esi, ecx */
    esi = ecx;
    /* 2503C3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2503C5: cmp dword ptr [esi + 0x58], edi */
    (void)lf_sub(&fl, U32((esi + 0x58u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2503C8: je 0x2503e2 */
    if (CC_E(fl)) goto L_2503E2;
    /* 2503CA: call 0x250071 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00250071)(ecx, edx);
    /* 2503CF: sub eax, dword ptr [esi + 0x28] */
    eax = lf_sub(&fl, eax, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2503D2: sbb edx, dword ptr [esi + 0x2c] */
    edx = lf_sbb(&fl, edx, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2503D5: sub eax, dword ptr [esi + 0x20] */
    eax = lf_sub(&fl, eax, U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2503D8: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 2503DC: cmp eax, dword ptr [esi + 0x38] */
    (void)lf_sub(&fl, eax, U32((esi + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2503DF: jl 0x2503e2 */
    if (CC_L(fl)) goto L_2503E2;
    /* 2503E1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2503E2: ;
    /* 2503E2: mov eax, edi */
    eax = edi;
    /* 2503E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2503E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2503E6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2503E7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2503E8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
