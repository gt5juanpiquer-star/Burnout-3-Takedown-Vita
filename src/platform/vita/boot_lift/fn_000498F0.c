/* 0x000498F0 — elevado automáticamente de 1005 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | tread | FUN_000496E0 | `boostbits` 0x00460938 | — | 9 wobbling segments, amber->white | || `FUN_000496E0` tread geometry (box-local, x right / y down from the box */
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

uint32_t fn_000498F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1594);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1792), esp;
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
    esp = lf_base + 1792 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_498F0: ;
    /* 498F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 498F1: mov ebp, esp */
    ebp = esp;
    /* 498F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 498F6: sub esp, 0x5a4 */
    esp = lf_sub(&fl, esp, 0x5A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 498FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 498FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 498FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 498FF: movss xmm0, dword ptr [0x54f7e4] */
    xm0.u[0] = U32(0x0054F7E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49907: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 4990A: movss xmm1, dword ptr [0x3b1f0c] */
    xm1.u[0] = U32(0x003B1F0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49912: movss xmm7, dword ptr [0x54f770] */
    xm7.u[0] = U32(0x0054F770u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4991A: mulss xmm7, dword ptr [eax + 0xc] */
    xm7.f[0] = xm7.f[0] * F32((eax + 0xCu), 0);
    /* 4991F: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 49922: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 49925: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 4992D: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 49935: mulss xmm4, dword ptr [eax + 8] */
    xm4.f[0] = xm4.f[0] * F32((eax + 0x8u), 0);
    /* 4993A: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 4993E: mulss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x8u), 0);
    /* 49943: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 49946: movss xmm1, dword ptr [0x54f820] */
    xm1.u[0] = U32(0x0054F820u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4994E: mulss xmm1, dword ptr [eax + 0xc] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0xCu), 0);
    /* 49953: divss xmm2, dword ptr [ebp + 0xc] */
    xm2.f[0] = xm2.f[0] / F32((ebp + 0xCu), 0);
    /* 49958: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 4995E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 49962: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 49966: movaps xmm4, xmmword ptr [0x3fce90] */
    lf_load_ps(&xm4, 0x003FCE90u);
    /* 4996D: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 49970: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 49974: mov edx, eax */
    edx = eax;
    /* 49976: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 4997A: mov dword ptr [esp + 0x74], eax */
    P_U32((esp + 0x74u), 0) = (uint32_t)(eax);
    /* 4997E: mov eax, ecx */
    eax = ecx;
    /* 49980: movaps xmmword ptr [esp + 0x30], xmm4 */
    lf_store_ps_p((esp + 0x30u), &xm4);
    /* 49985: movaps xmm4, xmmword ptr [0x3fcea0] */
    lf_load_ps(&xm4, 0x003FCEA0u);
    /* 4998C: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 49990: mov ecx, edx */
    ecx = edx;
    /* 49992: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 49995: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4999A: mulss xmm0, dword ptr [0x3b07ac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B07ACu, 0);
    /* 499A2: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* 499A6: mov edx, eax */
    edx = eax;
    /* 499A8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 499AA: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 499AE: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 499B2: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 499B6: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 499BC: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* 499C2: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 499C8: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 499CC: movaps xmmword ptr [esp + 0x20], xmm4 */
    lf_store_ps_p((esp + 0x20u), &xm4);
    /* 499D1: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 499D7: lea edx, [esp + 0x470] */
    edx = (esp + 0x470u);
    /* 499DE: lea ecx, [esp + 0x330] */
    ecx = (esp + 0x330u);
    /* 499E5: mov eax, 0x3ab400 */
    eax = 0x3AB400u;
    /* 499EA: jmp 0x49a00 */
    goto L_49A00;
L_499EC: ;
    /* 499EC: movss xmm1, dword ptr [esp + 0x60] */
    xm1.u[0] = P_U32((esp + 0x60u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 499F2: movss xmm2, dword ptr [esp + 0x50] */
    xm2.u[0] = P_U32((esp + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 499F8: movss xmm7, dword ptr [esp + 0x1c] */
    xm7.u[0] = P_U32((esp + 0x1Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 499FE: mov edi, edi */
    edi = edi;
L_49A00: ;
    /* 49A00: cvtsi2ss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x18u), 0);
    /* 49A06: movss xmm6, dword ptr [eax - 8] */
    xm6.u[0] = U32((eax + 0xFFFFFFF8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 49A0B: movss xmm4, dword ptr [eax - 4] */
    xm4.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 49A10: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 49A13: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 49A1B: addss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x58u), 0);
    /* 49A21: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 49A25: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 49A29: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 49A2D: addss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] + xm7.f[0];
    /* 49A31: movss xmm7, dword ptr [eax] */
    xm7.u[0] = U32((eax), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 49A35: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 49A39: addss xmm7, dword ptr [esp + 0x1c] */
    xm7.f[0] = xm7.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 49A3F: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 49A43: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 49A47: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 49A4B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 49A4F: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49A57: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 49A5A: mulss xmm2, dword ptr [0x3b23c0] */
    xm2.f[0] = xm2.f[0] * F32(0x003B23C0u, 0);
    /* 49A62: addss xmm2, dword ptr [0x3a59b8] */
    xm2.f[0] = xm2.f[0] + F32(0x003A59B8u, 0);
    /* 49A6A: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 49A6E: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 49A75: jbe 0x49a7e */
    if (CC_BE(fl)) goto L_49A7E;
    /* 49A77: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 49A7B: movaps xmm0, xmm1 */
    xm0 = xm1;
L_49A7E: ;
    /* 49A7E: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
    /* 49A86: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 49A8C: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49A91: mulss xmm0, dword ptr [0x3b1aac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AACu, 0);
    /* 49A99: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 49A9F: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 49AA5: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 49AA9: mov edi, dword ptr [esp + 0x74] */
    edi = P_U32((esp + 0x74u), 0);
    /* 49AAD: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 49AB0: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 49AB3: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49AB9: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 49ABD: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 49AC0: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 49AC3: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 49ACB: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49AD0: mulss xmm0, dword ptr [0x3b1aac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AACu, 0);
    /* 49AD8: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 49ADE: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 49AE4: mov esi, dword ptr [esp + 0x68] */
    esi = P_U32((esp + 0x68u), 0);
    /* 49AE8: mov edi, dword ptr [esp + 0x70] */
    edi = P_U32((esp + 0x70u), 0);
    /* 49AEC: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 49AEF: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 49AF2: movss xmm1, dword ptr [esp + 0x7c] */
    xm1.u[0] = P_U32((esp + 0x7Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49AF8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 49AFC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 49AFF: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 49B02: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 49B0A: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49B0F: mulss xmm0, dword ptr [0x3b1aac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AACu, 0);
    /* 49B17: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 49B1D: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 49B23: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 49B27: mov edi, dword ptr [esp + 0x4c] */
    edi = P_U32((esp + 0x4Cu), 0);
    /* 49B2B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 49B2E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 49B31: movss xmm1, dword ptr [esp + 0x78] */
    xm1.u[0] = P_U32((esp + 0x78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49B37: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 49B3B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 49B3E: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 49B41: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 49B49: movss xmm0, dword ptr [0x3b2254] */
    xm0.u[0] = U32(0x003B2254u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49B51: movss xmm1, dword ptr [0x3b1ff4] */
    xm1.u[0] = U32(0x003B1FF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 49B59: lea edi, [esp + 0x154] */
    edi = (esp + 0x154u);
    /* 49B60: movss dword ptr [edi + ebx*8], xmm0 */
    U32((edi + ebx * 8), 0) = xm0.u[0];
    /* 49B65: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 49B6D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 49B6E: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 49B71: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 49B79: lea edi, [esp + 0xb4] */
    edi = (esp + 0xB4u);
    /* 49B80: movss dword ptr [edi + ebx*8 - 8], xmm4 */
    U32((edi + ebx * 8 + 0xFFFFFFF8u), 0) = xm4.u[0];
    /* 49B86: movss dword ptr [esp + ebx*8 + 0x288], xmm3 */
    U32((esp + ebx * 8 + 0x288u), 0) = xm3.u[0];
    /* 49B8F: lea esi, [esp + 0x294] */
    esi = (esp + 0x294u);
    /* 49B96: movss dword ptr [esi + ebx*8 - 8], xmm6 */
    U32((esi + ebx * 8 + 0xFFFFFFF8u), 0) = xm6.u[0];
    /* 49B9C: movss dword ptr [esp + ebx*8 + 0xa8], xmm3 */
    U32((esp + ebx * 8 + 0xA8u), 0) = xm3.u[0];
    /* 49BA5: lea edi, [esp + 0x1f4] */
    edi = (esp + 0x1F4u);
    /* 49BAC: movss dword ptr [edi + ebx*8 - 8], xmm1 */
    U32((edi + ebx * 8 + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 49BB2: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 49BB5: movss dword ptr [esp + ebx*8 + 0x148], xmm2 */
    U32((esp + ebx * 8 + 0x148u), 0) = xm2.u[0];
    /* 49BBE: movss dword ptr [esp + ebx*8 + 0x1e8], xmm2 */
    U32((esp + ebx * 8 + 0x1E8u), 0) = xm2.u[0];
    /* 49BC7: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 49BCA: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 49BCD: movss xmm0, dword ptr [0x3887b8] */
    xm0.u[0] = U32(0x003887B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49BD5: movss dword ptr [edi + ebx*8], xmm0 */
    U32((edi + ebx * 8), 0) = xm0.u[0];
    /* 49BDA: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 49BE2: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 49BE6: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 49BE9: movss dword ptr [esi + ebx*8], xmm4 */
    U32((esi + ebx * 8), 0) = xm4.u[0];
    /* 49BEE: lea esi, [esp + 0x154] */
    esi = (esp + 0x154u);
    /* 49BF5: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 49BF8: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49BFE: movss dword ptr [esi + ebx*8], xmm1 */
    U32((esi + ebx * 8), 0) = xm1.u[0];
    /* 49C03: lea esi, [esp + 0xb4] */
    esi = (esp + 0xB4u);
    /* 49C0A: movss dword ptr [esp + ebx*8 + 0x290], xmm3 */
    U32((esp + ebx * 8 + 0x290u), 0) = xm3.u[0];
    /* 49C13: movss dword ptr [esp + ebx*8 + 0xb0], xmm3 */
    U32((esp + ebx * 8 + 0xB0u), 0) = xm3.u[0];
    /* 49C1C: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 49C20: movss dword ptr [esp + ebx*8 + 0x150], xmm2 */
    U32((esp + ebx * 8 + 0x150u), 0) = xm2.u[0];
    /* 49C29: movss dword ptr [esi + ebx*8], xmm7 */
    U32((esi + ebx * 8), 0) = xm7.u[0];
    /* 49C2E: movss dword ptr [esp + ebx*8 + 0x1f0], xmm2 */
    U32((esp + ebx * 8 + 0x1F0u), 0) = xm2.u[0];
    /* 49C37: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 49C38: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 49C3B: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 49C3E: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 49C41: movss xmm0, dword ptr [0x3b1cc8] */
    xm0.u[0] = U32(0x003B1CC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 49C49: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 49C4A: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 49C4D: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 49C50: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 49C54: ja 0x499ec */
    if (CC_A(fl)) { XB_PUNTO(); goto L_499EC; }
    /* 49C5A: mov esi, dword ptr [0x460cf8] */
    esi = U32(0x00460CF8u, 0);
    /* 49C60: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 49C66: je 0x49c91 */
    if (CC_E(fl)) goto L_49C91;
    /* 49C68: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 49C6D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 49C6F: jbe 0x49c76 */
    if (CC_BE(fl)) goto L_49C76;
    /* 49C71: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_49C76: ;
    /* 49C76: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 49C79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 49C7B: je 0x49c85 */
    if (CC_E(fl)) goto L_49C85;
    /* 49C7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49C7E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 49C80: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_49C85: ;
    /* 49C85: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 49C8B: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_49C91: ;
    /* 49C91: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 49C94: lea eax, [esp + 0x330] */
    eax = (esp + 0x330u);
    /* 49C9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49C9C: lea ecx, [esp + 0x154] */
    ecx = (esp + 0x154u);
    /* 49CA3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CA5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CA6: lea eax, [esp + 0x2a0] */
    eax = (esp + 0x2A0u);
    /* 49CAD: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 49CB2: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 49CB5: lea eax, [esp + 0x480] */
    eax = (esp + 0x480u);
    /* 49CBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CBD: lea ecx, [esp + 0x204] */
    ecx = (esp + 0x204u);
    /* 49CC4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CC5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CC6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 49CC7: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 49CCE: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 49CD3: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 49CD6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 49CD7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 49CD8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 49CD9: mov esp, ebp */
    esp = ebp;
    /* 49CDB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 49CDC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
