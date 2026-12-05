/* 0x001B43A0 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1DBD(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001B43A0(uint32_t ecx)
{
    XB_COV(3830);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1B43A0: ;
    /* 1B43A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B43A1: mov esi, ecx */
    esi = ecx;
    /* 1B43A3: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1B43A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B43A7: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 1B43AC: mov dword ptr [esi + 0x20], 0 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x0u);
    /* 1B43B3: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1B43BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B43BB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
