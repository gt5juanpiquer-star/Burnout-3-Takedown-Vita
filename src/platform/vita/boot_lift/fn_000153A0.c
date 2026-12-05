/* 0x000153A0 — elevado automáticamente de 417 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_001CBCC0(void);
extern void fn_001CC3D0(void);
extern void fn_001CE540(void);
extern void fn_001CECE0(void);
extern void fn_001F9750(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000153A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1135);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_153A0: ;
    /* 153A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 153A1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 153A5: mov eax, dword ptr [ebp + 0x254] */
    eax = U32((ebp + 0x254u), 0);
    /* 153AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 153AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 153AE: je 0x154da */
    if (CC_E(fl)) goto L_154DA;
    /* 153B4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 153B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 153B6: call 0x1cece0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CECE0)(eax);
    /* 153BB: mov edi, dword ptr [ebp + 0x254] */
    edi = U32((ebp + 0x254u), 0);
    /* 153C1: mov esi, 0x40b6e8 */
    esi = 0x40B6E8u;
    /* 153C6: call 0x1ce540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CE540)(esi, edi);
    /* 153CB: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 153D3: mov dword ptr [ebp + 0x254], 0 */
    U32((ebp + 0x254u), 0) = (uint32_t)(0x0u);
    /* 153DD: mov cl, byte ptr [0x411f1c] */
    SET_LO8(ecx, U8(0x00411F1Cu, 0));
    /* 153E3: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 153E8: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
    /* 153EB: mov byte ptr [0x411f1c], cl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(ecx));
    /* 153F1: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 153F3: mov ecx, 1 */
    ecx = 0x1u;
    /* 153F8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 153FA: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 15402: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 15408: je 0x154d8 */
    if (CC_E(fl)) goto L_154D8;
    /* 1540E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1540F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15412: mov dword ptr [0x411fb0], ecx */
    U32(0x00411FB0u, 0) = (uint32_t)(ecx);
    /* 15418: ja 0x1548d */
    if (CC_A(fl)) goto L_1548D;
    /* 1541A: jmp dword ptr [eax*4 + 0x15544] */
    switch (eax) {
    case 0: goto L_15421;
    case 1: goto L_15421;
    case 2: goto L_15421;
    case 3: goto L_15421;
    case 4: goto L_15421;
    default: goto Lret;
    }
L_15421: ;
    /* 15421: cmp dword ptr [0x411fac], ecx */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 15427: je 0x1548d */
    if (CC_E(fl)) goto L_1548D;
    /* 15429: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 1542E: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 15433: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1543A: je 0x1548d */
    if (CC_E(fl)) goto L_1548D;
    /* 1543C: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 15441: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 15446: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15448: jne 0x15458 */
    if (CC_NE(fl)) goto L_15458;
    /* 1544A: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 1544F: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 15454: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15456: jne 0x15464 */
    if (CC_NE(fl)) goto L_15464;
L_15458: ;
    /* 15458: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 1545D: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 15462: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_15464: ;
    /* 15464: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 15469: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1546B: je 0x15479 */
    if (CC_E(fl)) goto L_15479;
    /* 1546D: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 15477: jmp 0x1548d */
    goto L_1548D;
L_15479: ;
    /* 15479: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 1547E: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 15483: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_1548D: ;
    /* 1548D: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15494: jne 0x154d8 */
    if (CC_NE(fl)) goto L_154D8;
    /* 15496: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 1549B: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 154A0: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 154A2: jne 0x154ce */
    if (CC_NE(fl)) goto L_154CE;
    /* 154A4: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 154A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154AB: je 0x154c4 */
    if (CC_E(fl)) goto L_154C4;
    /* 154AD: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 154B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154B4: jne 0x154c4 */
    if (CC_NE(fl)) goto L_154C4;
    /* 154B6: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 154BB: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 154C0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154C2: jne 0x154ce */
    if (CC_NE(fl)) goto L_154CE;
L_154C4: ;
    /* 154C4: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 154C9: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_154CE: ;
    /* 154CE: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_154D8: ;
    /* 154D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 154D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_154DA: ;
    /* 154DA: mov esi, dword ptr [ebp + 0x258] */
    esi = U32((ebp + 0x258u), 0);
    /* 154E0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 154E2: je 0x1553c */
    if (CC_E(fl)) goto L_1553C;
    /* 154E4: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* 154EA: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 154ED: je 0x1550f */
    if (CC_E(fl)) goto L_1550F;
    /* 154EF: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 154F2: je 0x1550f */
    if (CC_E(fl)) goto L_1550F;
    /* 154F4: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 154FA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 154FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 154FD: mov dword ptr [esi + 0x170], 5 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x5u);
    /* 15507: call 0x1f9750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9750)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1550C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1550F: ;
    /* 1550F: mov byte ptr [esi + 0x196], 0 */
    U8((esi + 0x196u), 0) = (uint8_t)(0x0u);
    /* 15516: mov esi, dword ptr [ebp + 0x258] */
    esi = U32((ebp + 0x258u), 0);
    /* 1551C: call 0x1cbcc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CBCC0)(esi);
    /* 15521: mov ecx, dword ptr [ebp + 0x258] */
    ecx = U32((ebp + 0x258u), 0);
    /* 15527: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15528: mov eax, 0x40e4a4 */
    eax = 0x40E4A4u;
    /* 1552D: call 0x1cc3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC3D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15532: mov dword ptr [ebp + 0x258], 0 */
    U32((ebp + 0x258u), 0) = (uint32_t)(0x0u);
L_1553C: ;
    /* 1553C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1553D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1553E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
