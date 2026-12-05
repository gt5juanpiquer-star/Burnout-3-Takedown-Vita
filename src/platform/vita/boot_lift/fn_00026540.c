/* 0x00026540 — elevado automáticamente de 2021 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — the impact machine `FUN_00026050` and the aftertouch shaper `FUN_00118410` || | `0x0002655B` | **6** | `FUN_00026050` | 0.35 s impact hit (below) [S] | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00017450(void);
extern void fn_00017AE0(void);
extern void fn_00023CD0(void);
extern void fn_000277E0(void);
extern void fn_0002F580(void);
extern void fn_00052CB0(void);
extern void fn_000621C0(void);
extern void fn_00072C30(void);
extern void fn_00073E60(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00154450(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_00168130(void);
extern void fn_00168200(void);
extern void fn_0017E460(void);
extern void fn_00193990(void);
extern void fn_001B5E60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00026540(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19)
{
    XB_COV(1331);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 84;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
L_26540: ;
    /* 26540: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26541: mov ebp, esp */
    ebp = esp;
    /* 26543: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 26546: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 26549: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2654A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2654B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2654C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2654D: mov ebp, ecx */
    ebp = ecx;
    /* 2654F: call 0x277e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000277E0)(ecx);
    /* 26554: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 26559: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2655D: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 26560: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26561: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 26564: ja 0x26cfb */
    if (CC_A(fl)) goto L_26CFB;
    /* 2656A: jmp dword ptr [eax*4 + 0x26d30] */
    switch (eax) {
    case 0: goto L_26571;
    case 1: goto L_2678A;
    case 2: goto L_268B0;
    case 3: goto L_26CFB;
    case 4: goto L_26CCC;
    case 5: goto L_265CD;
    case 6: goto L_265CD;
    case 7: goto L_265CD;
    case 8: goto L_265CD;
    case 9: goto L_265CD;
    case 10: goto L_267DB;
    case 11: goto L_267DB;
    case 12: goto L_267DB;
    case 13: goto L_267DB;
    case 14: goto L_267DB;
    case 15: goto L_26901;
    case 16: goto L_26901;
    case 17: goto L_26901;
    case 18: goto L_26901;
    case 19: goto L_26901;
    default: goto Lret;
    }
L_26571: ;
    /* 26571: mov al, byte ptr [ebp + 0x50] */
    SET_LO8(eax, U8((ebp + 0x50u), 0));
    /* 26574: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26576: je 0x26723 */
    if (CC_E(fl)) goto L_26723;
    /* 2657C: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 26582: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 26587: movss xmm0, dword ptr [0x3ecd04] */
    xm0.u[0] = U32(0x003ECD04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2658F: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 26592: mov edi, 6 */
    edi = 0x6u;
    /* 26597: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 26599: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2659B: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 265A1: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 265A9: mov byte ptr [0x40ff7e], 1 */
    U8(0x0040FF7Eu, 0) = (uint8_t)(0x1u);
    /* 265B0: je 0x26689 */
    if (CC_E(fl)) goto L_26689;
    /* 265B6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 265B7: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 265BA: mov dword ptr [0x411fb0], edi */
    U32(0x00411FB0u, 0) = (uint32_t)(edi);
    /* 265C0: ja 0x26689 */
    if (CC_A(fl)) goto L_26689;
    /* 265C6: jmp dword ptr [eax*4 + 0x26d44] */
    switch (eax) {
    case 0: goto L_265CD;
    case 1: goto L_265CD;
    case 2: goto L_265CD;
    case 3: goto L_265CD;
    case 4: goto L_265CD;
    case 5: goto L_267DB;
    case 6: goto L_267DB;
    case 7: goto L_267DB;
    case 8: goto L_267DB;
    case 9: goto L_267DB;
    case 10: goto L_26901;
    case 11: goto L_26901;
    case 12: goto L_26901;
    case 13: goto L_26901;
    case 14: goto L_26901;
    default: goto Lret;
    }
L_265CD: ;
    /* 265CD: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 265D4: je 0x26689 */
    if (CC_E(fl)) goto L_26689;
    /* 265DA: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 265DF: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 265E4: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 265EB: je 0x2663e */
    if (CC_E(fl)) goto L_2663E;
    /* 265ED: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 265F2: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 265F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 265F9: jne 0x26609 */
    if (CC_NE(fl)) goto L_26609;
    /* 265FB: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 26600: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 26605: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26607: jne 0x26615 */
    if (CC_NE(fl)) goto L_26615;
L_26609: ;
    /* 26609: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 2660E: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 26613: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_26615: ;
    /* 26615: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 2661A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2661C: je 0x2662a */
    if (CC_E(fl)) goto L_2662A;
    /* 2661E: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 26628: jmp 0x2663e */
    goto L_2663E;
L_2662A: ;
    /* 2662A: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 2662F: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 26634: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_2663E: ;
    /* 2663E: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 26645: jne 0x26689 */
    if (CC_NE(fl)) goto L_26689;
    /* 26647: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 2664C: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 26651: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 26653: jne 0x2667f */
    if (CC_NE(fl)) goto L_2667F;
    /* 26655: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 2665A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2665C: je 0x26675 */
    if (CC_E(fl)) goto L_26675;
    /* 2665E: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 26663: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26665: jne 0x26675 */
    if (CC_NE(fl)) goto L_26675;
    /* 26667: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 2666C: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 26671: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26673: jne 0x2667f */
    if (CC_NE(fl)) goto L_2667F;
L_26675: ;
    /* 26675: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 2667A: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_2667F: ;
    /* 2667F: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_26689: ;
    /* 26689: mov al, byte ptr [0x4d574c] */
    SET_LO8(eax, U8(0x004D574Cu, 0));
    /* 2668E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26690: je 0x26cfb */
    if (CC_E(fl)) goto L_26CFB;
    /* 26696: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 2669C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2669E: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 266A0: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 266A5: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 266A8: mov eax, dword ptr [0x4d0b30] */
    eax = U32(0x004D0B30u, 0);
    /* 266AD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 266AF: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 266B1: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 266B6: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 266B9: push 0x94413e49 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E49u;
    /* 266BE: push 0x7ba7576b */
    esp -= 4;
    P_U32(esp, 0) = 0x7BA7576Bu;
    /* 266C3: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 266C8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 266CA: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 266CF: mov dword ptr [ebp + 0x40], 2 */
    U32((ebp + 0x40u), 0) = (uint32_t)(0x2u);
    /* 266D6: mov byte ptr [ebp + 0x50], 0 */
    U8((ebp + 0x50u), 0) = (uint8_t)(0x0u);
    /* 266DA: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 266DF: mov byte ptr [0x410050], 1 */
    U8(0x00410050u, 0) = (uint8_t)(0x1u);
    /* 266E6: call 0x17450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017450)(eax);
    /* 266EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 266ED: je 0x266f9 */
    if (CC_E(fl)) goto L_266F9;
    /* 266EF: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 266F4: call 0x2f580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002F580)(esi);
L_266F9: ;
    /* 266F9: mov al, byte ptr [0x60edd8] */
    SET_LO8(eax, U8(0x0060EDD8u, 0));
    /* 266FE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26700: mov byte ptr [0x7530e0], 1 */
    U8(0x007530E0u, 0) = (uint8_t)(0x1u);
    /* 26707: je 0x26cfb */
    if (CC_E(fl)) goto L_26CFB;
    /* 2670D: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 26712: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 26717: mov byte ptr [0x60edd8], 0 */
    U8(0x0060EDD8u, 0) = (uint8_t)(0x0u);
    /* 2671E: jmp 0x26cfb */
    goto L_26CFB;
L_26723: ;
    /* 26723: mov eax, 4 */
    eax = 0x4u;
    /* 26728: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 2672D: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 26732: mov al, byte ptr [ebp + 0x53] */
    SET_LO8(eax, U8((ebp + 0x53u), 0));
    /* 26735: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26737: jne 0x26757 */
    if (CC_NE(fl)) goto L_26757;
    /* 26739: push 0x94413e53 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E53u;
    /* 2673E: push 0x2fefe99e */
    esp -= 4;
    P_U32(esp, 0) = 0x2FEFE99Eu;
    /* 26743: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 26748: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2674A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 2674F: mov byte ptr [ebp + 0x53], 1 */
    U8((ebp + 0x53u), 0) = (uint8_t)(0x1u);
    /* 26753: mov byte ptr [ebp + 0x54], 0 */
    U8((ebp + 0x54u), 0) = (uint8_t)(0x0u);
L_26757: ;
    /* 26757: call 0x168130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00168130)();
    /* 2675C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2675E: je 0x26cfb */
    if (CC_E(fl)) goto L_26CFB;
    /* 26764: cmp dword ptr [0x411fac], 0xd */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2676B: jne 0x26cfb */
    if (CC_NE(fl)) goto L_26CFB;
    /* 26771: mov al, byte ptr [ebp + 0x54] */
    SET_LO8(eax, U8((ebp + 0x54u), 0));
    /* 26774: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26776: jne 0x26cfb */
    if (CC_NE(fl)) goto L_26CFB;
    /* 2677C: call 0x73e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00073E60)();
    /* 26781: mov byte ptr [ebp + 0x54], 1 */
    U8((ebp + 0x54u), 0) = (uint8_t)(0x1u);
    /* 26785: jmp 0x26cfb */
    goto L_26CFB;
L_2678A: ;
    /* 2678A: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 26790: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 26795: movss xmm0, dword ptr [0x3ecd04] */
    xm0.u[0] = U32(0x003ECD04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2679D: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 267A0: mov edi, 6 */
    edi = 0x6u;
    /* 267A5: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 267A7: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 267A9: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 267AF: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 267B7: mov byte ptr [0x40ff7e], 1 */
    U8(0x0040FF7Eu, 0) = (uint8_t)(0x1u);
    /* 267BE: je 0x26897 */
    if (CC_E(fl)) goto L_26897;
    /* 267C4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 267C5: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 267C8: mov dword ptr [0x411fb0], edi */
    U32(0x00411FB0u, 0) = (uint32_t)(edi);
    /* 267CE: ja 0x26897 */
    if (CC_A(fl)) goto L_26897;
    /* 267D4: jmp dword ptr [eax*4 + 0x26d58] */
    switch (eax) {
    case 0: goto L_267DB;
    case 1: goto L_267DB;
    case 2: goto L_267DB;
    case 3: goto L_267DB;
    case 4: goto L_267DB;
    case 5: goto L_26901;
    case 6: goto L_26901;
    case 7: goto L_26901;
    case 8: goto L_26901;
    case 9: goto L_26901;
    default: goto Lret;
    }
L_267DB: ;
    /* 267DB: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 267E2: je 0x26897 */
    if (CC_E(fl)) goto L_26897;
    /* 267E8: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 267ED: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 267F2: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 267F9: je 0x2684c */
    if (CC_E(fl)) goto L_2684C;
    /* 267FB: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 26800: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 26805: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26807: jne 0x26817 */
    if (CC_NE(fl)) goto L_26817;
    /* 26809: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 2680E: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 26813: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26815: jne 0x26823 */
    if (CC_NE(fl)) goto L_26823;
L_26817: ;
    /* 26817: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 2681C: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 26821: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_26823: ;
    /* 26823: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 26828: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2682A: je 0x26838 */
    if (CC_E(fl)) goto L_26838;
    /* 2682C: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 26836: jmp 0x2684c */
    goto L_2684C;
L_26838: ;
    /* 26838: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 2683D: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 26842: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_2684C: ;
    /* 2684C: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 26853: jne 0x26897 */
    if (CC_NE(fl)) goto L_26897;
    /* 26855: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 2685A: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 2685F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 26861: jne 0x2688d */
    if (CC_NE(fl)) goto L_2688D;
    /* 26863: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 26868: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2686A: je 0x26883 */
    if (CC_E(fl)) goto L_26883;
    /* 2686C: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 26871: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26873: jne 0x26883 */
    if (CC_NE(fl)) goto L_26883;
    /* 26875: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 2687A: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 2687F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26881: jne 0x2688d */
    if (CC_NE(fl)) goto L_2688D;
L_26883: ;
    /* 26883: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 26888: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_2688D: ;
    /* 2688D: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_26897: ;
    /* 26897: mov al, byte ptr [0x4d6593] */
    SET_LO8(eax, U8(0x004D6593u, 0));
    /* 2689C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2689E: jne 0x26cfb */
    if (CC_NE(fl)) goto L_26CFB;
    /* 268A4: mov byte ptr [0x4d6593], 1 */
    U8(0x004D6593u, 0) = (uint8_t)(0x1u);
    /* 268AB: jmp 0x26cfb */
    goto L_26CFB;
L_268B0: ;
    /* 268B0: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 268B6: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 268BB: movss xmm0, dword ptr [0x3ecd04] */
    xm0.u[0] = U32(0x003ECD04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 268C3: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 268C6: mov edi, 6 */
    edi = 0x6u;
    /* 268CB: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 268CD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 268CF: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 268D5: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 268DD: mov byte ptr [0x40ff7e], 1 */
    U8(0x0040FF7Eu, 0) = (uint8_t)(0x1u);
    /* 268E4: je 0x269bd */
    if (CC_E(fl)) goto L_269BD;
    /* 268EA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 268EB: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 268EE: mov dword ptr [0x411fb0], edi */
    U32(0x00411FB0u, 0) = (uint32_t)(edi);
    /* 268F4: ja 0x269bd */
    if (CC_A(fl)) goto L_269BD;
    /* 268FA: jmp dword ptr [eax*4 + 0x26d6c] */
    switch (eax) {
    case 0: goto L_26901;
    case 1: goto L_26901;
    case 2: goto L_26901;
    case 3: goto L_26901;
    case 4: goto L_26901;
    default: goto Lret;
    }
L_26901: ;
    /* 26901: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 26908: je 0x269bd */
    if (CC_E(fl)) goto L_269BD;
    /* 2690E: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 26913: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 26918: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2691F: je 0x26972 */
    if (CC_E(fl)) goto L_26972;
    /* 26921: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 26926: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 2692B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2692D: jne 0x2693d */
    if (CC_NE(fl)) goto L_2693D;
    /* 2692F: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 26934: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 26939: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2693B: jne 0x26949 */
    if (CC_NE(fl)) goto L_26949;
L_2693D: ;
    /* 2693D: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 26942: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 26947: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_26949: ;
    /* 26949: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 2694E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26950: je 0x2695e */
    if (CC_E(fl)) goto L_2695E;
    /* 26952: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 2695C: jmp 0x26972 */
    goto L_26972;
L_2695E: ;
    /* 2695E: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 26963: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 26968: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_26972: ;
    /* 26972: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 26979: jne 0x269bd */
    if (CC_NE(fl)) goto L_269BD;
    /* 2697B: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 26980: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 26985: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 26987: jne 0x269b3 */
    if (CC_NE(fl)) goto L_269B3;
    /* 26989: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 2698E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26990: je 0x269a9 */
    if (CC_E(fl)) goto L_269A9;
    /* 26992: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 26997: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26999: jne 0x269a9 */
    if (CC_NE(fl)) goto L_269A9;
    /* 2699B: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 269A0: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 269A5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 269A7: jne 0x269b3 */
    if (CC_NE(fl)) goto L_269B3;
L_269A9: ;
    /* 269A9: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 269AE: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_269B3: ;
    /* 269B3: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_269BD: ;
    /* 269BD: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 269C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 269C3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 269C5: jle 0x269f0 */
    if (CC_LE(fl)) goto L_269F0;
    /* 269C7: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 269CF: nop  */
L_269D0: ;
    /* 269D0: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 269D7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 269DA: comiss xmm1, dword ptr [ecx + 0x1350] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x1350u), 0));
    /* 269E1: jbe 0x269eb */
    if (CC_BE(fl)) goto L_269EB;
    /* 269E3: movss dword ptr [ecx + 0x1350], xmm0 */
    U32((ecx + 0x1350u), 0) = xm0.u[0];
L_269EB: ;
    /* 269EB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 269EC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 269EE: jl 0x269d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_269D0; }
L_269F0: ;
    /* 269F0: mov al, byte ptr [ebp + 0x52] */
    SET_LO8(eax, U8((ebp + 0x52u), 0));
    /* 269F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 269F5: je 0x26a59 */
    if (CC_E(fl)) goto L_26A59;
    /* 269F7: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 269FF: subss xmm0, dword ptr [ebp + 0x44] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x44u), 0);
    /* 26A04: comiss xmm0, dword ptr [0x39b670] */
    lf_comiss(&fl, xm0.f[0], F32(0x0039B670u, 0));
    /* 26A0B: jbe 0x26a3a */
    if (CC_BE(fl)) goto L_26A3A;
    /* 26A0D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A15: mov dword ptr [0x60edd4], 1 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x1u);
    /* 26A1F: movss dword ptr [0x3ec3a0], xmm0 */
    U32(0x003EC3A0u, 0) = xm0.u[0];
    /* 26A27: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A2F: movss dword ptr [ebp + 0x44], xmm0 */
    U32((ebp + 0x44u), 0) = xm0.u[0];
    /* 26A34: mov byte ptr [ebp + 0x52], 0 */
    U8((ebp + 0x52u), 0) = (uint8_t)(0x0u);
    /* 26A38: jmp 0x26a59 */
    goto L_26A59;
L_26A3A: ;
    /* 26A3A: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 26A41: jbe 0x26a59 */
    if (CC_BE(fl)) goto L_26A59;
    /* 26A43: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26A4B: mov dword ptr [0x60edd4], edi */
    U32(0x0060EDD4u, 0) = (uint32_t)(edi);
    /* 26A51: movss dword ptr [0x3ec3a0], xmm0 */
    U32(0x003EC3A0u, 0) = xm0.u[0];
L_26A59: ;
    /* 26A59: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 26A5F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 26A61: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26A63: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 26A68: jle 0x26abe */
    if (CC_LE(fl)) goto L_26ABE;
    /* 26A6A: mov edi, 0x4cfee0 */
    edi = 0x4CFEE0u;
    /* 26A6F: mov esi, 0x73b8cc */
    esi = 0x73B8CCu;
L_26A74: ;
    /* 26A74: mov al, byte ptr [esi + 0x5ae] */
    SET_LO8(eax, U8((esi + 0x5AEu), 0));
    /* 26A7A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26A7C: jne 0x26a9b */
    if (CC_NE(fl)) goto L_26A9B;
    /* 26A7E: cmp dword ptr [esi], 3 */
    (void)lf_sub(&fl, U32((esi), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 26A81: jne 0x26aa0 */
    if (CC_NE(fl)) goto L_26AA0;
    /* 26A83: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 26A85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 26A87: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 26A89: mov ecx, edi */
    ecx = edi;
    /* 26A8B: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26A8E: mov byte ptr [esi + 0x148d], 1 */
    U8((esi + 0x148Du), 0) = (uint8_t)(0x1u);
    /* 26A95: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
L_26A9B: ;
    /* 26A9B: cmp dword ptr [esi], 3 */
    (void)lf_sub(&fl, U32((esi), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 26A9E: je 0x26aa5 */
    if (CC_E(fl)) goto L_26AA5;
L_26AA0: ;
    /* 26AA0: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
L_26AA5: ;
    /* 26AA5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26AA6: add esi, 0x27e0 */
    esi = lf_add(&fl, esi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 26AAC: add edi, 0xc50 */
    edi = lf_add(&fl, edi, 0xC50u, 0xFFFFFFFFu, 0x80000000u);
    /* 26AB2: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26AB4: jl 0x26a74 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_26A74; }
    /* 26AB6: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 26ABA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26ABC: je 0x26af9 */
    if (CC_E(fl)) goto L_26AF9;
L_26ABE: ;
    /* 26ABE: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 26AC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26AC5: jne 0x26b74 */
    if (CC_NE(fl)) goto L_26B74;
    /* 26ACB: mov eax, dword ptr [0x5a9db8] */
    eax = U32(0x005A9DB8u, 0);
    /* 26AD0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 26AD2: jne 0x26b52 */
    if (CC_NE(fl)) goto L_26B52;
    /* 26AD4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 26AD7: movss dword ptr [0x5a9db0], xmm0 */
    U32(0x005A9DB0u, 0) = xm0.u[0];
    /* 26ADF: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26AE7: mov dword ptr [0x5a9db8], 1 */
    U32(0x005A9DB8u, 0) = (uint32_t)(0x1u);
    /* 26AF1: movss dword ptr [0x5a9db4], xmm0 */
    U32(0x005A9DB4u, 0) = xm0.u[0];
L_26AF9: ;
    /* 26AF9: cmp dword ptr [0x4d573c], -1 */
    (void)lf_sub(&fl, U32(0x004D573Cu, 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 26B00: jne 0x26cfb */
    if (CC_NE(fl)) goto L_26CFB;
    /* 26B06: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 26B0B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26B0D: jne 0x26cfb */
    if (CC_NE(fl)) goto L_26CFB;
    /* 26B13: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 26B15: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 26B19: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 26B1B: mov edi, 0x4cfeb0 */
    edi = 0x4CFEB0u;
L_26B20: ;
    /* 26B20: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 26B23: je 0x26b3b */
    if (CC_E(fl)) goto L_26B3B;
    /* 26B25: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 26B27: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 26B2C: call 0x17ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017AE0)(ebx, esi);
    /* 26B31: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26B33: je 0x26b3b */
    if (CC_E(fl)) goto L_26B3B;
    /* 26B35: mov dword ptr [0x4d5740], ebp */
    U32(0x004D5740u, 0) = (uint32_t)(ebp);
    { extern void xb_diag_pausa(const char *, uint32_t); xb_diag_pausa(__func__, ebp); }      /* (20-nov) diagnóstico del fin de carrera */
L_26B3B: ;
    /* 26B3B: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 26B3F: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 26B41: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26B42: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 26B45: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 26B47: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 26B4B: jl 0x26b20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_26B20; }
    /* 26B4D: jmp 0x26cfb */
    goto L_26CFB;
L_26B52: ;
    /* 26B52: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 26B55: jne 0x26b74 */
    if (CC_NE(fl)) goto L_26B74;
    /* 26B57: movss xmm0, dword ptr [0x5a9db4] */
    xm0.u[0] = U32(0x005A9DB4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26B5F: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 26B67: movss xmm1, dword ptr [0x5a9db0] */
    xm1.u[0] = U32(0x005A9DB0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 26B6F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 26B72: jbe 0x26af9 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_26AF9; }
L_26B74: ;
    /* 26B74: mov al, byte ptr [ebp + 0x52] */
    SET_LO8(eax, U8((ebp + 0x52u), 0));
    /* 26B77: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 26B79: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26B7B: je 0x26bad */
    if (CC_E(fl)) goto L_26BAD;
    /* 26B7D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26B85: mov dword ptr [0x60edd4], 1 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x1u);
    /* 26B8F: movss dword ptr [0x3ec3a0], xmm0 */
    U32(0x003EC3A0u, 0) = xm0.u[0];
    /* 26B97: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26B9F: movss dword ptr [ebp + 0x44], xmm0 */
    U32((ebp + 0x44u), 0) = xm0.u[0];
    /* 26BA4: mov byte ptr [ebp + 0x52], dl */
    U8((ebp + 0x52u), 0) = (uint8_t)(LO8(edx));
    /* 26BA7: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
L_26BAD: ;
    /* 26BAD: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 26BB2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26BB4: jne 0x26cb6 */
    if (CC_NE(fl)) goto L_26CB6;
    /* 26BBA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26BBC: jle 0x26cb6 */
    if (CC_LE(fl)) goto L_26CB6;
    /* 26BC2: mov eax, 0x73be7a */
    eax = 0x73BE7Au;
L_26BC7: ;
    /* 26BC7: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 26BCA: je 0x26bce */
    if (CC_E(fl)) goto L_26BCE;
    /* 26BCC: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_26BCE: ;
    /* 26BCE: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 26BD3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26BD4: jne 0x26bc7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_26BC7; }
    /* 26BD6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 26BD8: je 0x26cb6 */
    if (CC_E(fl)) goto L_26CB6;
    /* 26BDE: mov eax, dword ptr [0x7358d4] */
    eax = U32(0x007358D4u, 0);
    /* 26BE3: mov ecx, dword ptr [eax + 0x3ac] */
    ecx = U32((eax + 0x3ACu), 0);
    /* 26BE9: mov eax, dword ptr [0x73bcd8] */
    eax = U32(0x0073BCD8u, 0);
    /* 26BEE: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 26BF1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 26BF3: jge 0x26c3c */
    if (CC_GE(fl)) goto L_26C3C;
    /* 26BF5: mov byte ptr [ebp + 0x51], 1 */
    U8((ebp + 0x51u), 0) = (uint8_t)(0x1u);
    /* 26BF9: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 26BFE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26C00: jne 0x26cfb */
    if (CC_NE(fl)) goto L_26CFB;
    /* 26C06: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 26C0C: mov ecx, dword ptr [edx + 0x1bc] */
    ecx = U32((edx + 0x1BCu), 0);
    /* 26C12: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 26C14: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x1Cu), 0))(ecx);
    /* 26C17: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 26C1C: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 26C21: push 0x94413ea3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EA3u;
    /* 26C26: push 0x518c496c */
    esp -= 4;
    P_U32(esp, 0) = 0x518C496Cu;
    /* 26C2B: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 26C30: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 26C32: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 26C37: jmp 0x26cfb */
    goto L_26CFB;
L_26C3C: ;
    /* 26C3C: mov ebx, 0x54fcc0 */
    ebx = 0x54FCC0u;
    /* 26C41: mov dword ptr [0x54fe34], 0 */
    U32(0x0054FE34u, 0) = (uint32_t)(0x0u);
    /* 26C4B: call 0x52cb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00052CB0)(ebx);
    /* 26C50: push 0x55a4e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A4E0u;
    /* 26C55: mov dword ptr [ebp + 0x40], 4 */
    U32((ebp + 0x40u), 0) = (uint32_t)(0x4u);
    /* 26C5C: call 0x72c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00072C30)(P_U32(esp, 0));
    esp += 4;
    /* 26C61: call 0x168200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00168200)();
    /* 26C66: mov edi, 0x73a010 */
    edi = 0x73A010u;
    /* 26C6B: call 0x17e460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017E460)(edi);
    /* 26C70: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26C78: mov eax, 1 */
    eax = 0x1u;
    /* 26C7D: mov dword ptr [0x60edd4], eax */
    U32(0x0060EDD4u, 0) = (uint32_t)(eax);
    /* 26C82: movss dword ptr [0x3ec3a0], xmm0 */
    U32(0x003EC3A0u, 0) = xm0.u[0];
    /* 26C8A: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26C92: movss dword ptr [ebp + 0x44], xmm0 */
    U32((ebp + 0x44u), 0) = xm0.u[0];
    /* 26C97: mov byte ptr [ebp + 0x52], 0 */
    U8((ebp + 0x52u), 0) = (uint8_t)(0x0u);
    /* 26C9B: mov cl, byte ptr [0x7530e3] */
    SET_LO8(ecx, U8(0x007530E3u, 0));
    /* 26CA1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 26CA3: mov byte ptr [0x4d577d], al */
    U8(0x004D577Du, 0) = (uint8_t)(LO8(eax));
    /* 26CA8: jne 0x26cfb */
    if (CC_NE(fl)) goto L_26CFB;
    /* 26CAA: mov byte ptr [0x753130], al */
    U8(0x00753130u, 0) = (uint8_t)(LO8(eax));
    /* 26CAF: mov byte ptr [0x753131], al */
    U8(0x00753131u, 0) = (uint8_t)(LO8(eax));
    /* 26CB4: jmp 0x26cfb */
    goto L_26CFB;
L_26CB6: ;
    /* 26CB6: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26CBE: movss dword ptr [ebp + 0x48], xmm0 */
    U32((ebp + 0x48u), 0) = xm0.u[0];
    /* 26CC3: mov dword ptr [ebp + 0x40], 5 */
    U32((ebp + 0x40u), 0) = (uint32_t)(0x5u);
    /* 26CCA: jmp 0x26cfb */
    goto L_26CFB;
L_26CCC: ;
    /* 26CCC: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26CD4: subss xmm0, dword ptr [ebp + 0x48] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x48u), 0);
    /* 26CD9: comiss xmm0, dword ptr [0x3b1a58] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A58u, 0));
    /* 26CE0: jbe 0x26cfb */
    if (CC_BE(fl)) goto L_26CFB;
    /* 26CE2: mov byte ptr [ebp + 0x51], 1 */
    U8((ebp + 0x51u), 0) = (uint8_t)(0x1u);
    /* 26CE6: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 26CEB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 26CED: jne 0x26cf4 */
    if (CC_NE(fl)) goto L_26CF4;
    /* 26CEF: call 0x23cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00023CD0)();
L_26CF4: ;
    /* 26CF4: mov dword ptr [ebp + 0x40], 6 */
    U32((ebp + 0x40u), 0) = (uint32_t)(0x6u);
L_26CFB: ;
    /* 26CFB: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 26CFF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 26D01: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 26D03: jle 0x26d26 */
    if (CC_LE(fl)) goto L_26D26;
    /* 26D05: jmp 0x26d10 */
    goto L_26D10;
L_26D10: ;
    /* 26D10: mov eax, dword ptr [esi*4 + 0x73a558] */
    eax = U32((esi * 4 + 0x73A558u), 0);
    /* 26D17: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 26D1C: call 0x193990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00193990)(eax);
    /* 26D21: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26D22: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 26D24: jl 0x26d10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_26D10; }
L_26D26: ;
    /* 26D26: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 26D27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 26D28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 26D29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 26D2A: mov esp, ebp */
    esp = ebp;
    /* 26D2C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 26D2D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
