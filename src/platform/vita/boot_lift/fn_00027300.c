/* 0x00027300 — elevado automáticamente de 374 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00197AF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00027300(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1352);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_27300: ;
    /* 27300: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27301: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 27305: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 2730B: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27310: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27311: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 27315: call 0x197af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197AF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 2731A: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 27320: add eax, 0x119c */
    eax = lf_add(&fl, eax, 0x119Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 27325: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 27327: mov byte ptr [eax + 0x50], dl */
    U8((eax + 0x50u), 0) = (uint8_t)(LO8(edx));
    /* 2732A: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 27330: cmp byte ptr [eax + 0x11f1], dl */
    (void)lf_sub(&fl, U8((eax + 0x11F1u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 27336: je 0x273ec */
    if (CC_E(fl)) goto L_273EC;
    /* 2733C: cmp byte ptr [eax + 0x11f2], dl */
    (void)lf_sub(&fl, U8((eax + 0x11F2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 27342: je 0x273ec */
    if (CC_E(fl)) goto L_273EC;
    /* 27348: cmp byte ptr [eax + 0x11ec], dl */
    (void)lf_sub(&fl, U8((eax + 0x11ECu), 0), LO8(edx), 0xFFu, 0x80u);
    /* 2734E: jne 0x273a3 */
    if (CC_NE(fl)) goto L_273A3;
    /* 27350: cmp byte ptr [eax + 0x11ed], dl */
    (void)lf_sub(&fl, U8((eax + 0x11EDu), 0), LO8(edx), 0xFFu, 0x80u);
    /* 27356: jne 0x273a3 */
    if (CC_NE(fl)) goto L_273A3;
    /* 27358: movss xmm1, dword ptr [eax + 0x11d0] */
    xm1.u[0] = U32((eax + 0x11D0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 27360: mulss xmm1, dword ptr [eax + 0x11e4] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x11E4u), 0);
    /* 27368: movss xmm0, dword ptr [eax + 0x11d4] */
    xm0.u[0] = U32((eax + 0x11D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27370: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 27374: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 27377: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 2737A: movss dword ptr [eax + 0x11d4], xmm0 */
    U32((eax + 0x11D4u), 0) = xm0.u[0];
    /* 27382: jb 0x273a3 */
    if (CC_B(fl)) goto L_273A3;
    /* 27384: cmp byte ptr [eax + 0x11ee], dl */
    (void)lf_sub(&fl, U8((eax + 0x11EEu), 0), LO8(edx), 0xFFu, 0x80u);
    /* 2738A: movss dword ptr [eax + 0x11d4], xmm1 */
    U32((eax + 0x11D4u), 0) = xm1.u[0];
    /* 27392: je 0x273a3 */
    if (CC_E(fl)) goto L_273A3;
    /* 27394: cmp byte ptr [eax + 0x11f1], dl */
    (void)lf_sub(&fl, U8((eax + 0x11F1u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 2739A: jne 0x273a3 */
    if (CC_NE(fl)) goto L_273A3;
    /* 2739C: mov byte ptr [eax + 0x11ef], 1 */
    U8((eax + 0x11EFu), 0) = (uint8_t)(0x1u);
L_273A3: ;
    /* 273A3: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 273A9: add eax, 0x119c */
    eax = lf_add(&fl, eax, 0x119Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 273AE: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 273B1: movss xmm0, dword ptr [0x3f76b4] */
    xm0.u[0] = U32(0x003F76B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 273B9: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* 273BE: movss xmm0, dword ptr [0x3f76d4] */
    xm0.u[0] = U32(0x003F76D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 273C6: movss dword ptr [eax + 0x40], xmm0 */
    U32((eax + 0x40u), 0) = xm0.u[0];
    /* 273CB: movss xmm0, dword ptr [0x3f76c4] */
    xm0.u[0] = U32(0x003F76C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 273D3: movss dword ptr [eax + 0x48], xmm0 */
    U32((eax + 0x48u), 0) = xm0.u[0];
    /* 273D8: movss xmm0, dword ptr [eax + 0x40] */
    xm0.u[0] = U32((eax + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 273DD: mulss xmm0, dword ptr [0x3f76ac] */
    xm0.f[0] = xm0.f[0] * F32(0x003F76ACu, 0);
    /* 273E5: movss dword ptr [eax + 0x44], xmm0 */
    U32((eax + 0x44u), 0) = xm0.u[0];
    /* 273EA: jmp 0x27461 */
    goto L_27461;
L_273EC: ;
    /* 273EC: mov ecx, dword ptr [eax + 0x11cc] */
    ecx = U32((eax + 0x11CCu), 0);
    /* 273F2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 273F4: jle 0x27461 */
    if (CC_LE(fl)) goto L_27461;
    /* 273F6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 273F7: mov dword ptr [eax + 0x11cc], ecx */
    U32((eax + 0x11CCu), 0) = (uint32_t)(ecx);
    /* 273FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 273FE: mov edi, dword ptr [ecx*4 + 0x3f76b4] */
    edi = U32((ecx * 4 + 0x3F76B4u), 0);
    /* 27405: mov dword ptr [eax + 0x11d0], edi */
    U32((eax + 0x11D0u), 0) = (uint32_t)(edi);
    /* 2740B: mov edi, dword ptr [ecx*4 + 0x3f76d4] */
    edi = U32((ecx * 4 + 0x3F76D4u), 0);
    /* 27412: mov dword ptr [eax + 0x11dc], edi */
    U32((eax + 0x11DCu), 0) = (uint32_t)(edi);
    /* 27418: mov ecx, dword ptr [ecx*4 + 0x3f76c4] */
    ecx = U32((ecx * 4 + 0x3F76C4u), 0);
    /* 2741F: movss xmm0, dword ptr [eax + 0x11dc] */
    xm0.u[0] = U32((eax + 0x11DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27427: mov dword ptr [eax + 0x11e4], ecx */
    U32((eax + 0x11E4u), 0) = (uint32_t)(ecx);
    /* 2742D: mulss xmm0, dword ptr [0x3f76ac] */
    xm0.f[0] = xm0.f[0] * F32(0x003F76ACu, 0);
    /* 27435: movss dword ptr [eax + 0x11e0], xmm0 */
    U32((eax + 0x11E0u), 0) = xm0.u[0];
    /* 2743D: movss xmm0, dword ptr [eax + 0x11d4] */
    xm0.u[0] = U32((eax + 0x11D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27445: comiss xmm0, dword ptr [eax + 0x11d0] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x11D0u), 0));
    /* 2744C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2744D: jbe 0x2745b */
    if (CC_BE(fl)) goto L_2745B;
    /* 2744F: mov ecx, dword ptr [eax + 0x11d0] */
    ecx = U32((eax + 0x11D0u), 0);
    /* 27455: mov dword ptr [eax + 0x11d4], ecx */
    U32((eax + 0x11D4u), 0) = (uint32_t)(ecx);
L_2745B: ;
    /* 2745B: mov byte ptr [eax + 0x11ec], dl */
    U8((eax + 0x11ECu), 0) = (uint8_t)(LO8(edx));
L_27461: ;
    /* 27461: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 27467: add eax, 0x119c */
    eax = lf_add(&fl, eax, 0x119Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2746C: mov byte ptr [eax + 0x55], dl */
    U8((eax + 0x55u), 0) = (uint8_t)(LO8(edx));
    /* 2746F: mov byte ptr [eax + 0x56], dl */
    U8((eax + 0x56u), 0) = (uint8_t)(LO8(edx));
    /* 27472: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27473: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
