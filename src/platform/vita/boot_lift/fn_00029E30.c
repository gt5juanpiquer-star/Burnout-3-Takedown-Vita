/* 0x00029E30 — elevado automáticamente de 29 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00197AF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00029E30(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1409);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_29E30: ;
    /* 29E30: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 29E34: mov ecx, dword ptr [eax + 0x13f4] */
    ecx = U32((eax + 0x13F4u), 0);
    /* 29E3A: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 29E3E: add ecx, 0x10d0 */
    ecx = lf_add(&fl, ecx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 29E44: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29E45: call 0x197af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197AF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 29E4A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
