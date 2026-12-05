/* 0x0018EC00 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001945A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0018EC00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3657);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_18EC00: ;
    /* 18EC00: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 18EC04: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 18EC08: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 18EC0A: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 18EC0C: add ecx, 0x10d0 */
    ecx = lf_add(&fl, ecx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC12: add edx, 0x10d0 */
    edx = lf_add(&fl, edx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC18: call 0x1945a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001945A0)(ecx, edx);
    /* 18EC1D: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 18EC1F: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC21: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC24: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EC25: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
