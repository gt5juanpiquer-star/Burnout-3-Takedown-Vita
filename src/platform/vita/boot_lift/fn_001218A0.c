/* 0x001218A0 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_001214A0 transmission reset (PRNG seeds, rev limit, gear count). */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001218A0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3122);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1218A0: ;
    /* 1218A0: mov edx, dword ptr [eax + 0x38] */
    edx = U32((eax + 0x38u), 0);
    /* 1218A3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1218A6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1218A8: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* 1218AD: movss dword ptr [eax + 0x58], xmm0 */
    U32((eax + 0x58u), 0) = xm0.u[0];
    /* 1218B2: mov dword ptr [eax + 0x5c], ecx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 1218B5: mov dword ptr [eax + 0x60], ecx */
    U32((eax + 0x60u), 0) = (uint32_t)(ecx);
    /* 1218B8: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* 1218BB: mov dword ptr [eax + 0x6c], 0x2b9d6f8 */
    U32((eax + 0x6Cu), 0) = (uint32_t)(0x2B9D6F8u);
    /* 1218C2: mov dword ptr [eax + 0x68], 0xfd462907 */
    U32((eax + 0x68u), 0) = (uint32_t)(0xFD462907u);
    /* 1218C9: mov dword ptr [eax + 0x74], ecx */
    U32((eax + 0x74u), 0) = (uint32_t)(ecx);
    /* 1218CC: mov dword ptr [eax + 0x78], ecx */
    U32((eax + 0x78u), 0) = (uint32_t)(ecx);
    /* 1218CF: mov dword ptr [eax + 0x7c], ecx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 1218D2: mov dword ptr [eax + 0x80], ecx */
    U32((eax + 0x80u), 0) = (uint32_t)(ecx);
    /* 1218D8: mov dword ptr [eax + 0x84], ecx */
    U32((eax + 0x84u), 0) = (uint32_t)(ecx);
    /* 1218DE: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1218E3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1218E6: jbe 0x12190d */
    if (CC_BE(fl)) goto L_12190D;
    /* 1218E8: jmp 0x1218f0 */
    goto L_1218F0;
L_1218F0: ;
    /* 1218F0: mov edx, dword ptr [eax + 0x84] */
    edx = U32((eax + 0x84u), 0);
    /* 1218F6: cmp edx, 6 */
    (void)lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1218F9: jge 0x12190d */
    if (CC_GE(fl)) goto L_12190D;
    /* 1218FB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1218FC: mov dword ptr [eax + 0x84], edx */
    U32((eax + 0x84u), 0) = (uint32_t)(edx);
    /* 121902: movss xmm1, dword ptr [eax + edx*4 + 8] */
    xm1.u[0] = U32((eax + edx * 4 + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121908: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 12190B: ja 0x1218f0 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1218F0; }
L_12190D: ;
    /* 12190D: mov edx, dword ptr [eax + 0x38] */
    edx = U32((eax + 0x38u), 0);
    /* 121910: mov dword ptr [eax + 0x5c], ecx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 121913: mov dword ptr [eax + 0x60], ecx */
    U32((eax + 0x60u), 0) = (uint32_t)(ecx);
    /* 121916: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* 12191B: movss dword ptr [eax + 0x58], xmm0 */
    U32((eax + 0x58u), 0) = xm0.u[0];
    /* 121920: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* 121923: mov dword ptr [eax + 0x6c], 0x2b9d6f8 */
    U32((eax + 0x6Cu), 0) = (uint32_t)(0x2B9D6F8u);
    /* 12192A: mov dword ptr [eax + 0x68], 0xfd462907 */
    U32((eax + 0x68u), 0) = (uint32_t)(0xFD462907u);
    /* 121931: mov dword ptr [eax + 0x74], ecx */
    U32((eax + 0x74u), 0) = (uint32_t)(ecx);
    /* 121934: mov dword ptr [eax + 0x78], ecx */
    U32((eax + 0x78u), 0) = (uint32_t)(ecx);
    /* 121937: mov dword ptr [eax + 0x7c], ecx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 12193A: mov dword ptr [eax + 0x80], ecx */
    U32((eax + 0x80u), 0) = (uint32_t)(ecx);
    /* 121940: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 121944: movss dword ptr [eax + 0x8c], xmm0 */
    U32((eax + 0x8Cu), 0) = xm0.u[0];
    /* 12194C: movss dword ptr [eax + 0x88], xmm0 */
    U32((eax + 0x88u), 0) = xm0.u[0];
    /* 121954: mov dword ptr [eax + 0x90], ecx */
    U32((eax + 0x90u), 0) = (uint32_t)(ecx);
    /* 12195A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 12195C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
