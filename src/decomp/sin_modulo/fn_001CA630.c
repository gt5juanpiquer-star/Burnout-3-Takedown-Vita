// @difftest args=ecx:ptr,edx:ptr ret=u32 campos=a1+0x0:ptr,a1+0x4:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA630 — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

uint32_t fn_001CA630(uint32_t ecx, uint32_t edx)
{
    XB_COV(1093);
    XB_SIN_ENT("fn_001CA630"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
    /* 1CA630: movss xmm3, dword ptr [ecx] */
    xm3.u[0] = U32((ecx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CA634: movss xmm4, dword ptr [ecx + 4] */
    xm4.u[0] = U32((ecx + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1CA639: movss xmm5, dword ptr [ecx + 8] */
    xm5.u[0] = U32((ecx + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CA63E: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1CA641: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1CA643: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA646: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA649: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA64A: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 1CA64D: jbe 0x1ca701 */
    if (CC_BE(fl)) goto L_1CA701;
    /* 1CA653: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1CA656: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA659: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CA65B: mov dword ptr [esp + 4], edx */
    U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 1CA65F: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1CA662: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1CA665: movss xmm1, dword ptr [esp + 4] */
    xm1.u[0] = U32((esp + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA66B: mov dword ptr [esp + 0xc], ecx */
    U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1CA66F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1CA672: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CA678: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 1CA67C: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA67F: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1CA683: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CA685: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA68B: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 1CA68E: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 1CA692: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1CA696: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* 1CA69A: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1CA69D: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1CA6A1: mov dword ptr [esp + 4], edx */
    U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 1CA6A5: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1CA6A8: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1CA6AB: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1CA6AF: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1CA6B3: movss xmm2, dword ptr [esp + 8] */
    xm2.u[0] = U32((esp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CA6B9: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 1CA6BD: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 1CA6C1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1CA6C5: movss xmm1, dword ptr [esp + 4] */
    xm1.u[0] = U32((esp + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA6CB: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 1CA6CF: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 1CA6D2: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1CA6D6: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CA6D9: mov dword ptr [esp + 0xc], ecx */
    U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1CA6DD: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CA6E3: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1CA6E7: subss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] - xm5.f[0];
    /* 1CA6EB: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1CA6EE: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 1CA6F2: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1CA6F6: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 1CA6FA: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 1CA6FD: jbe 0x1ca701 */
    if (CC_BE(fl)) goto L_1CA701;
    /* 1CA6FF: mov eax, esi */
    eax = esi;
L_1CA701:
    /* 1CA701: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA702: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA705: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
