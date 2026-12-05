/* 0x001D74F0 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Corroborated by the two raw setters: `FUN_001D7130(state, value)` writes */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00355730(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001D74F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4403);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D74F0: ;
    /* 1D74F0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D74F4: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1D74F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D74F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D74FA: mov dword ptr [ecx*4 + 0x75d860], eax */
    U32((ecx * 4 + 0x75D860u), 0) = (uint32_t)(eax);
    /* 1D7501: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7506: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
