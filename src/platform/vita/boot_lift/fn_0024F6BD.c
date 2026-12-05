/* 0x0024F6BD — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F648(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F6BD(uint32_t ecx)
{
    XB_COV(6735);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_24F6BD: ;
    /* 24F6BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F6BE: mov esi, ecx */
    esi = ecx;
    /* 24F6C0: mov dword ptr [esi + 0x24], 1 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x1u);
    /* 24F6C7: push dword ptr [0x3751f8] */
    { uint32_t lf_v = U32(0x003751F8u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F6CD: call 0x24f648 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F648)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F6D2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F6D4: cmp dword ptr [esi + 0x28], 2 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F6D8: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 24F6DB: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 24F6DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F6E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F6E1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
