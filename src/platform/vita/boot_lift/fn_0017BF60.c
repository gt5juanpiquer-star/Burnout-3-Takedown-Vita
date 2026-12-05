/* 0x0017BF60 — elevado automáticamente de 1132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0019A1B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0017BF60(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3593);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_17BF60: ;
    /* 17BF60: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BF63: mov eax, dword ptr [ecx + 0x224] */
    eax = U32((ecx + 0x224u), 0);
    /* 17BF69: mov edx, dword ptr [eax + 0x1920] */
    edx = U32((eax + 0x1920u), 0);
    /* 17BF6F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BF70: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17BF72: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17BF74: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 17BF78: jne 0x17c3c7 */
    if (CC_NE(fl)) goto L_17C3C7;
    /* 17BF7E: mov eax, dword ptr [ecx + 0x178] */
    eax = U32((ecx + 0x178u), 0);
    /* 17BF84: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17BF87: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 17BF88: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17BF8A: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BF8C: mov dword ptr [ecx + 0x178], eax */
    U32((ecx + 0x178u), 0) = (uint32_t)(eax);
    /* 17BF92: movss xmm1, dword ptr [ecx + 0x204] */
    xm1.u[0] = U32((ecx + 0x204u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17BF9A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BF9B: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 17BF9D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17BF9F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17BFA2: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 17BFA6: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 17BFAA: jbe 0x17bfb3 */
    if (CC_BE(fl)) goto L_17BFB3;
    /* 17BFAC: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17BFAF: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
L_17BFB3: ;
    /* 17BFB3: mov edx, dword ptr [ecx + 0x19c] */
    edx = U32((ecx + 0x19Cu), 0);
    /* 17BFB9: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17BFBB: jle 0x17bfc3 */
    if (CC_LE(fl)) goto L_17BFC3;
    /* 17BFBD: mov eax, edx */
    eax = edx;
    /* 17BFBF: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
L_17BFC3: ;
    /* 17BFC3: movss xmm1, dword ptr [ecx + 0x208] */
    xm1.u[0] = U32((ecx + 0x208u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17BFCB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17BFCE: jbe 0x17bfdc */
    if (CC_BE(fl)) goto L_17BFDC;
    /* 17BFD0: mov ebp, 1 */
    ebp = 0x1u;
    /* 17BFD5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17BFD8: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
L_17BFDC: ;
    /* 17BFDC: mov edx, dword ptr [ecx + 0x1a0] */
    edx = U32((ecx + 0x1A0u), 0);
    /* 17BFE2: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17BFE4: jle 0x17bff0 */
    if (CC_LE(fl)) goto L_17BFF0;
    /* 17BFE6: mov eax, edx */
    eax = edx;
    /* 17BFE8: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
L_17BFF0: ;
    /* 17BFF0: movss xmm1, dword ptr [ecx + 0x20c] */
    xm1.u[0] = U32((ecx + 0x20Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17BFF8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17BFFB: jbe 0x17c009 */
    if (CC_BE(fl)) goto L_17C009;
    /* 17BFFD: mov ebp, 2 */
    ebp = 0x2u;
    /* 17C002: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17C005: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
L_17C009: ;
    /* 17C009: mov edx, dword ptr [ecx + 0x1a4] */
    edx = U32((ecx + 0x1A4u), 0);
    /* 17C00F: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C011: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 17C015: jle 0x17c021 */
    if (CC_LE(fl)) goto L_17C021;
    /* 17C017: mov eax, edx */
    eax = edx;
    /* 17C019: mov dword ptr [esp + 0xc], 2 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x2u);
L_17C021: ;
    /* 17C021: movss xmm1, dword ptr [ecx + 0x210] */
    xm1.u[0] = U32((ecx + 0x210u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17C029: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17C02C: jbe 0x17c03a */
    if (CC_BE(fl)) goto L_17C03A;
    /* 17C02E: mov ebp, 3 */
    ebp = 0x3u;
    /* 17C033: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17C036: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
L_17C03A: ;
    /* 17C03A: mov edx, dword ptr [ecx + 0x1a8] */
    edx = U32((ecx + 0x1A8u), 0);
    /* 17C040: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C042: jle 0x17c04e */
    if (CC_LE(fl)) goto L_17C04E;
    /* 17C044: mov eax, edx */
    eax = edx;
    /* 17C046: mov dword ptr [esp + 0xc], 3 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3u);
L_17C04E: ;
    /* 17C04E: movss xmm1, dword ptr [ecx + 0x214] */
    xm1.u[0] = U32((ecx + 0x214u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17C056: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17C059: jbe 0x17c067 */
    if (CC_BE(fl)) goto L_17C067;
    /* 17C05B: mov ebp, 4 */
    ebp = 0x4u;
    /* 17C060: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17C063: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
L_17C067: ;
    /* 17C067: mov edx, dword ptr [ecx + 0x1ac] */
    edx = U32((ecx + 0x1ACu), 0);
    /* 17C06D: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C06F: jle 0x17c07b */
    if (CC_LE(fl)) goto L_17C07B;
    /* 17C071: mov eax, edx */
    eax = edx;
    /* 17C073: mov dword ptr [esp + 0xc], 4 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x4u);
L_17C07B: ;
    /* 17C07B: movss xmm1, dword ptr [ecx + 0x218] */
    xm1.u[0] = U32((ecx + 0x218u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17C083: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17C086: jbe 0x17c094 */
    if (CC_BE(fl)) goto L_17C094;
    /* 17C088: mov ebp, 5 */
    ebp = 0x5u;
    /* 17C08D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17C090: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
L_17C094: ;
    /* 17C094: mov edx, dword ptr [ecx + 0x1b0] */
    edx = U32((ecx + 0x1B0u), 0);
    /* 17C09A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C09C: jle 0x17c0a8 */
    if (CC_LE(fl)) goto L_17C0A8;
    /* 17C09E: mov eax, edx */
    eax = edx;
    /* 17C0A0: mov dword ptr [esp + 0xc], 5 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x5u);
L_17C0A8: ;
    /* 17C0A8: movss xmm1, dword ptr [ecx + 0x21c] */
    xm1.u[0] = U32((ecx + 0x21Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17C0B0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17C0B3: jbe 0x17c0be */
    if (CC_BE(fl)) goto L_17C0BE;
    /* 17C0B5: mov ebp, 6 */
    ebp = 0x6u;
    /* 17C0BA: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
L_17C0BE: ;
    /* 17C0BE: cmp dword ptr [ecx + 0x1b4], eax */
    (void)lf_sub(&fl, U32((ecx + 0x1B4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C0C4: jle 0x17c0ce */
    if (CC_LE(fl)) goto L_17C0CE;
    /* 17C0C6: mov dword ptr [esp + 0xc], 6 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x6u);
L_17C0CE: ;
    /* 17C0CE: mov edx, dword ptr [ecx + 0x170] */
    edx = U32((ecx + 0x170u), 0);
    /* 17C0D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17C0D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17C0D6: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C0D9: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C0DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C0DE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17C0E0: jl 0x17c0e9 */
    if (CC_L(fl)) goto L_17C0E9;
    /* 17C0E2: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C0E5: mov eax, edx */
    eax = edx;
    /* 17C0E7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_17C0E9: ;
    /* 17C0E9: mov edx, dword ptr [ecx + 0x174] */
    edx = U32((ecx + 0x174u), 0);
    /* 17C0EF: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C0F1: jl 0x17c0fc */
    if (CC_L(fl)) goto L_17C0FC;
    /* 17C0F3: mov edi, esi */
    edi = esi;
    /* 17C0F5: mov eax, edx */
    eax = edx;
    /* 17C0F7: mov esi, 1 */
    esi = 0x1u;
L_17C0FC: ;
    /* 17C0FC: cmp dword ptr [ecx + 0x178], eax */
    (void)lf_sub(&fl, U32((ecx + 0x178u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C102: jl 0x17c10b */
    if (CC_L(fl)) goto L_17C10B;
    /* 17C104: mov edi, esi */
    edi = esi;
    /* 17C106: mov esi, 2 */
    esi = 0x2u;
L_17C10B: ;
    /* 17C10B: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 17C10D: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C110: je 0x17c141 */
    if (CC_E(fl)) goto L_17C141;
    /* 17C112: mov eax, dword ptr [ecx + edi*4 + 0x170] */
    eax = U32((ecx + edi * 4 + 0x170u), 0);
    /* 17C119: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C11C: jl 0x17c141 */
    if (CC_L(fl)) goto L_17C141;
    /* 17C11E: mov edx, dword ptr [ecx + esi*4 + 0x170] */
    edx = U32((ecx + esi * 4 + 0x170u), 0);
    /* 17C125: mov ebp, edx */
    ebp = edx;
    /* 17C127: sub ebp, eax */
    ebp = lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C129: mov eax, 0x55555556 */
    eax = 0x55555556u;
    /* 17C12E: imul edx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 17C130: mov eax, edx */
    eax = edx;
    /* 17C132: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C135: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17C137: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C139: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 17C13D: jg 0x17c141 */
    if (CC_G(fl)) goto L_17C141;
    /* 17C13F: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_17C141: ;
    /* 17C141: mov eax, dword ptr [ecx + 0x170] */
    eax = U32((ecx + 0x170u), 0);
    /* 17C147: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 17C148: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17C14A: mov edx, dword ptr [ecx + 0x1b8] */
    edx = U32((ecx + 0x1B8u), 0);
    /* 17C150: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C152: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C154: mov al, byte ptr [ecx + 0x11b] */
    SET_LO8(eax, U8((ecx + 0x11Bu), 0));
    /* 17C15A: setge dl */
    SET_LO8(edx, (CC_GE(fl) ? 1u : 0u));
    /* 17C15D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17C15F: je 0x17c16b */
    if (CC_E(fl)) goto L_17C16B;
    /* 17C161: mov eax, 0x1d */
    eax = 0x1Du;
    /* 17C166: jmp 0x17c31d */
    goto L_17C31D;
L_17C16B: ;
    /* 17C16B: mov eax, 3 */
    eax = 0x3u;
    /* 17C170: cmp dword ptr [ecx + 0x33c], eax */
    (void)lf_sub(&fl, U32((ecx + 0x33Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C176: jl 0x17c182 */
    if (CC_L(fl)) goto L_17C182;
    /* 17C178: mov eax, 0x1c */
    eax = 0x1Cu;
    /* 17C17D: jmp 0x17c31d */
    goto L_17C31D;
L_17C182: ;
    /* 17C182: cmp dword ptr [ecx + 0x340], 5 */
    (void)lf_sub(&fl, U32((ecx + 0x340u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C189: jl 0x17c195 */
    if (CC_L(fl)) goto L_17C195;
    /* 17C18B: mov eax, 0x1b */
    eax = 0x1Bu;
    /* 17C190: jmp 0x17c31d */
    goto L_17C31D;
L_17C195: ;
    /* 17C195: cmp dword ptr [ecx + 0x344], eax */
    (void)lf_sub(&fl, U32((ecx + 0x344u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C19B: jl 0x17c1a7 */
    if (CC_L(fl)) goto L_17C1A7;
    /* 17C19D: mov eax, 0x1a */
    eax = 0x1Au;
    /* 17C1A2: jmp 0x17c31d */
    goto L_17C31D;
L_17C1A7: ;
    /* 17C1A7: movss xmm0, dword ptr [ecx + 0x1d4] */
    xm0.u[0] = U32((ecx + 0x1D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17C1AF: comiss xmm0, dword ptr [0x3b1a74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A74u, 0));
    /* 17C1B6: jbe 0x17c205 */
    if (CC_BE(fl)) goto L_17C205;
    /* 17C1B8: mov eax, dword ptr [ecx + 0x1d0] */
    eax = U32((ecx + 0x1D0u), 0);
    /* 17C1BE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C1C0: je 0x17c205 */
    if (CC_E(fl)) goto L_17C205;
    /* 17C1C2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17C1C3: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C1C6: ja 0x17c3c4 */
    if (CC_A(fl)) goto L_17C3C4;
    /* 17C1CC: jmp dword ptr [eax*4 + 0x17c3cc] */
    switch (eax) {
    case 0: goto L_17C1D3;
    case 1: goto L_17C1DD;
    case 2: goto L_17C1E7;
    case 3: goto L_17C1F1;
    case 4: goto L_17C1FB;
    case 5: goto L_17C1FB;
    case 6: goto L_17C238;
    case 7: goto L_17C242;
    case 8: goto L_17C3C4;
    case 9: goto L_17C3C4;
    case 10: goto L_17C24C;
    case 11: goto L_17C24C;
    case 12: goto L_17C37C;
    case 13: goto L_17C37C;
    case 14: goto L_17C37C;
    case 15: goto L_17C380;
    case 16: goto L_17C380;
    case 17: goto L_17C395;
    case 18: goto L_17C39C;
    case 19: goto L_17C39C;
    case 20: goto L_17C3A6;
    case 21: goto L_17C3B0;
    case 22: goto L_17C3C4;
    case 23: goto L_17C3C4;
    case 24: goto L_17C3C4;
    case 25: goto L_17C3C4;
    case 26: goto L_17C3C4;
    case 27: goto L_17C3BA;
    default: goto Lret;
    }
L_17C1D3: ;
    /* 17C1D3: mov eax, 0x19 */
    eax = 0x19u;
    /* 17C1D8: jmp 0x17c31d */
    goto L_17C31D;
L_17C1DD: ;
    /* 17C1DD: mov eax, 0x15 */
    eax = 0x15u;
    /* 17C1E2: jmp 0x17c31d */
    goto L_17C31D;
L_17C1E7: ;
    /* 17C1E7: mov eax, 0x18 */
    eax = 0x18u;
    /* 17C1EC: jmp 0x17c31d */
    goto L_17C31D;
L_17C1F1: ;
    /* 17C1F1: mov eax, 0x17 */
    eax = 0x17u;
    /* 17C1F6: jmp 0x17c31d */
    goto L_17C31D;
L_17C1FB: ;
    /* 17C1FB: mov eax, 0x16 */
    eax = 0x16u;
    /* 17C200: jmp 0x17c31d */
    goto L_17C31D;
L_17C205: ;
    /* 17C205: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 17C207: je 0x17c256 */
    if (CC_E(fl)) goto L_17C256;
    /* 17C209: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C20C: je 0x17c256 */
    if (CC_E(fl)) goto L_17C256;
    /* 17C20E: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C211: je 0x17c256 */
    if (CC_E(fl)) goto L_17C256;
    /* 17C213: movss xmm0, dword ptr [ecx + ebp*4 + 0x204] */
    xm0.u[0] = U32((ecx + ebp * 4 + 0x204u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17C21C: comiss xmm0, dword ptr [0x3b1a78] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A78u, 0));
    /* 17C223: jbe 0x17c256 */
    if (CC_BE(fl)) goto L_17C256;
    /* 17C225: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 17C228: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C22B: ja 0x17c3c4 */
    if (CC_A(fl)) goto L_17C3C4;
    /* 17C231: jmp dword ptr [eax*4 + 0x17c3e4] */
    switch (eax) {
    case 0: goto L_17C238;
    case 1: goto L_17C242;
    case 2: goto L_17C3C4;
    case 3: goto L_17C3C4;
    case 4: goto L_17C24C;
    case 5: goto L_17C24C;
    case 6: goto L_17C37C;
    case 7: goto L_17C37C;
    case 8: goto L_17C37C;
    case 9: goto L_17C380;
    case 10: goto L_17C380;
    case 11: goto L_17C395;
    case 12: goto L_17C39C;
    case 13: goto L_17C39C;
    case 14: goto L_17C3A6;
    case 15: goto L_17C3B0;
    case 16: goto L_17C3C4;
    case 17: goto L_17C3C4;
    case 18: goto L_17C3C4;
    case 19: goto L_17C3C4;
    case 20: goto L_17C3C4;
    case 21: goto L_17C3BA;
    default: goto Lret;
    }
L_17C238: ;
    /* 17C238: mov eax, 0x13 */
    eax = 0x13u;
    /* 17C23D: jmp 0x17c31d */
    goto L_17C31D;
L_17C242: ;
    /* 17C242: mov eax, 0x12 */
    eax = 0x12u;
    /* 17C247: jmp 0x17c31d */
    goto L_17C31D;
L_17C24C: ;
    /* 17C24C: mov eax, 0x14 */
    eax = 0x14u;
    /* 17C251: jmp 0x17c31d */
    goto L_17C31D;
L_17C256: ;
    /* 17C256: cmp dword ptr [esp + 0x14], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C25B: jne 0x17c278 */
    if (CC_NE(fl)) goto L_17C278;
    /* 17C25D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 17C261: imul eax, eax, 0xb4 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xB4u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17C267: cmp eax, 0x21c */
    (void)lf_sub(&fl, eax, 0x21Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C26C: jl 0x17c278 */
    if (CC_L(fl)) goto L_17C278;
    /* 17C26E: mov eax, 0x11 */
    eax = 0x11u;
    /* 17C273: jmp 0x17c31d */
    goto L_17C31D;
L_17C278: ;
    /* 17C278: movss xmm0, dword ptr [ecx + 0x1c8] */
    xm0.u[0] = U32((ecx + 0x1C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17C280: comiss xmm0, dword ptr [0x3a5e08] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A5E08u, 0));
    /* 17C287: jbe 0x17c293 */
    if (CC_BE(fl)) goto L_17C293;
    /* 17C289: mov eax, 0xd */
    eax = 0xDu;
    /* 17C28E: jmp 0x17c31d */
    goto L_17C31D;
L_17C293: ;
    /* 17C293: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C296: je 0x17c347 */
    if (CC_E(fl)) goto L_17C347;
    /* 17C29C: mov eax, dword ptr [ecx + esi*4 + 0x170] */
    eax = U32((ecx + esi * 4 + 0x170u), 0);
    /* 17C2A3: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C2A6: jl 0x17c347 */
    if (CC_L(fl)) goto L_17C347;
    /* 17C2AC: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 17C2AE: jne 0x17c301 */
    if (CC_NE(fl)) goto L_17C301;
    /* 17C2B0: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C2B3: jge 0x17c2d8 */
    if (CC_GE(fl)) goto L_17C2D8;
    /* 17C2B5: sub esi, 0 */
    esi = lf_sub(&fl, esi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C2B8: je 0x17c2cb */
    if (CC_E(fl)) goto L_17C2CB;
    /* 17C2BA: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17C2BB: je 0x17c2ee */
    if (CC_E(fl)) goto L_17C2EE;
    /* 17C2BD: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17C2BE: jne 0x17c3c4 */
    if (CC_NE(fl)) goto L_17C3C4;
    /* 17C2C4: mov eax, 8 */
    eax = 0x8u;
    /* 17C2C9: jmp 0x17c31d */
    goto L_17C31D;
L_17C2CB: ;
    /* 17C2CB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C2CD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 17C2CF: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 17C2D2: lea eax, [eax + eax + 9] */
    eax = (eax + eax + 0x9u);
    /* 17C2D6: jmp 0x17c314 */
    goto L_17C314;
L_17C2D8: ;
    /* 17C2D8: sub esi, 0 */
    esi = lf_sub(&fl, esi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C2DB: je 0x17c2f5 */
    if (CC_E(fl)) goto L_17C2F5;
    /* 17C2DD: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17C2DE: je 0x17c2ee */
    if (CC_E(fl)) goto L_17C2EE;
    /* 17C2E0: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17C2E1: jne 0x17c3c4 */
    if (CC_NE(fl)) goto L_17C3C4;
    /* 17C2E7: mov eax, 7 */
    eax = 0x7u;
    /* 17C2EC: jmp 0x17c31d */
    goto L_17C31D;
L_17C2EE: ;
    /* 17C2EE: mov eax, 0xc */
    eax = 0xCu;
    /* 17C2F3: jmp 0x17c31d */
    goto L_17C31D;
L_17C2F5: ;
    /* 17C2F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C2F7: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 17C2F9: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 17C2FC: add eax, 0xa */
    eax = lf_add(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C2FF: jmp 0x17c314 */
    goto L_17C314;
L_17C301: ;
    /* 17C301: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C304: jne 0x17c333 */
    if (CC_NE(fl)) goto L_17C333;
    /* 17C306: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17C308: jne 0x17c340 */
    if (CC_NE(fl)) goto L_17C340;
L_17C30A: ;
    /* 17C30A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C30C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 17C30E: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 17C311: add eax, 0xe */
    eax = lf_add(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
L_17C314: ;
    /* 17C314: cmp eax, 0x1f */
    (void)lf_sub(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C317: je 0x17c3c4 */
    if (CC_E(fl)) goto L_17C3C4;
L_17C31D: ;
    /* 17C31D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 17C321: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17C322: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17C323: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17C324: add ecx, 0x11f4 */
    ecx = lf_add(&fl, ecx, 0x11F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C32A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17C32B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C32E: jmp 0x19a1b0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019A1B0)(eax, ecx);
    esp -= 4;
    goto Lret;
L_17C333: ;
    /* 17C333: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C336: jne 0x17c3c4 */
    if (CC_NE(fl)) goto L_17C3C4;
    /* 17C33C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17C33E: je 0x17c30a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_17C30A; }
L_17C340: ;
    /* 17C340: mov eax, 0x10 */
    eax = 0x10u;
    /* 17C345: jmp 0x17c31d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17C31D; }
L_17C347: ;
    /* 17C347: mov al, byte ptr [ecx + 0x11c] */
    SET_LO8(eax, U8((ecx + 0x11Cu), 0));
    /* 17C34D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17C34F: je 0x17c358 */
    if (CC_E(fl)) goto L_17C358;
    /* 17C351: mov eax, 1 */
    eax = 0x1u;
    /* 17C356: jmp 0x17c31d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17C31D; }
L_17C358: ;
    /* 17C358: mov eax, dword ptr [ecx + 0x330] */
    eax = U32((ecx + 0x330u), 0);
    /* 17C35E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C360: jle 0x17c3c4 */
    if (CC_LE(fl)) goto L_17C3C4;
    /* 17C362: mov ecx, dword ptr [ecx + 0x230] */
    ecx = U32((ecx + 0x230u), 0);
    /* 17C368: movsx eax, byte ptr [ecx + 0x215] */
    eax = SX8(U8((ecx + 0x215u), 0));
    /* 17C36F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17C370: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C373: ja 0x17c3c4 */
    if (CC_A(fl)) goto L_17C3C4;
    /* 17C375: jmp dword ptr [eax*4 + 0x17c3fc] */
    switch (eax) {
    case 0: goto L_17C37C;
    case 1: goto L_17C37C;
    case 2: goto L_17C37C;
    case 3: goto L_17C380;
    case 4: goto L_17C380;
    case 5: goto L_17C395;
    case 6: goto L_17C39C;
    case 7: goto L_17C39C;
    case 8: goto L_17C3A6;
    case 9: goto L_17C3B0;
    case 10: goto L_17C3C4;
    case 11: goto L_17C3C4;
    case 12: goto L_17C3C4;
    case 13: goto L_17C3C4;
    case 14: goto L_17C3C4;
    case 15: goto L_17C3BA;
    default: goto Lret;
    }
L_17C37C: ;
    /* 17C37C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17C37E: jmp 0x17c31d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17C31D; }
L_17C380: ;
    /* 17C380: mov ecx, dword ptr [ecx + 0x2420] */
    ecx = U32((ecx + 0x2420u), 0);
    /* 17C386: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 17C389: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 17C38C: ja 0x17c3c4 */
    if (CC_A(fl)) goto L_17C3C4;
    /* 17C38E: jmp dword ptr [eax*4 + 0x17c410] */
    switch (eax) {
    case 0: goto L_17C395;
    case 1: goto L_17C39C;
    case 2: goto L_17C39C;
    case 3: goto L_17C3A6;
    case 4: goto L_17C3B0;
    case 5: goto L_17C3C4;
    case 6: goto L_17C3C4;
    case 7: goto L_17C3C4;
    case 8: goto L_17C3C4;
    case 9: goto L_17C3C4;
    case 10: goto L_17C3BA;
    default: goto Lret;
    }
L_17C395: ;
    /* 17C395: mov eax, 2 */
    eax = 0x2u;
    /* 17C39A: jmp 0x17c31d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17C31D; }
L_17C39C: ;
    /* 17C39C: mov eax, 3 */
    eax = 0x3u;
    /* 17C3A1: jmp 0x17c31d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17C31D; }
L_17C3A6: ;
    /* 17C3A6: mov eax, 4 */
    eax = 0x4u;
    /* 17C3AB: jmp 0x17c31d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17C31D; }
L_17C3B0: ;
    /* 17C3B0: mov eax, 5 */
    eax = 0x5u;
    /* 17C3B5: jmp 0x17c31d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17C31D; }
L_17C3BA: ;
    /* 17C3BA: mov eax, 6 */
    eax = 0x6u;
    /* 17C3BF: jmp 0x17c31d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17C31D; }
L_17C3C4: ;
    /* 17C3C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17C3C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17C3C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_17C3C7: ;
    /* 17C3C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17C3C8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C3CB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
