/* 0x00069D90 — elevado automáticamente de 647 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00087260(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00069D90(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1794);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_69D90: ;
    /* 69D90: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 69D94: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 69D97: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69D98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69D99: je 0x69f0f */
    if (CC_E(fl)) goto L_69F0F;
    /* 69D9F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 69DA0: je 0x69dd8 */
    if (CC_E(fl)) goto L_69DD8;
    /* 69DA2: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 69DA5: jne 0x6a012 */
    if (CC_NE(fl)) goto L_6A012;
    /* 69DAB: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 69DAF: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 69DB2: je 0x69dbd */
    if (CC_E(fl)) goto L_69DBD;
    /* 69DB4: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 69DB7: jne 0x6a012 */
    if (CC_NE(fl)) goto L_6A012;
L_69DBD: ;
    /* 69DBD: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 69DC0: mov ecx, dword ptr [ecx + 0x20] */
    ecx = U32((ecx + 0x20u), 0);
    /* 69DC3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69DC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69DC5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69DC6: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69DCB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 69DCD: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69DD2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69DD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69DD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 69DD5: ret 0x10 */
    goto Lret;
L_69DD8: ;
    /* 69DD8: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 69DDC: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 69DDF: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 69DE7: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 69DEA: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 69DED: mov dword ptr [ecx + 0x24], eax */
    U32((ecx + 0x24u), 0) = (uint32_t)(eax);
    /* 69DF0: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 69DF6: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 69DFB: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 69DFD: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 69E00: mov esi, 3 */
    esi = 0x3u;
    /* 69E05: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 69E07: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 69E0D: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 69E15: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 69E1B: je 0x69eeb */
    if (CC_E(fl)) goto L_69EEB;
    /* 69E21: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 69E22: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 69E25: mov dword ptr [0x411fb0], esi */
    U32(0x00411FB0u, 0) = (uint32_t)(esi);
    /* 69E2B: ja 0x69ea0 */
    if (CC_A(fl)) goto L_69EA0;
    /* 69E2D: jmp dword ptr [eax*4 + 0x6a018] */
    switch (eax) {
    case 0: goto L_69E34;
    case 1: goto L_69E34;
    case 2: goto L_69E34;
    case 3: goto L_69E34;
    case 4: goto L_69E34;
    case 5: goto L_69F5B;
    case 6: goto L_69F5B;
    case 7: goto L_69F5B;
    case 8: goto L_69F5B;
    case 9: goto L_69F5B;
    default: goto Lret;
    }
L_69E34: ;
    /* 69E34: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 69E3B: je 0x69ea0 */
    if (CC_E(fl)) goto L_69EA0;
    /* 69E3D: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 69E42: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 69E47: cmp dword ptr [0x411fb0], esi */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 69E4D: je 0x69ea0 */
    if (CC_E(fl)) goto L_69EA0;
    /* 69E4F: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 69E54: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 69E59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69E5B: jne 0x69e6b */
    if (CC_NE(fl)) goto L_69E6B;
    /* 69E5D: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 69E62: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 69E67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69E69: jne 0x69e77 */
    if (CC_NE(fl)) goto L_69E77;
L_69E6B: ;
    /* 69E6B: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 69E70: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 69E75: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_69E77: ;
    /* 69E77: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 69E7C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69E7E: je 0x69e8c */
    if (CC_E(fl)) goto L_69E8C;
    /* 69E80: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 69E8A: jmp 0x69ea0 */
    goto L_69EA0;
L_69E8C: ;
    /* 69E8C: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 69E91: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 69E96: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_69EA0: ;
    /* 69EA0: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 69EA7: jne 0x69eeb */
    if (CC_NE(fl)) goto L_69EEB;
    /* 69EA9: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 69EAE: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 69EB3: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 69EB5: jne 0x69ee1 */
    if (CC_NE(fl)) goto L_69EE1;
    /* 69EB7: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 69EBC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69EBE: je 0x69ed7 */
    if (CC_E(fl)) goto L_69ED7;
    /* 69EC0: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 69EC5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69EC7: jne 0x69ed7 */
    if (CC_NE(fl)) goto L_69ED7;
    /* 69EC9: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 69ECE: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 69ED3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69ED5: jne 0x69ee1 */
    if (CC_NE(fl)) goto L_69EE1;
L_69ED7: ;
    /* 69ED7: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 69EDC: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_69EE1: ;
    /* 69EE1: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_69EEB: ;
    /* 69EEB: mov ecx, dword ptr [0x464010] */
    ecx = U32(0x00464010u, 0);
    /* 69EF1: mov edx, dword ptr [0x464008] */
    edx = U32(0x00464008u, 0);
    /* 69EF7: mov eax, dword ptr [0x46400c] */
    eax = U32(0x0046400Cu, 0);
    /* 69EFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69EFD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 69EFF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69F00: mov ecx, 0x55cf48 */
    ecx = 0x55CF48u;
    /* 69F05: call 0x87260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00087260)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 69F0A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 69F0B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 69F0C: ret 0x10 */
    goto Lret;
L_69F0F: ;
    /* 69F0F: mov cl, byte ptr [0x411f1c] */
    SET_LO8(ecx, U8(0x00411F1Cu, 0));
    /* 69F15: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 69F1A: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 69F22: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
    /* 69F25: mov byte ptr [0x411f1c], cl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(ecx));
    /* 69F2B: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 69F2D: mov ecx, 1 */
    ecx = 0x1u;
    /* 69F32: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 69F34: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 69F3C: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 69F42: je 0x6a012 */
    if (CC_E(fl)) goto L_6A012;
    /* 69F48: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 69F49: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 69F4C: mov dword ptr [0x411fb0], ecx */
    U32(0x00411FB0u, 0) = (uint32_t)(ecx);
    /* 69F52: ja 0x69fc7 */
    if (CC_A(fl)) goto L_69FC7;
    /* 69F54: jmp dword ptr [eax*4 + 0x6a02c] */
    switch (eax) {
    case 0: goto L_69F5B;
    case 1: goto L_69F5B;
    case 2: goto L_69F5B;
    case 3: goto L_69F5B;
    case 4: goto L_69F5B;
    default: goto Lret;
    }
L_69F5B: ;
    /* 69F5B: cmp dword ptr [0x411fac], ecx */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 69F61: je 0x69fc7 */
    if (CC_E(fl)) goto L_69FC7;
    /* 69F63: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 69F68: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 69F6D: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 69F74: je 0x69fc7 */
    if (CC_E(fl)) goto L_69FC7;
    /* 69F76: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 69F7B: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 69F80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69F82: jne 0x69f92 */
    if (CC_NE(fl)) goto L_69F92;
    /* 69F84: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 69F89: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 69F8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69F90: jne 0x69f9e */
    if (CC_NE(fl)) goto L_69F9E;
L_69F92: ;
    /* 69F92: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 69F97: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 69F9C: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_69F9E: ;
    /* 69F9E: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 69FA3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69FA5: je 0x69fb3 */
    if (CC_E(fl)) goto L_69FB3;
    /* 69FA7: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 69FB1: jmp 0x69fc7 */
    goto L_69FC7;
L_69FB3: ;
    /* 69FB3: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 69FB8: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 69FBD: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_69FC7: ;
    /* 69FC7: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 69FCE: jne 0x6a012 */
    if (CC_NE(fl)) goto L_6A012;
    /* 69FD0: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 69FD5: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 69FDA: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 69FDC: jne 0x6a008 */
    if (CC_NE(fl)) goto L_6A008;
    /* 69FDE: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 69FE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69FE5: je 0x69ffe */
    if (CC_E(fl)) goto L_69FFE;
    /* 69FE7: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 69FEC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69FEE: jne 0x69ffe */
    if (CC_NE(fl)) goto L_69FFE;
    /* 69FF0: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 69FF5: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 69FFA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 69FFC: jne 0x6a008 */
    if (CC_NE(fl)) goto L_6A008;
L_69FFE: ;
    /* 69FFE: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6A003: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_6A008: ;
    /* 6A008: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_6A012: ;
    /* 6A012: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A013: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A014: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
