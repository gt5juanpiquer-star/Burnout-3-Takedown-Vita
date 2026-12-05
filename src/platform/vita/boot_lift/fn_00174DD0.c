/* 0x00174DD0 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — **Both terms under the factor are distances.** `X` is `FUN_00174A90` || it stubbed `FUN_00174A90` with a bare `RET`, which leaves XMM0 carrying */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00174DD0(uint32_t ecx, uint32_t edx, uint32_t esi)
{
    XB_COV(3523);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_174DD0: ;
    /* 174DD0: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 174DD3: movzx eax, dx */
    eax = LO16(edx);
    /* 174DD6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 174DD7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174DD8: jns 0x174ddf */
    if (CC_NS(fl)) goto L_174DDF;
    /* 174DDA: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 174DDD: jmp 0x174dea */
    goto L_174DEA;
L_174DDF: ;
    /* 174DDF: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 174DE2: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 174DE5: movss xmm1, dword ptr [edi + eax*8] */
    xm1.u[0] = U32((edi + eax * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_174DEA: ;
    /* 174DEA: movzx eax, si */
    eax = LO16(esi);
    /* 174DED: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 174DEE: js 0x174dfb */
    if (CC_S(fl)) goto L_174DFB;
    /* 174DF0: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 174DF3: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 174DF6: movss xmm2, dword ptr [edi + eax*8] */
    xm2.u[0] = U32((edi + eax * 8), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_174DFB: ;
    /* 174DFB: cmp si, dx */
    (void)lf_sub(&fl, LO16(esi), LO16(edx), 0xFFFFu, 0x8000u);
    /* 174DFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174DFF: ja 0x174e09 */
    if (CC_A(fl)) goto L_174E09;
    /* 174E01: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 174E05: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 174E08: ret  */
    goto Lret;
L_174E09: ;
    /* 174E09: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 174E0C: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 174E10: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 174E13: movss xmm0, dword ptr [edx + ecx*8 - 8] */
    xm0.u[0] = U32((edx + ecx * 8 + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174E19: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 174E1D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 174E21: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
