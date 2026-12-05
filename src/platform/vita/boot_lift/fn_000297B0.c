/* 0x000297B0 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00029F30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000297B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1393);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_297B0: ;
    /* 297B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 297B1: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 297B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 297B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 297B7: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 297BB: cmp edi, 0x73a580 */
    (void)lf_sub(&fl, edi, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 297C1: mov esi, ecx */
    esi = ecx;
    /* 297C3: jne 0x2981f */
    if (CC_NE(fl)) goto L_2981F;
    /* 297C5: mov al, byte ptr [edi + 0x1170] */
    SET_LO8(eax, U8((edi + 0x1170u), 0));
    /* 297CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 297CD: jne 0x29860 */
    if (CC_NE(fl)) goto L_29860;
    /* 297D3: mov al, byte ptr [ebx + 0x1170] */
    SET_LO8(eax, U8((ebx + 0x1170u), 0));
    /* 297D9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 297DB: je 0x2981f */
    if (CC_E(fl)) goto L_2981F;
    /* 297DD: movss xmm0, dword ptr [edi + 0x16c4] */
    xm0.u[0] = U32((edi + 0x16C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 297E5: subss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A4Cu, 0);
    /* 297ED: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 297F0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 297F3: movss dword ptr [edi + 0x16c4], xmm0 */
    U32((edi + 0x16C4u), 0) = xm0.u[0];
    /* 297FB: jbe 0x29805 */
    if (CC_BE(fl)) goto L_29805;
    /* 297FD: movss dword ptr [edi + 0x16c4], xmm1 */
    U32((edi + 0x16C4u), 0) = xm1.u[0];
L_29805: ;
    /* 29805: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 29807: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 29809: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2980A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2980B: mov ecx, esi */
    ecx = esi;
    /* 2980D: call dword ptr [eax + 0x100] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax + 0x100u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 29813: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 29815: push 0x73a580 */
    esp -= 4;
    P_U32(esp, 0) = 0x73A580u;
    /* 2981A: mov ecx, esi */
    ecx = esi;
    /* 2981C: call dword ptr [edx + 0x74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + 0x74u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_2981F: ;
    /* 2981F: mov al, byte ptr [edi + 0x1170] */
    SET_LO8(eax, U8((edi + 0x1170u), 0));
    /* 29825: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29827: jne 0x29860 */
    if (CC_NE(fl)) goto L_29860;
    /* 29829: mov al, byte ptr [ebx + 0x1170] */
    SET_LO8(eax, U8((ebx + 0x1170u), 0));
    /* 2982F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29831: je 0x29860 */
    if (CC_E(fl)) goto L_29860;
    /* 29833: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 29838: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2983E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 29840: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 29843: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29845: je 0x29860 */
    if (CC_E(fl)) goto L_29860;
    /* 29847: mov edx, dword ptr [ebx + 0x111c] */
    edx = U32((ebx + 0x111Cu), 0);
    /* 2984D: mov eax, 0x7d0 */
    eax = 0x7D0u;
    /* 29852: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29854: mov dword ptr [ebx + 0x111c], edx */
    U32((ebx + 0x111Cu), 0) = (uint32_t)(edx);
    /* 2985A: add dword ptr [ebx + 0x117c], eax */
    U32((ebx + 0x117Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x117Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_29860: ;
    /* 29860: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29861: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29862: mov ecx, esi */
    ecx = esi;
    /* 29864: call 0x29f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00029F30)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 29869: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2986A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2986B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2986C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
