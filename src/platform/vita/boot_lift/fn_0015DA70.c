/* 0x0015DA70 — elevado automáticamente de 131 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0015DA70(uint32_t ecx)
{
    XB_COV(3346);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_15DA70: ;
    /* 15DA70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DA71: mov eax, dword ptr [ecx + 0x184] */
    eax = U32((ecx + 0x184u), 0);
    /* 15DA77: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DA7A: je 0x15dabc */
    if (CC_E(fl)) goto L_15DABC;
    /* 15DA7C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15DA7D: je 0x15da9c */
    if (CC_E(fl)) goto L_15DA9C;
    /* 15DA7F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15DA80: jne 0x15dadc */
    if (CC_NE(fl)) goto L_15DADC;
    /* 15DA82: movss xmm0, dword ptr [ecx + 0x16c] */
    xm0.u[0] = U32((ecx + 0x16Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DA8A: subss xmm0, dword ptr [ecx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x164u), 0);
    /* 15DA92: divss xmm0, dword ptr [ecx + 0x168] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x168u), 0);
    /* 15DA9A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15DA9B: ret  */
    goto Lret;
L_15DA9C: ;
    /* 15DA9C: mov eax, dword ptr [ecx + 0x160] */
    eax = U32((ecx + 0x160u), 0);
    /* 15DAA2: movss xmm0, dword ptr [eax + 0xc2c] */
    xm0.u[0] = U32((eax + 0xC2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DAAA: subss xmm0, dword ptr [ecx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x164u), 0);
    /* 15DAB2: divss xmm0, dword ptr [ecx + 0x168] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x168u), 0);
    /* 15DABA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15DABB: ret  */
    goto Lret;
L_15DABC: ;
    /* 15DABC: mov edx, dword ptr [ecx + 0x160] */
    edx = U32((ecx + 0x160u), 0);
    /* 15DAC2: movss xmm0, dword ptr [edx + 0xc28] */
    xm0.u[0] = U32((edx + 0xC28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DACA: subss xmm0, dword ptr [ecx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x164u), 0);
    /* 15DAD2: divss xmm0, dword ptr [ecx + 0x168] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x168u), 0);
    /* 15DADA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15DADB: ret  */
    goto Lret;
L_15DADC: ;
    /* 15DADC: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DAE1: subss xmm0, dword ptr [ecx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x164u), 0);
    /* 15DAE9: divss xmm0, dword ptr [ecx + 0x168] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x168u), 0);
    /* 15DAF1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15DAF2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
