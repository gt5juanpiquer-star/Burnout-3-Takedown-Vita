/* 0x003049E0 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030596C(void);
extern void fn_0030597C(void);
extern void fn_00305C29(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003049E0(uint32_t a_s0)
{
    XB_COV(7503);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3049E0: ;
    /* 3049E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3049E1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3049E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3049E5: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3049E7: call 0x30596c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0030596C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3049EC: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 3049F0: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3049F2: call 0x305c29 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00305C29)(P_U32(esp, 0));
    esp += 4;
    /* 3049F7: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3049FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3049FB: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
    /* 304A00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 304A01: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
