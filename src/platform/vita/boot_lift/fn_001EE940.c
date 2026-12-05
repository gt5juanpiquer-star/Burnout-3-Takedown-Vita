/* 0x001EE940 — elevado automáticamente de 736 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001EE840(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EE940(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4797);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EE940: ;
    /* 1EE940: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE943: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE944: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE945: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE946: mov esi, eax */
    esi = eax;
    /* 1EE948: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE94A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE94C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE94D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EE951: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EE955: je 0x1eec17 */
    if (CC_E(fl)) goto L_1EEC17;
    /* 1EE95B: jmp 0x1ee960 */
    goto L_1EE960;
L_1EE960: ;
    /* 1EE960: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1EE964: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE967: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE96A: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EE96D: jge 0x1ee98a */
    if (CC_GE(fl)) goto L_1EE98A;
    /* 1EE96F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE971: je 0x1ee97a */
    if (CC_E(fl)) goto L_1EE97A;
    /* 1EE973: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1EE976: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE978: je 0x1ee9ab */
    if (CC_E(fl)) goto L_1EE9AB;
L_1EE97A: ;
    /* 1EE97A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EE97D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE97F: je 0x1eec17 */
    if (CC_E(fl)) goto L_1EEC17;
    /* 1EE985: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1EE988: jmp 0x1ee9a3 */
    goto L_1EE9A3;
L_1EE98A: ;
    /* 1EE98A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE98C: je 0x1ee995 */
    if (CC_E(fl)) goto L_1EE995;
    /* 1EE98E: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EE991: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE993: je 0x1ee9ab */
    if (CC_E(fl)) goto L_1EE9AB;
L_1EE995: ;
    /* 1EE995: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EE998: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE99A: je 0x1eec17 */
    if (CC_E(fl)) goto L_1EEC17;
    /* 1EE9A0: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
L_1EE9A3: ;
    /* 1EE9A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9A5: jne 0x1eec17 */
    if (CC_NE(fl)) goto L_1EEC17;
L_1EE9AB: ;
    /* 1EE9AB: mov edi, eax */
    edi = eax;
    /* 1EE9AD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9AF: je 0x1eec17 */
    if (CC_E(fl)) goto L_1EEC17;
    /* 1EE9B5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1EE9B9: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1EE9BD: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 1EE9C1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE9C2: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1EE9C6: call 0x1ee840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EE840)(eax, edx, edi);
    /* 1EE9CB: mov ebp, dword ptr [edi + 4] */
    ebp = U32((edi + 0x4u), 0);
    /* 1EE9CE: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9D0: jne 0x1ee9d6 */
    if (CC_NE(fl)) goto L_1EE9D6;
    /* 1EE9D2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9D4: jmp 0x1ee9ec */
    goto L_1EE9EC;
L_1EE9D6: ;
    /* 1EE9D6: cmp esi, dword ptr [edi + 8] */
    (void)lf_sub(&fl, esi, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9D9: jne 0x1ee9e2 */
    if (CC_NE(fl)) goto L_1EE9E2;
    /* 1EE9DB: mov ebx, 1 */
    ebx = 0x1u;
    /* 1EE9E0: jmp 0x1ee9ec */
    goto L_1EE9EC;
L_1EE9E2: ;
    /* 1EE9E2: cmp esi, dword ptr [edi + 0xc] */
    (void)lf_sub(&fl, esi, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9E5: jne 0x1ee9ec */
    if (CC_NE(fl)) goto L_1EE9EC;
    /* 1EE9E7: mov ebx, 2 */
    ebx = 0x2u;
L_1EE9EC: ;
    /* 1EE9EC: lea eax, [ebx + 1] */
    eax = (ebx + 0x1u);
    /* 1EE9EF: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1EE9F0: mov ecx, 3 */
    ecx = 0x3u;
    /* 1EE9F5: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1EE9F7: mov edx, dword ptr [edi + edx*4 + 4] */
    edx = U32((edi + edx * 4 + 0x4u), 0);
    /* 1EE9FB: cmp dword ptr [edx + 4], edi */
    (void)lf_sub(&fl, U32((edx + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE9FE: jne 0x1eea0b */
    if (CC_NE(fl)) goto L_1EEA0B;
    /* 1EEA00: mov dx, word ptr [edx + 2] */
    SET_LO16(edx, U16((edx + 0x2u), 0));
    /* 1EEA04: mov word ptr [esp + 0x10], dx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(edx));
    /* 1EEA09: jmp 0x1eea13 */
    goto L_1EEA13;
L_1EEA0B: ;
    /* 1EEA0B: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 1EEA0E: mov word ptr [esp + 0x10], ax */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(eax));
L_1EEA13: ;
    /* 1EEA13: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 1EEA17: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EEA19: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1EEA1C: mov cx, word ptr [ebp] */
    SET_LO16(ecx, U16((ebp), 0));
    /* 1EEA20: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1EEA24: mov ax, word ptr [eax + edx*2 - 2] */
    SET_LO16(eax, U16((eax + edx * 2 + 0xFFFFFFFEu), 0));
    /* 1EEA29: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1EEA2C: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 1EEA30: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1EEA34: jne 0x1eea41 */
    if (CC_NE(fl)) goto L_1EEA41;
    /* 1EEA36: mov si, word ptr [ebp + 2] */
    SET_LO16(esi, U16((ebp + 0x2u), 0));
    /* 1EEA3A: cmp si, word ptr [esp + 0x10] */
    (void)lf_sub(&fl, LO16(esi), P_U16((esp + 0x10u), 0), 0xFFFFu, 0x8000u);
    /* 1EEA3F: je 0x1eea4e */
    if (CC_E(fl)) goto L_1EEA4E;
L_1EEA41: ;
    /* 1EEA41: cmp cx, word ptr [esp + 0x10] */
    (void)lf_sub(&fl, LO16(ecx), P_U16((esp + 0x10u), 0), 0xFFFFu, 0x8000u);
    /* 1EEA46: jne 0x1eea52 */
    if (CC_NE(fl)) goto L_1EEA52;
    /* 1EEA48: cmp word ptr [ebp + 2], ax */
    (void)lf_sub(&fl, U16((ebp + 0x2u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1EEA4C: jne 0x1eea52 */
    if (CC_NE(fl)) goto L_1EEA52;
L_1EEA4E: ;
    /* 1EEA4E: mov esi, ebp */
    esi = ebp;
    /* 1EEA50: jmp 0x1eea94 */
    goto L_1EEA94;
L_1EEA52: ;
    /* 1EEA52: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 1EEA55: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1EEA58: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1EEA5B: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EEA5F: jne 0x1eea67 */
    if (CC_NE(fl)) goto L_1EEA67;
    /* 1EEA61: cmp word ptr [esi + 2], dx */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1EEA65: je 0x1eea90 */
    if (CC_E(fl)) goto L_1EEA90;
L_1EEA67: ;
    /* 1EEA67: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1EEA6A: jne 0x1eea72 */
    if (CC_NE(fl)) goto L_1EEA72;
    /* 1EEA6C: cmp word ptr [esi + 2], ax */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1EEA70: je 0x1eea90 */
    if (CC_E(fl)) goto L_1EEA90;
L_1EEA72: ;
    /* 1EEA72: mov esi, dword ptr [edi + 0xc] */
    esi = U32((edi + 0xCu), 0);
    /* 1EEA75: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1EEA78: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1EEA7B: jne 0x1eea83 */
    if (CC_NE(fl)) goto L_1EEA83;
    /* 1EEA7D: cmp word ptr [esi + 2], dx */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1EEA81: je 0x1eea90 */
    if (CC_E(fl)) goto L_1EEA90;
L_1EEA83: ;
    /* 1EEA83: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1EEA86: jne 0x1eea8e */
    if (CC_NE(fl)) goto L_1EEA8E;
    /* 1EEA88: cmp word ptr [esi + 2], ax */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1EEA8C: je 0x1eea90 */
    if (CC_E(fl)) goto L_1EEA90;
L_1EEA8E: ;
    /* 1EEA8E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1EEA90: ;
    /* 1EEA90: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
L_1EEA94: ;
    /* 1EEA94: cmp dword ptr [esp + 0x34], 4 */
    (void)lf_sub(&fl, P_U32((esp + 0x34u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEA99: jge 0x1eeaca */
    if (CC_GE(fl)) goto L_1EEACA;
    /* 1EEA9B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEA9D: je 0x1eeb03 */
    if (CC_E(fl)) goto L_1EEB03;
    /* 1EEA9F: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EEAA2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEAA4: je 0x1eeab4 */
    if (CC_E(fl)) goto L_1EEAB4;
    /* 1EEAA6: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1EEAA9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEAAB: jne 0x1eeab4 */
    if (CC_NE(fl)) goto L_1EEAB4;
    /* 1EEAAD: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEAB2: jmp 0x1eeab6 */
    goto L_1EEAB6;
L_1EEAB4: ;
    /* 1EEAB4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEAB6: ;
    /* 1EEAB6: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EEAB9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEABB: je 0x1eeaf9 */
    if (CC_E(fl)) goto L_1EEAF9;
    /* 1EEABD: cmp dword ptr [eax + 0x1c], 0 */
    (void)lf_sub(&fl, U32((eax + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEAC1: jne 0x1eeaf9 */
    if (CC_NE(fl)) goto L_1EEAF9;
    /* 1EEAC3: mov eax, 1 */
    eax = 0x1u;
    /* 1EEAC8: jmp 0x1eeafb */
    goto L_1EEAFB;
L_1EEACA: ;
    /* 1EEACA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEACC: je 0x1eeb03 */
    if (CC_E(fl)) goto L_1EEB03;
    /* 1EEACE: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EEAD1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEAD3: je 0x1eeae3 */
    if (CC_E(fl)) goto L_1EEAE3;
    /* 1EEAD5: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EEAD8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEADA: jne 0x1eeae3 */
    if (CC_NE(fl)) goto L_1EEAE3;
    /* 1EEADC: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEAE1: jmp 0x1eeae5 */
    goto L_1EEAE5;
L_1EEAE3: ;
    /* 1EEAE3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEAE5: ;
    /* 1EEAE5: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EEAE8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEAEA: je 0x1eeaf9 */
    if (CC_E(fl)) goto L_1EEAF9;
    /* 1EEAEC: cmp dword ptr [eax + 0x18], 0 */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEAF0: jne 0x1eeaf9 */
    if (CC_NE(fl)) goto L_1EEAF9;
    /* 1EEAF2: mov eax, 1 */
    eax = 0x1u;
    /* 1EEAF7: jmp 0x1eeafb */
    goto L_1EEAFB;
L_1EEAF9: ;
    /* 1EEAF9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1EEAFB: ;
    /* 1EEAFB: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEAFD: jne 0x1eebde */
    if (CC_NE(fl)) goto L_1EEBDE;
L_1EEB03: ;
    /* 1EEB03: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1EEB07: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB09: je 0x1eeb17 */
    if (CC_E(fl)) goto L_1EEB17;
    /* 1EEB0B: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB0D: je 0x1eeb17 */
    if (CC_E(fl)) goto L_1EEB17;
    /* 1EEB0F: mov esi, ebp */
    esi = ebp;
    /* 1EEB11: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1EEB15: jmp 0x1eeb41 */
    goto L_1EEB41;
L_1EEB17: ;
    /* 1EEB17: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1EEB1A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB1C: je 0x1eeb2a */
    if (CC_E(fl)) goto L_1EEB2A;
    /* 1EEB1E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB20: je 0x1eeb2a */
    if (CC_E(fl)) goto L_1EEB2A;
    /* 1EEB22: mov esi, eax */
    esi = eax;
    /* 1EEB24: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1EEB28: jmp 0x1eeb41 */
    goto L_1EEB41;
L_1EEB2A: ;
    /* 1EEB2A: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1EEB2D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB2F: je 0x1eeb3d */
    if (CC_E(fl)) goto L_1EEB3D;
    /* 1EEB31: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB33: je 0x1eeb3d */
    if (CC_E(fl)) goto L_1EEB3D;
    /* 1EEB35: mov esi, eax */
    esi = eax;
    /* 1EEB37: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1EEB3B: jmp 0x1eeb41 */
    goto L_1EEB41;
L_1EEB3D: ;
    /* 1EEB3D: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
L_1EEB41: ;
    /* 1EEB41: cmp dword ptr [esp + 0x34], 4 */
    (void)lf_sub(&fl, P_U32((esp + 0x34u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB46: jge 0x1eeb7c */
    if (CC_GE(fl)) goto L_1EEB7C;
    /* 1EEB48: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB4A: je 0x1eec06 */
    if (CC_E(fl)) goto L_1EEC06;
    /* 1EEB50: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EEB53: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB55: je 0x1eeb65 */
    if (CC_E(fl)) goto L_1EEB65;
    /* 1EEB57: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1EEB5A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB5C: jne 0x1eeb65 */
    if (CC_NE(fl)) goto L_1EEB65;
    /* 1EEB5E: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEB63: jmp 0x1eeb67 */
    goto L_1EEB67;
L_1EEB65: ;
    /* 1EEB65: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEB67: ;
    /* 1EEB67: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EEB6A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB6C: je 0x1eebb0 */
    if (CC_E(fl)) goto L_1EEBB0;
    /* 1EEB6E: mov edi, dword ptr [eax + 0x1c] */
    edi = U32((eax + 0x1Cu), 0);
    /* 1EEB71: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB73: jne 0x1eebb0 */
    if (CC_NE(fl)) goto L_1EEBB0;
    /* 1EEB75: mov eax, 1 */
    eax = 0x1u;
    /* 1EEB7A: jmp 0x1eebb2 */
    goto L_1EEBB2;
L_1EEB7C: ;
    /* 1EEB7C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB7E: je 0x1eec06 */
    if (CC_E(fl)) goto L_1EEC06;
    /* 1EEB84: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EEB87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB89: je 0x1eeb99 */
    if (CC_E(fl)) goto L_1EEB99;
    /* 1EEB8B: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1EEB8E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEB90: jne 0x1eeb99 */
    if (CC_NE(fl)) goto L_1EEB99;
    /* 1EEB92: mov ecx, 1 */
    ecx = 0x1u;
    /* 1EEB97: jmp 0x1eeb9b */
    goto L_1EEB9B;
L_1EEB99: ;
    /* 1EEB99: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1EEB9B: ;
    /* 1EEB9B: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EEB9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEBA0: je 0x1eebb0 */
    if (CC_E(fl)) goto L_1EEBB0;
    /* 1EEBA2: mov edi, dword ptr [eax + 0x18] */
    edi = U32((eax + 0x18u), 0);
    /* 1EEBA5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEBA7: jne 0x1eebb0 */
    if (CC_NE(fl)) goto L_1EEBB0;
    /* 1EEBA9: mov eax, 1 */
    eax = 0x1u;
    /* 1EEBAE: jmp 0x1eebb2 */
    goto L_1EEBB2;
L_1EEBB0: ;
    /* 1EEBB0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1EEBB2: ;
    /* 1EEBB2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEBB4: je 0x1eec06 */
    if (CC_E(fl)) goto L_1EEC06;
    /* 1EEBB6: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 1EEBB9: jne 0x1eec06 */
    if (CC_NE(fl)) goto L_1EEC06;
    /* 1EEBBB: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1EEBBF: mov cx, word ptr [eax + edx*2 - 4] */
    SET_LO16(ecx, U16((eax + edx * 2 + 0xFFFFFFFCu), 0));
    /* 1EEBC4: mov word ptr [eax + edx*2], cx */
    U16((eax + edx * 2), 0) = (uint16_t)(LO16(ecx));
    /* 1EEBC8: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EEBCB: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EEBCD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EEBCE: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1EEBD1: mov eax, ecx */
    eax = ecx;
    /* 1EEBD3: mov cx, word ptr [esp + 0x10] */
    SET_LO16(ecx, P_U16((esp + 0x10u), 0));
    /* 1EEBD8: mov word ptr [edx + eax*2], cx */
    U16((edx + eax * 2), 0) = (uint16_t)(LO16(ecx));
    /* 1EEBDC: jmp 0x1eebeb */
    goto L_1EEBEB;
L_1EEBDE: ;
    /* 1EEBDE: mov ax, word ptr [esp + 0x10] */
    SET_LO16(eax, P_U16((esp + 0x10u), 0));
    /* 1EEBE3: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1EEBE7: mov word ptr [ecx + edx*2], ax */
    U16((ecx + edx * 2), 0) = (uint16_t)(LO16(eax));
L_1EEBEB: ;
    /* 1EEBEB: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EEBEE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EEBEF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEBF1: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1EEBF4: jne 0x1ee960 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EE960; }
    /* 1EEBFA: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EEBFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EEBFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EEC00: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EEC01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EEC02: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEC05: ret  */
    goto Lret;
L_1EEC06: ;
    /* 1EEC06: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EEC08: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1EEC0B: mov cx, word ptr [esp + 0x10] */
    SET_LO16(ecx, P_U16((esp + 0x10u), 0));
    /* 1EEC10: mov word ptr [eax + edx*2], cx */
    U16((eax + edx * 2), 0) = (uint16_t)(LO16(ecx));
    /* 1EEC14: inc dword ptr [ebx + 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1EEC17: ;
    /* 1EEC17: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EEC1B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EEC1C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EEC1D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EEC1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EEC1F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEC22: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
