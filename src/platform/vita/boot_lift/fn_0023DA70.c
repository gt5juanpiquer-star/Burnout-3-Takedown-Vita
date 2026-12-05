/* 0x0023DA70 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/

uint32_t fn_0023DA70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6261);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_23DA70: ;
    /* 23DA70: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 23DA74: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 23DA78: movss xmm7, dword ptr [esp + 4] */
    xm7.u[0] = P_U32((esp + 0x4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 23DA7E: shufps xmm7, xmm7, 0 */
    lf_shufps(&xm7, &xm7, 0x0);
    /* 23DA82: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 23DA85: test edx, 0xf */
    (void)lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA8B: jne 0x23dafb */
    if (CC_NE(fl)) goto L_23DAFB;
L_23DA91: ;
    /* 23DA91: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA94: jl 0x23dadd */
    if (CC_L(fl)) goto L_23DADD;
    /* 23DA96: cmp ecx, 0x1000 */
    (void)lf_sub(&fl, ecx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA9C: jge 0x23dac0 */
    if (CC_GE(fl)) goto L_23DAC0;
    /* 23DA9E: mov edi, edi */
    edi = edi;
L_23DAA0: ;
    /* 23DAA0: movaps xmm0, xmmword ptr [eax + ecx*4] */
    lf_load_ps(&xm0, (eax + ecx * 4));
    /* 23DAA4: mulps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    xm0.f[1] = xm0.f[1] * xm7.f[1];
    xm0.f[2] = xm0.f[2] * xm7.f[2];
    xm0.f[3] = xm0.f[3] * xm7.f[3];
    /* 23DAA7: movaps xmm1, xmmword ptr [eax + ecx*4 + 0x10] */
    lf_load_ps(&xm1, (eax + ecx * 4 + 0x10u));
    /* 23DAAC: mulps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    xm1.f[1] = xm1.f[1] * xm7.f[1];
    xm1.f[2] = xm1.f[2] * xm7.f[2];
    xm1.f[3] = xm1.f[3] * xm7.f[3];
    /* 23DAAF: movaps xmmword ptr [eax + ecx*4], xmm0 */
    lf_store_ps((eax + ecx * 4), &xm0);
    /* 23DAB3: movaps xmmword ptr [eax + ecx*4 + 0x10], xmm1 */
    lf_store_ps((eax + ecx * 4 + 0x10u), &xm1);
    /* 23DAB8: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DABB: jge 0x23daa0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23DAA0; }
    /* 23DABD: jmp 0x23dadd */
    goto L_23DADD;
L_23DAC0: ;
    /* 23DAC0: movups xmm0, xmmword ptr [eax + ecx*4] */
    lf_load_ps(&xm0, (eax + ecx * 4));
    /* 23DAC4: mulps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    xm0.f[1] = xm0.f[1] * xm7.f[1];
    xm0.f[2] = xm0.f[2] * xm7.f[2];
    xm0.f[3] = xm0.f[3] * xm7.f[3];
    /* 23DAC7: movups xmm1, xmmword ptr [eax + ecx*4 + 0x10] */
    lf_load_ps(&xm1, (eax + ecx * 4 + 0x10u));
    /* 23DACC: mulps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    xm1.f[1] = xm1.f[1] * xm7.f[1];
    xm1.f[2] = xm1.f[2] * xm7.f[2];
    xm1.f[3] = xm1.f[3] * xm7.f[3];
    /* 23DACF: movups xmmword ptr [eax + ecx*4], xmm0 */
    lf_store_ps((eax + ecx * 4), &xm0);
    /* 23DAD3: movups xmmword ptr [eax + ecx*4 + 0x10], xmm1 */
    lf_store_ps((eax + ecx * 4 + 0x10u), &xm1);
    /* 23DAD8: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DADB: jge 0x23dac0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23DAC0; }
L_23DADD: ;
    /* 23DADD: add ecx, 7 */
    ecx = lf_add(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DAE0: jl 0x23dafe */
    if (CC_L(fl)) goto L_23DAFE;
L_23DAE2: ;
    /* 23DAE2: movss xmm0, dword ptr [eax + ecx*4] */
    xm0.u[0] = U32((eax + ecx * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23DAE7: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 23DAEB: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 23DAEE: movss dword ptr [eax + ecx*4], xmm0 */
    U32((eax + ecx * 4), 0) = xm0.u[0];
    /* 23DAF3: test edx, 0xf */
    (void)lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23DAF9: je 0x23da91 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_23DA91; }
L_23DAFB: ;
    /* 23DAFB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23DAFC: jge 0x23dae2 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23DAE2; }
L_23DAFE: ;
    /* 23DAFE: ret  */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
