/* 0x00242C20 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00242C20(uint32_t eax, uint32_t ecx)
{
    XB_COV(6312);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_242C20: ;
    /* 242C20: mov dword ptr [eax + 0x20], 2 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x2u);
    /* 242C27: mov dword ptr [eax + 0x1c], 1 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 242C2E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 242C31: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 242C33: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242C34: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 242C37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242C38: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ecx + 0x8u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 242C3B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 242C3E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
