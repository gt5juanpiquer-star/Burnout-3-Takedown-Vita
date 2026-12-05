/* 0x0014FF70 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — init) + FUN_0014FC30(rec+0x204+0x30, 100.0). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0014FFC0(void);
extern void fn_001501A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_0014FF70(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3257);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
L_14FF70: ;
    /* 14FF70: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FF72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FF73: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 14FF77: je 0x14ff92 */
    if (CC_E(fl)) goto L_14FF92;
    /* 14FF79: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FF7C: je 0x14ff92 */
    if (CC_E(fl)) goto L_14FF92;
    /* 14FF7E: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FF81: je 0x14ffa6 */
    if (CC_E(fl)) goto L_14FFA6;
    /* 14FF83: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FF86: je 0x14ffa6 */
    if (CC_E(fl)) goto L_14FFA6;
    /* 14FF88: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FF8B: je 0x14ff92 */
    if (CC_E(fl)) goto L_14FF92;
    /* 14FF8D: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FF90: jne 0x14ffa1 */
    if (CC_NE(fl)) goto L_14FFA1;
L_14FF92: ;
    /* 14FF92: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14FF98: call 0x14ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_0014FFC0)(eax, ebx, xm0.f[0]);
    /* 14FF9D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14FF9E: ret 8 */
    goto Lret;
L_14FFA1: ;
    /* 14FFA1: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FFA4: jne 0x14ffb1 */
    if (CC_NE(fl)) goto L_14FFB1;
L_14FFA6: ;
    /* 14FFA6: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14FFAC: call 0x1501a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_001501A0)(eax, ebx, xm0.f[0]);
L_14FFB1: ;
    /* 14FFB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14FFB2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
