/* 0x0004B6E0 — elevado automáticamente de 2614 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 6.8.5 One row's draw — FUN_0004B4D0 [C] || python3 tools/emulate_hud_ticker.py # FUN_0004D310 + FUN_0004B4D0 for real */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0004B490(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_001C7AD0(void);
extern void fn_001C7D20(void);
extern void fn_001D8110(void);
extern void fn_0034E200(void);
extern void fn_0034FD40(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0004B6E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1603);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 528 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_4B6E0: ;
    /* 4B6E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B6E1: mov ebp, esp */
    ebp = esp;
    /* 4B6E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B6E6: sub esp, 0x134 */
    esp = lf_sub(&fl, esp, 0x134u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B6EC: movss xmm2, dword ptr [0x54f8e0] */
    xm2.u[0] = U32(0x0054F8E0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4B6F4: movss xmm3, dword ptr [0x54f8e4] */
    xm3.u[0] = U32(0x0054F8E4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4B6FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B6FD: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 4B700: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 4B702: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B703: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B704: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 4B707: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B70C: mulss xmm0, dword ptr [0x54f7b8] */
    xm0.f[0] = xm0.f[0] * F32(0x0054F7B8u, 0);
    /* 4B714: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4B71A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 4B71E: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B723: mulss xmm0, dword ptr [0x54f7bc] */
    xm0.f[0] = xm0.f[0] * F32(0x0054F7BCu, 0);
    /* 4B72B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 4B731: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 4B735: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4B738: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 4B73C: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B742: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 4B746: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 4B74A: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 4B750: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4B756: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4B75A: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 4B760: movss xmm3, dword ptr [0x54f8e8] */
    xm3.u[0] = U32(0x0054F8E8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4B768: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 4B76C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 4B770: movss xmm1, dword ptr [0x54f8ec] */
    xm1.u[0] = U32(0x0054F8ECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B778: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 4B77C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 4B780: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 4B784: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 4B788: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 4B78E: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 4B792: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 4B798: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 4B79C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 4B7A0: mov ecx, dword ptr [0x54f8d0] */
    ecx = U32(0x0054F8D0u, 0);
    /* 4B7A6: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 4B7AA: mov edx, dword ptr [0x54f8d4] */
    edx = U32(0x0054F8D4u, 0);
    /* 4B7B0: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 4B7B4: mov eax, dword ptr [0x54f8d8] */
    eax = U32(0x0054F8D8u, 0);
    /* 4B7B9: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 4B7BD: mov ecx, dword ptr [0x54f8dc] */
    ecx = U32(0x0054F8DCu, 0);
    /* 4B7C3: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 4B7C7: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 4B7CD: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 4B7D0: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 4B7D6: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 4B7DC: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 4B7E2: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 4B7E8: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 4B7EE: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B7F3: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 4B7F7: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 4B7FD: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 4B801: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B807: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 4B80B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4B80F: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 4B815: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 4B81B: je 0x4b846 */
    if (CC_E(fl)) goto L_4B846;
    /* 4B81D: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 4B822: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4B824: jbe 0x4b82b */
    if (CC_BE(fl)) goto L_4B82B;
    /* 4B826: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_4B82B: ;
    /* 4B82B: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 4B82E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4B830: je 0x4b83a */
    if (CC_E(fl)) goto L_4B83A;
    /* 4B832: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B833: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4B835: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_4B83A: ;
    /* 4B83A: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 4B840: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_4B846: ;
    /* 4B846: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 4B84A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B84B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B84C: mov eax, ebx */
    eax = ebx;
    /* 4B84E: call 0x4b490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0004B490)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 4B853: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B859: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B85F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 4B862: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 4B866: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4B86A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B86D: mov esi, eax */
    esi = eax;
    /* 4B86F: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 4B875: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 4B87B: mov ebx, 2 */
    ebx = 0x2u;
L_4B880: ;
    /* 4B880: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B886: addss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x20u), 0);
    /* 4B88C: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 4B890: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 4B895: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 4B89B: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 4B89F: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 4B8A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B8A7: mov dword ptr [esp + 0xa8], ecx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(ecx);
    /* 4B8AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B8AF: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 4B8B4: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 4B8B8: mov dword ptr [esp + 0xb0], edx */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(edx);
    /* 4B8BF: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4B8C4: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B8CA: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 4B8D0: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 4B8D4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B8D7: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 4B8DC: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 4B8E2: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 4B8E6: lea eax, [esp + 0x9c] */
    eax = (esp + 0x9Cu);
    /* 4B8ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B8EE: mov dword ptr [esp + 0xa0], ecx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(ecx);
    /* 4B8F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B8F6: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 4B8FB: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 4B8FF: mov dword ptr [esp + 0xa8], edx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(edx);
    /* 4B906: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4B90B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4B90E: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 4B914: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B917: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4B918: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4B91E: jne 0x4b880 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4B880; }
    /* 4B924: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4B927: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 4B92D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4B933: mov ebx, 2 */
    ebx = 0x2u;
    /* 4B938: jmp 0x4b940 */
    goto L_4B940;
L_4B940: ;
    /* 4B940: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 4B945: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 4B949: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B94A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B94B: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 4B950: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 4B954: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4B959: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4B95C: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 4B962: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 4B966: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B969: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 4B96E: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 4B972: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4B978: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 4B97C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B97D: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 4B981: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B982: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 4B987: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 4B98B: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 4B991: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 4B995: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4B99A: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B9A0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4B9A3: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4B9A4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4B9AA: jne 0x4b940 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4B940; }
    /* 4B9AC: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 4B9B0: movaps xmm1, xmmword ptr [0x54fdd0] */
    lf_load_ps(&xm1, 0x0054FDD0u);
    /* 4B9B7: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4B9BF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 4B9C2: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 4B9C5: movaps xmm1, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm1, 0x0054FE10u);
    /* 4B9CC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4B9CF: movss xmm1, dword ptr [0x49fe90] */
    xm1.u[0] = U32(0x0049FE90u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4B9D7: mov edx, esi */
    edx = esi;
    /* 4B9D9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B9DC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4B9DE: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 4B9E3: movss xmm0, dword ptr [edx + 0x49fe88] */
    xm0.u[0] = U32((edx + 0x49FE88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B9EB: lea ecx, [edx + 0x49fe88] */
    ecx = (edx + 0x49FE88u);
    /* 4B9F1: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4B9F5: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps((esp + 0x40u), &xm2);
    /* 4B9FA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 4B9FD: mulss xmm2, dword ptr [0x3b1a90] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A90u, 0);
    /* 4BA05: addss xmm0, dword ptr [0x3b1bf4] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1BF4u, 0);
    /* 4BA0D: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 4BA11: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 4BA14: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* 4BA18: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 4BA1C: movss dword ptr [esp + 0xb8], xmm4 */
    P_U32((esp + 0xB8u), 0) = xm4.u[0];
    /* 4BA25: movss dword ptr [esp + 0xb4], xmm3 */
    P_U32((esp + 0xB4u), 0) = xm3.u[0];
    /* 4BA2E: mov ebx, 0x49fe90 */
    ebx = 0x49FE90u;
    /* 4BA33: mov eax, 0x4a0e70 */
    eax = 0x4A0E70u;
    /* 4BA38: jle 0x4bc9e */
    if (CC_LE(fl)) goto L_4BC9E;
    /* 4BA3E: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 4BA42: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 4BA46: mov dword ptr [esp + 0x98], ecx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ecx);
    /* 4BA4D: mov dword ptr [esp + 0xa0], edx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(edx);
    /* 4BA54: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 4BA58: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 4BA5C: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 4BA60: jmp 0x4ba80 */
    goto L_4BA80;
L_4BA62: ;
    /* 4BA62: movss xmm3, dword ptr [esp + 0xb4] */
    xm3.u[0] = P_U32((esp + 0xB4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4BA6B: movss xmm4, dword ptr [esp + 0xb8] */
    xm4.u[0] = P_U32((esp + 0xB8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4BA74: mov eax, dword ptr [esp + 0xb0] */
    eax = P_U32((esp + 0xB0u), 0);
    /* 4BA7B: jmp 0x4ba80 */
    goto L_4BA80;
L_4BA80: ;
    /* 4BA80: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 4BA82: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 4BA85: mov dword ptr [esp + 0xe0], ecx */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(ecx);
    /* 4BA8C: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 4BA8F: mov dword ptr [esp + 0xe4], edx */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(edx);
    /* 4BA96: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 4BA99: movss xmm0, dword ptr [esp + 0xe4] */
    xm0.u[0] = P_U32((esp + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4BAA2: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BAA5: mov dword ptr [esp + 0xf8], ecx */
    P_U32((esp + 0xF8u), 0) = (uint32_t)(ecx);
    /* 4BAAC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 4BAAE: movss xmm2, dword ptr [esp + 0xf8] */
    xm2.u[0] = P_U32((esp + 0xF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4BAB7: mov dword ptr [esp + 0xfc], edx */
    P_U32((esp + 0xFCu), 0) = (uint32_t)(edx);
    /* 4BABE: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 4BAC1: movss xmm1, dword ptr [esp + 0xfc] */
    xm1.u[0] = P_U32((esp + 0xFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BACA: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BACD: mov dword ptr [esp + 0xc0], ecx */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(ecx);
    /* 4BAD4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 4BAD6: movss dword ptr [esp + 0xf4], xmm1 */
    P_U32((esp + 0xF4u), 0) = xm1.u[0];
    /* 4BADF: mov dword ptr [esp + 0xd8], ecx */
    P_U32((esp + 0xD8u), 0) = (uint32_t)(ecx);
    /* 4BAE6: movss xmm1, dword ptr [esp + 0xd8] */
    xm1.u[0] = P_U32((esp + 0xD8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BAEF: movss dword ptr [esp + 0xc8], xmm1 */
    P_U32((esp + 0xC8u), 0) = xm1.u[0];
    /* 4BAF8: movss dword ptr [esp + 0xec], xmm0 */
    P_U32((esp + 0xECu), 0) = xm0.u[0];
    /* 4BB01: movss xmm0, dword ptr [esp + 0xe0] */
    xm0.u[0] = P_U32((esp + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4BB0A: mov dword ptr [esp + 0xc4], edx */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(edx);
    /* 4BB11: movss xmm1, dword ptr [esp + 0xc4] */
    xm1.u[0] = P_U32((esp + 0xC4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BB1A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 4BB1D: movss dword ptr [esp + 0xcc], xmm1 */
    P_U32((esp + 0xCCu), 0) = xm1.u[0];
    /* 4BB26: movss xmm1, dword ptr [esp + 0xc0] */
    xm1.u[0] = P_U32((esp + 0xC0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BB2F: movss dword ptr [esp + 0xf0], xmm0 */
    P_U32((esp + 0xF0u), 0) = xm0.u[0];
    /* 4BB38: mov dword ptr [esp + 0xdc], edx */
    P_U32((esp + 0xDCu), 0) = (uint32_t)(edx);
    /* 4BB3F: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BB42: movss dword ptr [esp + 0xd0], xmm1 */
    P_U32((esp + 0xD0u), 0) = xm1.u[0];
    /* 4BB4B: movss xmm1, dword ptr [esp + 0xdc] */
    xm1.u[0] = P_U32((esp + 0xDCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BB54: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 4BB58: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 4BB5C: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BB5F: movss dword ptr [esp + 0xe8], xmm2 */
    P_U32((esp + 0xE8u), 0) = xm2.u[0];
    /* 4BB68: mov dword ptr [esp + 0xb0], eax */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(eax);
    /* 4BB6F: movss dword ptr [esp + 0xd4], xmm1 */
    P_U32((esp + 0xD4u), 0) = xm1.u[0];
    /* 4BB78: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* 4BB81: mov esi, dword ptr [esp + 0xa0] */
    esi = P_U32((esp + 0xA0u), 0);
    /* 4BB88: mov edi, dword ptr [esp + 0x98] */
    edi = P_U32((esp + 0x98u), 0);
    /* 4BB8F: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 4BB92: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 4BB95: movss xmm1, dword ptr [esp + 0xbc] */
    xm1.u[0] = P_U32((esp + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BB9E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 4BBA2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4BBA5: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 4BBA8: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 4BBAD: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 4BBB1: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* 4BBB5: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* 4BBB9: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* 4BBBE: mov dword ptr [esp + 0x100], eax */
    P_U32((esp + 0x100u), 0) = (uint32_t)(eax);
    /* 4BBC5: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* 4BBC9: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 4BBCD: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 4BBD1: mov dword ptr [esp + 0x104], ecx */
    P_U32((esp + 0x104u), 0) = (uint32_t)(ecx);
    /* 4BBD8: mov dword ptr [esp + 0x108], edx */
    P_U32((esp + 0x108u), 0) = (uint32_t)(edx);
    /* 4BBDF: mov dword ptr [esp + 0x10c], eax */
    P_U32((esp + 0x10Cu), 0) = (uint32_t)(eax);
    /* 4BBE6: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps((esp + 0x120u), &xm0);
    /* 4BBEE: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 4BBF4: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 4BBF8: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 4BBFC: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 4BBFF: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 4BC02: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BC08: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 4BC0C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4BC0F: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 4BC12: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 4BC1A: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 4BC21: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* 4BC28: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* 4BC2F: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm0, (esp + 0x80u));
    /* 4BC37: mov dword ptr [esp + 0x114], edx */
    P_U32((esp + 0x114u), 0) = (uint32_t)(edx);
    /* 4BC3E: mov dword ptr [esp + 0x118], eax */
    P_U32((esp + 0x118u), 0) = (uint32_t)(eax);
    /* 4BC45: lea edx, [esp + 0x100] */
    edx = (esp + 0x100u);
    /* 4BC4C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4BC4D: mov dword ptr [esp + 0x114], ecx */
    P_U32((esp + 0x114u), 0) = (uint32_t)(ecx);
    /* 4BC54: mov ecx, dword ptr [esp + 0x90] */
    ecx = P_U32((esp + 0x90u), 0);
    /* 4BC5B: lea eax, [esp + 0xc4] */
    eax = (esp + 0xC4u);
    /* 4BC62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4BC63: mov dword ptr [esp + 0x124], ecx */
    P_U32((esp + 0x124u), 0) = (uint32_t)(ecx);
    /* 4BC6A: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 4BC6E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 4BC70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4BC71: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 4BC78: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps((esp + 0x140u), &xm0);
    /* 4BC80: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 4BC85: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 4BC89: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BC8C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4BC8D: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 4BC91: jne 0x4ba62 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4BA62; }
    /* 4BC97: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 4BC9B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_4BC9E: ;
    /* 4BC9E: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
    /* 4BCA2: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* 4BCA5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4BCA7: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 4BCAA: jg 0x4bcba */
    if (CC_G(fl)) goto L_4BCBA;
    /* 4BCAC: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4BCB1: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 4BCB4: jbe 0x4c118 */
    if (CC_BE(fl)) goto L_4C118;
L_4BCBA: ;
    /* 4BCBA: movss xmm1, dword ptr [0x54f814] */
    xm1.u[0] = U32(0x0054F814u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BCC2: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4BCCA: movss xmm7, dword ptr [esp + 0x18] */
    xm7.u[0] = P_U32((esp + 0x18u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4BCD0: movss xmm4, dword ptr [0x54f77c] */
    xm4.u[0] = U32(0x0054F77Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4BCD8: mov eax, dword ptr [0x460d00] */
    eax = U32(0x00460D00u, 0);
    /* 4BCDD: cmp eax, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, eax, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 4BCE3: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4BCE6: subss xmm1, dword ptr [0x3b1be4] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1BE4u, 0);
    /* 4BCEE: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 4BCF2: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 4BCF5: addss xmm0, dword ptr [0x3b1b4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B4Cu, 0);
    /* 4BCFD: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 4BD01: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4BD07: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4BD0B: subss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] - F32((edi), 0);
    /* 4BD0F: addss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x20u), 0);
    /* 4BD15: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 4BD19: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 4BD1C: mulss xmm5, dword ptr [esp + 0x1c] */
    xm5.f[0] = xm5.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 4BD22: mulss xmm4, dword ptr [esp + 0x1c] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 4BD28: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 4BD2C: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 4BD32: movaps xmm1, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm1, (edi + 0x10u));
    /* 4BD36: mov ecx, eax */
    ecx = eax;
    /* 4BD38: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 4BD3B: mulss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] * xm7.f[0];
    /* 4BD3F: movss dword ptr [esp + 0x24], xmm6 */
    P_U32((esp + 0x24u), 0) = xm6.u[0];
    /* 4BD45: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4BD4B: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 4BD51: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 4BD57: movaps xmmword ptr [esp + 0xa0], xmm1 */
    lf_store_ps((esp + 0xA0u), &xm1);
    /* 4BD5F: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 4BD63: je 0x4be10 */
    if (CC_E(fl)) goto L_4BE10;
    /* 4BD69: mov ebx, dword ptr [0x4a1f5c] */
    ebx = U32(0x004A1F5Cu, 0);
    /* 4BD6F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4BD71: jbe 0x4bde2 */
    if (CC_BE(fl)) goto L_4BDE2;
    /* 4BD73: test byte ptr [0x35da48], 0x10 */
    (void)lf_logic(&fl, U8(0x0035DA48u, 0) & 0x10u, 0xFFu, 0x80u);
    /* 4BD7A: jne 0x4bd94 */
    if (CC_NE(fl)) goto L_4BD94;
    /* 4BD7C: mov ecx, 8 */
    ecx = 0x8u;
    /* 4BD81: mov esi, 0x4a1ea0 */
    esi = 0x4A1EA0u;
    /* 4BD86: mov edi, 0x360d78 */
    edi = 0x360D78u;
    /* 4BD8B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 4BD8D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 4BD90: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
L_4BD94: ;
    /* 4BD94: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 4BD96: mov edx, 0x4a1ea0 */
    edx = 0x4A1EA0u;
    /* 4BD9B: mov ecx, 0xbe */
    ecx = 0xBEu;
    /* 4BDA0: call 0x34fd40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034FD40)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 4BDA5: mov eax, dword ptr [0x4a1e90] */
    eax = U32(0x004A1E90u, 0);
    /* 4BDAA: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 4BDAC: push 0x753328 */
    esp -= 4;
    P_U32(esp, 0) = 0x753328u;
    /* 4BDB1: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 4BDB4: mov eax, dword ptr [edx*4 + 0x3a7fe8] */
    eax = U32((edx * 4 + 0x3A7FE8u), 0);
    /* 4BDBB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4BDBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4BDBD: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 4BDC2: movss xmm6, dword ptr [esp + 0x34] */
    xm6.u[0] = P_U32((esp + 0x34u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4BDC8: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4BDCE: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 4BDD1: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 4BDD5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BDD8: mov dword ptr [0x4a1f5c], 0 */
    U32(0x004A1F5Cu, 0) = (uint32_t)(0x0u);
L_4BDE2: ;
    /* 4BDE2: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 4BDE5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4BDE7: je 0x4be04 */
    if (CC_E(fl)) goto L_4BE04;
    /* 4BDE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4BDEA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4BDEC: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 4BDF1: movss xmm6, dword ptr [esp + 0x24] */
    xm6.u[0] = P_U32((esp + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4BDF7: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4BDFD: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 4BE00: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
L_4BE04: ;
    /* 4BE04: mov dword ptr [0x75df30], ecx */
    U32(0x0075DF30u, 0) = (uint32_t)(ecx);
    /* 4BE0A: mov dword ptr [0x4a1f38], ecx */
    U32(0x004A1F38u, 0) = (uint32_t)(ecx);
L_4BE10: ;
    /* 4BE10: mov dl, byte ptr [esi + 0x18] */
    SET_LO8(edx, U8((esi + 0x18u), 0));
    /* 4BE13: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 4BE15: movss xmm7, dword ptr [0x38881c] */
    xm7.u[0] = U32(0x0038881Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4BE1D: jle 0x4bef2 */
    if (CC_LE(fl)) goto L_4BEF2;
    /* 4BE23: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 4BE27: movss xmm5, dword ptr [0x388818] */
    xm5.u[0] = U32(0x00388818u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4BE2F: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 4BE33: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 4BE37: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BE3D: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 4BE41: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4BE47: mov ecx, 0x49feb0 */
    ecx = 0x49FEB0u;
    /* 4BE4C: mov eax, 0x4a0e90 */
    eax = 0x4A0E90u;
L_4BE51: ;
    /* 4BE51: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 4BE53: jne 0x4be62 */
    if (CC_NE(fl)) goto L_4BE62;
    /* 4BE55: movss xmm4, dword ptr [esi + 0x1c] */
    xm4.u[0] = U32((esi + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4BE5A: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 4BE5E: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
L_4BE62: ;
    /* 4BE62: movss xmm4, dword ptr [0x3b1ab4] */
    xm4.u[0] = U32(0x003B1AB4u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4BE6A: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* 4BE6E: movss xmm4, dword ptr [0x3b1e50] */
    xm4.u[0] = U32(0x003B1E50u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4BE76: movss dword ptr [eax + 4], xmm4 */
    U32((eax + 0x4u), 0) = xm4.u[0];
    /* 4BE7B: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 4BE7E: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 4BE82: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 4BE88: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 4BE8C: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 4BE8E: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* 4BE91: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* 4BE95: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 4BE9B: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 4BE9F: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 4BEA2: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BEA5: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BEA8: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 4BEAB: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 4BEAF: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* 4BEB5: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 4BEBB: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 4BEBF: movss dword ptr [eax], xmm5 */
    U32((eax), 0) = xm5.u[0];
    /* 4BEC3: movss dword ptr [eax + 4], xmm7 */
    U32((eax + 0x4u), 0) = xm7.u[0];
    /* 4BEC8: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 4BECB: addss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    /* 4BECF: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 4BED1: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 4BED7: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 4BEDB: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 4BEDE: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BEE1: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4BEE4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 4BEE6: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4BEEC: jne 0x4be51 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4BE51; }
L_4BEF2: ;
    /* 4BEF2: movss xmm1, dword ptr [esi + 0x24] */
    xm1.u[0] = U32((esi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BEF7: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 4BEFA: jbe 0x4c0e5 */
    if (CC_BE(fl)) goto L_4C0E5;
    /* 4BF00: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BF05: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 4BF0B: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 4BF0F: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 4BF11: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4BF15: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BF1B: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* 4BF24: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 4BF28: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 4BF2A: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4BF2E: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4BF34: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* 4BF3B: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* 4BF42: movss dword ptr [esp + 0x84], xmm1 */
    P_U32((esp + 0x84u), 0) = xm1.u[0];
    /* 4BF4B: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 4BF52: mov dword ptr [esp + 0x70], ecx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ecx);
    /* 4BF56: movss xmm3, dword ptr [esp + 0x70] */
    xm3.u[0] = P_U32((esp + 0x70u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4BF5C: mov ecx, dword ptr [esp + 0x8c] */
    ecx = P_U32((esp + 0x8Cu), 0);
    /* 4BF63: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* 4BF67: movss xmm4, dword ptr [esp + 0x74] */
    xm4.u[0] = P_U32((esp + 0x74u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4BF6D: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 4BF70: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 4BF74: mulss xmm3, dword ptr [esp + 0x28] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x28u), 0);
    /* 4BF7A: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 4BF80: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4BF86: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 4BF8A: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 4BF8E: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 4BF91: mulss xmm4, dword ptr [esp + 0x28] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x28u), 0);
    /* 4BF97: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 4BF9B: mov dword ptr [esp + 0x7c], ecx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 4BF9F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 4BFA5: mov dword ptr [0x49fe90], edx */
    U32(0x0049FE90u, 0) = (uint32_t)(edx);
    /* 4BFAB: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 4BFAF: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 4BFB2: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 4BFB6: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 4BFBA: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 4BFC0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 4BFC4: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 4BFCA: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 4BFD0: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 4BFD4: mov dword ptr [0x49fe94], eax */
    U32(0x0049FE94u, 0) = (uint32_t)(eax);
    /* 4BFD9: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 4BFDD: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 4BFE0: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 4BFE4: mov dword ptr [0x49fe98], ecx */
    U32(0x0049FE98u, 0) = (uint32_t)(ecx);
    /* 4BFEA: mov dword ptr [0x49fe9c], edx */
    U32(0x0049FE9Cu, 0) = (uint32_t)(edx);
    /* 4BFF0: mov dword ptr [0x49fea0], eax */
    U32(0x0049FEA0u, 0) = (uint32_t)(eax);
    /* 4BFF5: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 4BFF8: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* 4BFFE: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4C004: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 4C008: movss xmm1, dword ptr [0x3b23b4] */
    xm1.u[0] = U32(0x003B23B4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4C010: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* 4C014: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 4C01A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 4C01E: movss xmm2, dword ptr [0x3b23b0] */
    xm2.u[0] = U32(0x003B23B0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4C026: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 4C02C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 4C030: movss xmm3, dword ptr [0x3b1e50] */
    xm3.u[0] = U32(0x003B1E50u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4C038: mov dword ptr [0x49fea4], ecx */
    U32(0x0049FEA4u, 0) = (uint32_t)(ecx);
    /* 4C03E: mov dword ptr [0x49fea8], edx */
    U32(0x0049FEA8u, 0) = (uint32_t)(edx);
    /* 4C044: mov dword ptr [0x49feac], eax */
    U32(0x0049FEACu, 0) = (uint32_t)(eax);
    /* 4C049: movss dword ptr [0x4a0e70], xmm1 */
    U32(0x004A0E70u, 0) = xm1.u[0];
    /* 4C051: movss dword ptr [0x4a0e74], xmm3 */
    U32(0x004A0E74u, 0) = xm3.u[0];
    /* 4C059: movss dword ptr [0x4a0e78], xmm2 */
    U32(0x004A0E78u, 0) = xm2.u[0];
    /* 4C061: movss dword ptr [0x4a0e7c], xmm3 */
    U32(0x004A0E7Cu, 0) = xm3.u[0];
    /* 4C069: movss dword ptr [0x4a0e80], xmm1 */
    U32(0x004A0E80u, 0) = xm1.u[0];
    /* 4C071: movss dword ptr [0x4a0e84], xmm7 */
    U32(0x004A0E84u, 0) = xm7.u[0];
    /* 4C079: movss dword ptr [0x4a0e88], xmm2 */
    U32(0x004A0E88u, 0) = xm2.u[0];
    /* 4C081: movss dword ptr [0x4a0e8c], xmm7 */
    U32(0x004A0E8Cu, 0) = xm7.u[0];
    /* 4C089: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 4C08D: movss xmm1, dword ptr [edi + 0x1c] */
    xm1.u[0] = U32((edi + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4C092: mulss xmm1, dword ptr [esi + 0x24] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0x24u), 0);
    /* 4C097: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4C09D: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4C0A2: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 4C0A6: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 4C0AA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4C0B0: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 4C0B4: movss dword ptr [esp + 0xac], xmm1 */
    P_U32((esp + 0xACu), 0) = xm1.u[0];
    /* 4C0BD: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 4C0C1: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 4C0C5: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 4C0CA: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 4C0CE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 4C0D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4C0D1: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 4C0D6: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* 4C0DD: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4C0E2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_4C0E5: ;
    /* 4C0E5: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* 4C0E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4C0EA: jle 0x4c118 */
    if (CC_LE(fl)) goto L_4C118;
    /* 4C0EC: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4C0F1: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 4C0F4: push 0x4a0e90 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E90u;
    /* 4C0F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4C0FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4C0FB: mov eax, 0x49feb0 */
    eax = 0x49FEB0u;
    /* 4C100: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* 4C107: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 4C110: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4C115: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_4C118: ;
    /* 4C118: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4C119: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4C11A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4C11B: mov esp, ebp */
    esp = ebp;
    /* 4C11D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4C11E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
