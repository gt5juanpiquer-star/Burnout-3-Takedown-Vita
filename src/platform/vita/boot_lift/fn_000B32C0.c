/* 0x000B32C0 — elevado automáticamente de 427 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B35E0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000C9B90(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B32C0(uint32_t esi)
{
    XB_COV(2450);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_B32C0: ;
    /* B32C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B32C1: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* B32CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B32CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B32CD: jne 0xb32e3 */
    if (CC_NE(fl)) goto L_B32E3;
    /* B32CF: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* B32D4: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* B32D9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B32DB: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* B32E1: jmp 0xb32e5 */
    goto L_B32E5;
L_B32E3: ;
    /* B32E3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_B32E5: ;
    /* B32E5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B32E8: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* B32EE: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* B32F4: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B32FC: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* B3306: lea eax, [esi + 0x2d0] */
    eax = (esi + 0x2D0u);
    /* B330C: mov edi, 0x28 */
    edi = 0x28u;
L_B3311: ;
    /* B3311: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* B3317: mov edx, ecx */
    edx = ecx;
    /* B3319: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B331C: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* B3322: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B3324: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B3327: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3328: jne 0xb3311 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B3311; }
    /* B332A: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* B332F: mov ecx, eax */
    ecx = eax;
    /* B3331: add eax, 0x400 */
    eax = lf_add(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* B3336: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3337: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* B333C: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* B3341: mov dword ptr [esi + 0x370], ecx */
    U32((esi + 0x370u), 0) = (uint32_t)(ecx);
    /* B3347: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* B334C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B334D: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* B3352: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* B3357: mov edx, 3 */
    edx = 0x3u;
    /* B335C: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B3361: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* B3366: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* B336B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B3370: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B3373: mov eax, dword ptr [ecx + 0x294] */
    eax = U32((ecx + 0x294u), 0);
    /* B3379: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B3381: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B3383: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* B338A: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* B338F: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* B3394: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* B3399: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* B339E: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* B33A7: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B33AC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B33AE: mov dword ptr [esi + 0x114], 0xffffffff */
    U32((esi + 0x114u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* B33B8: mov byte ptr [esi + 4], bl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* B33BB: mov byte ptr [esi + 0x36], bl */
    U8((esi + 0x36u), 0) = (uint8_t)(LO8(ebx));
    /* B33BE: mov dword ptr [esi + 0x390], ebx */
    U32((esi + 0x390u), 0) = (uint32_t)(ebx);
    /* B33C4: mov dword ptr [esi + 0x380], 3 */
    U32((esi + 0x380u), 0) = (uint32_t)(0x3u);
    /* B33CE: cmp byte ptr [0x57c018], bl */
    (void)lf_sub(&fl, U8(0x0057C018u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B33D4: je 0xb33e8 */
    if (CC_E(fl)) goto L_B33E8;
    /* B33D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B33D7: call 0xb35e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B35E0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* B33DC: mov dword ptr [esi + 0x110], 1 */
    U32((esi + 0x110u), 0) = (uint32_t)(0x1u);
    /* B33E6: jmp 0xb341f */
    goto L_B341F;
L_B33E8: ;
    /* B33E8: mov dword ptr [esi + 0x110], ebx */
    U32((esi + 0x110u), 0) = (uint32_t)(ebx);
    /* B33EE: cmp byte ptr [0x550d92], bl */
    (void)lf_sub(&fl, U8(0x00550D92u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B33F4: je 0xb3400 */
    if (CC_E(fl)) goto L_B3400;
    /* B33F6: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B33FB: call 0xc9b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C9B90)(ecx);
L_B3400: ;
    /* B3400: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B3406: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B3409: mov ecx, dword ptr [eax + 0x1d8] */
    ecx = U32((eax + 0x1D8u), 0);
    /* B340F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3410: mov eax, 0xe */
    eax = 0xEu;
    /* B3415: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B341A: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_B341F: ;
    /* B341F: mov dword ptr [esi + 0x378], ebx */
    U32((esi + 0x378u), 0) = (uint32_t)(ebx);
    /* B3425: cmp byte ptr [0x411940], bl */
    (void)lf_sub(&fl, U8(0x00411940u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B342B: jne 0xb3465 */
    if (CC_NE(fl)) goto L_B3465;
    /* B342D: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B3433: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* B343A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B343B: je 0xb3446 */
    if (CC_E(fl)) goto L_B3446;
    /* B343D: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B3442: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B3444: jmp 0xb344c */
    goto L_B344C;
L_B3446: ;
    /* B3446: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B344B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_B344C: ;
    /* B344C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B3451: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* B3456: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* B345B: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* B3460: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_B3465: ;
    /* B3465: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3466: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B3468: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B3469: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B346A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
