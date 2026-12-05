/* 0x00171990 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FFFF0(void);
extern void fn_00170D30(void);
extern void fn_00179AA0(void);
extern void fn_0018EA50(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00171990(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3487);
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_171990: ;
    /* 171990: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171991: mov ebp, esp */
    ebp = esp;
    /* 171993: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 171996: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 171999: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17199A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 17199D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17199E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17199F: mov esi, ecx */
    esi = ecx;
    /* 1719A1: call 0x18ea50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0018EA50)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1719A6: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1719A8: je 0x1719e3 */
    if (CC_E(fl)) goto L_1719E3;
    /* 1719AA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1719AD: lea eax, [esi + 0x1a00] */
    eax = (esi + 0x1A00u);
    /* 1719B3: movaps xmmword ptr [esi + 0x19c0], xmm0 */
    lf_store_ps((esi + 0x19C0u), &xm0);
    /* 1719BA: movaps xmmword ptr [esi + 0x19d0], xmm0 */
    lf_store_ps((esi + 0x19D0u), &xm0);
    /* 1719C1: call 0x179aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00179AA0)(eax);
    /* 1719C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1719C8: mov al, byte ptr [0x73a54a] */
    SET_LO8(eax, U8(0x0073A54Au, 0));
    /* 1719CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1719CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1719CF: call 0x170d30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00170D30)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1719D4: mov byte ptr [esi + 0x245e], 1 */
    U8((esi + 0x245Eu), 0) = (uint8_t)(0x1u);
    /* 1719DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1719DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1719DD: mov esp, ebp */
    esp = ebp;
    /* 1719DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1719E0: ret 4 */
    goto Lret;
L_1719E3: ;
    /* 1719E3: movss xmm0, dword ptr [0x3b2150] */
    xm0.u[0] = U32(0x003B2150u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1719EB: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 1719EE: movss dword ptr [ecx + 0x34], xmm0 */
    U32((ecx + 0x34u), 0) = xm0.u[0];
    /* 1719F3: mov edx, dword ptr [esi + 0x2440] */
    edx = U32((esi + 0x2440u), 0);
    /* 1719F9: call 0xffff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FFFF0)(ecx, edx);
    /* 1719FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1719FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 171A00: mov esp, ebp */
    esp = ebp;
    /* 171A02: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 171A03: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
