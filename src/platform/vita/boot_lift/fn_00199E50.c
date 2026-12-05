/* 0x00199E50 — elevado automáticamente de 255 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001996F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00199E50(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3720);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_199E50: ;
    /* 199E50: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 199E58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199E59: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199E5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199E5B: mov esi, eax */
    esi = eax;
    /* 199E5D: mov ebx, dword ptr [esi + 0x148] */
    ebx = U32((esi + 0x148u), 0);
    /* 199E63: comiss xmm0, dword ptr [ebx + ecx*4 + 0x1570] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + ecx * 4 + 0x1570u), 0));
    /* 199E6B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199E6C: mov edi, 0x27 */
    edi = 0x27u;
    /* 199E71: mov ebp, 0x19 */
    ebp = 0x19u;
    /* 199E76: jb 0x199ea0 */
    if (CC_B(fl)) goto L_199EA0;
    /* 199E78: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 199E80: comiss xmm0, dword ptr [ebx + ecx*4 + 0x1570] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + ecx * 4 + 0x1570u), 0));
    /* 199E88: jb 0x199e96 */
    if (CC_B(fl)) goto L_199E96;
    /* 199E8A: mov edi, 0x29 */
    edi = 0x29u;
    /* 199E8F: mov ebp, 0x64 */
    ebp = 0x64u;
    /* 199E94: jmp 0x199ea0 */
    goto L_199EA0;
L_199E96: ;
    /* 199E96: mov edi, 0x28 */
    edi = 0x28u;
    /* 199E9B: mov ebp, 0x32 */
    ebp = 0x32u;
L_199EA0: ;
    /* 199EA0: movss xmm0, dword ptr [ebx + ecx*4 + 0x1558] */
    xm0.u[0] = U32((ebx + ecx * 4 + 0x1558u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 199EA9: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 199EB0: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 199EB1: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 199EB4: jnp 0x199f10 */
    if (CC_NP(fl)) goto L_199F10;
    /* 199EB6: mov ecx, dword ptr [ebx + ecx*4 + 0x1540] */
    ecx = U32((ebx + ecx * 4 + 0x1540u), 0);
    /* 199EBD: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 199EC0: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 199EC3: ja 0x199f10 */
    if (CC_A(fl)) goto L_199F10;
    /* 199EC5: jmp dword ptr [eax*4 + 0x199f50] */
    switch (eax) {
    case 0: goto L_199ECC;
    case 1: goto L_199ED3;
    case 2: goto L_199EDA;
    case 3: goto L_199EE1;
    case 4: goto L_199EE8;
    case 5: goto L_199F10;
    case 6: goto L_199EEF;
    case 7: goto L_199EF6;
    case 8: goto L_199EFD;
    case 9: goto L_199F10;
    case 10: goto L_199F04;
    case 11: goto L_199F0B;
    default: goto Lret;
    }
L_199ECC: ;
    /* 199ECC: mov edi, 0x2b */
    edi = 0x2Bu;
    /* 199ED1: jmp 0x199f10 */
    goto L_199F10;
L_199ED3: ;
    /* 199ED3: mov edi, 0x2c */
    edi = 0x2Cu;
    /* 199ED8: jmp 0x199f10 */
    goto L_199F10;
L_199EDA: ;
    /* 199EDA: mov edi, 0x2d */
    edi = 0x2Du;
    /* 199EDF: jmp 0x199f10 */
    goto L_199F10;
L_199EE1: ;
    /* 199EE1: mov edi, 0x2e */
    edi = 0x2Eu;
    /* 199EE6: jmp 0x199f10 */
    goto L_199F10;
L_199EE8: ;
    /* 199EE8: mov edi, 0x2f */
    edi = 0x2Fu;
    /* 199EED: jmp 0x199f10 */
    goto L_199F10;
L_199EEF: ;
    /* 199EEF: mov edi, 0x30 */
    edi = 0x30u;
    /* 199EF4: jmp 0x199f10 */
    goto L_199F10;
L_199EF6: ;
    /* 199EF6: mov edi, 0x31 */
    edi = 0x31u;
    /* 199EFB: jmp 0x199f10 */
    goto L_199F10;
L_199EFD: ;
    /* 199EFD: mov edi, 0x32 */
    edi = 0x32u;
    /* 199F02: jmp 0x199f10 */
    goto L_199F10;
L_199F04: ;
    /* 199F04: mov edi, 0x33 */
    edi = 0x33u;
    /* 199F09: jmp 0x199f10 */
    goto L_199F10;
L_199F0B: ;
    /* 199F0B: mov edi, 0x2a */
    edi = 0x2Au;
L_199F10: ;
    /* 199F10: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 199F15: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 199F1B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 199F1D: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 199F20: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 199F22: je 0x199f40 */
    if (CC_E(fl)) goto L_199F40;
    /* 199F24: mov edx, dword ptr [ebx + 0x111c] */
    edx = U32((ebx + 0x111Cu), 0);
    /* 199F2A: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 199F2E: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 199F32: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 199F34: mov dword ptr [ebx + 0x111c], edx */
    U32((ebx + 0x111Cu), 0) = (uint32_t)(edx);
    /* 199F3A: add dword ptr [ebx + 0x1180], eax */
    U32((ebx + 0x1180u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x1180u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_199F40: ;
    /* 199F40: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 199F42: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 199F44: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199F45: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 199F4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 199F4B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 199F4C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 199F4D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 199F4E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
