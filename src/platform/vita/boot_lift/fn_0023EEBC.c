/* 0x0023EEBC — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00241F80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0023EEBC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6270);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_23EEBC: ;
    /* 23EEBC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EEBD: mov ebx, esp */
    ebx = esp;
    /* 23EEBF: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EEC2: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EEC5: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 23EEC8: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 23EECB: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 23EECE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23EED0: je 0x23eef2 */
    if (CC_E(fl)) goto L_23EEF2;
    /* 23EED2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23EED4: je 0x23eef2 */
    if (CC_E(fl)) goto L_23EEF2;
    /* 23EED6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23EED8: jle 0x23eefd */
    if (CC_LE(fl)) goto L_23EEFD;
    /* 23EEDA: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 23EEDD: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 23EEE1: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 23EEE5: call 0x241f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00241F80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 23EEEA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23EEEC: mov esp, ebx */
    esp = ebx;
    /* 23EEEE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23EEEF: ret 0xc */
    goto Lret;
L_23EEF2: ;
    /* 23EEF2: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 23EEF7: mov esp, ebx */
    esp = ebx;
    /* 23EEF9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23EEFA: ret 0xc */
    goto Lret;
L_23EEFD: ;
    /* 23EEFD: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 23EF02: mov esp, ebx */
    esp = ebx;
    /* 23EF04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23EF05: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
