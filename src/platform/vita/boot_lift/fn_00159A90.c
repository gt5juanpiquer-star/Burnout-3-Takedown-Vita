/* 0x00159A90 — elevado automáticamente de 808 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011B10(void);
extern void fn_000BFEF0(void);
extern void fn_00163B00(void);
extern void fn_00163BB0(void);
extern void fn_00163FD0(void);
extern void fn_00165480(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00159A90(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3315);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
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
    esp = lf_base + 528 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_159A90: ;
    /* 159A90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159A91: mov ebp, esp */
    ebp = esp;
    /* 159A93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 159A96: sub esp, 0xf4 */
    esp = lf_sub(&fl, esp, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 159A9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159A9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159A9E: mov esi, ecx */
    esi = ecx;
    /* 159AA0: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 159AA3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 159AA6: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 159AAA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 159AAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159AAE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 159AB0: mov dword ptr [eax + 0x964], edi */
    U32((eax + 0x964u), 0) = (uint32_t)(edi);
    /* 159AB6: movss dword ptr [eax + 0x960], xmm0 */
    U32((eax + 0x960u), 0) = xm0.u[0];
    /* 159ABE: mov al, byte ptr [esi + 0x49] */
    SET_LO8(eax, U8((esi + 0x49u), 0));
    /* 159AC1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 159AC3: je 0x159b4e */
    if (CC_E(fl)) goto L_159B4E;
    /* 159AC9: mov eax, dword ptr [0x47a4f4] */
    eax = U32(0x0047A4F4u, 0);
    /* 159ACE: mov ecx, dword ptr [eax + 0x9a4] */
    ecx = U32((eax + 0x9A4u), 0);
    /* 159AD4: and ecx, 0x80000000 */
    ecx = lf_logic(&fl, ecx & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 159ADA: cmp ecx, 0x80000000 */
    (void)lf_sub(&fl, ecx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 159AE0: jne 0x159b72 */
    if (CC_NE(fl)) goto L_159B72;
    /* 159AE6: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 159AEA: lea edi, [eax + 0x998] */
    edi = (eax + 0x998u);
L_159AF0: ;
    /* 159AF0: movss xmm0, dword ptr [edi - 4] */
    xm0.u[0] = U32((edi + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159AF5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 159AFB: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159AFF: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 159B03: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 159B09: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159B0E: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 159B12: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 159B18: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 159B1C: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 159B20: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 159B24: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 159B27: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 159B2B: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 159B2F: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 159B33: call 0x163b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00163B00)(eax, edx);
    /* 159B38: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 159B3B: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 159B3E: and edx, 0x80000000 */
    edx = lf_logic(&fl, edx & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 159B44: cmp edx, 0x80000000 */
    (void)lf_sub(&fl, edx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 159B4A: je 0x159af0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_159AF0; }
    /* 159B4C: jmp 0x159b72 */
    goto L_159B72;
L_159B4E: ;
    /* 159B4E: mov ebx, dword ptr [0x47a4f4] */
    ebx = U32(0x0047A4F4u, 0);
    /* 159B54: cmp dword ptr [ebx], edi */
    (void)lf_sub(&fl, U32((ebx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 159B56: jle 0x159b72 */
    if (CC_LE(fl)) goto L_159B72;
    /* 159B58: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 159B5B: jmp 0x159b60 */
    goto L_159B60;
L_159B60: ;
    /* 159B60: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 159B63: call 0x163b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00163B00)(eax, edx);
    /* 159B68: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 159B6A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 159B6B: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 159B6E: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 159B70: jl 0x159b60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_159B60; }
L_159B72: ;
    /* 159B72: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 159B75: call 0x163bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00163BB0)(eax);
    /* 159B7A: mov al, byte ptr [esi + 0x49] */
    SET_LO8(eax, U8((esi + 0x49u), 0));
    /* 159B7D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 159B7F: je 0x159ba3 */
    if (CC_E(fl)) goto L_159BA3;
    /* 159B81: movss xmm0, dword ptr [0x3a7d1c] */
    xm0.u[0] = U32(0x003A7D1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159B89: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
    /* 159B8E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 159B91: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 159B96: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159B9E: jmp 0x159c5f */
    goto L_159C5F;
L_159BA3: ;
    /* 159BA3: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 159BA6: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 159BA9: lea ebx, [esi + 0x40] */
    ebx = (esi + 0x40u);
    /* 159BAC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159BAD: lea edi, [esi + 0x3c] */
    edi = (esi + 0x3Cu);
    /* 159BB0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159BB1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159BB2: call 0x165480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00165480)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 159BB7: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159BBB: subss xmm0, dword ptr [0x3b1c44] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1C44u, 0);
    /* 159BC3: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 159BC6: movss xmm1, dword ptr [0x3f74d8] */
    xm1.u[0] = U32(0x003F74D8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 159BCE: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 159BD2: movss dword ptr [esi + 0x38], xmm1 */
    U32((esi + 0x38u), 0) = xm1.u[0];
    /* 159BD7: divss xmm0, dword ptr [eax + 0x960] */
    xm0.f[0] = xm0.f[0] / F32((eax + 0x960u), 0);
    /* 159BDF: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 159BE4: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159BE8: addss xmm0, dword ptr [0x3984b8] */
    xm0.f[0] = xm0.f[0] + F32(0x003984B8u, 0);
    /* 159BF0: divss xmm0, dword ptr [eax + 0x960] */
    xm0.f[0] = xm0.f[0] / F32((eax + 0x960u), 0);
    /* 159BF8: movss dword ptr [esi + 0x44], xmm0 */
    U32((esi + 0x44u), 0) = xm0.u[0];
    /* 159BFD: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159C02: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 159C08: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 159C0B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 159C11: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159C17: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 159C1D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 159C23: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159C29: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 159C2E: movss xmm0, dword ptr [esi + 0x44] */
    xm0.u[0] = U32((esi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159C33: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 159C39: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159C41: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 159C47: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159C4D: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 159C53: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 159C59: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_159C5F: ;
    /* 159C5F: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 159C62: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 159C65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159C66: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 159C6A: movss dword ptr [esi + 0x44], xmm0 */
    U32((esi + 0x44u), 0) = xm0.u[0];
    /* 159C6F: mov byte ptr [esi + 0x48], 0 */
    U8((esi + 0x48u), 0) = (uint8_t)(0x0u);
    /* 159C73: call 0x163fd0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u)fn_00163FD0)(eax, edx, P_U32(esp, 0));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 4;
    /* 159C78: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 159C7B: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 159C7E: movss xmm1, dword ptr [edx + 0x960] */
    xm1.u[0] = U32((edx + 0x960u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 159C86: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 159C8B: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159C93: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 159C97: addss xmm0, dword ptr [esi + 0x34] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x34u), 0);
    /* 159C9C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159C9D: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 159CA1: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 159CA6: call 0x163fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00163FD0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 159CAB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 159CAE: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 159CB2: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159CB7: subss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A50u, 0);
    /* 159CBF: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 159CC4: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 159CC8: subps xmm0, xmmword ptr [esp + 0x70] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x70u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 159CCD: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 159CD0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 159CD3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 159CD6: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 159CDA: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 159CDE: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 159CE1: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 159CE5: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 159CE9: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 159CEE: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 159CF2: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 159CF8: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 159CFD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 159D00: mov edx, 0x38364c */
    edx = 0x38364Cu;
    /* 159D05: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 159D09: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 159D0D: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 159D11: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 159D14: shufps xmm2, xmm1, 0 */
    lf_shufps(&xm2, &xm1, 0x0);
    /* 159D18: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 159D1B: mov ecx, 0x414eb0 */
    ecx = 0x414EB0u;
    /* 159D20: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 159D24: lea ebx, [esp + 0xc0] */
    ebx = (esp + 0xC0u);
    /* 159D2B: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 159D30: call 0xbfef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BFEF0)(eax, ecx, ebx);
    /* 159D35: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* 159D3A: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps((esp + 0xF0u), &xm0);
    /* 159D42: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 159D47: mov esi, ebx */
    esi = ebx;
    /* 159D49: lea edi, [esp + 0x80] */
    edi = (esp + 0x80u);
    /* 159D50: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 159D52: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm0, (esp + 0x80u));
    /* 159D5A: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 159D5D: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 159D62: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps(&xm0, (esp + 0x90u));
    /* 159D6A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 159D6F: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps(&xm0, (esp + 0xA0u));
    /* 159D77: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 159D7C: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps(&xm0, (esp + 0xB0u));
    /* 159D84: lea esi, [edi + 0x20] */
    esi = (edi + 0x20u);
    /* 159D87: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 159D8B: mov ecx, esi */
    ecx = esi;
    /* 159D8D: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 159D92: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 159D97: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps(&xm0, (esp + 0xB0u));
    /* 159D9F: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 159DA3: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159DAB: movss dword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0];
    /* 159DB0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 159DB1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 159DB2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 159DB4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 159DB5: mov esp, ebp */
    esp = ebp;
    /* 159DB7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 159DB8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
