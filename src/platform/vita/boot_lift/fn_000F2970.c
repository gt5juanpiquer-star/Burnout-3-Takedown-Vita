/* 0x000F2970 — elevado automáticamente de 1077 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F2970(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2904);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F2970: ;
    /* F2970: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2971: mov ebp, esp */
    ebp = esp;
    /* F2973: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F2976: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* F2979: mov eax, dword ptr [0x754f90] */
    eax = U32(0x00754F90u, 0);
    /* F297E: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* F2980: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2981: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* F2984: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2985: jne 0xf29c9 */
    if (CC_NE(fl)) goto L_F29C9;
    /* F2987: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F298C: mulss xmm0, dword ptr [0x5727f0] */
    xm0.f[0] = xm0.f[0] * F32(0x005727F0u, 0);
    /* F2994: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F299A: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F299F: mulss xmm0, dword ptr [0x5727f4] */
    xm0.f[0] = xm0.f[0] * F32(0x005727F4u, 0);
    /* F29A7: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F29AB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F29B1: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* F29B5: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* F29B8: mov dword ptr [0x754f90], eax */
    U32(0x00754F90u, 0) = (uint32_t)(eax);
    /* F29BD: mov dword ptr [0x754f88], ecx */
    U32(0x00754F88u, 0) = (uint32_t)(ecx);
    /* F29C3: mov dword ptr [0x754f8c], edx */
    U32(0x00754F8Cu, 0) = (uint32_t)(edx);
L_F29C9: ;
    /* F29C9: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* F29CB: jne 0xf2a0f */
    if (CC_NE(fl)) goto L_F2A0F;
    /* F29CD: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F29D2: mulss xmm0, dword ptr [0x572798] */
    xm0.f[0] = xm0.f[0] * F32(0x00572798u, 0);
    /* F29DA: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F29E0: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F29E5: mulss xmm0, dword ptr [0x57279c] */
    xm0.f[0] = xm0.f[0] * F32(0x0057279Cu, 0);
    /* F29ED: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F29F1: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F29F7: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* F29FB: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F29FE: mov dword ptr [0x754f90], eax */
    U32(0x00754F90u, 0) = (uint32_t)(eax);
    /* F2A03: mov dword ptr [0x754f80], ecx */
    U32(0x00754F80u, 0) = (uint32_t)(ecx);
    /* F2A09: mov dword ptr [0x754f84], edx */
    U32(0x00754F84u, 0) = (uint32_t)(edx);
L_F2A0F: ;
    /* F2A0F: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* F2A11: jne 0xf2a55 */
    if (CC_NE(fl)) goto L_F2A55;
    /* F2A13: movss xmm0, dword ptr [0x5727e8] */
    xm0.u[0] = U32(0x005727E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2A1B: mulss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x8u), 0);
    /* F2A20: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2A26: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2A2B: mulss xmm0, dword ptr [0x5727ec] */
    xm0.f[0] = xm0.f[0] * F32(0x005727ECu, 0);
    /* F2A33: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F2A37: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F2A3D: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* F2A41: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F2A44: mov dword ptr [0x754f90], eax */
    U32(0x00754F90u, 0) = (uint32_t)(eax);
    /* F2A49: mov dword ptr [0x754f78], ecx */
    U32(0x00754F78u, 0) = (uint32_t)(ecx);
    /* F2A4F: mov dword ptr [0x754f7c], edx */
    U32(0x00754F7Cu, 0) = (uint32_t)(edx);
L_F2A55: ;
    /* F2A55: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* F2A57: jne 0xf2a9b */
    if (CC_NE(fl)) goto L_F2A9B;
    /* F2A59: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2A5E: mulss xmm0, dword ptr [0x572780] */
    xm0.f[0] = xm0.f[0] * F32(0x00572780u, 0);
    /* F2A66: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2A6C: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2A71: mulss xmm0, dword ptr [0x572784] */
    xm0.f[0] = xm0.f[0] * F32(0x00572784u, 0);
    /* F2A79: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F2A7D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F2A83: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* F2A87: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F2A8A: mov dword ptr [0x754f90], eax */
    U32(0x00754F90u, 0) = (uint32_t)(eax);
    /* F2A8F: mov dword ptr [0x754f70], ecx */
    U32(0x00754F70u, 0) = (uint32_t)(ecx);
    /* F2A95: mov dword ptr [0x754f74], edx */
    U32(0x00754F74u, 0) = (uint32_t)(edx);
L_F2A9B: ;
    /* F2A9B: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* F2A9D: jne 0xf2aba */
    if (CC_NE(fl)) goto L_F2ABA;
    /* F2A9F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F2AA2: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F2AA5: mov dword ptr [0x754f90], eax */
    U32(0x00754F90u, 0) = (uint32_t)(eax);
    /* F2AAA: movss dword ptr [0x754f68], xmm0 */
    U32(0x00754F68u, 0) = xm0.u[0];
    /* F2AB2: movss dword ptr [0x754f6c], xmm0 */
    U32(0x00754F6Cu, 0) = xm0.u[0];
L_F2ABA: ;
    /* F2ABA: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* F2ABE: movaps xmm1, xmmword ptr [0x557d20] */
    lf_load_ps(&xm1, 0x00557D20u);
    /* F2AC5: mov edi, dword ptr [0x464a48] */
    edi = U32(0x00464A48u, 0);
    /* F2ACB: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F2ACE: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* F2AD3: movaps xmm1, xmmword ptr [0x557d10] */
    lf_load_ps(&xm1, 0x00557D10u);
    /* F2ADA: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F2ADD: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2AE1: addss xmm0, dword ptr [0x754f80] */
    xm0.f[0] = xm0.f[0] + F32(0x00754F80u, 0);
    /* F2AE9: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* F2AEE: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F2AF3: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2AF9: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* F2AFD: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F2B03: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* F2B07: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* F2B0B: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2B11: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* F2B15: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* F2B19: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F2B1F: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* F2B23: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* F2B27: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2B2D: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F2B31: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* F2B35: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F2B3B: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* F2B3F: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2B45: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* F2B49: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* F2B4D: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F2B53: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* F2B57: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* F2B5B: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F2B61: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* F2B65: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* F2B69: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2B6F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* F2B73: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* F2B77: cmp edi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, edi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* F2B7D: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* F2B81: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* F2B85: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2B8B: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F2B8F: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F2B95: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* F2B99: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* F2B9D: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* F2BA1: je 0xf2bcc */
    if (CC_E(fl)) goto L_F2BCC;
    /* F2BA3: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* F2BA8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F2BAA: jbe 0xf2bb1 */
    if (CC_BE(fl)) goto L_F2BB1;
    /* F2BAC: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_F2BB1: ;
    /* F2BB1: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* F2BB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F2BB6: je 0xf2bc0 */
    if (CC_E(fl)) goto L_F2BC0;
    /* F2BB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2BB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F2BBB: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_F2BC0: ;
    /* F2BC0: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* F2BC6: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_F2BCC: ;
    /* F2BCC: movss xmm0, dword ptr [0x754f80] */
    xm0.u[0] = U32(0x00754F80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2BD4: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* F2BD7: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2BDD: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* F2BE1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F2BE4: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F2BEA: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* F2BEE: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* F2BF2: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2BF8: addss xmm0, dword ptr [0x754f70] */
    xm0.f[0] = xm0.f[0] + F32(0x00754F70u, 0);
    /* F2C00: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* F2C04: movsx ecx, byte ptr [edi] */
    ecx = SX8(U8((edi), 0));
    /* F2C07: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2C0D: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2C13: addss xmm0, dword ptr [0x754f74] */
    xm0.f[0] = xm0.f[0] + F32(0x00754F74u, 0);
    /* F2C1B: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* F2C1F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F2C25: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* F2C29: push 0x572758 */
    esp -= 4;
    P_U32(esp, 0) = 0x572758u;
    /* F2C2E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F2C31: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* F2C35: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F2C37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2C38: lea ecx, [esp + ecx + 0x1c] */
    ecx = (esp + ecx + 0x1Cu);
    /* F2C3C: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* F2C40: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* F2C44: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F2C49: mov ecx, dword ptr [0x754f80] */
    ecx = U32(0x00754F80u, 0);
    /* F2C4F: mov edx, dword ptr [0x754f84] */
    edx = U32(0x00754F84u, 0);
    /* F2C55: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* F2C59: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2C5F: addss xmm0, dword ptr [0x754f70] */
    xm0.f[0] = xm0.f[0] + F32(0x00754F70u, 0);
    /* F2C67: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F2C6D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* F2C71: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* F2C75: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2C7B: addss xmm0, dword ptr [0x754f74] */
    xm0.f[0] = xm0.f[0] + F32(0x00754F74u, 0);
    /* F2C83: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F2C89: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* F2C8D: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* F2C91: movsx ecx, byte ptr [edi + 1] */
    ecx = SX8(U8((edi + 0x1u), 0));
    /* F2C95: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F2C98: push 0x5727c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5727C0u;
    /* F2C9D: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F2CA0: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* F2CA4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F2CA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2CA7: lea ecx, [esp + ecx + 0x1c] */
    ecx = (esp + ecx + 0x1Cu);
    /* F2CAB: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* F2CAF: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F2CB4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F2CB7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F2CBD: movss xmm0, dword ptr [0x754f8c] */
    xm0.u[0] = U32(0x00754F8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2CC5: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* F2CC9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F2CCF: movss xmm0, dword ptr [0x754f78] */
    xm0.u[0] = U32(0x00754F78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2CD7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* F2CDB: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* F2CDF: addss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x3Cu), 0);
    /* F2CE5: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F2CEB: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* F2CEF: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* F2CF3: movsx ecx, byte ptr [edi + 2] */
    ecx = SX8(U8((edi + 0x2u), 0));
    /* F2CF7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F2CFA: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* F2CFE: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2D04: addss xmm0, dword ptr [0x754f7c] */
    xm0.f[0] = xm0.f[0] + F32(0x00754F7Cu, 0);
    /* F2D0C: push 0x572770 */
    esp -= 4;
    P_U32(esp, 0) = 0x572770u;
    /* F2D11: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F2D17: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* F2D1B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F2D1E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F2D20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2D21: lea ecx, [esp + ecx + 0x1c] */
    ecx = (esp + ecx + 0x1Cu);
    /* F2D25: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* F2D29: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* F2D2D: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F2D32: mov eax, dword ptr [0x754f88] */
    eax = U32(0x00754F88u, 0);
    /* F2D37: mov ecx, dword ptr [0x754f8c] */
    ecx = U32(0x00754F8Cu, 0);
    /* F2D3D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F2D40: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* F2D44: movss xmm0, dword ptr [0x754f78] */
    xm0.u[0] = U32(0x00754F78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2D4C: addss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x30u), 0);
    /* F2D52: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* F2D56: movsx ecx, byte ptr [edi + 3] */
    ecx = SX8(U8((edi + 0x3u), 0));
    /* F2D5A: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2D60: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2D66: addss xmm0, dword ptr [0x754f7c] */
    xm0.f[0] = xm0.f[0] + F32(0x00754F7Cu, 0);
    /* F2D6E: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* F2D72: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F2D78: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* F2D7C: push 0x5727a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x5727A8u;
    /* F2D81: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F2D84: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* F2D88: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F2D8A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2D8B: lea ecx, [esp + ecx + 0x1c] */
    ecx = (esp + ecx + 0x1Cu);
    /* F2D8F: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* F2D93: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* F2D97: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F2D9C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F2D9F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F2DA0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F2DA1: mov esp, ebp */
    esp = ebp;
    /* F2DA3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F2DA4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
