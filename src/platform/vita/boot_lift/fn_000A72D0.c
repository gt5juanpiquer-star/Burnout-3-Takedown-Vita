/* 0x000A72D0 — elevado automáticamente de 580 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000A83E0(void);
extern void fn_000A8AC0(void);
extern void fn_000B98C0(void);
extern void fn_000C1D10(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001B2F30(void);
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_00211A80(void);
extern void fn_00211A90(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A72D0(uint32_t eax)
{
    XB_COV(2352);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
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
    esp = lf_base + 640 - 4;
    P_U32(esp, 0) = 0;
L_A72D0: ;
    /* A72D0: sub esp, 0x1a0 */
    esp = lf_sub(&fl, esp, 0x1A0u, 0xFFFFFFFFu, 0x80000000u);
    /* A72D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A72D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A72D8: mov esi, eax */
    esi = eax;
    /* A72DA: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A72E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A72E5: jne 0xa72fb */
    if (CC_NE(fl)) goto L_A72FB;
    /* A72E7: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* A72EC: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* A72F1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A72F3: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* A72F9: jmp 0xa72fd */
    goto L_A72FD;
L_A72FB: ;
    /* A72FB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_A72FD: ;
    /* A72FD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A7300: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* A7306: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A730C: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A7314: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* A731E: lea eax, [esi + 0x430] */
    eax = (esi + 0x430u);
    /* A7324: mov edi, 9 */
    edi = 0x9u;
    /* A7329: lea esp, [esp] */
    esp = (esp);
L_A7330: ;
    /* A7330: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* A7336: mov edx, ecx */
    edx = ecx;
    /* A7338: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A733B: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* A7341: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* A7343: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7346: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7347: jne 0xa7330 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A7330; }
    /* A7349: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* A734E: mov ecx, eax */
    ecx = eax;
    /* A7350: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A7353: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* A7358: mov dword ptr [esi + 0x454], ecx */
    U32((esi + 0x454u), 0) = (uint32_t)(ecx);
    /* A735E: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* A7364: mov eax, ecx */
    eax = ecx;
    /* A7366: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A7369: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* A736F: mov dword ptr [esi + 0x458], eax */
    U32((esi + 0x458u), 0) = (uint32_t)(eax);
    /* A7375: mov edx, dword ptr [0x57c20c] */
    edx = U32(0x0057C20Cu, 0);
    /* A737B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* A737D: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A7380: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A7385: mov eax, dword ptr [esi + 0x458] */
    eax = U32((esi + 0x458u), 0);
    /* A738B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A738E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A738F: mov eax, 0xe */
    eax = 0xEu;
    /* A7394: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* A7399: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A739E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A739F: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* A73A4: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* A73A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A73AA: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A73AF: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A73B4: mov edx, 3 */
    edx = 0x3u;
    /* A73B9: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A73BE: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* A73C3: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* A73C8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A73CA: mov eax, 0x554450 */
    eax = 0x554450u;
    /* A73CF: call 0xc1d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C1D10)(eax, P_U32(esp, 0));
    /* A73D4: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A73D9: mov dword ptr [0x57c534], 0x9fab0 */
    U32(0x0057C534u, 0) = (uint32_t)(0x9FAB0u);
    /* A73E3: mov dword ptr [0x57c538], esi */
    U32(0x0057C538u, 0) = (uint32_t)(esi);
    /* A73E9: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A73EE: mov edi, esi */
    edi = esi;
    /* A73F0: call 0xa83e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A83E0)(edi);
    /* A73F5: mov eax, esi */
    eax = esi;
    /* A73F7: call 0xa8ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8AC0)(eax);
    /* A73FC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A7402: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A7405: mov esi, dword ptr [edx + 0x2fc8] */
    esi = U32((edx + 0x2FC8u), 0);
    /* A740B: mov edx, dword ptr [0x57c20c] */
    edx = U32(0x0057C20Cu, 0);
    /* A7411: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* A7413: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A7416: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A741A: mov dword ptr [esp + 0x50], ebx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ebx);
    /* A741E: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A7423: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* A7427: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A742A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A742C: jne 0xa7432 */
    if (CC_NE(fl)) goto L_A7432;
    /* A742E: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
L_A7432: ;
    /* A7432: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7433: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7434: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7435: lea eax, [esp + 0xec] */
    eax = (esp + 0xECu);
    /* A743C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A743D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A743E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A7440: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* A7445: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* A7448: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* A744A: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* A744E: lea eax, [esp + 0xe4] */
    eax = (esp + 0xE4u);
    /* A7455: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A745A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A7460: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A7463: mov eax, dword ptr [edx + 0x2fd0] */
    eax = U32((edx + 0x2FD0u), 0);
    /* A7469: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A746C: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* A746E: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* A7472: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A7477: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* A747C: mov esi, dword ptr [eax*4 + 0x3a6da8] */
    esi = U32((eax * 4 + 0x3A6DA8u), 0);
    /* A7483: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7486: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* A7488: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* A748D: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* A7492: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A7497: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A749A: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* A749C: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* A74A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A74A1: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* A74A6: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A74AB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A74AE: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A74B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A74B1: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* A74B6: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A74BB: mov eax, dword ptr [0x57c64c] */
    eax = U32(0x0057C64Cu, 0);
    /* A74C0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A74C3: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A74C6: je 0xa7508 */
    if (CC_E(fl)) goto L_A7508;
    /* A74C8: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* A74CE: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* A74D3: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* A74D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A74D9: mov dword ptr [0x57c64c], 1 */
    U32(0x0057C64Cu, 0) = (uint32_t)(0x1u);
    /* A74E3: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A74E8: mov eax, dword ptr [0x57c698] */
    eax = U32(0x0057C698u, 0);
    /* A74ED: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* A74F3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A74F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A74F7: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* A74FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A74FD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A74FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7500: call 0x211a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* A7505: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_A7508: ;
    /* A7508: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7509: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A750A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A750C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A750D: add esp, 0x1a0 */
    esp = lf_add(&fl, esp, 0x1A0u, 0xFFFFFFFFu, 0x80000000u);
    /* A7513: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
