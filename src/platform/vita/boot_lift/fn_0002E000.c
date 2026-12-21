/* 0x0002E000 — elevado automáticamente de 2205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002E8A0(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002E000(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1477);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2E000: ;
    /* 2E000: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E001: mov ebp, esp */
    ebp = esp;
    /* 2E003: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E006: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E009: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2E00C: movss xmm0, dword ptr [edx + 0x10] */
    xm0.u[0] = U32((edx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E011: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 2E014: comiss xmm7, xmm0 */
    lf_comiss(&fl, xm7.f[0], xm0.f[0]);
    /* 2E017: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E018: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E019: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E01A: jae 0x2e896 */
    if (CC_AE(fl)) goto L_2E896;
    /* 2E020: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E028: movss xmm2, dword ptr [0x4d64a0] */
    xm2.u[0] = U32(0x004D64A0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E030: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 2E033: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 2E039: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 2E03C: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 2E042: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 2E045: jbe 0x2e18d */
    if (CC_BE(fl)) goto L_2E18D;
    /* 2E04B: movss xmm2, dword ptr [0x4d64d8] */
    xm2.u[0] = U32(0x004D64D8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E053: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 2E056: jbe 0x2e06f */
    if (CC_BE(fl)) goto L_2E06F;
    /* 2E058: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 2E05C: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* 2E064: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2E06A: jmp 0x2e18d */
    goto L_2E18D;
L_2E06F: ;
    /* 2E06F: movss xmm3, dword ptr [0x4d64f4] */
    xm3.u[0] = U32(0x004D64F4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E077: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 2E07A: movss dword ptr [esp + 0x14], xmm7 */
    P_U32((esp + 0x14u), 0) = xm7.u[0];
    /* 2E080: jbe 0x2e0f3 */
    if (CC_BE(fl)) goto L_2E0F3;
    /* 2E082: mov eax, dword ptr [0x754ff4] */
    eax = U32(0x00754FF4u, 0);
    /* 2E087: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2E089: jne 0x2e0a5 */
    if (CC_NE(fl)) goto L_2E0A5;
    /* 2E08B: movss xmm2, dword ptr [0x3b23f0] */
    xm2.u[0] = U32(0x003B23F0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E093: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E096: mov dword ptr [0x754ff4], eax */
    U32(0x00754FF4u, 0) = (uint32_t)(eax);
    /* 2E09B: movss dword ptr [0x754ff0], xmm2 */
    U32(0x00754FF0u, 0) = xm2.u[0];
    /* 2E0A3: jmp 0x2e0ad */
    goto L_2E0AD;
L_2E0A5: ;
    /* 2E0A5: movss xmm2, dword ptr [0x754ff0] */
    xm2.u[0] = U32(0x00754FF0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_2E0AD: ;
    /* 2E0AD: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2E0AF: jne 0x2e0c7 */
    if (CC_NE(fl)) goto L_2E0C7;
    /* 2E0B1: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E0B4: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 2E0B8: mov dword ptr [0x754ff4], eax */
    U32(0x00754FF4u, 0) = (uint32_t)(eax);
    /* 2E0BD: movss dword ptr [0x754fec], xmm1 */
    U32(0x00754FECu, 0) = xm1.u[0];
    /* 2E0C5: jmp 0x2e0cf */
    goto L_2E0CF;
L_2E0C7: ;
    /* 2E0C7: movss xmm1, dword ptr [0x754fec] */
    xm1.u[0] = U32(0x00754FECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_2E0CF: ;
    /* 2E0CF: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 2E0D3: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* 2E0DB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 2E0DF: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 2E0E3: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 2E0E7: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 2E0EB: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 2E0EE: jmp 0x2e18d */
    goto L_2E18D;
L_2E0F3: ;
    /* 2E0F3: movss xmm2, dword ptr [0x3a82f8] */
    xm2.u[0] = U32(0x003A82F8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E0FB: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 2E0FE: movaps xmm5, xmm7 */
    xm5 = xm7;
    /* 2E101: jbe 0x2e18d */
    if (CC_BE(fl)) goto L_2E18D;
    /* 2E107: movss xmm2, dword ptr [0x3b1b10] */
    xm2.u[0] = U32(0x003B1B10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E10F: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 2E112: jbe 0x2e182 */
    if (CC_BE(fl)) goto L_2E182;
    /* 2E114: mov eax, dword ptr [0x754ff4] */
    eax = U32(0x00754FF4u, 0);
    /* 2E119: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2E11B: jne 0x2e137 */
    if (CC_NE(fl)) goto L_2E137;
    /* 2E11D: movss xmm3, dword ptr [0x3b23ec] */
    xm3.u[0] = U32(0x003B23ECu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E125: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E128: mov dword ptr [0x754ff4], eax */
    U32(0x00754FF4u, 0) = (uint32_t)(eax);
    /* 2E12D: movss dword ptr [0x754fe8], xmm3 */
    U32(0x00754FE8u, 0) = xm3.u[0];
    /* 2E135: jmp 0x2e13f */
    goto L_2E13F;
L_2E137: ;
    /* 2E137: movss xmm3, dword ptr [0x754fe8] */
    xm3.u[0] = U32(0x00754FE8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_2E13F: ;
    /* 2E13F: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 2E141: jne 0x2e159 */
    if (CC_NE(fl)) goto L_2E159;
    /* 2E143: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E146: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 2E14A: mov dword ptr [0x754ff4], eax */
    U32(0x00754FF4u, 0) = (uint32_t)(eax);
    /* 2E14F: movss dword ptr [0x754fe4], xmm1 */
    U32(0x00754FE4u, 0) = xm1.u[0];
    /* 2E157: jmp 0x2e161 */
    goto L_2E161;
L_2E159: ;
    /* 2E159: movss xmm1, dword ptr [0x754fe4] */
    xm1.u[0] = U32(0x00754FE4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_2E161: ;
    /* 2E161: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2E164: mulss xmm2, dword ptr [0x3b21b8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B21B8u, 0);
    /* 2E16C: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 2E170: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 2E174: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 2E178: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 2E17C: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
L_2E182: ;
    /* 2E182: mulss xmm0, dword ptr [0x3b1ca0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1CA0u, 0);
    /* 2E18A: movaps xmm4, xmm0 */
    xm4 = xm0;
L_2E18D: ;
    /* 2E18D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2E190: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E195: mulss xmm0, dword ptr [0x4d6514] */
    xm0.f[0] = xm0.f[0] * F32(0x004D6514u, 0);
    /* 2E19D: movss xmm6, dword ptr [0x4d64ec] */
    xm6.u[0] = U32(0x004D64ECu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2E1A5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 2E1AB: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E1B0: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 2E1B8: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 2E1BC: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 2E1C2: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E1C7: mulss xmm0, dword ptr [0x4d64ac] */
    xm0.f[0] = xm0.f[0] * F32(0x004D64ACu, 0);
    /* 2E1CF: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 2E1D3: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 2E1D7: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E1DD: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 2E1E1: comiss xmm0, xmm7 */
    lf_comiss(&fl, xm0.f[0], xm7.f[0]);
    /* 2E1E4: movss xmm5, dword ptr [0x4d64c8] */
    xm5.u[0] = U32(0x004D64C8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2E1EC: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 2E1F0: mov esi, 0x49fe90 */
    esi = 0x49FE90u;
    /* 2E1F5: mov eax, 0x4a0e70 */
    eax = 0x4A0E70u;
    /* 2E1FA: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 2E1FD: jbe 0x2e2d8 */
    if (CC_BE(fl)) goto L_2E2D8;
    /* 2E203: movss xmm3, dword ptr [ebx + 8] */
    xm3.u[0] = U32((ebx + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E208: mulss xmm3, dword ptr [0x4d64d4] */
    xm3.f[0] = xm3.f[0] * F32(0x004D64D4u, 0);
    /* 2E210: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 2E213: jbe 0x2e281 */
    if (CC_BE(fl)) goto L_2E281;
    /* 2E215: movss xmm2, dword ptr [0x38699c] */
    xm2.u[0] = U32(0x0038699Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E21D: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 2E221: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 2E225: movss dword ptr [0x4a0e70], xmm2 */
    U32(0x004A0E70u, 0) = xm2.u[0];
    /* 2E22D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2E230: movss dword ptr [0x49fe90], xmm1 */
    U32(0x0049FE90u, 0) = xm1.u[0];
    /* 2E238: movss dword ptr [0x49fe94], xmm7 */
    U32(0x0049FE94u, 0) = xm7.u[0];
    /* 2E240: movss dword ptr [0x4a0e74], xmm5 */
    U32(0x004A0E74u, 0) = xm5.u[0];
    /* 2E248: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E24D: movss dword ptr [0x49fe9c], xmm0 */
    U32(0x0049FE9Cu, 0) = xm0.u[0];
    /* 2E255: movss xmm0, dword ptr [0x3869a0] */
    xm0.u[0] = U32(0x003869A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E25D: mov esi, 0x49fea0 */
    esi = 0x49FEA0u;
    /* 2E262: movss dword ptr [0x49fe98], xmm2 */
    U32(0x0049FE98u, 0) = xm2.u[0];
    /* 2E26A: mov eax, 0x4a0e80 */
    eax = 0x4A0E80u;
    /* 2E26F: movss dword ptr [0x4a0e78], xmm0 */
    U32(0x004A0E78u, 0) = xm0.u[0];
    /* 2E277: movss dword ptr [0x4a0e7c], xmm6 */
    U32(0x004A0E7Cu, 0) = xm6.u[0];
    /* 2E27F: jmp 0x2e284 */
    goto L_2E284;
L_2E281: ;
    /* 2E281: movaps xmm3, xmm0 */
    xm3 = xm0;
L_2E284: ;
    /* 2E284: movss xmm0, dword ptr [0x3869a0] */
    xm0.u[0] = U32(0x003869A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E28C: mov ecx, esi */
    ecx = esi;
    /* 2E28E: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 2E292: movss dword ptr [ecx + 4], xmm7 */
    U32((ecx + 0x4u), 0) = xm7.u[0];
    /* 2E297: mov ecx, eax */
    ecx = eax;
    /* 2E299: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 2E29D: movss dword ptr [ecx + 4], xmm5 */
    U32((ecx + 0x4u), 0) = xm5.u[0];
    /* 2E2A2: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E2A7: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E2AA: mov ecx, esi */
    ecx = esi;
    /* 2E2AC: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
    /* 2E2B1: movss xmm0, dword ptr [0x3869a4] */
    xm0.u[0] = U32(0x003869A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E2B9: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E2BC: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 2E2C0: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 2E2C3: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 2E2C7: mov ecx, eax */
    ecx = eax;
    /* 2E2C9: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E2CC: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E2CF: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 2E2D3: movss dword ptr [ecx + 4], xmm6 */
    U32((ecx + 0x4u), 0) = xm6.u[0];
L_2E2D8: ;
    /* 2E2D8: comiss xmm4, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm4.f[0], F32(0x003B1A44u, 0));
    /* 2E2DF: jbe 0x2e393 */
    if (CC_BE(fl)) goto L_2E393;
    /* 2E2E5: movss xmm3, dword ptr [0x4d64c4] */
    xm3.u[0] = U32(0x004D64C4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E2ED: mulss xmm3, dword ptr [0x3b2160] */
    xm3.f[0] = xm3.f[0] * F32(0x003B2160u, 0);
    /* 2E2F5: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 2E2F8: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 2E2FC: subss xmm0, dword ptr [0x3b1ae8] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1AE8u, 0);
    /* 2E304: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 2E308: mulss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x8u), 0);
    /* 2E30D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 2E311: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 2E317: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 2E31D: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E323: maxss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 2E329: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 2E32F: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E334: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E33A: movss xmm3, dword ptr [0x3869a4] */
    xm3.u[0] = U32(0x003869A4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E342: mulss xmm0, dword ptr [0x4d64a8] */
    xm0.f[0] = xm0.f[0] * F32(0x004D64A8u, 0);
    /* 2E34A: mov ecx, esi */
    ecx = esi;
    /* 2E34C: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 2E350: movss dword ptr [ecx + 4], xmm7 */
    U32((ecx + 0x4u), 0) = xm7.u[0];
    /* 2E355: mov ecx, eax */
    ecx = eax;
    /* 2E357: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* 2E35B: movss dword ptr [ecx + 4], xmm5 */
    U32((ecx + 0x4u), 0) = xm5.u[0];
    /* 2E360: movss xmm3, dword ptr [ebx + 0xc] */
    xm3.u[0] = U32((ebx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E365: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E368: mov ecx, esi */
    ecx = esi;
    /* 2E36A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E36D: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 2E371: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 2E375: movss xmm0, dword ptr [0x3869a8] */
    xm0.u[0] = U32(0x003869A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E37D: movss dword ptr [ecx + 4], xmm3 */
    U32((ecx + 0x4u), 0) = xm3.u[0];
    /* 2E382: mov ecx, eax */
    ecx = eax;
    /* 2E384: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E387: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E38A: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 2E38E: movss dword ptr [ecx + 4], xmm6 */
    U32((ecx + 0x4u), 0) = xm6.u[0];
L_2E393: ;
    /* 2E393: comiss xmm4, xmm7 */
    lf_comiss(&fl, xm4.f[0], xm7.f[0]);
    /* 2E396: movss xmm2, dword ptr [esp + 0x3c] */
    xm2.u[0] = P_U32((esp + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E39C: jbe 0x2e4f4 */
    if (CC_BE(fl)) goto L_2E4F4;
    /* 2E3A2: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E3A7: mulss xmm0, dword ptr [0x4d64c4] */
    xm0.f[0] = xm0.f[0] * F32(0x004D64C4u, 0);
    /* 2E3AF: movss xmm5, dword ptr [0x3b1e50] */
    xm5.u[0] = U32(0x003B1E50u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 2E3B7: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2E3BD: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E3C2: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 2E3CA: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E3CE: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 2E3D2: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 2E3D8: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E3DC: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E3E2: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 2E3E6: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 2E3EA: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2E3F0: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E3F4: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E3FA: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 2E3FE: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E404: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 2E408: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 2E40E: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E412: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 2E416: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 2E419: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 2E41D: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2E423: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E429: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E42D: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 2E42F: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 2E432: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 2E436: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 2E43C: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E440: movss xmm4, dword ptr [0x38698c] */
    xm4.u[0] = U32(0x0038698Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2E448: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 2E44B: mov ecx, eax */
    ecx = eax;
    /* 2E44D: movss dword ptr [ecx], xmm4 */
    U32((ecx), 0) = xm4.u[0];
    /* 2E451: movss dword ptr [ecx + 4], xmm5 */
    U32((ecx + 0x4u), 0) = xm5.u[0];
    /* 2E456: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E459: mov ecx, esi */
    ecx = esi;
    /* 2E45B: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 2E45F: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E462: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 2E465: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 2E469: movss dword ptr [ecx + 4], xmm6 */
    U32((ecx + 0x4u), 0) = xm6.u[0];
    /* 2E46E: movss xmm6, dword ptr [0x386990] */
    xm6.u[0] = U32(0x00386990u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2E476: mov ecx, eax */
    ecx = eax;
    /* 2E478: movss dword ptr [ecx], xmm6 */
    U32((ecx), 0) = xm6.u[0];
    /* 2E47C: movss xmm6, dword ptr [0x38881c] */
    xm6.u[0] = U32(0x0038881Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2E484: movss dword ptr [ecx + 4], xmm6 */
    U32((ecx + 0x4u), 0) = xm6.u[0];
    /* 2E489: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E48C: mov ecx, esi */
    ecx = esi;
    /* 2E48E: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 2E492: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E495: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 2E498: subss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] - xm0.f[0];
    /* 2E49C: movss dword ptr [ecx + 4], xmm6 */
    U32((ecx + 0x4u), 0) = xm6.u[0];
    /* 2E4A1: movss xmm6, dword ptr [0x386990] */
    xm6.u[0] = U32(0x00386990u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2E4A9: mov ecx, eax */
    ecx = eax;
    /* 2E4AB: movss dword ptr [ecx], xmm6 */
    U32((ecx), 0) = xm6.u[0];
    /* 2E4AF: movss xmm6, dword ptr [0x38881c] */
    xm6.u[0] = U32(0x0038881Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 2E4B7: movss dword ptr [ecx + 4], xmm6 */
    U32((ecx + 0x4u), 0) = xm6.u[0];
    /* 2E4BC: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E4BF: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 2E4C3: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 2E4C9: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E4CD: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 2E4CF: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 2E4D3: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 2E4D9: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E4DD: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 2E4E0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E4E3: mov ecx, eax */
    ecx = eax;
    /* 2E4E5: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E4E8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E4EB: movss dword ptr [ecx], xmm4 */
    U32((ecx), 0) = xm4.u[0];
    /* 2E4EF: movss dword ptr [ecx + 4], xmm5 */
    U32((ecx + 0x4u), 0) = xm5.u[0];
L_2E4F4: ;
    /* 2E4F4: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E4FA: comiss xmm0, xmm7 */
    lf_comiss(&fl, xm0.f[0], xm7.f[0]);
    /* 2E4FD: jbe 0x2e5f6 */
    if (CC_BE(fl)) goto L_2E5F6;
    /* 2E503: movss xmm3, dword ptr [0x4d6508] */
    xm3.u[0] = U32(0x004D6508u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E50B: mulss xmm3, dword ptr [ebx + 8] */
    xm3.f[0] = xm3.f[0] * F32((ebx + 0x8u), 0);
    /* 2E510: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 2E516: movss xmm3, dword ptr [ebx + 0xc] */
    xm3.u[0] = U32((ebx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E51B: mulss xmm3, dword ptr [0x4d6498] */
    xm3.f[0] = xm3.f[0] * F32(0x004D6498u, 0);
    /* 2E523: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E527: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 2E52D: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 2E531: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E535: movss xmm3, dword ptr [esp + 0x28] */
    xm3.u[0] = P_U32((esp + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E53B: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 2E53F: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 2E545: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2E549: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E54D: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E553: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 2E557: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 2E55D: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 2E561: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E565: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E56B: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 2E56F: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 2E572: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 2E576: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 2E57C: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E580: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2E586: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 2E588: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 2E58B: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* 2E58F: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 2E595: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E599: movss xmm4, dword ptr [0x3b1ab4] */
    xm4.u[0] = U32(0x003B1AB4u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2E5A1: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 2E5A4: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* 2E5A8: movss xmm4, dword ptr [0x386984] */
    xm4.u[0] = U32(0x00386984u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2E5B0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 2E5B4: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 2E5BA: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E5BE: movss xmm0, dword ptr [0x386980] */
    xm0.u[0] = U32(0x00386980u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E5C6: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E5C9: movss dword ptr [eax + 4], xmm4 */
    U32((eax + 0x4u), 0) = xm4.u[0];
    /* 2E5CE: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 2E5D0: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 2E5D4: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 2E5DA: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E5DE: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 2E5E1: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 2E5E6: movss xmm0, dword ptr [0x3b2344] */
    xm0.u[0] = U32(0x003B2344u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E5EE: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E5F1: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
L_2E5F6: ;
    /* 2E5F6: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 2E5F8: cmp edi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, edi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2E5FE: je 0x2e629 */
    if (CC_E(fl)) goto L_2E629;
    /* 2E600: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 2E605: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2E607: jbe 0x2e60e */
    if (CC_BE(fl)) goto L_2E60E;
    /* 2E609: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_2E60E: ;
    /* 2E60E: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 2E611: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2E613: je 0x2e61d */
    if (CC_E(fl)) goto L_2E61D;
    /* 2E615: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E616: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2E618: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2E61D: ;
    /* 2E61D: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 2E623: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_2E629: ;
    /* 2E629: mov eax, esi */
    eax = esi;
    /* 2E62B: sub eax, 0x49fe90 */
    eax = lf_sub(&fl, eax, 0x49FE90u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E630: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E633: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2E634: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2E636: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2E638: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 2E63D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E63E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E63F: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 2E642: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 2E647: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2E64C: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E652: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2E655: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 2E65C: jbe 0x2e896 */
    if (CC_BE(fl)) goto L_2E896;
    /* 2E662: movss xmm2, dword ptr [ebx + 0xc] */
    xm2.u[0] = U32((ebx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E667: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 2E66D: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 2E670: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2E676: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E67B: mulss xmm0, dword ptr [0x3b23e8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23E8u, 0);
    /* 2E683: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 2E689: movss xmm2, dword ptr [ebx + 8] */
    xm2.u[0] = U32((ebx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E68E: mulss xmm2, dword ptr [0x4d64f0] */
    xm2.f[0] = xm2.f[0] * F32(0x004D64F0u, 0);
    /* 2E696: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 2E69C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 2E6A2: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 2E6A5: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps_p((esp + 0x40u), &xm2);
    /* 2E6AA: movss xmm2, dword ptr [ebx + 0x1c] */
    xm2.u[0] = U32((ebx + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2E6AF: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 2E6B3: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* 2E6B9: je 0x2e6f0 */
    if (CC_E(fl)) goto L_2E6F0;
    /* 2E6BB: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 2E6C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2E6C2: jbe 0x2e6cf */
    if (CC_BE(fl)) goto L_2E6CF;
    /* 2E6C4: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 2E6C9: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_2E6CF: ;
    /* 2E6CF: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 2E6D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2E6D4: je 0x2e6e4 */
    if (CC_E(fl)) goto L_2E6E4;
    /* 2E6D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E6D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2E6D9: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2E6DE: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_2E6E4: ;
    /* 2E6E4: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 2E6EA: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_2E6F0: ;
    /* 2E6F0: movss xmm1, dword ptr [ebx + 8] */
    xm1.u[0] = U32((ebx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E6F5: mulss xmm1, dword ptr [0x4d64a4] */
    xm1.f[0] = xm1.f[0] * F32(0x004D64A4u, 0);
    /* 2E6FD: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 2E701: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 2E707: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 2E70B: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E710: mulss xmm1, dword ptr [0x4d64e4] */
    xm1.f[0] = xm1.f[0] * F32(0x004D64E4u, 0);
    /* 2E718: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 2E71E: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 2E722: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 2E726: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E72C: addss xmm1, dword ptr [ebx] */
    xm1.f[0] = xm1.f[0] + F32((ebx), 0);
    /* 2E730: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 2E736: movss xmm1, dword ptr [ebx + 4] */
    xm1.u[0] = U32((ebx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E73B: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2E73F: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 2E743: addss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x24u), 0);
    /* 2E749: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 2E74F: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 2E753: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2E756: movss xmm0, dword ptr [0x4d64b0] */
    xm0.u[0] = U32(0x004D64B0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E75E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 2E762: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 2E768: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E76E: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 2E772: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 2E776: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2E779: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 2E77D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 2E781: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 2E787: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2E78B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2E78F: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 2E792: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E793: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E794: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 2E798: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 2E79C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E79D: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 2E7A1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E7A2: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 2E7A6: call 0x2e8a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0002E8A0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2E7AB: movss xmm0, dword ptr [0x4d650c] */
    xm0.u[0] = U32(0x004D650Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E7B3: subss xmm0, dword ptr [0x4d64e4] */
    xm0.f[0] = xm0.f[0] - F32(0x004D64E4u, 0);
    /* 2E7BB: mulss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0xCu), 0);
    /* 2E7C0: addss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x34u), 0);
    /* 2E7C6: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E7CC: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2E7CF: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 2E7D5: movss xmm0, dword ptr [0x4d6504] */
    xm0.u[0] = U32(0x004D6504u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E7DD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 2E7E1: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 2E7E7: movss xmm1, dword ptr [esp + 0x3c] */
    xm1.u[0] = P_U32((esp + 0x3Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E7ED: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 2E7F1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 2E7F5: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 2E7FB: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 2E7FF: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 2E803: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 2E806: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E807: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E808: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 2E80C: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 2E810: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E811: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* 2E815: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E816: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 2E81A: call 0x2e8a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0002E8A0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2E81F: movss xmm0, dword ptr [0x4d64b8] */
    xm0.u[0] = U32(0x004D64B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E827: subss xmm0, dword ptr [0x4d650c] */
    xm0.f[0] = xm0.f[0] - F32(0x004D650Cu, 0);
    /* 2E82F: mulss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0xCu), 0);
    /* 2E834: addss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x44u), 0);
    /* 2E83A: movss xmm1, dword ptr [0x4d6484] */
    xm1.u[0] = U32(0x004D6484u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2E842: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 2E848: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E84E: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 2E852: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 2E858: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2E85E: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 2E862: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 2E866: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 2E86C: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2E86F: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 2E873: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 2E877: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 2E87A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E87B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E87C: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 2E880: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 2E884: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E885: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 2E889: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2E88A: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 2E88E: call 0x2e8a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0002E8A0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2E893: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
L_2E896: ;
    /* 2E896: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2E897: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2E898: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2E899: mov esp, ebp */
    esp = ebp;
    /* 2E89B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2E89C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
