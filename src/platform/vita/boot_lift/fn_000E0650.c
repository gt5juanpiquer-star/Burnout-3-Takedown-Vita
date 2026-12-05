/* 0x000E0650 — elevado automáticamente de 482 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D6A70(void);
extern void fn_000D6D80(void);
extern void fn_000E0B40(void);
extern void fn_000E0DF0(void);
extern void fn_00157E80(void);
extern void fn_00158AD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f)(uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000E0650(float xmm0, uint32_t a_s0)
{
    XB_COV(2766);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E0650: ;
    /* E0650: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0651: mov ebp, esp */
    ebp = esp;
    /* E0653: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E0656: movss xmm1, dword ptr [0x571ad4] */
    xm1.u[0] = U32(0x00571AD4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E065E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E065F: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* E0662: addss xmm0, dword ptr [ebx + 0x708] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x708u), 0);
    /* E066A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E066D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E066E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E066F: movss dword ptr [ebx + 0x708], xmm0 */
    U32((ebx + 0x708u), 0) = xm0.u[0];
    /* E0677: jbe 0xe0688 */
    if (CC_BE(fl)) goto L_E0688;
    /* E0679: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E067A: call 0xe0df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E0DF0)(P_U32(esp, 0));
    esp += 4;
    /* E067F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E0680: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E0681: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E0682: mov esp, ebp */
    esp = ebp;
    /* E0684: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E0685: ret 4 */
    goto Lret;
L_E0688: ;
    /* E0688: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* E068B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E068D: lea esi, [ebx + 0x40] */
    esi = (ebx + 0x40u);
    /* E0690: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E0694: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* E0699: jne 0xe06a9 */
    if (CC_NE(fl)) goto L_E06A9;
    /* E069B: call 0xe0b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E0B40)(ebx);
    /* E06A0: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E06A3: je 0xe0744 */
    if (CC_E(fl)) goto L_E0744;
L_E06A9: ;
    /* E06A9: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E06B1: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E06B6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E06B9: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E06BE: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E06C3: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E06C8: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E06CD: maxss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFF4u), 0));
    /* E06D2: minss xmm0, dword ptr [ebp - 8] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFF8u), 0));
    /* E06D7: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* E06DC: mov ecx, dword ptr [ebx + 0x300] */
    ecx = U32((ebx + 0x300u), 0);
    /* E06E2: mov eax, dword ptr [ecx*8 + 0x39e2f8] */
    eax = U32((ecx * 8 + 0x39E2F8u), 0);
    /* E06E9: movss xmm0, dword ptr [ebp - 0x18] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E06EE: mov ecx, dword ptr [ecx*8 + 0x39e2fc] */
    ecx = U32((ecx * 8 + 0x39E2FCu), 0);
    /* E06F5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E06F7: mulss xmm0, dword ptr [0x571ac0] */
    xm0.f[0] = xm0.f[0] * F32(0x00571AC0u, 0);
    /* E06FF: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* E0704: ja 0xe0719 */
    if (CC_A(fl)) goto L_E0719;
    /* E0706: jb 0xe070d */
    if (CC_B(fl)) goto L_E070D;
    /* E0708: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* E070B: jae 0xe0719 */
    if (CC_AE(fl)) goto L_E0719;
L_E070D: ;
    /* E070D: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* E0714: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* E0716: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_E0719: ;
    /* E0719: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E071A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E071B: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* E0720: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0721: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0722: call 0x158ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158AD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* E0727: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E0729: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E072C: movss xmm0, dword ptr [ebp - 0x18] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0731: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* E0734: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0737: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* E073A: mov edi, esi */
    edi = esi;
    /* E073C: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* E073F: call 0xd6a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000D6A70)(ecx, edi, xm0.f[0]);
L_E0744: ;
    /* E0744: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* E074A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E074C: lea edi, [ebx + 0x80] */
    edi = (ebx + 0x80u);
    /* E0752: je 0xe0829 */
    if (CC_E(fl)) goto L_E0829;
    /* E0758: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0760: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* E0765: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E0768: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E076D: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0772: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* E0777: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E077C: maxss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFF0u), 0));
    /* E0781: minss xmm0, dword ptr [ebp - 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFE8u), 0));
    /* E0786: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E078B: mov ecx, dword ptr [ebx + 0x300] */
    ecx = U32((ebx + 0x300u), 0);
    /* E0791: mov eax, dword ptr [ecx*8 + 0x39e2f8] */
    eax = U32((ecx * 8 + 0x39E2F8u), 0);
    /* E0798: mov ecx, dword ptr [ecx*8 + 0x39e2fc] */
    ecx = U32((ecx * 8 + 0x39E2FCu), 0);
    /* E079F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E07A1: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E07A6: mulss xmm0, dword ptr [0x571ac0] */
    xm0.f[0] = xm0.f[0] * F32(0x00571AC0u, 0);
    /* E07AE: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* E07B3: ja 0xe07c8 */
    if (CC_A(fl)) goto L_E07C8;
    /* E07B5: jb 0xe07bc */
    if (CC_B(fl)) goto L_E07BC;
    /* E07B7: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* E07BA: jae 0xe07c8 */
    if (CC_AE(fl)) goto L_E07C8;
L_E07BC: ;
    /* E07BC: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* E07C3: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* E07C5: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_E07C8: ;
    /* E07C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E07C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E07CA: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* E07CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E07D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E07D1: call 0x158ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158AD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* E07D6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E07D8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E07DB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E07DD: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E07E2: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* E07E5: mov ecx, dword ptr [ebx + 0x228] */
    ecx = U32((ebx + 0x228u), 0);
    /* E07EB: divss xmm0, dword ptr [ecx + 8] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x8u), 0);
    /* E07F0: movss xmm1, dword ptr [ebp - 0x1c] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E07F5: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* E07F8: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E07FC: movss xmm0, dword ptr [ebp - 0x18] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0801: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E0806: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* E0809: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E080E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0811: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* E0816: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* E0819: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E081B: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* E081E: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* E0821: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* E0824: call 0xd6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D6D80)(ecx, edi, xm0.f[0], P_U32(esp, 0));
    esp += 4;
L_E0829: ;
    /* E0829: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E082A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E082B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E082C: mov esp, ebp */
    esp = ebp;
    /* E082E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E082F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
