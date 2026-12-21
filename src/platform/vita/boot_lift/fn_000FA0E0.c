/* 0x000FA0E0 — elevado automáticamente de 2044 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C7980(void);
extern void fn_001C8280(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FA0E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2934);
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
L_FA0E0: ;
    /* FA0E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA0E1: mov ebp, esp */
    ebp = esp;
    /* FA0E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* FA0E6: sub esp, 0x94 */
    esp = lf_sub(&fl, esp, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* FA0EC: movaps xmm1, xmmword ptr [0x557d70] */
    lf_load_ps(&xm1, 0x00557D70u);
    /* FA0F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA0F4: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* FA0F7: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* FA0FB: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FA0FE: movaps xmmword ptr [esp + 0x48], xmm1 */
    lf_store_ps_p((esp + 0x48u), &xm1);
    /* FA103: movaps xmm1, xmmword ptr [0x557d60] */
    lf_load_ps(&xm1, 0x00557D60u);
    /* FA10A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FA10D: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA115: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA116: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* FA11A: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* FA11E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA11F: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* FA124: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* FA12A: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* FA12E: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* FA132: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* FA136: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* FA13A: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* FA13D: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* FA140: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA146: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* FA14A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* FA14D: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* FA150: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* FA155: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* FA159: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA161: movaps xmm1, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm1, (esp + 0x60u));
    /* FA166: movaps xmm2, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm2, (esp + 0x50u));
    /* FA16B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* FA16E: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* FA172: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* FA176: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* FA17C: mov dword ptr [esp + 0x74], eax */
    P_U32((esp + 0x74u), 0) = (uint32_t)(eax);
    /* FA180: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* FA184: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA188: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* FA18C: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* FA18F: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* FA192: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* FA195: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* FA198: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA19D: mulss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] * F32((esi), 0);
    /* FA1A1: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* FA1A7: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA1AC: mulss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x4u), 0);
    /* FA1B1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* FA1B7: movss xmm0, dword ptr [0x572a78] */
    xm0.u[0] = U32(0x00572A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA1BF: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* FA1C3: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* FA1C7: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* FA1CB: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* FA1CF: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* FA1D3: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FA1D7: movaps xmmword ptr [esp + 0x80], xmm1 */
    lf_store_ps_p((esp + 0x80u), &xm1);
    /* FA1DF: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* FA1E3: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA1E9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* FA1ED: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* FA1F1: movss xmm6, dword ptr [esp + 0x2c] */
    xm6.u[0] = P_U32((esp + 0x2Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* FA1F7: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* FA1FD: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* FA201: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* FA204: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* FA208: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* FA20E: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* FA212: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* FA216: movss xmm4, dword ptr [esp + 0x30] */
    xm4.u[0] = P_U32((esp + 0x30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FA21C: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* FA220: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* FA222: movss xmm5, dword ptr [esp + 0x34] */
    xm5.u[0] = P_U32((esp + 0x34u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* FA228: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* FA22E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* FA232: mov dword ptr [0x49ff50], ecx */
    U32(0x0049FF50u, 0) = (uint32_t)(ecx);
    /* FA238: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* FA23B: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* FA243: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* FA249: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* FA24C: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* FA250: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* FA254: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* FA257: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* FA25D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* FA263: mov dword ptr [0x49ff54], edx */
    U32(0x0049FF54u, 0) = (uint32_t)(edx);
    /* FA269: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA26E: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* FA272: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* FA276: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* FA27C: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA281: addss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x4u), 0);
    /* FA286: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* FA28A: movss xmm3, dword ptr [0x49ff50] */
    xm3.u[0] = U32(0x0049FF50u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FA292: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* FA298: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* FA29C: movss xmm0, dword ptr [0x49ff54] */
    xm0.u[0] = U32(0x0049FF54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA2A4: mov dword ptr [0x49ff68], eax */
    U32(0x0049FF68u, 0) = (uint32_t)(eax);
    /* FA2A9: movss xmm7, dword ptr [0x49ff68] */
    xm7.u[0] = U32(0x0049FF68u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* FA2B1: mov dword ptr [0x49ff6c], ecx */
    U32(0x0049FF6Cu, 0) = (uint32_t)(ecx);
    /* FA2B7: movss xmm1, dword ptr [0x49ff6c] */
    xm1.u[0] = U32(0x0049FF6Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA2BF: movss dword ptr [0x49ff60], xmm7 */
    U32(0x0049FF60u, 0) = xm7.u[0];
    /* FA2C7: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* FA2CA: movss dword ptr [0x49ff58], xmm3 */
    U32(0x0049FF58u, 0) = xm3.u[0];
    /* FA2D2: movss dword ptr [0x49ff5c], xmm1 */
    U32(0x0049FF5Cu, 0) = xm1.u[0];
    /* FA2DA: movss dword ptr [0x49ff64], xmm7 */
    U32(0x0049FF64u, 0) = xm7.u[0];
    /* FA2E2: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* FA2E5: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* FA2E7: je 0xfa3b8 */
    if (CC_E(fl)) goto L_FA3B8;
    /* FA2ED: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* FA2F1: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* FA2F4: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* FA2F6: jne 0xfa319 */
    if (CC_NE(fl)) goto L_FA319;
    /* FA2F8: movaps xmm0, xmmword ptr [0x557d40] */
    lf_load_ps(&xm0, 0x00557D40u);
    /* FA2FF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* FA302: movaps xmmword ptr [0x49fe90], xmm0 */
    lf_store_ps(0x0049FE90u, &xm0);
    /* FA309: movaps xmmword ptr [0x49fea0], xmm0 */
    lf_store_ps(0x0049FEA0u, &xm0);
    /* FA310: movaps xmmword ptr [0x49feb0], xmm0 */
    lf_store_ps(0x0049FEB0u, &xm0);
    /* FA317: jmp 0xfa369 */
    goto L_FA369;
L_FA319: ;
    /* FA319: movaps xmm0, xmmword ptr [0x557d00] */
    lf_load_ps(&xm0, 0x00557D00u);
    /* FA320: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* FA323: movaps xmm1, xmmword ptr [0x409870] */
    lf_load_ps(&xm1, 0x00409870u);
    /* FA32A: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* FA32D: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* FA330: movaps xmm1, xmmword ptr [0x409880] */
    lf_load_ps(&xm1, 0x00409880u);
    /* FA337: movaps xmmword ptr [0x49fe90], xmm2 */
    lf_store_ps(0x0049FE90u, &xm2);
    /* FA33E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* FA341: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* FA344: movaps xmm1, xmmword ptr [0x409890] */
    lf_load_ps(&xm1, 0x00409890u);
    /* FA34B: movaps xmmword ptr [0x49fea0], xmm2 */
    lf_store_ps(0x0049FEA0u, &xm2);
    /* FA352: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* FA355: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* FA358: movaps xmm1, xmmword ptr [0x4098a0] */
    lf_load_ps(&xm1, 0x004098A0u);
    /* FA35F: movaps xmmword ptr [0x49feb0], xmm2 */
    lf_store_ps(0x0049FEB0u, &xm2);
    /* FA366: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
L_FA369: ;
    /* FA369: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* FA36E: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* FA372: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* FA374: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA375: mov eax, 0x49ff50 */
    eax = 0x49FF50u;
    /* FA37A: movaps xmmword ptr [0x49fec0], xmm0 */
    lf_store_ps(0x0049FEC0u, &xm0);
    /* FA381: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FA386: movaps xmm2, xmmword ptr [esp + 0x5c] */
    lf_load_ps_p(&xm2, (esp + 0x5Cu));
    /* FA38B: movss xmm0, dword ptr [0x49ff54] */
    xm0.u[0] = U32(0x0049FF54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA393: movss xmm1, dword ptr [0x49ff5c] */
    xm1.u[0] = U32(0x0049FF5Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA39B: movss xmm3, dword ptr [0x49ff50] */
    xm3.u[0] = U32(0x0049FF50u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FA3A3: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FA3A9: movss xmm5, dword ptr [esp + 0x40] */
    xm5.u[0] = P_U32((esp + 0x40u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* FA3AF: movss xmm6, dword ptr [esp + 0x38] */
    xm6.u[0] = P_U32((esp + 0x38u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* FA3B5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_FA3B8: ;
    /* FA3B8: test byte ptr [esi + 8], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* FA3BC: movss xmm7, dword ptr [0x49ff68] */
    xm7.u[0] = U32(0x0049FF68u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* FA3C4: je 0xfa50c */
    if (CC_E(fl)) goto L_FA50C;
    /* FA3CA: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* FA3CE: movaps xmm2, xmmword ptr [0x4098b0] */
    lf_load_ps(&xm2, 0x004098B0u);
    /* FA3D5: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* FA3D8: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA3DD: movaps xmmword ptr [esp + 0x90], xmm2 */
    lf_store_ps_p((esp + 0x90u), &xm2);
    /* FA3E5: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* FA3E8: mulss xmm2, dword ptr [esp + 0x28] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x28u), 0);
    /* FA3EE: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* FA3F4: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* FA3F8: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* FA3FC: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* FA400: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA406: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* FA40C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* FA410: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* FA414: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* FA417: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* FA41B: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* FA421: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* FA425: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* FA428: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA42E: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* FA432: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* FA438: movss xmm2, dword ptr [0x49ff6c] */
    xm2.u[0] = U32(0x0049FF6Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FA440: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* FA444: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* FA448: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* FA44E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* FA452: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* FA456: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA45C: addss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    /* FA460: movss xmm1, dword ptr [0x49ff60] */
    xm1.u[0] = U32(0x0049FF60u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA468: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* FA46C: mov dword ptr [0x49ff1c], ecx */
    U32(0x0049FF1Cu, 0) = (uint32_t)(ecx);
    /* FA472: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* FA478: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* FA47C: movss dword ptr [0x49ff14], xmm0 */
    U32(0x0049FF14u, 0) = xm0.u[0];
    /* FA484: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* FA487: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* FA48B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* FA48D: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* FA491: movss xmm2, dword ptr [esp + 0x2c] */
    xm2.u[0] = P_U32((esp + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FA497: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* FA49B: mov dword ptr [0x49ff18], eax */
    U32(0x0049FF18u, 0) = (uint32_t)(eax);
    /* FA4A0: movss dword ptr [0x49ff24], xmm0 */
    U32(0x0049FF24u, 0) = xm0.u[0];
    /* FA4A8: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA4AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA4AF: mov eax, 0x49ff10 */
    eax = 0x49FF10u;
    /* FA4B4: lea ecx, [esp + 0x98] */
    ecx = (esp + 0x98u);
    /* FA4BB: movss dword ptr [0x49ff10], xmm1 */
    U32(0x0049FF10u, 0) = xm1.u[0];
    /* FA4C3: movss dword ptr [0x49ff20], xmm2 */
    U32(0x0049FF20u, 0) = xm2.u[0];
    /* FA4CB: movss dword ptr [0x49ff28], xmm1 */
    U32(0x0049FF28u, 0) = xm1.u[0];
    /* FA4D3: movss dword ptr [0x49ff2c], xmm0 */
    U32(0x0049FF2Cu, 0) = xm0.u[0];
    /* FA4DB: call 0x1c7980 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C7980)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* FA4E0: movaps xmm2, xmmword ptr [esp + 0x58] */
    lf_load_ps_p(&xm2, (esp + 0x58u));
    /* FA4E5: movss xmm0, dword ptr [0x49ff54] */
    xm0.u[0] = U32(0x0049FF54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA4ED: movss xmm1, dword ptr [0x49ff5c] */
    xm1.u[0] = U32(0x0049FF5Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA4F5: movss xmm3, dword ptr [0x49ff50] */
    xm3.u[0] = U32(0x0049FF50u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FA4FD: movss xmm4, dword ptr [esp + 0x38] */
    xm4.u[0] = P_U32((esp + 0x38u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FA503: movss xmm5, dword ptr [esp + 0x3c] */
    xm5.u[0] = P_U32((esp + 0x3Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* FA509: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_FA50C: ;
    /* FA50C: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* FA50F: mov ecx, eax */
    ecx = eax;
    /* FA511: and ecx, 0x20 */
    ecx = lf_logic(&fl, ecx & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* FA514: je 0xfa555 */
    if (CC_E(fl)) goto L_FA555;
    /* FA516: movaps xmm6, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm6, (ebx + 0x10u));
    /* FA51A: movaps xmm7, xmmword ptr [0x557d60] */
    lf_load_ps(&xm7, 0x00557D60u);
    /* FA521: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* FA524: mulps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    xm7.f[1] = xm7.f[1] * xm6.f[1];
    xm7.f[2] = xm7.f[2] * xm6.f[2];
    xm7.f[3] = xm7.f[3] * xm6.f[3];
    /* FA527: movaps xmmword ptr [esp + 0x60], xmm7 */
    lf_store_ps_p((esp + 0x60u), &xm7);
    /* FA52C: movaps xmm7, xmmword ptr [0x557d60] */
    lf_load_ps(&xm7, 0x00557D60u);
    /* FA533: mulps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    xm7.f[1] = xm7.f[1] * xm6.f[1];
    xm7.f[2] = xm7.f[2] * xm6.f[2];
    xm7.f[3] = xm7.f[3] * xm6.f[3];
    /* FA536: movaps xmmword ptr [esp + 0x70], xmm7 */
    lf_store_ps_p((esp + 0x70u), &xm7);
    /* FA53B: movaps xmm7, xmmword ptr [0x557d60] */
    lf_load_ps(&xm7, 0x00557D60u);
    /* FA542: mulps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    xm2.f[1] = xm2.f[1] * xm6.f[1];
    xm2.f[2] = xm2.f[2] * xm6.f[2];
    xm2.f[3] = xm2.f[3] * xm6.f[3];
    /* FA545: mulps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    xm7.f[1] = xm7.f[1] * xm6.f[1];
    xm7.f[2] = xm7.f[2] * xm6.f[2];
    xm7.f[3] = xm7.f[3] * xm6.f[3];
    /* FA548: movaps xmmword ptr [esp + 0x50], xmm2 */
    lf_store_ps_p((esp + 0x50u), &xm2);
    /* FA54D: movaps xmmword ptr [esp + 0x80], xmm7 */
    lf_store_ps_p((esp + 0x80u), &xm7);
L_FA555: ;
    /* FA555: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* FA557: jne 0xfa561 */
    if (CC_NE(fl)) goto L_FA561;
    /* FA559: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FA55B: je 0xfa8d5 */
    if (CC_E(fl)) goto L_FA8D5;
L_FA561: ;
    /* FA561: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* FA564: subss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] - xm4.f[0];
    /* FA568: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* FA56E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* FA572: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* FA575: subss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    /* FA579: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* FA57F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* FA583: movss xmm6, dword ptr [esp + 0x38] */
    xm6.u[0] = P_U32((esp + 0x38u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* FA589: addss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    /* FA58D: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* FA593: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* FA597: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* FA59A: addss xmm6, dword ptr [esp + 0x3c] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x3Cu), 0);
    /* FA5A0: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* FA5A6: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* FA5A9: subss xmm6, dword ptr [esp + 0x38] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x38u), 0);
    /* FA5AF: mov dword ptr [0x49ff10], edx */
    U32(0x0049FF10u, 0) = (uint32_t)(edx);
    /* FA5B5: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* FA5B9: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* FA5BF: movss xmm6, dword ptr [esp + 0x3c] */
    xm6.u[0] = P_U32((esp + 0x3Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* FA5C5: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* FA5C8: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* FA5CC: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* FA5D2: mov dword ptr [0x49ff18], ecx */
    U32(0x0049FF18u, 0) = (uint32_t)(ecx);
    /* FA5D8: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* FA5DC: mov dword ptr [0x49ff14], eax */
    U32(0x0049FF14u, 0) = (uint32_t)(eax);
    /* FA5E1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* FA5E5: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* FA5E9: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* FA5EF: movss xmm0, dword ptr [0x49ff58] */
    xm0.u[0] = U32(0x0049FF58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA5F7: mov dword ptr [0x49ff1c], edx */
    U32(0x0049FF1Cu, 0) = (uint32_t)(edx);
    /* FA5FD: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* FA600: addss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    /* FA604: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* FA60A: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* FA60E: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* FA611: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* FA615: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* FA61B: mov dword ptr [0x49ff20], eax */
    U32(0x0049FF20u, 0) = (uint32_t)(eax);
    /* FA620: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* FA624: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* FA627: subss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] - xm5.f[0];
    /* FA62B: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* FA631: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FA637: mov dword ptr [0x49ff24], ecx */
    U32(0x0049FF24u, 0) = (uint32_t)(ecx);
    /* FA63D: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* FA641: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* FA644: addss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    /* FA648: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* FA64E: mov dword ptr [0x49ff28], edx */
    U32(0x0049FF28u, 0) = (uint32_t)(edx);
    /* FA654: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* FA658: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* FA65B: addss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    /* FA65F: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* FA665: mov dword ptr [0x49ff2c], eax */
    U32(0x0049FF2Cu, 0) = (uint32_t)(eax);
    /* FA66A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* FA66E: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* FA671: subss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] - xm3.f[0];
    /* FA675: mov dword ptr [0x49ff30], ecx */
    U32(0x0049FF30u, 0) = (uint32_t)(ecx);
    /* FA67B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* FA67F: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* FA682: mov dword ptr [0x49ff34], edx */
    U32(0x0049FF34u, 0) = (uint32_t)(edx);
    /* FA688: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* FA68E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* FA692: subss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] - xm6.f[0];
    /* FA696: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* FA69C: mov dword ptr [0x49ff38], eax */
    U32(0x0049FF38u, 0) = (uint32_t)(eax);
    /* FA6A1: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* FA6A5: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* FA6A9: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* FA6AD: mov dword ptr [0x49ff3c], ecx */
    U32(0x0049FF3Cu, 0) = (uint32_t)(ecx);
    /* FA6B3: mov dword ptr [0x49ff40], edx */
    U32(0x0049FF40u, 0) = (uint32_t)(edx);
    /* FA6B9: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* FA6BF: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* FA6C3: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* FA6C9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* FA6CD: mov dword ptr [0x49ff44], eax */
    U32(0x0049FF44u, 0) = (uint32_t)(eax);
    /* FA6D2: mov dword ptr [0x49ff48], ecx */
    U32(0x0049FF48u, 0) = (uint32_t)(ecx);
    /* FA6D8: mov dword ptr [0x49ff4c], edx */
    U32(0x0049FF4Cu, 0) = (uint32_t)(edx);
    /* FA6DE: movaps xmmword ptr [0x49fe90], xmm2 */
    lf_store_ps(0x0049FE90u, &xm2);
    /* FA6E5: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* FA6EA: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* FA6EF: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* FA6F3: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* FA6F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA6F6: mov eax, 0x49ff10 */
    eax = 0x49FF10u;
    /* FA6FB: movaps xmmword ptr [0x49fed0], xmm0 */
    lf_store_ps(0x0049FED0u, &xm0);
    /* FA702: movaps xmmword ptr [0x49fea0], xmm2 */
    lf_store_ps(0x0049FEA0u, &xm2);
    /* FA709: movaps xmmword ptr [0x49fee0], xmm0 */
    lf_store_ps(0x0049FEE0u, &xm0);
    /* FA710: movaps xmmword ptr [0x49feb0], xmm2 */
    lf_store_ps(0x0049FEB0u, &xm2);
    /* FA717: movaps xmmword ptr [0x49fef0], xmm0 */
    lf_store_ps(0x0049FEF0u, &xm0);
    /* FA71E: movaps xmmword ptr [0x49fec0], xmm2 */
    lf_store_ps(0x0049FEC0u, &xm2);
    /* FA725: movaps xmmword ptr [0x49ff00], xmm0 */
    lf_store_ps(0x0049FF00u, &xm0);
    /* FA72C: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FA731: movaps xmm0, xmmword ptr [esp + 0x8c] */
    lf_load_ps_p(&xm0, (esp + 0x8Cu));
    /* FA739: movaps xmm1, xmmword ptr [esp + 0x6c] */
    lf_load_ps_p(&xm1, (esp + 0x6Cu));
    /* FA73E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FA741: movaps xmmword ptr [0x49fe90], xmm0 */
    lf_store_ps(0x0049FE90u, &xm0);
    /* FA748: movaps xmmword ptr [0x49fea0], xmm0 */
    lf_store_ps(0x0049FEA0u, &xm0);
    /* FA74F: movaps xmmword ptr [0x49feb0], xmm0 */
    lf_store_ps(0x0049FEB0u, &xm0);
    /* FA756: movaps xmmword ptr [0x49fec0], xmm0 */
    lf_store_ps(0x0049FEC0u, &xm0);
    /* FA75D: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* FA762: movaps xmmword ptr [0x49fed0], xmm1 */
    lf_store_ps(0x0049FED0u, &xm1);
    /* FA769: movaps xmmword ptr [0x49fee0], xmm1 */
    lf_store_ps(0x0049FEE0u, &xm1);
    /* FA770: movaps xmmword ptr [0x49fef0], xmm1 */
    lf_store_ps(0x0049FEF0u, &xm1);
    /* FA777: movaps xmmword ptr [0x49ff00], xmm1 */
    lf_store_ps(0x0049FF00u, &xm1);
    /* FA77E: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA783: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* FA787: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* FA78D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* FA790: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* FA792: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA793: mov eax, 0x49ff10 */
    eax = 0x49FF10u;
    /* FA798: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* FA79E: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FA7A3: movss xmm0, dword ptr [0x49ff60] */
    xm0.u[0] = U32(0x0049FF60u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA7AB: mov eax, dword ptr [0x49ff1c] */
    eax = U32(0x0049FF1Cu, 0);
    /* FA7B0: mov ecx, dword ptr [0x49ff28] */
    ecx = U32(0x0049FF28u, 0);
    /* FA7B6: mov edx, dword ptr [0x49ff18] */
    edx = U32(0x0049FF18u, 0);
    /* FA7BC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FA7BF: subss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x3Cu), 0);
    /* FA7C5: subss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x44u), 0);
    /* FA7CB: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* FA7D1: movss xmm1, dword ptr [0x49ff64] */
    xm1.u[0] = U32(0x0049FF64u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA7D9: mov dword ptr [0x49ff14], eax */
    U32(0x0049FF14u, 0) = (uint32_t)(eax);
    /* FA7DE: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* FA7E2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* FA7E5: subss xmm2, dword ptr [esp + 0x40] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x40u), 0);
    /* FA7EB: subss xmm1, dword ptr [esp + 0x48] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x48u), 0);
    /* FA7F1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FA7F4: mov dword ptr [0x49ff18], ecx */
    U32(0x0049FF18u, 0) = (uint32_t)(ecx);
    /* FA7FA: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* FA800: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* FA804: mov dword ptr [0x49ff10], edx */
    U32(0x0049FF10u, 0) = (uint32_t)(edx);
    /* FA80A: mov edx, dword ptr [0x49ff2c] */
    edx = U32(0x0049FF2Cu, 0);
    /* FA810: mov dword ptr [0x49ff20], eax */
    U32(0x0049FF20u, 0) = (uint32_t)(eax);
    /* FA815: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* FA81B: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* FA820: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* FA826: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* FA82A: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* FA82F: mov dword ptr [0x49ff24], ecx */
    U32(0x0049FF24u, 0) = (uint32_t)(ecx);
    /* FA835: mov dword ptr [0x49ff1c], edx */
    U32(0x0049FF1Cu, 0) = (uint32_t)(edx);
    /* FA83B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* FA83F: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* FA843: mov dword ptr [0x49ff2c], eax */
    U32(0x0049FF2Cu, 0) = (uint32_t)(eax);
    /* FA848: movaps xmmword ptr [0x49fe90], xmm0 */
    lf_store_ps(0x0049FE90u, &xm0);
    /* FA84F: movaps xmmword ptr [0x49fea0], xmm0 */
    lf_store_ps(0x0049FEA0u, &xm0);
    /* FA856: movaps xmm0, xmmword ptr [esp + 0x84] */
    lf_load_ps_p(&xm0, (esp + 0x84u));
    /* FA85E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* FA860: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA861: mov eax, 0x49ff10 */
    eax = 0x49FF10u;
    /* FA866: mov dword ptr [0x49ff28], edx */
    U32(0x0049FF28u, 0) = (uint32_t)(edx);
    /* FA86C: movaps xmmword ptr [0x49feb0], xmm0 */
    lf_store_ps(0x0049FEB0u, &xm0);
    /* FA873: movaps xmmword ptr [0x49fec0], xmm0 */
    lf_store_ps(0x0049FEC0u, &xm0);
    /* FA87A: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FA87F: movaps xmm0, xmmword ptr [esp + 0x7c] */
    lf_load_ps_p(&xm0, (esp + 0x7Cu));
    /* FA884: movaps xmmword ptr [0x49fe90], xmm0 */
    lf_store_ps(0x0049FE90u, &xm0);
    /* FA88B: movaps xmmword ptr [0x49fea0], xmm0 */
    lf_store_ps(0x0049FEA0u, &xm0);
    /* FA892: movaps xmm0, xmmword ptr [esp + 0x6c] */
    lf_load_ps_p(&xm0, (esp + 0x6Cu));
    /* FA897: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FA89A: movaps xmmword ptr [0x49feb0], xmm0 */
    lf_store_ps(0x0049FEB0u, &xm0);
    /* FA8A1: movaps xmmword ptr [0x49fec0], xmm0 */
    lf_store_ps(0x0049FEC0u, &xm0);
    /* FA8A8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* FA8AB: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* FA8B0: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* FA8B4: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* FA8BA: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA8BF: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* FA8C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA8C2: mov eax, 0x49ff10 */
    eax = 0x49FF10u;
    /* FA8C7: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* FA8CD: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FA8D2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_FA8D5: ;
    /* FA8D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FA8D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FA8D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FA8D8: mov esp, ebp */
    esp = ebp;
    /* FA8DA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FA8DB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
