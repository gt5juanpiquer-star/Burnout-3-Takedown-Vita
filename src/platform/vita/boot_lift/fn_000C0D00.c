/* 0x000C0D00 — elevado automáticamente de 2286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_000342F0(void);
extern void fn_000BFF80(void);
extern void fn_000C1610(void);
extern void fn_001C8E20(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);

uint32_t fn_000C0D00(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2560);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1056), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 1056 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C0D00: ;
    /* C0D00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0D01: mov ebp, esp */
    ebp = esp;
    /* C0D03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C0D06: sub esp, 0x33c */
    esp = lf_sub(&fl, esp, 0x33Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C0D0C: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* C0D13: mov eax, dword ptr [esi + 0xe8] */
    eax = U32((esi + 0xE8u), 0);
    /* C0D19: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C0D1C: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps_p((esp + 0x3Cu), &xm0);
    /* C0D21: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* C0D28: movaps xmmword ptr [esp + 0x4c], xmm0 */
    lf_store_ps_p((esp + 0x4Cu), &xm0);
    /* C0D2D: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* C0D34: movaps xmmword ptr [esp + 0x5c], xmm0 */
    lf_store_ps_p((esp + 0x5Cu), &xm0);
    /* C0D39: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* C0D40: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0D41: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* C0D46: ja 0xc157c */
    if (CC_A(fl)) goto L_C157C;
    /* C0D4C: jmp dword ptr [eax*4 + 0xc15f0] */
    switch (eax) {
    case 0: goto L_C0D53;
    case 1: goto L_C0E38;
    case 2: goto L_C1075;
    case 3: goto L_C1294;
    case 4: goto L_C1425;
    default: goto Lret;
    }
L_C0D53: ;
    /* C0D53: fld dword ptr [esi + 0xec] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xECu), 0)));
    /* C0D59: movss xmm0, dword ptr [0x3eb500] */
    xm0.u[0] = U32(0x003EB500u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0D61: fmul dword ptr [0x3b1dd8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1DD8u, 0))));
    /* C0D67: lea eax, [esp + 0x240] */
    eax = (esp + 0x240u);
    /* C0D6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0D6F: mov eax, 0x406f40 */
    eax = 0x406F40u;
    /* C0D74: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C0D78: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C0D7D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C0D80: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* C0D84: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* C0D89: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C0D8D: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* C0D92: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C0D96: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0D97: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps_p((esp + 0x68u), &xm0);
    /* C0D9C: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* C0DA0: push 0x406f80 */
    esp -= 4;
    P_U32(esp, 0) = 0x406F80u;
    /* C0DA5: push 0x406f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x406F70u;
    /* C0DAA: lea eax, [esp + 0xc0] */
    eax = (esp + 0xC0u);
    /* C0DB1: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* C0DB9: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* C0DBE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C0DC1: mov al, byte ptr [esi + 0xfc] */
    SET_LO8(eax, U8((esi + 0xFCu), 0));
    /* C0DC7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C0DCA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C0DCC: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* C0DD1: mov edx, 1 */
    edx = 0x1u;
    /* C0DD6: jne 0xc0e0d */
    if (CC_NE(fl)) goto L_C0E0D;
    /* C0DD8: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0DDE: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* C0DE5: jbe 0xc0dff */
    if (CC_BE(fl)) goto L_C0DFF;
    /* C0DE7: cmp byte ptr [esi + 0xae], 0xff */
    (void)lf_sub(&fl, U8((esi + 0xAEu), 0), 0xFFu, 0xFFu, 0x80u);
    /* C0DEE: je 0xc0dff */
    if (CC_E(fl)) goto L_C0DFF;
    /* C0DF0: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* C0DF5: mov eax, esi */
    eax = esi;
    /* C0DF7: call 0xc1610 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000C1610)(eax, P_U32(esp, 0));      /* EAXT: fn_000C1610 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* C0DFC: mov byte ptr [esi + 0xc], dl */
    U8((esi + 0xCu), 0) = (uint8_t)(LO8(edx));
L_C0DFF: ;
    /* C0DFF: mov al, byte ptr [esi + 0xfc] */
    SET_LO8(eax, U8((esi + 0xFCu), 0));
    /* C0E05: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C0E07: je 0xc157c */
    if (CC_E(fl)) goto L_C157C;
L_C0E0D: ;
    /* C0E0D: movss xmm0, dword ptr [esi + 0xf4] */
    xm0.u[0] = U32((esi + 0xF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0E15: comiss xmm0, dword ptr [0x3b21ec] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B21ECu, 0));
    /* C0E1C: jb 0xc157c */
    if (CC_B(fl)) goto L_C157C;
    /* C0E22: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C0E25: movss dword ptr [esi + 0xec], xmm0 */
    U32((esi + 0xECu), 0) = xm0.u[0];
    /* C0E2D: mov dword ptr [esi + 0xe8], edx */
    U32((esi + 0xE8u), 0) = (uint32_t)(edx);
    /* C0E33: jmp 0xc157c */
    goto L_C157C;
L_C0E38: ;
    /* C0E38: movsx edx, byte ptr [esi + 0xae] */
    edx = SX8(U8((esi + 0xAEu), 0));
    /* C0E3F: movss xmm0, dword ptr [0x3a3110] */
    xm0.u[0] = U32(0x003A3110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0E47: imul edx, edx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C0E4D: mov edi, dword ptr [edx + 0x73f590] */
    edi = U32((edx + 0x73F590u), 0);
    /* C0E53: movss xmm1, dword ptr [edi + 0xe84] */
    xm1.u[0] = U32((edi + 0xE84u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0E5B: subss xmm1, dword ptr [edi + 0xe94] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0xE94u), 0);
    /* C0E63: movss xmm2, dword ptr [esi + 0xec] */
    xm2.u[0] = U32((esi + 0xECu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C0E6B: mulss xmm2, dword ptr [0x3b1a44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A44u, 0);
    /* C0E73: movss xmm3, dword ptr [edi + 0xe88] */
    xm3.u[0] = U32((edi + 0xE88u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C0E7B: add edi, 0xe80 */
    edi = lf_add(&fl, edi, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* C0E81: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C0E87: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C0E8A: mulss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C30u, 0);
    /* C0E92: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* C0E98: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C0E9E: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0EA4: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* C0EAA: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C0EB0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0EB6: mulss xmm1, dword ptr [0x3b1b10] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B10u, 0);
    /* C0EBE: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* C0EC2: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C0EC8: movss xmm0, dword ptr [0x3eb508] */
    xm0.u[0] = U32(0x003EB508u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0ED0: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* C0ED6: movss xmm1, dword ptr [0x3eb504] */
    xm1.u[0] = U32(0x003EB504u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0EDE: lea eax, [esp + 0x2c0] */
    eax = (esp + 0x2C0u);
    /* C0EE5: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C0EE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0EEA: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C0EEE: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C0EF2: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* C0EF6: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C0EFB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C0EFE: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* C0F03: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C0F07: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* C0F0C: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C0F10: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* C0F15: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* C0F19: lea ecx, [esp + 0x1c4] */
    ecx = (esp + 0x1C4u);
    /* C0F20: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* C0F25: movss xmm0, dword ptr [0x3b1aa4] */
    xm0.u[0] = U32(0x003B1AA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0F2D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0F2E: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* C0F32: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C0F37: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C0F3A: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* C0F42: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C0F46: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* C0F4E: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C0F52: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C0F55: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* C0F5D: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* C0F61: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* C0F68: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0F69: lea eax, [esp + 0x104] */
    eax = (esp + 0x104u);
    /* C0F70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0F71: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* C0F75: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* C0F7D: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C0F82: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* C0F8A: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0F90: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C0F94: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* C0F99: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* C0FA1: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* C0FA6: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* C0FAE: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* C0FB3: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* C0FBB: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* C0FC0: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0FC4: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C0FCA: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0FD0: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* C0FD6: subss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A44u, 0);
    /* C0FDE: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* C0FE4: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C0FE8: mulss xmm2, dword ptr [0x3b1bb8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1BB8u, 0);
    /* C0FF0: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C0FF6: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* C0FFC: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C1002: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1003: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* C1007: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1008: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* C100C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C100D: lea eax, [esp + 0x9c] */
    eax = (esp + 0x9Cu);
    /* C1014: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* C1019: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C101C: mov al, byte ptr [esi + 0xfc] */
    SET_LO8(eax, U8((esi + 0xFCu), 0));
    /* C1022: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C1025: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C1027: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* C102C: jne 0xc1053 */
    if (CC_NE(fl)) goto L_C1053;
    /* C102E: movss xmm0, dword ptr [esi + 0xec] */
    xm0.u[0] = U32((esi + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1036: addss xmm0, dword ptr [0x3b21ec] */
    xm0.f[0] = xm0.f[0] + F32(0x003B21ECu, 0);
    /* C103E: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* C1045: jb 0xc1053 */
    if (CC_B(fl)) goto L_C1053;
    /* C1047: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* C104C: mov eax, esi */
    eax = esi;
    /* C104E: call 0xc1610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C1610)(eax, P_U32(esp, 0));
    esp += 4;
L_C1053: ;
    /* C1053: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1059: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* C1060: jb 0xc157c */
    if (CC_B(fl)) goto L_C157C;
    /* C1066: mov dword ptr [esi + 0xe8], 2 */
    U32((esi + 0xE8u), 0) = (uint32_t)(0x2u);
    /* C1070: jmp 0xc1415 */
    goto L_C1415;
L_C1075: ;
    /* C1075: movsx ecx, byte ptr [esi + 0xae] */
    ecx = SX8(U8((esi + 0xAEu), 0));
    /* C107C: movss xmm0, dword ptr [esi + 0xec] */
    xm0.u[0] = U32((esi + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1084: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C108A: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C1092: mov edi, dword ptr [ecx + 0x73f590] */
    edi = U32((ecx + 0x73F590u), 0);
    /* C1098: movss xmm1, dword ptr [edi + 0xe84] */
    xm1.u[0] = U32((edi + 0xE84u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C10A0: subss xmm1, dword ptr [edi + 0xe94] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0xE94u), 0);
    /* C10A8: movss xmm2, dword ptr [edi + 0xe98] */
    xm2.u[0] = U32((edi + 0xE98u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C10B0: add edi, 0xe80 */
    edi = lf_add(&fl, edi, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* C10B6: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C10BC: movss xmm0, dword ptr [0x3a3110] */
    xm0.u[0] = U32(0x003A3110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C10C4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C10CA: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C10CD: mulss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C30u, 0);
    /* C10D5: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C10DB: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C10E1: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* C10E7: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C10ED: subss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x1Cu), 0);
    /* C10F3: mulss xmm1, dword ptr [0x3a6d80] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D80u, 0);
    /* C10FB: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1103: lea edx, [esp + 0x140] */
    edx = (esp + 0x140u);
    /* C110A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C110B: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* C110F: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* C1115: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* C111B: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C1120: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C1123: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* C1128: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C112C: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* C1131: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C1135: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* C113A: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* C113E: lea eax, [esp + 0x284] */
    eax = (esp + 0x284u);
    /* C1145: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1146: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps_p((esp + 0x78u), &xm0);
    /* C114B: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1153: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* C1157: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C115C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C115F: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* C1167: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C116B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C116E: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* C1176: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C117A: lea ecx, [esp + 0xc0] */
    ecx = (esp + 0xC0u);
    /* C1181: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1182: lea edx, [esp + 0x104] */
    edx = (esp + 0x104u);
    /* C1189: movaps xmmword ptr [esp + 0xe4], xmm0 */
    lf_store_ps_p((esp + 0xE4u), &xm0);
    /* C1191: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* C1195: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1196: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* C119A: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* C11A2: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C11A7: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* C11AF: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* C11B3: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C11B9: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* C11BE: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* C11C6: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* C11CB: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* C11D3: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* C11D8: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* C11E0: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* C11E5: movss xmm0, dword ptr [edi + 0x10] */
    xm0.u[0] = U32((edi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C11EA: mulss xmm0, dword ptr [0x3b1bb8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BB8u, 0);
    /* C11F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C11F3: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C11F9: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C11FF: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* C1203: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1204: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* C1208: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* C120E: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C1214: movss xmm2, dword ptr [edi + 0x10] */
    xm2.u[0] = U32((edi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C1219: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C121A: lea eax, [esp + 0x8c] */
    eax = (esp + 0x8Cu);
    /* C1221: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* C1227: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* C122D: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C1233: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* C1238: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C123B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C123E: mov al, byte ptr [esi + 0xfc] */
    SET_LO8(eax, U8((esi + 0xFCu), 0));
    /* C1244: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C1246: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* C124B: jne 0xc1272 */
    if (CC_NE(fl)) goto L_C1272;
    /* C124D: movss xmm0, dword ptr [esi + 0xec] */
    xm0.u[0] = U32((esi + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1255: addss xmm0, dword ptr [0x3b21ec] */
    xm0.f[0] = xm0.f[0] + F32(0x003B21ECu, 0);
    /* C125D: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* C1264: jb 0xc1272 */
    if (CC_B(fl)) goto L_C1272;
    /* C1266: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* C126B: mov eax, esi */
    eax = esi;
    /* C126D: call 0xc1610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C1610)(eax, P_U32(esp, 0));
    esp += 4;
L_C1272: ;
    /* C1272: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1278: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* C127F: jb 0xc157c */
    if (CC_B(fl)) goto L_C157C;
    /* C1285: mov dword ptr [esi + 0xe8], 3 */
    U32((esi + 0xE8u), 0) = (uint32_t)(0x3u);
    /* C128F: jmp 0xc1415 */
    goto L_C1415;
L_C1294: ;
    /* C1294: movsx eax, byte ptr [esi + 0xae] */
    eax = SX8(U8((esi + 0xAEu), 0));
    /* C129B: movss xmm0, dword ptr [esi + 0xec] */
    xm0.u[0] = U32((esi + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C12A3: imul eax, eax, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C12A9: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C12B1: mov edi, dword ptr [eax + 0x73f590] */
    edi = U32((eax + 0x73F590u), 0);
    /* C12B7: movss xmm1, dword ptr [edi + 0xe84] */
    xm1.u[0] = U32((edi + 0xE84u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C12BF: subss xmm1, dword ptr [edi + 0xe94] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0xE94u), 0);
    /* C12C7: movss xmm2, dword ptr [edi + 0xe80] */
    xm2.u[0] = U32((edi + 0xE80u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C12CF: add edi, 0xe80 */
    edi = lf_add(&fl, edi, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* C12D5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C12DB: movss xmm0, dword ptr [0x3b21e8] */
    xm0.u[0] = U32(0x003B21E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C12E3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C12E9: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C12EC: mulss xmm0, dword ptr [0x3a3110] */
    xm0.f[0] = xm0.f[0] * F32(0x003A3110u, 0);
    /* C12F4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C12FA: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1300: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* C1306: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C130C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1312: mulss xmm1, dword ptr [0x3b1aac] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AACu, 0);
    /* C131A: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* C131E: lea ecx, [esp + 0x300] */
    ecx = (esp + 0x300u);
    /* C1325: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C132B: movss xmm0, dword ptr [0x396268] */
    xm0.u[0] = U32(0x00396268u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1333: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1334: mov eax, 0x406f40 */
    eax = 0x406F40u;
    /* C1339: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* C133F: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C1344: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C1347: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C134D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* C1351: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* C1356: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C135A: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* C135F: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C1363: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* C1368: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* C136C: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* C1371: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1377: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C137D: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* C1383: movss xmm2, dword ptr [edi + 8] */
    xm2.u[0] = U32((edi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C1388: addss xmm2, dword ptr [edi] */
    xm2.f[0] = xm2.f[0] + F32((edi), 0);
    /* C138C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C138D: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* C1391: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1392: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* C1396: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* C139C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C139F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C13A0: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* C13A7: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* C13AD: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* C13B3: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* C13B9: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* C13BE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C13C1: mov al, byte ptr [esi + 0xfc] */
    SET_LO8(eax, U8((esi + 0xFCu), 0));
    /* C13C7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C13CA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C13CC: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* C13D1: jne 0xc13f8 */
    if (CC_NE(fl)) goto L_C13F8;
    /* C13D3: movss xmm0, dword ptr [esi + 0xec] */
    xm0.u[0] = U32((esi + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C13DB: addss xmm0, dword ptr [0x3b21ec] */
    xm0.f[0] = xm0.f[0] + F32(0x003B21ECu, 0);
    /* C13E3: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* C13EA: jb 0xc13f8 */
    if (CC_B(fl)) goto L_C13F8;
    /* C13EC: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* C13F1: mov eax, esi */
    eax = esi;
    /* C13F3: call 0xc1610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C1610)(eax, P_U32(esp, 0));
    esp += 4;
L_C13F8: ;
    /* C13F8: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C13FE: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* C1405: jb 0xc157c */
    if (CC_B(fl)) goto L_C157C;
    /* C140B: mov dword ptr [esi + 0xe8], 4 */
    U32((esi + 0xE8u), 0) = (uint32_t)(0x4u);
L_C1415: ;
    /* C1415: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C1418: movss dword ptr [esi + 0xec], xmm0 */
    U32((esi + 0xECu), 0) = xm0.u[0];
    /* C1420: jmp 0xc157c */
    goto L_C157C;
L_C1425: ;
    /* C1425: movsx edx, byte ptr [esi + 0xae] */
    edx = SX8(U8((esi + 0xAEu), 0));
    /* C142C: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C1431: imul edx, edx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C1437: mov eax, dword ptr [edx + 0x73f590] */
    eax = U32((edx + 0x73F590u), 0);
    /* C143D: mulss xmm1, dword ptr [0x3a7d10] */
    xm1.f[0] = xm1.f[0] * F32(0x003A7D10u, 0);
    /* C1445: movss xmm0, dword ptr [esi + 0x88] */
    xm0.u[0] = U32((esi + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C144D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C1451: movss xmm1, dword ptr [0x3b1fdc] */
    xm1.u[0] = U32(0x003B1FDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C1459: add eax, 0xe80 */
    eax = lf_add(&fl, eax, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* C145E: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C1461: movss dword ptr [esi + 0x88], xmm0 */
    U32((esi + 0x88u), 0) = xm0.u[0];
    /* C1469: jbe 0xc1477 */
    if (CC_BE(fl)) goto L_C1477;
    /* C146B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C146F: movss dword ptr [esi + 0x88], xmm0 */
    U32((esi + 0x88u), 0) = xm0.u[0];
L_C1477: ;
    /* C1477: movss xmm0, dword ptr [esi + 0x88] */
    xm0.u[0] = U32((esi + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C147F: addss xmm0, dword ptr [0x3b1ee0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1EE0u, 0);
    /* C1487: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* C148F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C1495: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* C1499: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* C149B: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C149F: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C14A4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C14AA: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C14AF: lea eax, [esp + 0x180] */
    eax = (esp + 0x180u);
    /* C14B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C14B7: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C14BD: movss xmm0, dword ptr [esi + 0x88] */
    xm0.u[0] = U32((esi + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C14C5: mov eax, 0x406f40 */
    eax = 0x406F40u;
    /* C14CA: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C14CF: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C14D2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C14D5: subss xmm1, dword ptr [esi + 0x84] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x84u), 0);
    /* C14DD: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* C14E2: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C14E6: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* C14EC: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* C14F1: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C14F5: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* C14F9: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C14FD: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* C1501: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* C1506: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C1509: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C150F: mulss xmm1, dword ptr [0x3b1aa8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AA8u, 0);
    /* C1517: addss xmm1, dword ptr [0x3a59b8] */
    xm1.f[0] = xm1.f[0] + F32(0x003A59B8u, 0);
    /* C151F: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* C1524: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C152A: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* C1530: lea edx, [esp + 0x204] */
    edx = (esp + 0x204u);
    /* C1537: push 0x406f40 */
    esp -= 4;
    P_U32(esp, 0) = 0x406F40u;
    /* C153C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C1540: lea ecx, [esi + 0x70] */
    ecx = (esi + 0x70u);
    /* C1543: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1544: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* C1548: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* C1551: call 0xbff80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000BFF80)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C1556: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C1559: movaps xmmword ptr [esp + 0x4c], xmm0 */
    lf_store_ps_p((esp + 0x4Cu), &xm0);
    /* C155E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C1562: movaps xmmword ptr [esp + 0x5c], xmm0 */
    lf_store_ps_p((esp + 0x5Cu), &xm0);
    /* C1567: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C156B: movaps xmmword ptr [esp + 0x6c], xmm0 */
    lf_store_ps_p((esp + 0x6Cu), &xm0);
    /* C1570: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* C1574: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C1577: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
L_C157C: ;
    /* C157C: lea edi, [esi + 0x40] */
    edi = (esi + 0x40u);
    /* C157F: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* C1583: mov ecx, edi */
    ecx = edi;
    /* C1585: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* C158A: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* C158F: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* C1593: mov edx, dword ptr [0x4ae5bc] */
    edx = U32(0x004AE5BCu, 0);
    /* C1599: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* C159C: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* C159F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C15A0: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* C15A3: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C15AB: mov edi, 0x4d65c0 */
    edi = 0x4D65C0u;
    /* C15B0: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* C15B5: call 0x1c8e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8E20)(edi);
    /* C15BA: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C15C2: divss xmm0, dword ptr [0x4d6608] */
    xm0.f[0] = xm0.f[0] / F32(0x004D6608u, 0);
    /* C15CA: movss dword ptr [0x4d6650], xmm0 */
    U32(0x004D6650u, 0) = xm0.u[0];
    /* C15D2: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C15D7: addss xmm0, dword ptr [esi + 0xec] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xECu), 0);
    /* C15DF: movss dword ptr [esi + 0xec], xmm0 */
    U32((esi + 0xECu), 0) = xm0.u[0];
    /* C15E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C15E8: mov esp, ebp */
    esp = ebp;
    /* C15EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C15EB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
