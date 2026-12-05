/* 0x00199420 — elevado automáticamente de 356 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Per-frame update FUN_001935F0 calls, in order: FUN_00199080 (window expiry || 6. **Window expiry** (`FUN_00199080`, per frame, ECX=score+0x124) [C]: an */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/
extern float xb_xm0_ret;
extern void fn_00199690(void);
extern void fn_001996F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00199420(uint32_t eax, uint32_t ecx)
{
    XB_COV(3716);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_199420: ;
    /* 199420: movss xmm1, dword ptr [ecx + 0x138] */
    xm1.u[0] = U32((ecx + 0x138u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 199428: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 19942B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19942C: mov esi, dword ptr [ecx + 0x148] */
    esi = U32((ecx + 0x148u), 0);
    /* 199432: movss xmm0, dword ptr [esi + 0x10dc] */
    xm0.u[0] = U32((esi + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19943A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19943C: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 19943F: jbe 0x199463 */
    if (CC_BE(fl)) goto L_199463;
    /* 199441: addss xmm1, dword ptr [0x3b1af0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1AF0u, 0);
    /* 199449: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 19944C: jb 0x199463 */
    if (CC_B(fl)) goto L_199463;
    /* 19944E: mov eax, dword ptr [ecx + 0x130] */
    eax = U32((ecx + 0x130u), 0);
    /* 199454: call 0x199690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00199690)(eax);
    /* 199459: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19945B: je 0x199463 */
    if (CC_E(fl)) goto L_199463;
    /* 19945D: mov dword ptr [ecx + 0x130], edx */
    U32((ecx + 0x130u), 0) = (uint32_t)(edx);
L_199463: ;
    /* 199463: movss xmm3, dword ptr [ecx + 0xf4] */
    xm3.u[0] = U32((ecx + 0xF4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19946B: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 199473: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 199477: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 19947A: jb 0x199482 */
    if (CC_B(fl)) goto L_199482;
    /* 19947C: mov dword ptr [ecx + 0xf0], edx */
    U32((ecx + 0xF0u), 0) = (uint32_t)(edx);
L_199482: ;
    /* 199482: cmp dword ptr [ecx + 0xe4], edx */
    (void)lf_sub(&fl, U32((ecx + 0xE4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 199488: je 0x1994a1 */
    if (CC_E(fl)) goto L_1994A1;
    /* 19948A: movss xmm3, dword ptr [ecx + 0xd8] */
    xm3.u[0] = U32((ecx + 0xD8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 199492: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 199496: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 199499: jb 0x1994a1 */
    if (CC_B(fl)) goto L_1994A1;
    /* 19949B: mov dword ptr [ecx + 0xe4], edx */
    U32((ecx + 0xE4u), 0) = (uint32_t)(edx);
L_1994A1: ;
    /* 1994A1: cmp dword ptr [ecx + 0x114], edx */
    (void)lf_sub(&fl, U32((ecx + 0x114u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1994A7: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1994AF: je 0x1994c8 */
    if (CC_E(fl)) goto L_1994C8;
    /* 1994B1: comiss xmm0, dword ptr [ecx + 0x110] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x110u), 0));
    /* 1994B8: jb 0x1994c8 */
    if (CC_B(fl)) goto L_1994C8;
    /* 1994BA: mov dword ptr [ecx + 0x114], edx */
    U32((ecx + 0x114u), 0) = (uint32_t)(edx);
    /* 1994C0: movss dword ptr [ecx + 0x110], xmm1 */
    U32((ecx + 0x110u), 0) = xm1.u[0];
L_1994C8: ;
    /* 1994C8: cmp dword ptr [ecx + 0x11c], edx */
    (void)lf_sub(&fl, U32((ecx + 0x11Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1994CE: je 0x1994e7 */
    if (CC_E(fl)) goto L_1994E7;
    /* 1994D0: comiss xmm0, dword ptr [ecx + 0x118] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x118u), 0));
    /* 1994D7: jb 0x1994e7 */
    if (CC_B(fl)) goto L_1994E7;
    /* 1994D9: mov dword ptr [ecx + 0x11c], edx */
    U32((ecx + 0x11Cu), 0) = (uint32_t)(edx);
    /* 1994DF: movss dword ptr [ecx + 0x118], xmm1 */
    U32((ecx + 0x118u), 0) = xm1.u[0];
L_1994E7: ;
    /* 1994E7: cmp dword ptr [ecx + 0x124], edx */
    (void)lf_sub(&fl, U32((ecx + 0x124u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1994ED: je 0x199506 */
    if (CC_E(fl)) goto L_199506;
    /* 1994EF: comiss xmm0, dword ptr [ecx + 0x120] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x120u), 0));
    /* 1994F6: jb 0x199506 */
    if (CC_B(fl)) goto L_199506;
    /* 1994F8: mov dword ptr [ecx + 0x124], edx */
    U32((ecx + 0x124u), 0) = (uint32_t)(edx);
    /* 1994FE: movss dword ptr [ecx + 0x120], xmm1 */
    U32((ecx + 0x120u), 0) = xm1.u[0];
L_199506: ;
    /* 199506: movss xmm0, dword ptr [ecx + 0x144] */
    xm0.u[0] = U32((ecx + 0x144u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19950E: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 199511: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 199512: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 199515: jnp 0x199544 */
    if (CC_NP(fl)) goto L_199544;
    /* 199517: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 19951F: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 199522: movss dword ptr [ecx + 0x144], xmm0 */
    U32((ecx + 0x144u), 0) = xm0.u[0];
    /* 19952A: jb 0x199544 */
    if (CC_B(fl)) goto L_199544;
    /* 19952C: movss dword ptr [ecx + 0x144], xmm2 */
    U32((ecx + 0x144u), 0) = xm2.u[0];
    /* 199534: cmp byte ptr [esi + 0x18fa], dl */
    (void)lf_sub(&fl, U8((esi + 0x18FAu), 0), LO8(edx), 0xFFu, 0x80u);
    /* 19953A: jne 0x199544 */
    if (CC_NE(fl)) goto L_199544;
    /* 19953C: mov eax, ecx */
    eax = ecx;
    /* 19953E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19953F: jmp 0x199550 */
    goto L_199550;
L_199544: ;
    /* 199544: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 199545: ret  */
    goto Lret;
L_199550: ;
    /* 199550: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199551: mov esi, eax */
    esi = eax;
    /* 199553: cmp dword ptr [esi + 0x130], 0x93 */
    (void)lf_sub(&fl, U32((esi + 0x130u), 0), 0x93u, 0xFFFFFFFFu, 0x80000000u);
    /* 19955D: jg 0x19958c */
    if (CC_G(fl)) goto L_19958C;
    /* 19955F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199560: mov edi, dword ptr [esi + 0x140] */
    edi = U32((esi + 0x140u), 0);
    /* 199566: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 199568: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 19956A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 19956C: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 199571: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 199579: mov dword ptr [esi + 0x140], 0xd1 */
    U32((esi + 0x140u), 0) = (uint32_t)(0xD1u);
    /* 199583: movss dword ptr [esi + 0x144], xmm0 */
    U32((esi + 0x144u), 0) = xm0.u[0];
    /* 19958B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_19958C: ;
    /* 19958C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19958D: ret  */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
