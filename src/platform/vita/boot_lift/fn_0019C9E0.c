/* 0x0019C9E0 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0019C640(ECX = out float[9], EDX = in s8[9])` is fully recovered: */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0019C9E0(uint32_t ecx, uint32_t edx)
{
    XB_COV(3733);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_19C9E0: ;
    /* 19C9E0: movsx eax, byte ptr [edx] */
    eax = SX8(U8((edx), 0));
    /* 19C9E3: movss xmm0, dword ptr [0x3b1ab4] */
    xm0.u[0] = U32(0x003B1AB4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19C9EB: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 19C9EF: mulss xmm1, dword ptr [0x3b1ab0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AB0u, 0);
    /* 19C9F7: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 19C9FB: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 19C9FF: movsx eax, byte ptr [edx + 1] */
    eax = SX8(U8((edx + 0x1u), 0));
    /* 19CA03: movss xmm1, dword ptr [0x3b1aac] */
    xm1.u[0] = U32(0x003B1AACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19CA0B: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 19CA0F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 19CA13: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19CA17: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* 19CA1C: movsx eax, byte ptr [edx + 2] */
    eax = SX8(U8((edx + 0x2u), 0));
    /* 19CA20: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 19CA24: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 19CA28: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19CA2C: movss dword ptr [ecx + 8], xmm2 */
    U32((ecx + 0x8u), 0) = xm2.u[0];
    /* 19CA31: movsx eax, byte ptr [edx + 3] */
    eax = SX8(U8((edx + 0x3u), 0));
    /* 19CA35: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 19CA39: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 19CA3D: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19CA45: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19CA49: movss dword ptr [ecx + 0xc], xmm2 */
    U32((ecx + 0xCu), 0) = xm2.u[0];
    /* 19CA4E: mov eax, 4 */
    eax = 0x4u;
    /* 19CA53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_19CA54: ;
    /* 19CA54: movsx esi, byte ptr [eax + edx] */
    esi = SX8(U8((eax + edx), 0));
    /* 19CA58: cvtsi2ss xmm2, esi */
    xm2.f[0] = (float)(int32_t)esi;
    /* 19CA5C: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 19CA60: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19CA64: movss dword ptr [ecx + eax*4], xmm2 */
    U32((ecx + eax * 4), 0) = xm2.u[0];
    /* 19CA69: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19CA6A: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 19CA6D: jl 0x19ca54 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_19CA54; }
    /* 19CA6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19CA70: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
