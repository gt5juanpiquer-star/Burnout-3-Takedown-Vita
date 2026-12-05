/* 0x00320948 — elevado automáticamente de 1625 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1891(void);
extern void fn_001D211F(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_003207C1(void);
extern void fn_003260DB(void);
extern void fn_003268C2(void);
extern void fn_0032A69F(void);
extern void fn_0032B4A5(void);
extern void fn_0032B5B0(void);
extern void fn_0032B950(void);
extern void fn_0032C012(void);
extern void fn_0032C10F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00320948(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7672);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_320948: ;
    /* 320948: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320949: mov ebp, esp */
    ebp = esp;
    /* 32094B: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 32094E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32094F: mov esi, ecx */
    esi = ecx;
    /* 320951: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 320954: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320955: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320957: cmp ecx, dword ptr [esi + 4] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32095A: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 32095D: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 320960: je 0x320969 */
    if (CC_E(fl)) goto L_320969;
    /* 320962: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320964: jmp 0x320ee1 */
    goto L_320EE1;
L_320969: ;
    /* 320969: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 32096C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32096D: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 32096F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 320970: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 320972: ja 0x320ede */
    if (CC_A(fl)) goto L_320EDE;
    /* 320978: jmp dword ptr [eax*4 + 0x320fa1] */
    switch (eax) {
    case 0: goto L_32097F;
    case 1: goto L_3209AB;
    case 2: goto L_320B1A;
    case 3: goto L_320B74;
    case 4: goto L_320C94;
    case 5: goto L_320D5C;
    case 6: goto L_320EE7;
    case 7: goto L_320F19;
    default: goto Lret;
    }
L_32097F: ;
    /* 32097F: lea eax, [esi + 0x14d0] */
    eax = (esi + 0x14D0u);
    /* 320985: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320986: lea eax, [esi + 0x14cc] */
    eax = (esi + 0x14CCu);
    /* 32098C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32098D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32098F: push dword ptr [ecx + 8] */
    { uint32_t lf_v = U32((ecx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320992: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320995: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320996: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320997: call 0x32c012 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C012)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 32099C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32099E: jl 0x320f50 */
    if (CC_L(fl)) goto L_320F50;
    /* 3209A4: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
L_3209AB: ;
    /* 3209AB: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3209B1: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 3209B4: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 3209B7: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3209BC: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3209C1: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3209C4: jne 0x320f3d */
    if (CC_NE(fl)) goto L_320F3D;
    /* 3209CA: cmp dword ptr [esi + 0x14], edi */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3209CD: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 3209D0: jbe 0x320ac9 */
    if (CC_BE(fl)) goto L_320AC9;
    /* 3209D6: lea edx, [esi + 0x1c] */
    edx = (esi + 0x1Cu);
    /* 3209D9: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
L_3209DC: ;
    /* 3209DC: cmp dword ptr [edx + 8], edi */
    (void)lf_sub(&fl, U32((edx + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3209DF: jne 0x320a83 */
    if (CC_NE(fl)) goto L_320A83;
    /* 3209E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3209E7: lea ebx, [esi + 0x14e8] */
    ebx = (esi + 0x14E8u);
    /* 3209ED: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 3209EF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3209F0: mov edi, ebx */
    edi = ebx;
    /* 3209F2: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3209F4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 3209F6: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 3209F8: mov ax, word ptr [edx + 4] */
    SET_LO16(eax, U16((edx + 0x4u), 0));
    /* 3209FC: mov word ptr [esi + 0x14ec], ax */
    U16((esi + 0x14ECu), 0) = (uint16_t)(LO16(eax));
    /* 320A03: lea ecx, [esi + 0x14d4] */
    ecx = (esi + 0x14D4u);
    /* 320A09: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320A0B: mov edi, ecx */
    edi = ecx;
    /* 320A0D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 320A0E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 320A0F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 320A10: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 320A11: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 320A12: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320A13: push dword ptr [esi + 0x14cc] */
    { uint32_t lf_v = U32((esi + 0x14CCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320A19: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320A1C: mov dword ptr [esi + 0x14dc], ebx */
    U32((esi + 0x14DCu), 0) = (uint32_t)(ebx);
    /* 320A22: mov dword ptr [esi + 0x14e4], ebx */
    U32((esi + 0x14E4u), 0) = (uint32_t)(ebx);
    /* 320A28: mov dword ptr [esi + 0x14e0], 0x78 */
    U32((esi + 0x14E0u), 0) = (uint32_t)(0x78u);
    /* 320A32: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 320A37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320A39: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320A3C: jl 0x320f4e */
    if (CC_L(fl)) goto L_320F4E;
    /* 320A42: cmp dword ptr [esi + 0x14d4], 0 */
    (void)lf_sub(&fl, U32((esi + 0x14D4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 320A49: je 0x320a54 */
    if (CC_E(fl)) goto L_320A54;
    /* 320A4B: cmp dword ptr [esi + 0x14d8], 0 */
    (void)lf_sub(&fl, U32((esi + 0x14D8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 320A52: jne 0x320a9a */
    if (CC_NE(fl)) goto L_320A9A;
L_320A54: ;
    /* 320A54: cmp dword ptr [esi + 0x1560], 2 */
    (void)lf_sub(&fl, U32((esi + 0x1560u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 320A5B: jae 0x320a66 */
    if (CC_AE(fl)) goto L_320A66;
    /* 320A5D: mov dword ptr [ebp - 0x14], 1 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x1u);
    /* 320A64: jmp 0x320a7e */
    goto L_320A7E;
L_320A66: ;
    /* 320A66: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320A68: mov ax, word ptr [esi + 0x14ec] */
    SET_LO16(eax, U16((esi + 0x14ECu), 0));
    /* 320A6F: push 0x7730bc */
    esp -= 4;
    P_U32(esp, 0) = 0x7730BCu;
    /* 320A74: mov ecx, esi */
    ecx = esi;
    /* 320A76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320A77: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320A79: call 0x3207c1 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_003207C1)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_320A7E: ;
    /* 320A7E: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 320A81: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_320A83: ;
    /* 320A83: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 320A86: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 320A89: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 320A8C: cmp eax, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, eax, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320A8F: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 320A92: jb 0x3209dc */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3209DC; }
    /* 320A98: jmp 0x320ac9 */
    goto L_320AC9;
L_320A9A: ;
    /* 320A9A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320A9D: lea eax, [esi + 0x14d4] */
    eax = (esi + 0x14D4u);
    /* 320AA3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320AA4: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320AAA: push dword ptr [esi + 0x14cc] */
    { uint32_t lf_v = U32((esi + 0x14CCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320AB0: call 0x32b950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 320AB5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320AB7: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320ABA: jl 0x320f4e */
    if (CC_L(fl)) goto L_320F4E;
    /* 320AC0: mov dword ptr [esi + 8], 2 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2u);
    /* 320AC7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_320AC9: ;
    /* 320AC9: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 320ACC: cmp eax, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, eax, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320ACF: jb 0x320b1a */
    if (CC_B(fl)) goto L_320B1A;
    /* 320AD1: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320AD4: je 0x320aeb */
    if (CC_E(fl)) goto L_320AEB;
    /* 320AD6: cmp dword ptr [esi + 0x1560], 2 */
    (void)lf_sub(&fl, U32((esi + 0x1560u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 320ADD: jae 0x320aeb */
    if (CC_AE(fl)) goto L_320AEB;
    /* 320ADF: mov dword ptr [esi + 8], 3 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x3u);
    /* 320AE6: jmp 0x320eb2 */
    goto L_320EB2;
L_320AEB: ;
    /* 320AEB: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320AF1: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320AF4: lea ebx, [esi + 0x14cc] */
    ebx = (esi + 0x14CCu);
    /* 320AFA: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320AFC: call 0x32b5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B5B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 320B01: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320B03: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320B06: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 320B08: jl 0x320f50 */
    if (CC_L(fl)) goto L_320F50;
    /* 320B0E: mov dword ptr [esi + 8], 6 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x6u);
    /* 320B15: jmp 0x320eb2 */
    goto L_320EB2;
L_320B1A: ;
    /* 320B1A: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320B20: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320B23: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 320B28: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 320B2D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320B30: jne 0x320f3d */
    if (CC_NE(fl)) goto L_320F3D;
    /* 320B36: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320B38: mov ax, word ptr [esi + 0x14ec] */
    SET_LO16(eax, U16((esi + 0x14ECu), 0));
    /* 320B3F: lea ebx, [esi + 0x14ee] */
    ebx = (esi + 0x14EEu);
    /* 320B45: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320B46: mov ecx, esi */
    ecx = esi;
    /* 320B48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320B49: push dword ptr [esi + 0x14e8] */
    { uint32_t lf_v = U32((esi + 0x14E8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320B4F: call 0x3207c1 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_003207C1)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 320B54: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320B56: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320B59: jl 0x320f50 */
    if (CC_L(fl)) goto L_320F50;
    /* 320B5F: cmp word ptr [ebx], di */
    (void)lf_sub(&fl, U16((ebx), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 320B62: je 0x320eab */
    if (CC_E(fl)) goto L_320EAB;
    /* 320B68: mov dword ptr [ebp - 0x10], 1 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x1u);
    /* 320B6F: jmp 0x320eab */
    goto L_320EAB;
L_320B74: ;
    /* 320B74: lea edx, [esi + 0x1580] */
    edx = (esi + 0x1580u);
    /* 320B7A: mov dword ptr [esi + 0x156c], edx */
    U32((esi + 0x156Cu), 0) = (uint32_t)(edx);
    /* 320B80: lea eax, [esi + 0x1586] */
    eax = (esi + 0x1586u);
    /* 320B86: mov dword ptr [esi + 0x1570], eax */
    U32((esi + 0x1570u), 0) = (uint32_t)(eax);
    /* 320B8C: mov dword ptr [ebp - 0x14], 0x1ee */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x1EEu);
    /* 320B93: mov dword ptr [esi + 0x1568], 6 */
    U32((esi + 0x1568u), 0) = (uint32_t)(0x6u);
    /* 320B9D: mov word ptr [edx], 1 */
    U16((edx), 0) = (uint16_t)(0x1u);
    /* 320BA2: mov eax, dword ptr [esi + 0x156c] */
    eax = U32((esi + 0x156Cu), 0);
    /* 320BA8: mov word ptr [eax + 4], di */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(edi));
    /* 320BAC: mov eax, dword ptr [esi + 0x156c] */
    eax = U32((esi + 0x156Cu), 0);
    /* 320BB2: mov word ptr [eax + 2], di */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edi));
    /* 320BB6: cmp dword ptr [esi + 0x14], edi */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320BB9: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 320BBC: jbe 0x320c1f */
    if (CC_BE(fl)) goto L_320C1F;
    /* 320BBE: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
L_320BC1: ;
    /* 320BC1: mov ecx, dword ptr [esi + 0x156c] */
    ecx = U32((esi + 0x156Cu), 0);
    /* 320BC7: mov bx, word ptr [ecx + 4] */
    SET_LO16(ebx, U16((ecx + 0x4u), 0));
    /* 320BCB: cmp bx, 4 */
    (void)lf_sub(&fl, LO16(ebx), 0x4u, 0xFFFFu, 0x8000u);
    /* 320BCF: jae 0x320c1c */
    if (CC_AE(fl)) goto L_320C1C;
    /* 320BD1: cmp dword ptr [eax + 4], edi */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320BD4: jne 0x320c0e */
    if (CC_NE(fl)) goto L_320C0E;
    /* 320BD6: cmp bx, di */
    (void)lf_sub(&fl, LO16(ebx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 320BD9: je 0x320be4 */
    if (CC_E(fl)) goto L_320BE4;
    /* 320BDB: mov bx, word ptr [ecx + 2] */
    SET_LO16(ebx, U16((ecx + 0x2u), 0));
    /* 320BDF: cmp bx, word ptr [eax] */
    (void)lf_sub(&fl, LO16(ebx), U16((eax), 0), 0xFFFFu, 0x8000u);
    /* 320BE2: jne 0x320c0e */
    if (CC_NE(fl)) goto L_320C0E;
L_320BE4: ;
    /* 320BE4: add dword ptr [esi + 0x1568], 4 */
    U32((esi + 0x1568u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x1568u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 320BEB: mov bx, word ptr [eax] */
    SET_LO16(ebx, U16((eax), 0));
    /* 320BEE: mov word ptr [ecx + 2], bx */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(ebx));
    /* 320BF2: mov ecx, dword ptr [esi + 0x156c] */
    ecx = U32((esi + 0x156Cu), 0);
    /* 320BF8: inc word ptr [ecx + 4] */
    { uint32_t lf_c = fl.cf;
      U16((ecx + 0x4u), 0) = (uint16_t)(lf_inc(&fl, U16((ecx + 0x4u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 320BFC: mov ecx, dword ptr [esi + 0x1570] */
    ecx = U32((esi + 0x1570u), 0);
    /* 320C02: mov ebx, dword ptr [eax - 4] */
    ebx = U32((eax + 0xFFFFFFFCu), 0);
    /* 320C05: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 320C07: add dword ptr [esi + 0x1570], 4 */
    U32((esi + 0x1570u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x1570u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
L_320C0E: ;
    /* 320C0E: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 320C11: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 320C14: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 320C17: cmp ecx, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320C1A: jb 0x320bc1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_320BC1; }
L_320C1C: ;
    /* 320C1C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_320C1F: ;
    /* 320C1F: mov eax, dword ptr [esi + 0x156c] */
    eax = U32((esi + 0x156Cu), 0);
    /* 320C25: cmp word ptr [eax + 4], di */
    (void)lf_sub(&fl, U16((eax + 0x4u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 320C29: jne 0x320c3a */
    if (CC_NE(fl)) goto L_320C3A;
    /* 320C2B: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
    /* 320C32: push dword ptr [ecx + 8] */
    { uint32_t lf_v = U32((ecx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C35: jmp 0x320ed9 */
    goto L_320ED9;
L_320C3A: ;
    /* 320C3A: lea eax, [esi + 0x1564] */
    eax = (esi + 0x1564u);
    /* 320C40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C41: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 320C43: push dword ptr [ecx + 8] */
    { uint32_t lf_v = U32((ecx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C46: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320C49: push 0xea60 */
    esp -= 4;
    P_U32(esp, 0) = 0xEA60u;
    /* 320C4E: push dword ptr [esi + 0x1568] */
    { uint32_t lf_v = U32((esi + 0x1568u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C54: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 320C57: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C58: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C59: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C5B: lea eax, [esi + 0x1596] */
    eax = (esi + 0x1596u);
    /* 320C61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C62: push 0x7730a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7730A0u;
    /* 320C67: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C68: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 320C6A: call 0x3268c2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_003268C2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 320C6F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320C71: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320C74: jge 0x320c81 */
    if (CC_GE(fl)) goto L_320C81;
L_320C76: ;
    /* 320C76: inc dword ptr [esi + 0x1560] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1560u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1560u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 320C7C: jmp 0x320f3d */
    goto L_320F3D;
L_320C81: ;
    /* 320C81: lea eax, [esi + 0x1586] */
    eax = (esi + 0x1586u);
    /* 320C87: mov dword ptr [esi + 0x1570], eax */
    U32((esi + 0x1570u), 0) = (uint32_t)(eax);
    /* 320C8D: mov dword ptr [esi + 8], 4 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x4u);
L_320C94: ;
    /* 320C94: push dword ptr [esi + 0x1564] */
    { uint32_t lf_v = U32((esi + 0x1564u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320C9A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320C9D: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 320CA0: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 320CA3: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 320CA6: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 320CAB: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320CAD: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320CB0: jge 0x320cb8 */
    if (CC_GE(fl)) goto L_320CB8;
    /* 320CB2: inc dword ptr [esi + 0x1560] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1560u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1560u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_320CB8: ;
    /* 320CB8: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 320CBD: jne 0x320f3d */
    if (CC_NE(fl)) goto L_320F3D;
    /* 320CC3: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320CC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320CC7: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 320CCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320CCB: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 320CCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320CCF: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 320CD2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320CD3: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 320CD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320CD7: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 320CDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320CDB: push dword ptr [esi + 0x1564] */
    { uint32_t lf_v = U32((esi + 0x1564u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320CE1: call 0x3260db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003260DB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 320CE6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320CE8: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320CEB: jl 0x320c76 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_320C76; }
    /* 320CED: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 320CF0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320CF2: je 0x320c76 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_320C76; }
    /* 320CF4: cmp dword ptr [ebp - 0xc], 0xc8 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 320CFB: jne 0x320c76 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_320C76; }
    /* 320D01: push dword ptr [esi + 0x1564] */
    { uint32_t lf_v = U32((esi + 0x1564u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320D07: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320D0A: mov dword ptr [esi + 0x1574], eax */
    U32((esi + 0x1574u), 0) = (uint32_t)(eax);
    /* 320D10: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 320D13: lea ebx, [esi + 0x1578] */
    ebx = (esi + 0x1578u);
    /* 320D19: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 320D1B: mov dword ptr [esi + 0x157c], edi */
    U32((esi + 0x157Cu), 0) = (uint32_t)(edi);
    /* 320D21: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 320D26: cmp dword ptr [ebx], 2 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 320D29: mov dword ptr [esi + 0x1564], edi */
    U32((esi + 0x1564u), 0) = (uint32_t)(edi);
    /* 320D2F: jb 0x320ea5 */
    if (CC_B(fl)) goto L_320EA5;
    /* 320D35: mov ecx, dword ptr [esi + 0x1574] */
    ecx = U32((esi + 0x1574u), 0);
    /* 320D3B: mov eax, dword ptr [esi + 0x156c] */
    eax = U32((esi + 0x156Cu), 0);
    /* 320D41: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 320D44: cmp cx, word ptr [eax + 4] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0x4u), 0), 0xFFFFu, 0x8000u);
    /* 320D48: jne 0x320ea5 */
    if (CC_NE(fl)) goto L_320EA5;
    /* 320D4E: add dword ptr [esi + 0x157c], 2 */
    U32((esi + 0x157Cu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x157Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 320D55: mov dword ptr [esi + 8], 5 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x5u);
L_320D5C: ;
    /* 320D5C: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320D62: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320D65: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 320D6A: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 320D6F: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320D72: jne 0x320f3d */
    if (CC_NE(fl)) goto L_320F3D;
    /* 320D78: mov eax, dword ptr [esi + 0x1578] */
    eax = U32((esi + 0x1578u), 0);
    /* 320D7E: mov ecx, dword ptr [esi + 0x157c] */
    ecx = U32((esi + 0x157Cu), 0);
    /* 320D84: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 320D86: jbe 0x320ebc */
    if (CC_BE(fl)) goto L_320EBC;
    /* 320D8C: mov edx, eax */
    edx = eax;
    /* 320D8E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 320D90: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 320D93: jb 0x320eba */
    if (CC_B(fl)) goto L_320EBA;
    /* 320D99: mov ebx, dword ptr [esi + 0x1574] */
    ebx = U32((esi + 0x1574u), 0);
    /* 320D9F: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 320DA1: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 320DA4: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 320DA6: mov dword ptr [esi + 0x157c], ecx */
    U32((esi + 0x157Cu), 0) = (uint32_t)(ecx);
    /* 320DAC: movzx ecx, word ptr [ebx] */
    ecx = U16((ebx), 0);
    /* 320DAF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 320DB1: jb 0x320ecc */
    if (CC_B(fl)) goto L_320ECC;
    /* 320DB7: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 320DBD: add eax, dword ptr [esi + 0x156c] */
    eax = lf_add(&fl, eax, U32((esi + 0x156Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320DC3: cmp dword ptr [esi + 0x1570], eax */
    (void)lf_sub(&fl, U32((esi + 0x1570u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320DC9: jae 0x320ecc */
    if (CC_AE(fl)) goto L_320ECC;
    /* 320DCF: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 320DD1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320DD3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 320DD4: lea edx, [esi + 0x14e8] */
    edx = (esi + 0x14E8u);
    /* 320DDA: mov edi, edx */
    edi = edx;
    /* 320DDC: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 320DDE: mov eax, dword ptr [esi + 0x1570] */
    eax = U32((esi + 0x1570u), 0);
    /* 320DE4: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 320DE6: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 320DE8: mov eax, dword ptr [esi + 0x156c] */
    eax = U32((esi + 0x156Cu), 0);
    /* 320DEE: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 320DF2: push 0x27 */
    esp -= 4;
    P_U32(esp, 0) = 0x27u;
    /* 320DF4: mov word ptr [esi + 0x14ec], ax */
    U16((esi + 0x14ECu), 0) = (uint16_t)(LO16(eax));
    /* 320DFB: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 320DFE: lea edi, [esi + 0x14ee] */
    edi = (esi + 0x14EEu);
    /* 320E04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E06: mov eax, dword ptr [esi + 0x157c] */
    eax = U32((esi + 0x157Cu), 0);
    /* 320E0C: lea eax, [eax + esi + 0x1596] */
    eax = (eax + esi + 0x1596u);
    /* 320E13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E14: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 320E16: push 0xfde9 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDE9u;
    /* 320E1B: call 0x1d211f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D211F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 320E20: and word ptr [esi + eax*2 + 0x14ee], 0 */
    U16((esi + eax * 2 + 0x14EEu), 0) = (uint16_t)(lf_logic(&fl, U16((esi + eax * 2 + 0x14EEu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 320E29: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 320E2C: add dword ptr [esi + 0x157c], eax */
    U32((esi + 0x157Cu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x157Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 320E32: add dword ptr [esi + 0x1570], 4 */
    U32((esi + 0x1570u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x1570u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 320E39: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320E3B: mov ax, word ptr [esi + 0x14ec] */
    SET_LO16(eax, U16((esi + 0x14ECu), 0));
    /* 320E42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E43: lea ebx, [esi + 0x14e8] */
    ebx = (esi + 0x14E8u);
    /* 320E49: mov ecx, esi */
    ecx = esi;
    /* 320E4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E4C: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E4E: call 0x3207c1 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_003207C1)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 320E53: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320E55: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320E58: jl 0x320f4e */
    if (CC_L(fl)) goto L_320F4E;
    /* 320E5E: cmp word ptr [edi], 0 */
    (void)lf_sub(&fl, U16((edi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 320E62: je 0x320e8c */
    if (CC_E(fl)) goto L_320E8C;
    /* 320E64: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320E67: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320E69: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320E6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E6B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E6C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E6D: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E73: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 320E76: push dword ptr [esi + 0x14cc] */
    { uint32_t lf_v = U32((esi + 0x14CCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E7C: call 0x32c10f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C10F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 320E81: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320E83: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320E86: jl 0x320f4e */
    if (CC_L(fl)) goto L_320F4E;
L_320E8C: ;
    /* 320E8C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 320E8F: mov dword ptr [esi + 8], 5 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x5u);
    /* 320E96: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320E99: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 320E9E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320EA0: jmp 0x320f3d */
    goto L_320F3D;
L_320EA5: ;
    /* 320EA5: inc dword ptr [esi + 0x1560] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1560u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1560u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_320EAB: ;
    /* 320EAB: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
L_320EB2: ;
    /* 320EB2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 320EB5: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320EB8: jmp 0x320f38 */
    goto L_320F38;
L_320EBA: ;
    /* 320EBA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_320EBC: ;
    /* 320EBC: je 0x320ec6 */
    if (CC_E(fl)) goto L_320EC6;
    /* 320EBE: inc dword ptr [esi + 0x1560] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1560u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1560u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 320EC4: jmp 0x320ecc */
    goto L_320ECC;
L_320EC6: ;
    /* 320EC6: mov dword ptr [esi + 0x1560], edi */
    U32((esi + 0x1560u), 0) = (uint32_t)(edi);
L_320ECC: ;
    /* 320ECC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 320ECF: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
    /* 320ED6: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_320ED9: ;
    /* 320ED9: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_320EDE: ;
    /* 320EDE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_320EE0: ;
    /* 320EE0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_320EE1: ;
    /* 320EE1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 320EE2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 320EE3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 320EE4: ret 4 */
    goto Lret;
L_320EE7: ;
    /* 320EE7: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320EED: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320EF0: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 320EF5: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 320EFA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 320EFD: jne 0x320f3d */
    if (CC_NE(fl)) goto L_320F3D;
    /* 320EFF: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320F05: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320F08: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 320F0D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 320F10: mov dword ptr [esi + 0x14d0], edi */
    U32((esi + 0x14D0u), 0) = (uint32_t)(edi);
    /* 320F16: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
L_320F19: ;
    /* 320F19: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 320F1B: cmp dword ptr [esi + 0x14], edi */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320F1E: jbe 0x320f3d */
    if (CC_BE(fl)) goto L_320F3D;
    /* 320F20: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
L_320F23: ;
    /* 320F23: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320F25: je 0x320f32 */
    if (CC_E(fl)) goto L_320F32;
    /* 320F27: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320F28: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 320F2B: cmp edx, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, edx, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320F2E: jb 0x320f23 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_320F23; }
    /* 320F30: jmp 0x320f3d */
    goto L_320F3D;
L_320F32: ;
    /* 320F32: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 320F35: push dword ptr [ecx + 8] */
    { uint32_t lf_v = U32((ecx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_320F38: ;
    /* 320F38: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_320F3D: ;
    /* 320F3D: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320F40: jl 0x320f50 */
    if (CC_L(fl)) goto L_320F50;
    /* 320F42: cmp dword ptr [ebp - 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320F45: je 0x320ede */
    if (CC_E(fl)) { XB_PUNTO(); goto L_320EDE; }
    /* 320F47: mov eax, 0x1500f1 */
    eax = 0x1500F1u;
    /* 320F4C: jmp 0x320ee0 */
    XB_PUNTO();
    goto L_320EE0;
L_320F4E: ;
    /* 320F4E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_320F50: ;
    /* 320F50: lea ebx, [esi + 0x14d0] */
    ebx = (esi + 0x14D0u);
    /* 320F56: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 320F58: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320F5A: je 0x320f67 */
    if (CC_E(fl)) goto L_320F67;
    /* 320F5C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320F5F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320F60: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 320F65: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
L_320F67: ;
    /* 320F67: lea ebx, [esi + 0x14cc] */
    ebx = (esi + 0x14CCu);
    /* 320F6D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 320F6F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320F71: je 0x320f7e */
    if (CC_E(fl)) goto L_320F7E;
    /* 320F73: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320F76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320F77: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
    /* 320F7C: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
L_320F7E: ;
    /* 320F7E: lea ebx, [esi + 0x1564] */
    ebx = (esi + 0x1564u);
    /* 320F84: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 320F86: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320F88: je 0x320f95 */
    if (CC_E(fl)) goto L_320F95;
    /* 320F8A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 320F8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320F8E: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 320F93: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
L_320F95: ;
    /* 320F95: mov dword ptr [esi + 8], 7 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x7u);
    /* 320F9C: jmp 0x320ede */
    XB_PUNTO();
    goto L_320EDE;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
