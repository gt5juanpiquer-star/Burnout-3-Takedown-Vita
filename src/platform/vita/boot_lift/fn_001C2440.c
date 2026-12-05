/* 0x001C2440 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C2070(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C2440(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4046);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C2440: ;
    /* 1C2440: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2441: mov ebp, esp */
    ebp = esp;
    /* 1C2443: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2446: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2447: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1C244A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C244B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1C244E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C244F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2450: mov eax, ebx */
    eax = ebx;
    /* 1C2452: call 0x1c2070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001C2070)(eax, P_U32(esp, 0));
    /* 1C2457: mov edi, eax */
    edi = eax;
    /* 1C2459: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C245C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C245E: jle 0x1c24bd */
    if (CC_LE(fl)) goto L_1C24BD;
    /* 1C2460: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1C2462: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 1C2465: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C246B: je 0x1c2496 */
    if (CC_E(fl)) goto L_1C2496;
    /* 1C246D: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C2472: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2474: jbe 0x1c247b */
    if (CC_BE(fl)) goto L_1C247B;
    /* 1C2476: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C247B: ;
    /* 1C247B: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1C247E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C2480: je 0x1c248a */
    if (CC_E(fl)) goto L_1C248A;
    /* 1C2482: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C2483: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C2485: call 0x34e200 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_1C248A: ;
    /* 1C248A: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 1C2490: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_1C2496: ;
    /* 1C2496: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C2499: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C249E: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 1C24A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C24A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C24A3: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 1C24A6: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C24AB: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1C24B0: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1C24B5: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C24BA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1C24BD: ;
    /* 1C24BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C24BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C24BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C24C0: mov esp, ebp */
    esp = ebp;
    /* 1C24C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C24C3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
