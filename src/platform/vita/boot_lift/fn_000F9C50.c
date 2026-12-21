/* 0x000F9C50 — elevado automáticamente de 941 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C7D20(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000F9C50(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2932);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F9C50: ;
    /* F9C50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9C51: mov ebp, esp */
    ebp = esp;
    /* F9C53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F9C56: sub esp, 0x14c */
    esp = lf_sub(&fl, esp, 0x14Cu, 0xFFFFFFFFu, 0x80000000u);
    /* F9C5C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F9C5F: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F9C61: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* F9C64: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* F9C67: movaps xmm6, xmmword ptr [0x557d90] */
    lf_load_ps(&xm6, 0x00557D90u);
    /* F9C6E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* F9C72: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9C73: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* F9C76: je 0xf9c84 */
    if (CC_E(fl)) goto L_F9C84;
    /* F9C78: movaps xmm7, xmmword ptr [0x557d60] */
    lf_load_ps(&xm7, 0x00557D60u);
    /* F9C7F: mulps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    xm7.f[1] = xm7.f[1] * xm0.f[1];
    xm7.f[2] = xm7.f[2] * xm0.f[2];
    xm7.f[3] = xm7.f[3] * xm0.f[3];
    /* F9C82: jmp 0xf9c87 */
    goto L_F9C87;
L_F9C84: ;
    /* F9C84: movaps xmm7, xmm6 */
    xm7 = xm6;
L_F9C87: ;
    /* F9C87: mov ecx, edx */
    ecx = edx;
    /* F9C89: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F9C8C: je 0xf9ca0 */
    if (CC_E(fl)) goto L_F9CA0;
    /* F9C8E: movss xmm3, dword ptr [0x399aa4] */
    xm3.u[0] = U32(0x00399AA4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F9C96: movss xmm5, dword ptr [0x3892c8] */
    xm5.u[0] = U32(0x003892C8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F9C9E: jmp 0xf9cb0 */
    goto L_F9CB0;
L_F9CA0: ;
    /* F9CA0: movss xmm3, dword ptr [0x399a14] */
    xm3.u[0] = U32(0x00399A14u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F9CA8: movss xmm5, dword ptr [0x3b201c] */
    xm5.u[0] = U32(0x003B201Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_F9CB0: ;
    /* F9CB0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F9CB2: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* F9CB4: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9CB9: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F9CBD: movss xmm1, dword ptr [esp + 0x68] */
    xm1.u[0] = P_U32((esp + 0x68u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9CC3: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* F9CC6: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* F9CCC: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* F9CD0: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* F9CD3: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9CD8: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* F9CDC: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* F9CE0: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* F9CE8: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* F9CEB: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* F9CEF: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* F9CF3: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F9CF7: movss xmm2, dword ptr [esp + 0x6c] */
    xm2.u[0] = P_U32((esp + 0x6Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9CFD: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* F9D01: movss dword ptr [esp + 0x90], xmm1 */
    P_U32((esp + 0x90u), 0) = xm1.u[0];
    /* F9D0A: movss dword ptr [esp + 0x98], xmm1 */
    P_U32((esp + 0x98u), 0) = xm1.u[0];
    /* F9D13: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* F9D17: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* F9D1D: movss dword ptr [esp + 0x70], xmm4 */
    P_U32((esp + 0x70u), 0) = xm4.u[0];
    /* F9D23: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* F9D29: movss dword ptr [esp + 0x78], xmm4 */
    P_U32((esp + 0x78u), 0) = xm4.u[0];
    /* F9D2F: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* F9D35: movss dword ptr [esp + 0x80], xmm3 */
    P_U32((esp + 0x80u), 0) = xm3.u[0];
    /* F9D3E: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* F9D47: movss dword ptr [esp + 0x88], xmm3 */
    P_U32((esp + 0x88u), 0) = xm3.u[0];
    /* F9D50: movss dword ptr [esp + 0x8c], xmm2 */
    P_U32((esp + 0x8Cu), 0) = xm2.u[0];
    /* F9D59: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* F9D62: movss dword ptr [esp + 0x9c], xmm2 */
    P_U32((esp + 0x9Cu), 0) = xm2.u[0];
    /* F9D6B: movss dword ptr [esp + 0xa0], xmm1 */
    P_U32((esp + 0xA0u), 0) = xm1.u[0];
    /* F9D74: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* F9D7D: movss dword ptr [esp + 0xa8], xmm1 */
    P_U32((esp + 0xA8u), 0) = xm1.u[0];
    /* F9D86: movss dword ptr [esp + 0xac], xmm2 */
    P_U32((esp + 0xACu), 0) = xm2.u[0];
    /* F9D8F: je 0xf9e65 */
    if (CC_E(fl)) goto L_F9E65;
    /* F9D95: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* F9D98: movss xmm0, dword ptr [0x4096f8] */
    xm0.u[0] = U32(0x004096F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9DA0: movss xmm1, dword ptr [0x409704] */
    xm1.u[0] = U32(0x00409704u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9DA8: movss xmm2, dword ptr [0x409700] */
    xm2.u[0] = U32(0x00409700u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9DB0: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F9DB6: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F9DBC: movss xmm0, dword ptr [0x4096fc] */
    xm0.u[0] = U32(0x004096FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9DC4: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* F9DCA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F9DD0: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* F9DD6: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* F9DDC: movss xmm1, dword ptr [0x40970c] */
    xm1.u[0] = U32(0x0040970Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9DE4: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* F9DEA: movss xmm2, dword ptr [0x4a39c4] */
    xm2.u[0] = U32(0x004A39C4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9DF2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* F9DF8: movss xmm0, dword ptr [0x409708] */
    xm0.u[0] = U32(0x00409708u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9E00: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F9E06: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* F9E0C: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F9E12: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* F9E18: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F9E1E: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* F9E24: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F9E2A: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* F9E30: je 0xf9f2e */
    if (CC_E(fl)) goto L_F9F2E;
    /* F9E36: movss xmm0, dword ptr [0x409710] */
    xm0.u[0] = U32(0x00409710u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9E3E: movss xmm1, dword ptr [0x409714] */
    xm1.u[0] = U32(0x00409714u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9E46: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* F9E4C: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* F9E52: movss xmm0, dword ptr [0x4a39cc] */
    xm0.u[0] = U32(0x004A39CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9E5A: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* F9E60: jmp 0xf9f40 */
    goto L_F9F40;
L_F9E65: ;
    /* F9E65: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* F9E68: movss xmm0, dword ptr [0x4a39a8] */
    xm0.u[0] = U32(0x004A39A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9E70: movss xmm1, dword ptr [0x4096dc] */
    xm1.u[0] = U32(0x004096DCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9E78: movss xmm2, dword ptr [0x4096d8] */
    xm2.u[0] = U32(0x004096D8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9E80: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F9E86: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F9E8C: movss xmm0, dword ptr [0x4a39ac] */
    xm0.u[0] = U32(0x004A39ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9E94: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* F9E9A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F9EA0: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* F9EA6: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* F9EAC: movss xmm1, dword ptr [0x4096e4] */
    xm1.u[0] = U32(0x004096E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9EB4: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* F9EBA: movss xmm2, dword ptr [0x4a39b4] */
    xm2.u[0] = U32(0x004A39B4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9EC2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* F9EC8: movss xmm0, dword ptr [0x4096e0] */
    xm0.u[0] = U32(0x004096E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9ED0: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F9ED6: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* F9EDC: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F9EE2: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* F9EE8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F9EEE: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* F9EF4: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F9EFA: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* F9F00: je 0xf9f2e */
    if (CC_E(fl)) goto L_F9F2E;
    /* F9F02: movss xmm0, dword ptr [0x4096e8] */
    xm0.u[0] = U32(0x004096E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9F0A: movss xmm1, dword ptr [0x4096ec] */
    xm1.u[0] = U32(0x004096ECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9F12: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* F9F18: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* F9F1E: movss xmm0, dword ptr [0x4a39bc] */
    xm0.u[0] = U32(0x004A39BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9F26: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* F9F2C: jmp 0xf9f40 */
    goto L_F9F40;
L_F9F2E: ;
    /* F9F2E: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* F9F34: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* F9F3A: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
L_F9F40: ;
    /* F9F40: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F9F42: mov eax, dword ptr [0x4a1f38] */
    eax = U32(0x004A1F38u, 0);
    /* F9F47: mov esi, dword ptr [0x46498c] */
    esi = U32(0x0046498Cu, 0);
    /* F9F4D: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* F9F53: movaps xmmword ptr [esp + 0xb0], xmm6 */
    lf_store_ps_p((esp + 0xB0u), &xm6);
    /* F9F5B: movaps xmmword ptr [esp + 0xc0], xmm6 */
    lf_store_ps_p((esp + 0xC0u), &xm6);
    /* F9F63: movaps xmmword ptr [esp + 0xd0], xmm6 */
    lf_store_ps_p((esp + 0xD0u), &xm6);
    /* F9F6B: movaps xmmword ptr [esp + 0xe0], xmm7 */
    lf_store_ps_p((esp + 0xE0u), &xm7);
    /* F9F73: movaps xmmword ptr [esp + 0xf0], xmm7 */
    lf_store_ps_p((esp + 0xF0u), &xm7);
    /* F9F7B: movaps xmmword ptr [esp + 0x100], xmm7 */
    lf_store_ps_p((esp + 0x100u), &xm7);
    /* F9F83: movaps xmmword ptr [esp + 0x110], xmm7 */
    lf_store_ps_p((esp + 0x110u), &xm7);
    /* F9F8B: movaps xmmword ptr [esp + 0x120], xmm6 */
    lf_store_ps_p((esp + 0x120u), &xm6);
    /* F9F93: movaps xmmword ptr [esp + 0x130], xmm6 */
    lf_store_ps_p((esp + 0x130u), &xm6);
    /* F9F9B: movaps xmmword ptr [esp + 0x140], xmm6 */
    lf_store_ps_p((esp + 0x140u), &xm6);
    /* F9FA3: jne 0xf9fab */
    if (CC_NE(fl)) goto L_F9FAB;
    /* F9FA5: mov esi, dword ptr [0x464a84] */
    esi = U32(0x00464A84u, 0);
L_F9FAB: ;
    /* F9FAB: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F9FAD: je 0xf9fd8 */
    if (CC_E(fl)) goto L_F9FD8;
    /* F9FAF: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* F9FB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F9FB6: jbe 0xf9fbd */
    if (CC_BE(fl)) goto L_F9FBD;
    /* F9FB8: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_F9FBD: ;
    /* F9FBD: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* F9FC0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F9FC2: je 0xf9fcc */
    if (CC_E(fl)) goto L_F9FCC;
    /* F9FC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9FC5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F9FC7: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_F9FCC: ;
    /* F9FCC: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* F9FD2: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_F9FD8: ;
    /* F9FD8: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* F9FDF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9FE0: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* F9FE4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9FE5: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* F9FE7: push 0x4a39a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A39A0u;
    /* F9FEC: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* F9FF0: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F9FF5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F9FF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F9FF9: mov esp, ebp */
    esp = ebp;
    /* F9FFB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F9FFC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
