/* 0x00096E00 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008A5A0(void);
extern void fn_00097820(void);
extern void fn_00243870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00096E00(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2229);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_96E00: ;
    /* 96E00: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 96E04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96E05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96E06: mov esi, ecx */
    esi = ecx;
    /* 96E08: call 0x8a5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008A5A0)(P_U32(esp, 0));
    esp += 4;
    /* 96E0D: push 0x96e60 */
    esp -= 4;
    P_U32(esp, 0) = 0x96E60u;
    /* 96E12: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 96E14: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 96E16: push 0x468a80 */
    esp -= 4;
    P_U32(esp, 0) = 0x468A80u;
    /* 96E1B: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 96E20: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 96E23: mov eax, esi */
    eax = esi;
    /* 96E25: call 0x97820 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00097820)(eax);
    /* 96E2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 96E2B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
