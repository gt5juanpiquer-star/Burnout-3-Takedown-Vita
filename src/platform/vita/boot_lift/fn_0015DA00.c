/* 0x0015DA00 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0015DA00(uint32_t ecx)
{
    XB_COV(3345);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_15DA00: ;
    /* 15DA00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DA01: mov eax, dword ptr [ecx + 0x184] */
    eax = U32((ecx + 0x184u), 0);
    /* 15DA07: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DA0A: je 0x15da3c */
    if (CC_E(fl)) goto L_15DA3C;
    /* 15DA0C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15DA0D: je 0x15da24 */
    if (CC_E(fl)) goto L_15DA24;
    /* 15DA0F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15DA10: jne 0x15da54 */
    if (CC_NE(fl)) goto L_15DA54;
    /* 15DA12: movss xmm0, dword ptr [ecx + 0x16c] */
    xm0.u[0] = U32((ecx + 0x16Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DA1A: subss xmm0, dword ptr [ecx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x164u), 0);
    /* 15DA22: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15DA23: ret  */
    goto Lret;
L_15DA24: ;
    /* 15DA24: mov eax, dword ptr [ecx + 0x160] */
    eax = U32((ecx + 0x160u), 0);
    /* 15DA2A: movss xmm0, dword ptr [eax + 0xc2c] */
    xm0.u[0] = U32((eax + 0xC2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DA32: subss xmm0, dword ptr [ecx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x164u), 0);
    /* 15DA3A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15DA3B: ret  */
    goto Lret;
L_15DA3C: ;
    /* 15DA3C: mov edx, dword ptr [ecx + 0x160] */
    edx = U32((ecx + 0x160u), 0);
    /* 15DA42: movss xmm0, dword ptr [edx + 0xc28] */
    xm0.u[0] = U32((edx + 0xC28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DA4A: subss xmm0, dword ptr [ecx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x164u), 0);
    /* 15DA52: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15DA53: ret  */
    goto Lret;
L_15DA54: ;
    /* 15DA54: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15DA59: subss xmm0, dword ptr [ecx + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x164u), 0);
    /* 15DA61: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15DA62: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
