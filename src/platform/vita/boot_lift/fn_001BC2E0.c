/* 0x001BC2E0 — elevado automáticamente de 366 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BCDE0(void);
extern void fn_00213860(void);
extern void fn_002139E0(void);
extern void fn_00214150(void);
extern void fn_002143F0(void);
extern void fn_002168B0(void);
typedef uint32_t (*lfn8)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BC2E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3945);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1BC2E0: ;
    /* 1BC2E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC2E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC2E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC2E3: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1BC2E7: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1BC2EA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC2EC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC2EE: jne 0x1bc409 */
    if (CC_NE(fl)) goto L_1BC409;
    /* 1BC2F4: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1BC2F7: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1BC2F9: push 0x3b17f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B17F8u;
    /* 1BC2FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC2FF: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BC304: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC307: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC308: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BC30D: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1BC311: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC314: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC316: mov dword ptr [esi + 0x468], eax */
    U32((esi + 0x468u), 0) = (uint32_t)(eax);
    /* 1BC31C: jl 0x1bc3f1 */
    if (CC_L(fl)) goto L_1BC3F1;
    /* 1BC322: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 1BC325: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC326: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC327: push 0x3b17f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B17F4u;
    /* 1BC32C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC32D: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BC332: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC335: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC336: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BC33B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC33E: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 1BC343: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 1BC345: lea ebp, [esi + 0x440] */
    ebp = (esi + 0x440u);
    /* 1BC34B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC34C: mov byte ptr [esi + 0x464], al */
    U8((esi + 0x464u), 0) = (uint8_t)(LO8(eax));
    /* 1BC352: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 1BC355: push 0x3b17f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B17F0u;
    /* 1BC35A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC35B: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BC360: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC363: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC364: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BC369: mov eax, dword ptr [esi + 0x468] */
    eax = U32((esi + 0x468u), 0);
    /* 1BC36F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC372: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC374: jne 0x1bc3b0 */
    if (CC_NE(fl)) goto L_1BC3B0;
    /* 1BC376: mov eax, dword ptr [esi + 0x438] */
    eax = U32((esi + 0x438u), 0);
    /* 1BC37C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC37E: mov byte ptr [esi + 0x15], 1 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x1u);
    /* 1BC382: je 0x1bc3ab */
    if (CC_E(fl)) goto L_1BC3AB;
    /* 1BC384: mov ecx, dword ptr [esi + 0x43c] */
    ecx = U32((esi + 0x43Cu), 0);
    /* 1BC38A: movsx edx, byte ptr [esi + 0x464] */
    edx = SX8(U8((esi + 0x464u), 0));
    /* 1BC391: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC392: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC393: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC394: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC395: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC396: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC397: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC398: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BC39A: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn8, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 1BC39C: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC39F: mov dword ptr [esi + 0x438], ebx */
    U32((esi + 0x438u), 0) = (uint32_t)(ebx);
    /* 1BC3A5: mov dword ptr [esi + 0x43c], ebx */
    U32((esi + 0x43Cu), 0) = (uint32_t)(ebx);
L_1BC3AB: ;
    /* 1BC3AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BC3AC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC3AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC3AE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC3AF: ret  */
    goto Lret;
L_1BC3B0: ;
    /* 1BC3B0: mov eax, dword ptr [0x49f908] */
    eax = U32(0x0049F908u, 0);
    /* 1BC3B5: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 1BC3B7: mov ecx, dword ptr [esi + 0x468] */
    ecx = U32((esi + 0x468u), 0);
    /* 1BC3BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC3BE: push 0x3b195c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B195Cu;
    /* 1BC3C3: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1BC3C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC3C9: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BC3CE: mov edx, dword ptr [0x49f908] */
    edx = U32(0x0049F908u, 0);
    /* 1BC3D4: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1BC3D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC3D8: push 0x1bc150 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BC150u;
    /* 1BC3DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC3DE: push 0x67676574 */
    esp -= 4;
    P_U32(esp, 0) = 0x67676574u;
    /* 1BC3E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC3E4: call 0x2168b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002168B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1BC3E9: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC3EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BC3ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC3EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC3EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC3F0: ret  */
    goto Lret;
L_1BC3F1: ;
    /* 1BC3F1: mov ecx, 0x7567616d */
    ecx = 0x7567616Du;
    /* 1BC3F6: mov byte ptr [esi + 0x16], 1 */
    U8((esi + 0x16u), 0) = (uint8_t)(0x1u);
    /* 1BC3FA: mov byte ptr [esi + 0x14], bl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 1BC3FD: call 0x1bcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BCDE0)(ecx);
    /* 1BC402: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC403: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1BC406: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC407: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC408: ret  */
    goto Lret;
L_1BC409: ;
    /* 1BC409: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1BC40D: mov eax, dword ptr [esi + 0x438] */
    eax = U32((esi + 0x438u), 0);
    /* 1BC413: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC415: je 0x1bc438 */
    if (CC_E(fl)) goto L_1BC438;
    /* 1BC417: mov ecx, dword ptr [esi + 0x43c] */
    ecx = U32((esi + 0x43Cu), 0);
    /* 1BC41D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC41E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC41F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC420: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1BC422: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1BC424: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC425: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC426: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC427: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn8, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 1BC429: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC42C: mov dword ptr [esi + 0x438], ebx */
    U32((esi + 0x438u), 0) = (uint32_t)(ebx);
    /* 1BC432: mov dword ptr [esi + 0x43c], ebx */
    U32((esi + 0x43Cu), 0) = (uint32_t)(ebx);
L_1BC438: ;
    /* 1BC438: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1BC43B: call 0x1bcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BCDE0)(ecx);
    /* 1BC440: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC441: mov byte ptr [esi + 0x14], bl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 1BC444: mov byte ptr [esi + 0x16], 1 */
    U8((esi + 0x16u), 0) = (uint8_t)(0x1u);
    /* 1BC448: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1BC44B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC44C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC44D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
