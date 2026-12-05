/* 0x00067A80 — elevado automáticamente de 459 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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

uint32_t fn_00067A80(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1764);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_67A80: ;
    /* 67A80: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 67A84: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 67A87: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67A88: je 0x67ae6 */
    if (CC_E(fl)) goto L_67AE6;
    /* 67A8A: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 67A8D: jne 0x67c47 */
    if (CC_NE(fl)) goto L_67C47;
    /* 67A93: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 67A97: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 67A9A: je 0x67aa5 */
    if (CC_E(fl)) goto L_67AA5;
    /* 67A9C: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 67A9F: jne 0x67c47 */
    if (CC_NE(fl)) goto L_67C47;
L_67AA5: ;
    /* 67AA5: mov al, byte ptr [ecx + 0x1c] */
    SET_LO8(eax, U8((ecx + 0x1Cu), 0));
    /* 67AA8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67AAA: je 0x67acc */
    if (CC_E(fl)) goto L_67ACC;
    /* 67AAC: push 0x447a0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x447A0000u;
    /* 67AB1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 67AB3: mov byte ptr [ecx + 0x1c], 0 */
    U8((ecx + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 67AB7: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 67AB9: mov ecx, 0x55cf48 */
    ecx = 0x55CF48u;
    /* 67ABE: mov eax, 0xf91 */
    eax = 0xF91u;
    /* 67AC3: call 0x87260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00087260)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 67AC8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67AC9: ret 0x10 */
    goto Lret;
L_67ACC: ;
    /* 67ACC: push 0x944140d3 */
    esp -= 4;
    P_U32(esp, 0) = 0x944140D3u;
    /* 67AD1: push 0x20fede85 */
    esp -= 4;
    P_U32(esp, 0) = 0x20FEDE85u;
    /* 67AD6: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67ADB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67ADD: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67AE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67AE3: ret 0x10 */
    goto Lret;
L_67AE6: ;
    /* 67AE6: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 67AEE: mov byte ptr [ecx + 0x1c], 1 */
    U8((ecx + 0x1Cu), 0) = (uint8_t)(0x1u);
    /* 67AF2: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 67AF8: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 67AFD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67AFE: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 67B00: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 67B03: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67B05: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67B07: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 67B0D: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 67B15: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 67B1B: je 0x67be6 */
    if (CC_E(fl)) goto L_67BE6;
    /* 67B21: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 67B22: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 67B25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67B26: mov dword ptr [0x411fb0], edi */
    U32(0x00411FB0u, 0) = (uint32_t)(edi);
    /* 67B2C: ja 0x67b9e */
    if (CC_A(fl)) goto L_67B9E;
    /* 67B2E: jmp dword ptr [eax*4 + 0x67c4c] */
    switch (eax) {
    case 0: goto L_67B35;
    case 1: goto L_67B35;
    case 2: goto L_67B35;
    case 3: goto L_67B35;
    case 4: goto L_67B35;
    case 5: goto L_67C25;
    case 6: goto L_67C10;
    case 7: goto L_67C17;
    case 8: goto L_67C09;
    case 9: goto L_67C1E;
    case 10: goto L_67C2C;
    case 11: goto L_67C2C;
    case 12: goto L_67C2C;
    case 13: goto L_67BFB;
    case 14: goto L_67C02;
    default: goto Lret;
    }
L_67B35: ;
    /* 67B35: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 67B3C: je 0x67b9e */
    if (CC_E(fl)) goto L_67B9E;
    /* 67B3E: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 67B43: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 67B48: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 67B4F: je 0x67b9e */
    if (CC_E(fl)) goto L_67B9E;
    /* 67B51: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 67B56: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 67B5B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67B5D: jne 0x67b6d */
    if (CC_NE(fl)) goto L_67B6D;
    /* 67B5F: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 67B64: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 67B69: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67B6B: jne 0x67b79 */
    if (CC_NE(fl)) goto L_67B79;
L_67B6D: ;
    /* 67B6D: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 67B72: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 67B77: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_67B79: ;
    /* 67B79: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 67B7E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67B80: je 0x67b8e */
    if (CC_E(fl)) goto L_67B8E;
    /* 67B82: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 67B8C: jmp 0x67b9e */
    goto L_67B9E;
L_67B8E: ;
    /* 67B8E: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 67B93: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 67B98: mov dword ptr [0x411fac], edi */
    U32(0x00411FACu, 0) = (uint32_t)(edi);
L_67B9E: ;
    /* 67B9E: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 67BA5: jne 0x67be5 */
    if (CC_NE(fl)) goto L_67BE5;
    /* 67BA7: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 67BAC: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 67BB1: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 67BB3: jne 0x67bdf */
    if (CC_NE(fl)) goto L_67BDF;
    /* 67BB5: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 67BBA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67BBC: je 0x67bd5 */
    if (CC_E(fl)) goto L_67BD5;
    /* 67BBE: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 67BC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67BC5: jne 0x67bd5 */
    if (CC_NE(fl)) goto L_67BD5;
    /* 67BC7: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 67BCC: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 67BD1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 67BD3: jne 0x67bdf */
    if (CC_NE(fl)) goto L_67BDF;
L_67BD5: ;
    /* 67BD5: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 67BDA: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_67BDF: ;
    /* 67BDF: mov dword ptr [0x411fac], edi */
    U32(0x00411FACu, 0) = (uint32_t)(edi);
L_67BE5: ;
    /* 67BE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_67BE6: ;
    /* 67BE6: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* 67BEB: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 67BEE: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 67BF1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67BF2: ja 0x67c2c */
    if (CC_A(fl)) goto L_67C2C;
    /* 67BF4: jmp dword ptr [eax*4 + 0x67c60] */
    switch (eax) {
    case 0: goto L_67C25;
    case 1: goto L_67C10;
    case 2: goto L_67C17;
    case 3: goto L_67C09;
    case 4: goto L_67C1E;
    case 5: goto L_67C2C;
    case 6: goto L_67C2C;
    case 7: goto L_67C2C;
    case 8: goto L_67BFB;
    case 9: goto L_67C02;
    default: goto Lret;
    }
L_67BFB: ;
    /* 67BFB: mov eax, 1 */
    eax = 0x1u;
    /* 67C00: jmp 0x67c31 */
    goto L_67C31;
L_67C02: ;
    /* 67C02: mov eax, 8 */
    eax = 0x8u;
    /* 67C07: jmp 0x67c31 */
    goto L_67C31;
L_67C09: ;
    /* 67C09: mov eax, 7 */
    eax = 0x7u;
    /* 67C0E: jmp 0x67c31 */
    goto L_67C31;
L_67C10: ;
    /* 67C10: mov eax, 4 */
    eax = 0x4u;
    /* 67C15: jmp 0x67c31 */
    goto L_67C31;
L_67C17: ;
    /* 67C17: mov eax, 3 */
    eax = 0x3u;
    /* 67C1C: jmp 0x67c31 */
    goto L_67C31;
L_67C1E: ;
    /* 67C1E: mov eax, 5 */
    eax = 0x5u;
    /* 67C23: jmp 0x67c31 */
    goto L_67C31;
L_67C25: ;
    /* 67C25: mov eax, 6 */
    eax = 0x6u;
    /* 67C2A: jmp 0x67c31 */
    goto L_67C31;
L_67C2C: ;
    /* 67C2C: mov eax, 2 */
    eax = 0x2u;
L_67C31: ;
    /* 67C31: push 0x447a0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x447A0000u;
    /* 67C36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67C37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67C38: mov ecx, 0x55cf48 */
    ecx = 0x55CF48u;
    /* 67C3D: mov eax, 0xf91 */
    eax = 0xF91u;
    /* 67C42: call 0x87260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00087260)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_67C47: ;
    /* 67C47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67C48: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
