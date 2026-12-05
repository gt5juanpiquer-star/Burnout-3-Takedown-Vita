/* 0x00073EE0 — elevado automáticamente de 1891 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00074880(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000E3540(void);
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00073EE0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1921);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_73EE0: ;
    /* 73EE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73EE1: mov ebp, esp */
    ebp = esp;
    /* 73EE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 73EE6: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 73EEC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73EED: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 73EEF: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 73EF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73EFA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73EFB: mov edi, ecx */
    edi = ecx;
    /* 73EFD: jne 0x73f10 */
    if (CC_NE(fl)) goto L_73F10;
    /* 73EFF: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 73F04: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 73F09: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_73F10: ;
    /* 73F10: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 73F13: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 73F15: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73F17: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 73F19: mov dword ptr [0x557e30], edi */
    U32(0x00557E30u, 0) = (uint32_t)(edi);
    /* 73F1F: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 73F26: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 73F2E: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 73F38: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 73F3B: mov byte ptr [edi + 8], bl */
    U8((edi + 0x8u), 0) = (uint8_t)(LO8(ebx));
    /* 73F3E: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 73F42: je 0x73f6b */
    if (CC_E(fl)) goto L_73F6B;
    /* 73F44: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 73F49: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 73F4C: mov eax, dword ptr [ecx + 0xb2c] */
    eax = U32((ecx + 0xB2Cu), 0);
    /* 73F52: mov dword ptr [edi + 0x338], eax */
    U32((edi + 0x338u), 0) = (uint32_t)(eax);
    /* 73F58: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 73F60: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 73F63: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 73F67: mov byte ptr [edi + 0x14], 0 */
    U8((edi + 0x14u), 0) = (uint8_t)(0x0u);
L_73F6B: ;
    /* 73F6B: lea edx, [edi + eax*4 + 0x338] */
    edx = (edi + eax * 4 + 0x338u);
    /* 73F72: lea ebx, [edi + eax*8 + 0x10] */
    ebx = (edi + eax * 8 + 0x10u);
    /* 73F76: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 73F7A: lea ebx, [ebx] */
    ebx = (ebx);
L_73F80: ;
    /* 73F80: mov edx, esi */
    edx = esi;
    /* 73F82: call 0x74880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00074880)(edx);
    /* 73F87: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 73F8A: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 73F8E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 73F90: jne 0x73f96 */
    if (CC_NE(fl)) goto L_73F96;
    /* 73F92: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 73F94: jmp 0x73fa1 */
    goto L_73FA1;
L_73F96: ;
    /* 73F96: mov cl, byte ptr [esi + 0x44d428] */
    SET_LO8(ecx, U8((esi + 0x44D428u), 0));
    /* 73F9C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 73F9E: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
L_73FA1: ;
    /* 73FA1: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 73FA4: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 73FA6: mov byte ptr [ebx + 4], cl */
    U8((ebx + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 73FA9: cmp edx, dword ptr [esi*8 + 0x39dc30] */
    (void)lf_sub(&fl, edx, U32((esi * 8 + 0x39DC30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 73FB0: jne 0x73fc5 */
    if (CC_NE(fl)) goto L_73FC5;
    /* 73FB2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 73FB5: cmp eax, dword ptr [esi*8 + 0x39dc34] */
    (void)lf_sub(&fl, eax, U32((esi * 8 + 0x39DC34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 73FBC: jne 0x73fc5 */
    if (CC_NE(fl)) goto L_73FC5;
    /* 73FBE: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 73FC2: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
L_73FC5: ;
    /* 73FC5: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 73FC9: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 73FCD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73FCE: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 73FD1: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 73FD4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73FD5: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 73FD8: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 73FDC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 73FE0: jl 0x73f80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_73F80; }
    /* 73FE2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 73FE5: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 73FE8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 73FEE: jne 0x7402c */
    if (CC_NE(fl)) goto L_7402C;
    /* 73FF0: cmp dword ptr [0x463eb4], 2 */
    (void)lf_sub(&fl, U32(0x00463EB4u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 73FF7: jne 0x7401d */
    if (CC_NE(fl)) goto L_7401D;
    /* 73FF9: cmp dword ptr [0x463ebc], 3 */
    (void)lf_sub(&fl, U32(0x00463EBCu, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 74000: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 74003: je 0x74011 */
    if (CC_E(fl)) goto L_74011;
    /* 74005: mov ecx, dword ptr [eax + 0x534] */
    ecx = U32((eax + 0x534u), 0);
    /* 7400B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7400C: jmp 0x740aa */
    goto L_740AA;
L_74011: ;
    /* 74011: mov ecx, dword ptr [eax + 0x538] */
    ecx = U32((eax + 0x538u), 0);
    /* 74017: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74018: jmp 0x740aa */
    goto L_740AA;
L_7401D: ;
    /* 7401D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 74020: mov ecx, dword ptr [eax + 0x560] */
    ecx = U32((eax + 0x560u), 0);
    /* 74026: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74027: jmp 0x740aa */
    goto L_740AA;
L_7402C: ;
    /* 7402C: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7402F: mov ebx, dword ptr [eax + 0x2c94] */
    ebx = U32((eax + 0x2C94u), 0);
    /* 74035: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 74037: cmp word ptr [ebx], ax */
    (void)lf_sub(&fl, U16((ebx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 7403A: je 0x74048 */
    if (CC_E(fl)) goto L_74048;
    /* 7403C: lea esp, [esp] */
    esp = (esp);
L_74040: ;
    /* 74040: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 74041: cmp word ptr [ebx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ebx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 74046: jne 0x74040 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_74040; }
L_74048: ;
    /* 74048: mov esi, dword ptr [0x559638] */
    esi = U32(0x00559638u, 0);
    /* 7404E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7404F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74050: lea edx, [esi + eax*2 + 8] */
    edx = (esi + eax * 2 + 0x8u);
    /* 74054: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 74058: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 7405D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7405E: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* 74064: mov dword ptr [esp + 0x98], 0 */
    P_U32((esp + 0x98u), 0) = (uint32_t)(0x0u);
    /* 7406F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 74074: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 74077: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 74079: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 7407D: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 74081: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 74086: mov eax, dword ptr [esp + 0x90] */
    eax = P_U32((esp + 0x90u), 0);
    /* 7408D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74090: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 74092: jne 0x74098 */
    if (CC_NE(fl)) goto L_74098;
    /* 74094: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
L_74098: ;
    /* 74098: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7409A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7409C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7409D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7409E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7409F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 740A1: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 740A6: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 740A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_740AA: ;
    /* 740AA: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 740AF: mov eax, 0xe */
    eax = 0xEu;
    /* 740B4: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 740B9: mov cx, word ptr [edi + 4] */
    SET_LO16(ecx, U16((edi + 0x4u), 0));
    /* 740BD: mov dx, word ptr [esp + 0x14] */
    SET_LO16(edx, P_U16((esp + 0x14u), 0));
    /* 740C2: movss xmm0, dword ptr [0x56ac8c] */
    xm0.u[0] = U32(0x0056AC8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 740CA: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 740D2: subss xmm0, dword ptr [0x35c2bc] */
    xm0.f[0] = xm0.f[0] - F32(0x0035C2BCu, 0);
    /* 740DA: movss xmm5, dword ptr [0x571c5c] */
    xm5.u[0] = U32(0x00571C5Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 740E2: movss xmm1, dword ptr [0x571d20] */
    xm1.u[0] = U32(0x00571D20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 740EA: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 740ED: mov word ptr [edi + 0xa], cx */
    U16((edi + 0xAu), 0) = (uint16_t)(LO16(ecx));
    /* 740F1: mov word ptr [edi + 0xc], dx */
    U16((edi + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 740F5: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 740FB: movsx ebx, word ptr [0x550f84] */
    ebx = SX16(U16(0x00550F84u, 0));
    /* 74102: lea eax, [edi + 0xa] */
    eax = (edi + 0xAu);
    /* 74105: movss dword ptr [0x550fcc], xmm0 */
    U32(0x00550FCCu, 0) = xm0.u[0];
    /* 7410D: movss xmm0, dword ptr [0x571c90] */
    xm0.u[0] = U32(0x00571C90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 74115: movss dword ptr [0x550fc4], xmm0 */
    U32(0x00550FC4u, 0) = xm0.u[0];
    /* 7411D: movss xmm0, dword ptr [0x571ccc] */
    xm0.u[0] = U32(0x00571CCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 74125: movss dword ptr [0x550fc0], xmm0 */
    U32(0x00550FC0u, 0) = xm0.u[0];
    /* 7412D: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 74131: lea ecx, [ebx + 1] */
    ecx = (ebx + 0x1u);
    /* 74134: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 74137: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 7413A: mulss xmm0, dword ptr [0x3b1a58] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A58u, 0);
    /* 74142: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 74146: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7414E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 74150: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74153: mov byte ptr [0x550f86], 1 */
    U8(0x00550F86u, 0) = (uint8_t)(0x1u);
    /* 7415A: mov byte ptr [0x550f87], 0 */
    U8(0x00550F87u, 0) = (uint8_t)(0x0u);
    /* 74161: movss dword ptr [0x550fc8], xmm4 */
    U32(0x00550FC8u, 0) = xm4.u[0];
    /* 74169: mov byte ptr [0x550fd4], 7 */
    U8(0x00550FD4u, 0) = (uint8_t)(0x7u);
    /* 74170: mov dword ptr [0x550f88], eax */
    U32(0x00550F88u, 0) = (uint32_t)(eax);
    /* 74175: mov dword ptr [0x550f8c], edi */
    U32(0x00550F8Cu, 0) = (uint32_t)(edi);
    /* 7417B: mov byte ptr [0x550fd6], 1 */
    U8(0x00550FD6u, 0) = (uint8_t)(0x1u);
    /* 74182: mov byte ptr [0x550fd5], 3 */
    U8(0x00550FD5u, 0) = (uint8_t)(0x3u);
    /* 74189: mov dword ptr [0x550fb8], 0xffffffff */
    U32(0x00550FB8u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 74193: movss dword ptr [0x550fbc], xmm1 */
    U32(0x00550FBCu, 0) = xm1.u[0];
    /* 7419B: movss dword ptr [0x550fd0], xmm0 */
    U32(0x00550FD0u, 0) = xm0.u[0];
    /* 741A3: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 741A7: jmp 0x741b0 */
    goto L_741B0;
L_741B0: ;
    /* 741B0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 741B4: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 741BA: mov ecx, dword ptr [edx + eax + 4] */
    ecx = U32((edx + eax + 0x4u), 0);
    /* 741BE: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* 741C2: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 741C5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 741C7: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 741C9: jne 0x741cf */
    if (CC_NE(fl)) goto L_741CF;
    /* 741CB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 741CD: jmp 0x741f2 */
    goto L_741F2;
L_741CF: ;
    /* 741CF: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 741D1: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 741D4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 741D6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 741D8: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 741DA: je 0x741df */
    if (CC_E(fl)) goto L_741DF;
    /* 741DC: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_741DF: ;
    /* 741DF: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 741E2: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 741E4: jne 0x741ea */
    if (CC_NE(fl)) goto L_741EA;
    /* 741E6: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 741E8: jmp 0x741ef */
    goto L_741EF;
L_741EA: ;
    /* 741EA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 741EC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_741EF: ;
    /* 741EF: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_741F2: ;
    /* 741F2: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 741F6: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 741F9: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 741FC: mov dword ptr [esi*4 + 0x550f90], eax */
    U32((esi * 4 + 0x550F90u), 0) = (uint32_t)(eax);
    /* 74203: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74204: mov eax, 0x550f7c */
    eax = 0x550F7Cu;
    /* 74209: call 0xe3540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000E3540)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 7420E: movsx edx, byte ptr [0x550fd4] */
    edx = SX8(U8(0x00550FD4u, 0));
    /* 74215: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 74216: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 74218: jl 0x741b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_741B0; }
    /* 7421A: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* 7421F: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 74222: mov ecx, dword ptr [eax + ebx + 4] */
    ecx = U32((eax + ebx + 0x4u), 0);
    /* 74226: lea edx, [eax + ebx + 4] */
    edx = (eax + ebx + 0x4u);
    /* 7422A: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 7422D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7422F: jne 0x74235 */
    if (CC_NE(fl)) goto L_74235;
    /* 74231: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 74233: jmp 0x74256 */
    goto L_74256;
L_74235: ;
    /* 74235: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 74237: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 7423A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 7423C: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7423E: je 0x74243 */
    if (CC_E(fl)) goto L_74243;
    /* 74240: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_74243: ;
    /* 74243: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 74246: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 74248: jne 0x7424e */
    if (CC_NE(fl)) goto L_7424E;
    /* 7424A: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 7424C: jmp 0x74253 */
    goto L_74253;
L_7424E: ;
    /* 7424E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 74250: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_74253: ;
    /* 74253: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_74256: ;
    /* 74256: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 7425A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7425D: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 74260: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 74266: mov dword ptr [0x550fac], eax */
    U32(0x00550FACu, 0) = (uint32_t)(eax);
    /* 7426B: mov ecx, dword ptr [edx + ebx + 4] */
    ecx = U32((edx + ebx + 0x4u), 0);
    /* 7426F: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 74272: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 74274: lea edx, [edx + ebx + 4] */
    edx = (edx + ebx + 0x4u);
    /* 74278: jne 0x7427e */
    if (CC_NE(fl)) goto L_7427E;
    /* 7427A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7427C: jmp 0x7429f */
    goto L_7429F;
L_7427E: ;
    /* 7427E: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 74280: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 74283: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 74285: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 74287: je 0x7428c */
    if (CC_E(fl)) goto L_7428C;
    /* 74289: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_7428C: ;
    /* 7428C: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 7428F: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 74291: jne 0x74297 */
    if (CC_NE(fl)) goto L_74297;
    /* 74293: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 74295: jmp 0x7429c */
    goto L_7429C;
L_74297: ;
    /* 74297: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 74299: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_7429C: ;
    /* 7429C: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_7429F: ;
    /* 7429F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 742A3: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 742A6: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 742A9: movsx edx, byte ptr [0x550fd4] */
    edx = SX8(U8(0x00550FD4u, 0));
    /* 742B0: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* 742B7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 742B8: mov dword ptr [0x550fb0], eax */
    U32(0x00550FB0u, 0) = (uint32_t)(eax);
    /* 742BD: mov eax, dword ptr [0x550f88] */
    eax = U32(0x00550F88u, 0);
    /* 742C2: cmp word ptr [eax], di */
    (void)lf_sub(&fl, U16((eax), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 742C5: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 742C9: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 742CD: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 742D1: addss xmm0, dword ptr [0x550fbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00550FBCu, 0);
    /* 742D9: subss xmm0, dword ptr [0x571cbc] */
    xm0.f[0] = xm0.f[0] - F32(0x00571CBCu, 0);
    /* 742E1: jne 0x742ea */
    if (CC_NE(fl)) goto L_742EA;
    /* 742E3: movaps xmm2, xmmword ptr [0x557c60] */
    lf_load_ps(&xm2, 0x00557C60u);
L_742EA: ;
    /* 742EA: mov ecx, dword ptr [0x550fac] */
    ecx = U32(0x00550FACu, 0);
    /* 742F0: mov edx, dword ptr [0x464a14] */
    edx = U32(0x00464A14u, 0);
    /* 742F6: movss xmm1, dword ptr [0x550fc4] */
    xm1.u[0] = U32(0x00550FC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 742FE: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 74301: movss xmm7, dword ptr [0x3b1e74] */
    xm7.u[0] = U32(0x003B1E74u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 74309: movss xmm6, dword ptr [0x3b2350] */
    xm6.u[0] = U32(0x003B2350u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 74311: mov dword ptr [ecx + 0x34], edi */
    U32((ecx + 0x34u), 0) = (uint32_t)(edi);
    /* 74314: mov edx, dword ptr [0x557b40] */
    edx = U32(0x00557B40u, 0);
    /* 7431A: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 7431D: mov edx, dword ptr [0x557b44] */
    edx = U32(0x00557B44u, 0);
    /* 74323: mov eax, ecx */
    eax = ecx;
    /* 74325: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
    /* 74328: mov edx, dword ptr [0x557b48] */
    edx = U32(0x00557B48u, 0);
    /* 7432E: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 74331: movss xmm4, dword ptr [0x3b07bc] */
    xm4.u[0] = U32(0x003B07BCu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 74339: movss xmm3, dword ptr [0x3b201c] */
    xm3.u[0] = U32(0x003B201Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 74341: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 74344: mov edx, dword ptr [0x557b4c] */
    edx = U32(0x00557B4Cu, 0);
    /* 7434A: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 7434D: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* 74353: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 74357: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 7435D: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 74361: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 74365: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 7436B: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 7436F: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 74375: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 7437B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 7437F: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 74382: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 74388: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 7438C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 7438E: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 74394: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 74398: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 7439B: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 743A1: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 743A5: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 743A8: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* 743AC: mov edx, 0x1c1e20 */
    edx = 0x1C1E20u;
    /* 743B1: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 743B4: movsx eax, byte ptr [0x550fd4] */
    eax = SX8(U8(0x00550FD4u, 0));
    /* 743BB: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* 743C2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 743C3: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 743C7: mov eax, dword ptr [0x550f88] */
    eax = U32(0x00550F88u, 0);
    /* 743CC: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* 743D0: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 743D3: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 743D7: addss xmm0, dword ptr [0x550fbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00550FBCu, 0);
    /* 743DF: addss xmm0, dword ptr [0x571cbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00571CBCu, 0);
    /* 743E7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 743E8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 743EA: jne 0x743f3 */
    if (CC_NE(fl)) goto L_743F3;
    /* 743EC: movaps xmm2, xmmword ptr [0x557c60] */
    lf_load_ps(&xm2, 0x00557C60u);
L_743F3: ;
    /* 743F3: mov eax, dword ptr [0x550fb0] */
    eax = U32(0x00550FB0u, 0);
    /* 743F8: mov esi, dword ptr [0x464a14] */
    esi = U32(0x00464A14u, 0);
    /* 743FE: movss xmm1, dword ptr [0x550fc4] */
    xm1.u[0] = U32(0x00550FC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 74406: mov dword ptr [eax + 0x30], esi */
    U32((eax + 0x30u), 0) = (uint32_t)(esi);
    /* 74409: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 7440C: mov esi, dword ptr [0x557b50] */
    esi = U32(0x00557B50u, 0);
    /* 74412: mov dword ptr [eax + 0x20], esi */
    U32((eax + 0x20u), 0) = (uint32_t)(esi);
    /* 74415: mov esi, dword ptr [0x557b54] */
    esi = U32(0x00557B54u, 0);
    /* 7441B: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
    /* 7441E: mov esi, dword ptr [0x557b58] */
    esi = U32(0x00557B58u, 0);
    /* 74424: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 74427: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 7442A: mov esi, dword ptr [0x557b5c] */
    esi = U32(0x00557B5Cu, 0);
    /* 74430: mov dword ptr [ecx + 0xc], esi */
    U32((ecx + 0xCu), 0) = (uint32_t)(esi);
    /* 74433: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* 74439: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 7443D: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 74441: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 74447: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* 7444D: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 74451: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 74455: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 7445B: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 74461: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 74465: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 74467: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 7446D: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 74471: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 74474: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 7447A: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 7447E: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 74481: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 74487: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 7448B: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 7448E: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* 74492: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 74495: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 7449B: mov ecx, dword ptr [edx + ebx + 4] */
    ecx = U32((edx + ebx + 0x4u), 0);
    /* 7449F: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 744A2: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 744A4: lea edx, [edx + ebx + 4] */
    edx = (edx + ebx + 0x4u);
    /* 744A8: jne 0x744ae */
    if (CC_NE(fl)) goto L_744AE;
    /* 744AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 744AC: jmp 0x744cf */
    goto L_744CF;
L_744AE: ;
    /* 744AE: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 744B0: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 744B3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 744B5: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 744B7: je 0x744bc */
    if (CC_E(fl)) goto L_744BC;
    /* 744B9: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_744BC: ;
    /* 744BC: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 744BF: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 744C1: jne 0x744c7 */
    if (CC_NE(fl)) goto L_744C7;
    /* 744C3: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 744C5: jmp 0x744cc */
    goto L_744CC;
L_744C7: ;
    /* 744C7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 744C9: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_744CC: ;
    /* 744CC: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_744CF: ;
    /* 744CF: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 744D3: movss xmm1, dword ptr [0x571c78] */
    xm1.u[0] = U32(0x00571C78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 744DB: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 744DE: movsx ecx, byte ptr [0x550fd5] */
    ecx = SX8(U8(0x00550FD5u, 0));
    /* 744E5: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 744E8: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 744F0: mov dword ptr [0x550fb4], eax */
    U32(0x00550FB4u, 0) = (uint32_t)(eax);
    /* 744F5: mov edx, dword ptr [ecx*4 + 0x550f90] */
    edx = U32((ecx * 4 + 0x550F90u), 0);
    /* 744FC: movss xmm4, dword ptr [edx + 8] */
    xm4.u[0] = U32((edx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 74501: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 74504: addss xmm2, dword ptr [0x571d00] */
    xm2.f[0] = xm2.f[0] + F32(0x00571D00u, 0);
    /* 7450C: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 7450F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 74513: mulss xmm0, dword ptr [0x3b1aa0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA0u, 0);
    /* 7451B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 7451F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 74522: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 74526: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 7452A: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 7452E: movss xmm5, dword ptr [0x550fc8] */
    xm5.u[0] = U32(0x00550FC8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 74536: addss xmm2, dword ptr [0x550fbc] */
    xm2.f[0] = xm2.f[0] + F32(0x00550FBCu, 0);
    /* 7453E: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 74542: movss xmm4, dword ptr [0x550fc0] */
    xm4.u[0] = U32(0x00550FC0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 7454A: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 7454D: addss xmm1, dword ptr [0x3b22c0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B22C0u, 0);
    /* 74555: mulss xmm3, dword ptr [0x3b1a64] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A64u, 0);
    /* 7455D: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 74561: movss xmm5, dword ptr [0x409c54] */
    xm5.u[0] = U32(0x00409C54u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 74569: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 7456C: divss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] / xm1.f[0];
    /* 74570: divss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] / xm5.f[0];
    /* 74574: movss dword ptr [esp + 0x28], xmm7 */
    P_U32((esp + 0x28u), 0) = xm7.u[0];
    /* 7457A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 7457E: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 74581: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* 74587: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 7458B: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 7458E: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 74594: mulss xmm1, dword ptr [0x3b1aa0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AA0u, 0);
    /* 7459C: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 745A2: mulss xmm5, dword ptr [0x3b1a44] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1A44u, 0);
    /* 745AA: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 745B0: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 745B4: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* 745BA: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 745BE: movss dword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0];
    /* 745C3: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* 745C8: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 745CC: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* 745D2: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 745D6: subss xmm2, dword ptr [esp + 0x24] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x24u), 0);
    /* 745DC: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 745E2: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 745E6: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 745EC: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 745F0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 745F2: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 745F6: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 745F9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 745FD: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 74600: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 74603: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* 7460A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7460B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 7460F: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 74614: mov dword ptr [eax + 0x3c], 0xfbd00 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xFBD00u);
    /* 7461B: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 74620: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74621: push 0x111 */
    esp -= 4;
    P_U32(esp, 0) = 0x111u;
    /* 74626: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7462B: mov edx, 3 */
    edx = 0x3u;
    /* 74630: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 74635: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7463A: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7463F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74640: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 74641: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 74643: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 74644: mov esp, ebp */
    esp = ebp;
    /* 74646: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 74647: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
