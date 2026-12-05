/* 0x00163B00 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00163B00(uint32_t eax, uint32_t edx)
{
    XB_COV(3382);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_163B00: ;
    /* 163B00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163B01: mov ebp, esp */
    ebp = esp;
    /* 163B03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 163B06: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 163B09: mov ecx, dword ptr [eax + 0x964] */
    ecx = U32((eax + 0x964u), 0);
    /* 163B0F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 163B11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163B12: jne 0x163b19 */
    if (CC_NE(fl)) goto L_163B19;
    /* 163B14: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 163B17: jmp 0x163b86 */
    goto L_163B86;
L_163B19: ;
    /* 163B19: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 163B1C: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 163B1F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163B22: movaps xmm0, xmmword ptr [ecx + eax - 0x30] */
    lf_load_ps(&xm0, (ecx + eax + 0xFFFFFFD0u));
    /* 163B27: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 163B2A: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 163B2D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 163B2F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 163B32: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 163B36: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 163B3A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 163B3D: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 163B41: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 163B45: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 163B4A: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 163B4E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 163B54: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 163B59: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 163B5D: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 163B61: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163B67: movss dword ptr [ecx - 0x10], xmm0 */
    U32((ecx + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* 163B6C: mov ecx, dword ptr [eax + 0x964] */
    ecx = U32((eax + 0x964u), 0);
    /* 163B72: lea esi, [ecx + ecx*2] */
    esi = (ecx + ecx * 2);
    /* 163B75: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163B78: movss xmm0, dword ptr [esi + eax - 0x10] */
    xm0.u[0] = U32((esi + eax + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163B7E: addss xmm0, dword ptr [eax + 0x960] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x960u), 0);
L_163B86: ;
    /* 163B86: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 163B89: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163B8C: movss dword ptr [eax + 0x960], xmm0 */
    U32((eax + 0x960u), 0) = xm0.u[0];
    /* 163B94: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 163B97: movaps xmmword ptr [ecx + eax], xmm0 */
    lf_store_ps((ecx + eax), &xm0);
    /* 163B9B: inc dword ptr [eax + 0x964] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x964u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x964u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 163BA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 163BA2: mov esp, ebp */
    esp = ebp;
    /* 163BA4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 163BA5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
