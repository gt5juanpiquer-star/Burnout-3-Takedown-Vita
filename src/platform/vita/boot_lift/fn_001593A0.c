/* 0x001593A0 — elevado automáticamente de 458 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CAD60(void);
extern void fn_0020C0D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001593A0(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3310);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1593A0: ;
    /* 1593A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1593A1: mov ebp, esp */
    ebp = esp;
    /* 1593A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1593A6: sub esp, 0x6c */
    esp = lf_sub(&fl, esp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1593A9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1593AC: movzx eax, byte ptr [edx + 0x2e] */
    eax = U8((edx + 0x2Eu), 0);
    /* 1593B0: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1593B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1593B4: ja 0x159563 */
    if (CC_A(fl)) goto L_159563;
    /* 1593BA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1593BC: jmp dword ptr [eax*4 + 0x15956c] */
    switch (eax) {
    case 0: goto L_1593C3;
    case 1: goto L_1593C3;
    case 2: goto L_1594E3;
    case 3: goto L_1593C3;
    default: goto Lret;
    }
L_1593C3: ;
    /* 1593C3: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 1593C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1593C7: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(P_U32(esp, 0));
    /* 1593CC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1593CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1593D1: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1593D4: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1593D6: je 0x159563 */
    if (CC_E(fl)) goto L_159563;
    /* 1593DC: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
L_1593DF: ;
    /* 1593DF: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1593E7: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 1593EE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1593F1: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1593F9: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1593FF: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 159405: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 15940B: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 159411: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159419: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 15941F: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159427: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 15942D: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 159430: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 159433: mov eax, dword ptr [ecx + 0x64b73c] */
    eax = U32((ecx + 0x64B73Cu), 0);
    /* 159439: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 15943F: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 159445: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 15944B: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 15944F: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 159455: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 15945B: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* 159461: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 159467: mov dword ptr [esp + 0x68], 0xffffffff */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 15946F: mov byte ptr [esp + 0x6c], bl */
    P_U8((esp + 0x6Cu), 0) = (uint8_t)(LO8(ebx));
    /* 159473: mov byte ptr [esp + 0x6d], bl */
    P_U8((esp + 0x6Du), 0) = (uint8_t)(LO8(ebx));
    /* 159477: mov byte ptr [esp + 0x6e], bl */
    P_U8((esp + 0x6Eu), 0) = (uint8_t)(LO8(ebx));
    /* 15947B: movaps xmm0, xmmword ptr [eax + 0xb0] */
    lf_load_ps(&xm0, (eax + 0xB0u));
    /* 159482: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 159487: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15948D: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 159493: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159499: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 15949F: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1594A5: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1594AB: movss xmm0, dword ptr [edi + 0x40] */
    xm0.u[0] = U32((edi + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1594B0: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1594B6: movss xmm0, dword ptr [edi + 0x44] */
    xm0.u[0] = U32((edi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1594BB: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1594C1: movss xmm0, dword ptr [edi + 0x48] */
    xm0.u[0] = U32((edi + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1594C6: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1594CC: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1594D1: comiss xmm0, dword ptr [esi + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xCu), 0));
    /* 1594D5: jbe 0x1594f4 */
    if (CC_BE(fl)) goto L_1594F4;
    /* 1594D7: movss xmm3, dword ptr [esi + 0xc] */
    xm3.u[0] = U32((esi + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1594DC: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1594DF: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 1594E1: jmp 0x159500 */
    goto L_159500;
L_1594E3: ;
    /* 1594E3: test byte ptr [edx + 0x31], 8 */
    (void)lf_logic(&fl, U8((edx + 0x31u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1594E7: jne 0x1593df */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1593DF; }
    /* 1594ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1594EE: mov esp, ebp */
    esp = ebp;
    /* 1594F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1594F1: ret 0xc */
    goto Lret;
L_1594F4: ;
    /* 1594F4: movss xmm2, dword ptr [esi + 0xc] */
    xm2.u[0] = U32((esi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1594F9: movss xmm3, dword ptr [esi + 8] */
    xm3.u[0] = U32((esi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1594FE: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_159500: ;
    /* 159500: ucomiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 159503: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15950B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15950C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15950F: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 159512: jnp 0x15951c */
    if (CC_NP(fl)) goto L_15951C;
    /* 159514: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 159518: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
L_15951C: ;
    /* 15951C: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 15951E: je 0x159526 */
    if (CC_E(fl)) goto L_159526;
    /* 159520: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 159524: jmp 0x15952d */
    goto L_15952D;
L_159526: ;
    /* 159526: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 15952A: movaps xmm0, xmm1 */
    xm0 = xm1;
L_15952D: ;
    /* 15952D: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 159533: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159537: mulss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xCu), 0);
    /* 15953C: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 159540: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 159546: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 15954C: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159551: mulss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x10u), 0);
    /* 159556: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159557: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159558: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 15955E: call 0x1cad60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CAD60)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_159563: ;
    /* 159563: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 159564: mov esp, ebp */
    esp = ebp;
    /* 159566: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 159567: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
