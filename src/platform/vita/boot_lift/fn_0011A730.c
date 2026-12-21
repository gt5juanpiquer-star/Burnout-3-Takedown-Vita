/* 0x0011A730 — elevado automáticamente de 311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | update | `FUN_0011A330` (vtable 0x003B1120 +0) | `F += dir·−speed²`, `T += ω·(−2|ω|)`, `FUN_00109560` | || `FUN_0011A330` is two drag terms and `FUN_00109560`, and the vtable at */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00109930(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

float fn_0011A730(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3088);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_11A730: ;
    /* 11A730: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A731: mov ebp, esp */
    ebp = esp;
    /* 11A733: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A736: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 11A739: cmp byte ptr [ecx + 0x216], 0xff */
    (void)lf_sub(&fl, U8((ecx + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 11A740: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A741: je 0x11a860 */
    if (CC_E(fl)) goto L_11A860;
    /* 11A747: mov esi, dword ptr [ecx + 0x204] */
    esi = U32((ecx + 0x204u), 0);
    /* 11A74D: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 11A750: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11A755: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 11A759: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 11A75E: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 11A762: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 11A767: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 11A76B: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 11A770: movss xmm0, dword ptr [ecx + 0xbc] */
    xm0.u[0] = U32((ecx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A778: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11A77B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11A77F: mulss xmm1, dword ptr [0x3b1a80] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A80u, 0);
    /* 11A787: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 11A78D: movaps xmm1, xmmword ptr [ecx + 0xc0] */
    lf_load_ps(&xm1, (ecx + 0xC0u));
    /* 11A794: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 11A798: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A79C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11A7A0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11A7A3: movaps xmm0, xmmword ptr [ecx + 0xf0] */
    lf_load_ps(&xm0, (ecx + 0xF0u));
    /* 11A7AA: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11A7AD: movaps xmmword ptr [ecx + 0xf0], xmm0 */
    lf_store_ps((ecx + 0xF0u), &xm0);
    /* 11A7B4: movaps xmm0, xmmword ptr [ecx + 0xd0] */
    lf_load_ps(&xm0, (ecx + 0xD0u));
    /* 11A7BB: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 11A7BE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11A7C1: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11A7C5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11A7C9: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11A7CC: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11A7D0: movaps xmm1, xmmword ptr [ecx + 0xd0] */
    lf_load_ps(&xm1, (ecx + 0xD0u));
    /* 11A7D7: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11A7DB: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 11A7E0: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 11A7E4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11A7EA: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 11A7EF: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 11A7F3: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11A7F7: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A7FD: mulss xmm0, dword ptr [0x3b1bb8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BB8u, 0);
    /* 11A805: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 11A808: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11A80E: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 11A812: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A816: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11A81A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11A81D: movaps xmm0, xmmword ptr [ecx + 0x100] */
    lf_load_ps(&xm0, (ecx + 0x100u));
    /* 11A824: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11A827: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A828: movaps xmmword ptr [ecx + 0x100], xmm0 */
    lf_store_ps((ecx + 0x100u), &xm0);
    /* 11A82F: call 0x109930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00109930)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 11A834: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A83A: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 11A83F: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A845: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 11A84A: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A850: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* 11A855: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A85B: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
L_11A860: ;
    /* 11A860: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11A861: mov esp, ebp */
    esp = ebp;
    /* 11A863: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11A864: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
