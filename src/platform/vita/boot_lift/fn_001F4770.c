/* 0x001F4770 — elevado automáticamente de 612 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E4A90(void);
extern void fn_001F1A60(void);
extern void fn_001F1B30(void);
extern void fn_001F21C0(void);
extern void fn_001F2700(void);
extern void fn_001F2900(void);
extern void fn_001F3590(void);
extern void fn_0034FFB0(void);
extern void fn_00351FA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001F4770(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4886);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F4770: ;
    /* 1F4770: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4773: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4774: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4775: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4776: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4777: call 0x1f3590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F3590)(P_U32(esp, 0));
    /* 1F477C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F4780: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1F4784: movsx edi, word ptr [eax + 4] */
    edi = SX16(U16((eax + 0x4u), 0));
    /* 1F4788: movsx ebp, word ptr [eax + 6] */
    ebp = SX16(U16((eax + 0x6u), 0));
    /* 1F478C: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1F478F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4792: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4794: jge 0x1f479a */
    if (CC_GE(fl)) goto L_1F479A;
    /* 1F4796: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4798: jl 0x1f479e */
    if (CC_L(fl)) goto L_1F479E;
L_1F479A: ;
    /* 1F479A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F479C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1F479E: ;
    /* 1F479E: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1F47A2: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 1F47A5: imul eax, dword ptr [esi + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1F47A9: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1F47AD: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 1F47B0: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1F47B3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F47B5: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1F47B9: je 0x1f47e5 */
    if (CC_E(fl)) goto L_1F47E5;
    /* 1F47BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F47BC: call 0x351fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351FA0)(P_U32(esp, 0));
    esp += 4;
    /* 1F47C1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F47C3: je 0x1f47e1 */
    if (CC_E(fl)) goto L_1F47E1;
    /* 1F47C5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1F47C9: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F47CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F47CE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F47CF: call 0x1e4a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4A90)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F47D4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F47D7: mov dword ptr [esp + 0x14], 0xfff */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xFFFu);
    /* 1F47DF: jmp 0x1f47f5 */
    goto L_1F47F5;
L_1F47E1: ;
    /* 1F47E1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_1F47E5: ;
    /* 1F47E5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F47E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F47E8: call 0x34ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FFB0)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 1F47ED: movzx edx, word ptr [esi + 0xc] */
    edx = U16((esi + 0xCu), 0);
    /* 1F47F1: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_1F47F5: ;
    /* 1F47F5: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F47F7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F47FB: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1F47FF: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4804: mulss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0xCu), 0);
    /* 1F4809: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1F480F: je 0x1f48aa */
    if (CC_E(fl)) goto L_1F48AA;
    /* 1F4815: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 1F481C: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1F481D: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1F4820: jnp 0x1f48aa */
    if (CC_NP(fl)) goto L_1F48AA;
    /* 1F4826: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1F4829: imul edi, edi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1F482C: imul ebp, ebp, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1F482F: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 1F4832: mov ecx, dword ptr [eax + edi + 0x14] */
    ecx = U32((eax + edi + 0x14u), 0);
    /* 1F4836: mov eax, dword ptr [eax + ebp + 0x14] */
    eax = U32((eax + ebp + 0x14u), 0);
    /* 1F483A: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1F483E: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 1F4841: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4842: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1F4846: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4847: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1F484B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F484C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F484D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1F4851: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4852: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1F4856: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4858: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1F485A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F485B: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F485E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F485F: call 0x1f21c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001F21C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1F4864: mov cl, byte ptr [esi + 8] */
    SET_LO8(ecx, U8((esi + 0x8u), 0));
    /* 1F4867: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F486A: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1F486D: je 0x1f4903 */
    if (CC_E(fl)) goto L_1F4903;
    /* 1F4873: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 1F4876: mov ecx, dword ptr [esi + 0x5c] */
    ecx = U32((esi + 0x5Cu), 0);
    /* 1F4879: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F487A: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1F487E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F487F: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1F4883: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4884: mov edx, dword ptr [ecx + ebp + 0x18] */
    edx = U32((ecx + ebp + 0x18u), 0);
    /* 1F4888: mov ecx, dword ptr [ecx + edi + 0x18] */
    ecx = U32((ecx + edi + 0x18u), 0);
    /* 1F488C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F488D: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1F4891: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4892: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4894: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4895: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1F4899: movzx ecx, byte ptr [eax] */
    ecx = U8((eax), 0);
    /* 1F489C: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F489F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48A0: call 0x1f21c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001F21C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1F48A5: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F48A8: jmp 0x1f4903 */
    goto L_1F4903;
L_1F48AA: ;
    /* 1F48AA: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 1F48AD: imul edi, edi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1F48B0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1F48B4: mov ebp, dword ptr [esi + 0x14] */
    ebp = U32((esi + 0x14u), 0);
    /* 1F48B7: mov eax, dword ptr [edi + edx + 0x14] */
    eax = U32((edi + edx + 0x14u), 0);
    /* 1F48BB: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F48BD: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 1F48C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48C1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F48C3: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1F48C5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48C7: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1F48CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48CC: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F48CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48D0: call 0x1f1b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F1B30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F48D5: mov cl, byte ptr [esi + 8] */
    SET_LO8(ecx, U8((esi + 0x8u), 0));
    /* 1F48D8: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F48DB: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1F48DE: je 0x1f4903 */
    if (CC_E(fl)) goto L_1F4903;
    /* 1F48E0: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 1F48E3: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 1F48E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48E7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F48EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48ED: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1F48F1: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F48F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48F4: movzx eax, byte ptr [edx] */
    eax = U8((edx), 0);
    /* 1F48F7: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F48FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F48FB: call 0x1f1b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F1B30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F4900: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_1F4903: ;
    /* 1F4903: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F4907: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4909: je 0x1f49cd */
    if (CC_E(fl)) goto L_1F49CD;
    /* 1F490F: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1F4913: mov ebp, dword ptr [esi + 0x14] */
    ebp = U32((esi + 0x14u), 0);
    /* 1F4916: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4918: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1F491A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1F491C: mov dword ptr [esp + 0x28], ebp */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebp);
    /* 1F4920: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4923: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4924: call 0x1f1a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F1A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F4929: mov edi, eax */
    edi = eax;
    /* 1F492B: mov al, byte ptr [esi + 8] */
    SET_LO8(eax, U8((esi + 0x8u), 0));
    /* 1F492E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4931: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1F4933: je 0x1f494c */
    if (CC_E(fl)) goto L_1F494C;
    /* 1F4935: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1F4939: movzx ecx, byte ptr [eax] */
    ecx = U8((eax), 0);
    /* 1F493C: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F493F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1F4941: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4942: call 0x1f1a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F1A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F4947: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F494A: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_1F494C: ;
    /* 1F494C: mov cl, byte ptr [esi + 8] */
    SET_LO8(ecx, U8((esi + 0x8u), 0));
    /* 1F494F: mov al, 8 */
    SET_LO8(eax, 0x8u);
    /* 1F4951: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 1F4953: je 0x1f497a */
    if (CC_E(fl)) goto L_1F497A;
    /* 1F4955: test byte ptr [esp + 0x14], al */
    (void)lf_logic(&fl, P_U8((esp + 0x14u), 0) & LO8(eax), 0xFFu, 0x80u);
    /* 1F4959: je 0x1f4977 */
    if (CC_E(fl)) goto L_1F4977;
    /* 1F495B: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 1F495E: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1F4961: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4962: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4963: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4964: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1F4968: lea ecx, [edi + eax] */
    ecx = (edi + eax);
    /* 1F496B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F496C: call 0x1f2900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001F2900)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F4971: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4974: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
L_1F4977: ;
    /* 1F4977: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F497A: ;
    /* 1F497A: test byte ptr [esi + 8], 0x84 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x84u, 0xFFu, 0x80u);
    /* 1F497E: je 0x1f49cd */
    if (CC_E(fl)) goto L_1F49CD;
    /* 1F4980: test dword ptr [esp + 0x14], 0xff0 */
    (void)lf_logic(&fl, P_U32((esp + 0x14u), 0) & 0xFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4988: je 0x1f49cd */
    if (CC_E(fl)) goto L_1F49CD;
    /* 1F498A: mov ebp, dword ptr [esi + 0x1c] */
    ebp = U32((esi + 0x1Cu), 0);
    /* 1F498D: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F498F: jle 0x1f49cd */
    if (CC_LE(fl)) goto L_1F49CD;
    /* 1F4991: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1F4993: ;
    /* 1F4993: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1F4997: movzx eax, word ptr [edx + 1] */
    eax = U16((edx + 0x1u), 0);
    /* 1F499B: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1F499D: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F499F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1F49A3: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 1F49A6: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1F49AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F49AB: mov edx, dword ptr [ebx + esi + 0x34] */
    edx = U32((ebx + esi + 0x34u), 0);
    /* 1F49AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F49B0: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1F49B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F49B5: lea edx, [edi + ecx] */
    edx = (edi + ecx);
    /* 1F49B8: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F49BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F49BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F49BD: call 0x1f2700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F2700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F49C2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F49C5: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F49C7: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F49CA: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F49CB: jne 0x1f4993 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F4993; }
L_1F49CD: ;
    /* 1F49CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F49CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F49CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F49D0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F49D3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
