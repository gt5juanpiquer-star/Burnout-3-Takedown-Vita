/* 0x001C58C0 — elevado automáticamente de 690 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C5360(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C58C0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4075);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C58C0: ;
    /* 1C58C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C58C1: mov ebp, esp */
    ebp = esp;
    /* 1C58C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C58C6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C58C9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1C58CC: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C58D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C58D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C58D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C58D4: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1C58D7: mulss xmm0, dword ptr [edi + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x10u), 0);
    /* 1C58DC: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1C58DF: movss xmm1, dword ptr [eax + 0x10] */
    xm1.u[0] = U32((eax + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C58E4: movss xmm2, dword ptr [eax + 0x14] */
    xm2.u[0] = U32((eax + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C58E9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C58EF: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C58F4: mulss xmm0, dword ptr [edi + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x14u), 0);
    /* 1C58F9: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1C58FD: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1C5901: movss xmm6, dword ptr [ecx + 0x1c] */
    xm6.u[0] = U32((ecx + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1C5906: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C590C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C590F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1C5913: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1C5917: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1C591D: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1C5923: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1C5929: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C592F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1C5933: mulss xmm0, dword ptr [eax + 0x18] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x18u), 0);
    /* 1C5938: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1C593E: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C5944: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1C5948: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1C594C: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1C5950: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 1C5956: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1C595A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1C595E: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1C5964: movss xmm0, dword ptr [eax + 0x1c] */
    xm0.u[0] = U32((eax + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5969: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1C596D: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1C5971: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1C5975: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C597B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C597F: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1C5983: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1C5985: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 1C5989: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1C598C: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1C5990: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1C5993: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1C5996: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5997: mulss xmm6, xmm6 */
    xm6.f[0] = xm6.f[0] * xm6.f[0];
    /* 1C599B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C599C: movss dword ptr [esp + 0x64], xmm6 */
    P_U32((esp + 0x64u), 0) = xm6.u[0];
    /* 1C59A2: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 1C59A6: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 1C59AA: call 0x1c5360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001C5360)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1C59AF: mov esi, eax */
    esi = eax;
    /* 1C59B1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C59B4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C59B6: jle 0x1c5b6b */
    if (CC_LE(fl)) goto L_1C5B6B;
    /* 1C59BC: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1C59BE: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C59C4: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 1C59C7: cmp edi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, edi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C59CD: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 1C59D1: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1C59D7: je 0x1c5a02 */
    if (CC_E(fl)) goto L_1C5A02;
    /* 1C59D9: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C59DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C59E0: jbe 0x1c59e7 */
    if (CC_BE(fl)) goto L_1C59E7;
    /* 1C59E2: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C59E7: ;
    /* 1C59E7: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1C59EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C59EC: je 0x1c59f6 */
    if (CC_E(fl)) goto L_1C59F6;
    /* 1C59EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C59EF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C59F1: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1C59F6: ;
    /* 1C59F6: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 1C59FC: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_1C5A02: ;
    /* 1C5A02: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C5A08: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5A0E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1C5A11: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1C5A15: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 1C5A1B: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 1C5A1F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1C5A23: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1C5A29: mov edi, 2 */
    edi = 0x2u;
    /* 1C5A2E: mov edi, edi */
    edi = edi;
L_1C5A30: ;
    /* 1C5A30: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5A36: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* 1C5A3C: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C5A41: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1C5A45: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C5A4B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C5A4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5A50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5A51: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C5A56: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 1C5A5A: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1C5A5E: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 1C5A62: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C5A67: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5A6D: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 1C5A73: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 1C5A77: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5A7A: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C5A7F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1C5A85: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1C5A89: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 1C5A8D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5A8E: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 1C5A92: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5A93: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C5A98: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 1C5A9C: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 1C5AA0: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C5AA5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C5AA8: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 1C5AAE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5AB1: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C5AB2: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C5AB8: jne 0x1c5a30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C5A30; }
    /* 1C5ABE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C5AC1: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 1C5AC7: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1C5ACD: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 1C5AD1: mov edi, 2 */
    edi = 0x2u;
L_1C5AD6: ;
    /* 1C5AD6: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C5ADB: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1C5ADF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5AE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5AE1: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C5AE6: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 1C5AEA: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C5AEF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C5AF2: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 1C5AF8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5AFB: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C5B00: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 1C5B04: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1C5B0A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1C5B0E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5B0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5B10: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C5B15: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 1C5B19: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C5B1F: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1C5B23: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* 1C5B27: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C5B2C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5B32: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5B35: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C5B36: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C5B3C: jne 0x1c5ad6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C5AD6; }
    /* 1C5B3E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C5B41: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C5B46: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 1C5B4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5B4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5B4C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1C5B4F: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5B52: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C5B57: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1C5B5D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1C5B63: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C5B68: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1C5B6B: ;
    /* 1C5B6B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C5B6C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C5B6D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C5B6E: mov esp, ebp */
    esp = ebp;
    /* 1C5B70: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C5B71: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
