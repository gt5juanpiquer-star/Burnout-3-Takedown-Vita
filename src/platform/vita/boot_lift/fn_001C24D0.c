/* 0x001C24D0 — elevado automáticamente de 250 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C2070(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C24D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4047);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C24D0: ;
    /* 1C24D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C24D1: mov ebp, esp */
    ebp = esp;
    /* 1C24D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C24D6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C24D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C24DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C24DB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C24DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C24DF: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1C24E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C24E3: mov eax, esi */
    eax = esi;
    /* 1C24E5: call 0x1c2070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001C2070)(eax, P_U32(esp, 0));
    /* 1C24EA: mov ebx, eax */
    ebx = eax;
    /* 1C24EC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C24EF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C24F1: jle 0x1c25c3 */
    if (CC_LE(fl)) goto L_1C25C3;
    /* 1C24F7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C24FA: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1C24FC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1C2502: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C2508: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1C250E: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C2513: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1C2519: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C251E: mulss xmm0, dword ptr [edi + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x10u), 0);
    /* 1C2523: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C2529: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1C252D: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C2532: mulss xmm0, dword ptr [edi + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x14u), 0);
    /* 1C2537: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1C253A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C253E: cmp edi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, edi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C2544: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C254A: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C254E: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1C2552: je 0x1c257d */
    if (CC_E(fl)) goto L_1C257D;
    /* 1C2554: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C2559: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C255B: jbe 0x1c2562 */
    if (CC_BE(fl)) goto L_1C2562;
    /* 1C255D: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C2562: ;
    /* 1C2562: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1C2565: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2567: je 0x1c2571 */
    if (CC_E(fl)) goto L_1C2571;
    /* 1C2569: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C256A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C256C: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1C2571: ;
    /* 1C2571: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 1C2577: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_1C257D: ;
    /* 1C257D: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C2582: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1C2586: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2587: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2588: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C258D: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 1C2591: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C2596: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C2599: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C259C: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C25A1: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1C25A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C25A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C25A7: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 1C25AA: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C25AF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C25B5: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1C25BB: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C25C0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1C25C3: ;
    /* 1C25C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C25C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C25C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C25C6: mov esp, ebp */
    esp = ebp;
    /* 1C25C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C25C9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
