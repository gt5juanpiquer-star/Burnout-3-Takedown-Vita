/* 0x0020C660 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002000F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0020C660(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5507);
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
L_20C660: ;
    /* 20C660: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 20C664: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C665: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20C66A: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 20C66E: mov dword ptr [ecx + 0x60], eax */
    U32((ecx + 0x60u), 0) = (uint32_t)(eax);
    /* 20C671: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 20C674: or eax, 0x40 */
    eax = lf_logic(&fl, eax | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C677: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C67A: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 20C67D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
