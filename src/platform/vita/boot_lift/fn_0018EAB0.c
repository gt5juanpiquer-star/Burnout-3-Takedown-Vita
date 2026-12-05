/* 0x0018EAB0 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0018EAB0(uint32_t eax)
{
    XB_COV(3656);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_18EAB0: ;
    /* 18EAB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EAB1: mov ebp, esp */
    ebp = esp;
    /* 18EAB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EAB6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EAB9: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 18EABD: mov edx, dword ptr [eax + 0x1908] */
    edx = U32((eax + 0x1908u), 0);
    /* 18EAC3: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 18EAC6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 18EAC9: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 18EACD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 18EAD1: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 18EAD4: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 18EAD8: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 18EADC: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 18EAE1: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 18EAE5: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 18EAEB: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 18EAF0: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 18EAF4: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 18EAF8: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18EAFE: movss dword ptr [eax + edx*4 + 0x1910], xmm0 */
    U32((eax + edx * 4 + 0x1910u), 0) = xm0.u[0];
    /* 18EB07: mov ecx, dword ptr [eax + 0x1908] */
    ecx = U32((eax + 0x1908u), 0);
    /* 18EB0D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EB0E: and ecx, 0x80000003 */
    ecx = lf_logic(&fl, ecx & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EB14: jns 0x18eb1b */
    if (CC_NS(fl)) goto L_18EB1B;
    /* 18EB16: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EB17: or ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 18EB1A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_18EB1B: ;
    /* 18EB1B: movss xmm0, dword ptr [eax + 0x1910] */
    xm0.u[0] = U32((eax + 0x1910u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18EB23: mov dword ptr [eax + 0x1908], ecx */
    U32((eax + 0x1908u), 0) = (uint32_t)(ecx);
    /* 18EB29: comiss xmm0, dword ptr [eax + 0x1914] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x1914u), 0));
    /* 18EB30: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 18EB33: jbe 0x18eb3f */
    if (CC_BE(fl)) goto L_18EB3F;
    /* 18EB35: movss xmm1, dword ptr [eax + 0x1914] */
    xm1.u[0] = U32((eax + 0x1914u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18EB3D: jmp 0x18eb4f */
    goto L_18EB4F;
L_18EB3F: ;
    /* 18EB3F: movss xmm2, dword ptr [eax + 0x1914] */
    xm2.u[0] = U32((eax + 0x1914u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18EB47: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 18EB4A: jbe 0x18eb4f */
    if (CC_BE(fl)) goto L_18EB4F;
    /* 18EB4C: movaps xmm0, xmm2 */
    xm0 = xm2;
L_18EB4F: ;
    /* 18EB4F: comiss xmm1, dword ptr [eax + 0x1918] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0x1918u), 0));
    /* 18EB56: jbe 0x18eb62 */
    if (CC_BE(fl)) goto L_18EB62;
    /* 18EB58: movss xmm1, dword ptr [eax + 0x1918] */
    xm1.u[0] = U32((eax + 0x1918u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18EB60: jmp 0x18eb72 */
    goto L_18EB72;
L_18EB62: ;
    /* 18EB62: movss xmm2, dword ptr [eax + 0x1918] */
    xm2.u[0] = U32((eax + 0x1918u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18EB6A: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 18EB6D: jbe 0x18eb72 */
    if (CC_BE(fl)) goto L_18EB72;
    /* 18EB6F: movaps xmm0, xmm2 */
    xm0 = xm2;
L_18EB72: ;
    /* 18EB72: comiss xmm1, dword ptr [eax + 0x191c] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0x191Cu), 0));
    /* 18EB79: jbe 0x18eb93 */
    if (CC_BE(fl)) goto L_18EB93;
    /* 18EB7B: movss xmm1, dword ptr [eax + 0x191c] */
    xm1.u[0] = U32((eax + 0x191Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18EB83: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18EB87: movss dword ptr [eax + 0x190c], xmm0 */
    U32((eax + 0x190Cu), 0) = xm0.u[0];
    /* 18EB8F: mov esp, ebp */
    esp = ebp;
    /* 18EB91: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18EB92: ret  */
    goto Lret;
L_18EB93: ;
    /* 18EB93: movss xmm2, dword ptr [eax + 0x191c] */
    xm2.u[0] = U32((eax + 0x191Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18EB9B: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 18EB9E: jbe 0x18eba3 */
    if (CC_BE(fl)) goto L_18EBA3;
    /* 18EBA0: movaps xmm0, xmm2 */
    xm0 = xm2;
L_18EBA3: ;
    /* 18EBA3: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18EBA7: movss dword ptr [eax + 0x190c], xmm0 */
    U32((eax + 0x190Cu), 0) = xm0.u[0];
    /* 18EBAF: mov esp, ebp */
    esp = ebp;
    /* 18EBB1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18EBB2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
