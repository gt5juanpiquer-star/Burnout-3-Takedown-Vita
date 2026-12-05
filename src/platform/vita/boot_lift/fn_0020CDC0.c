// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x0020CDC0 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0020CDC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5560);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_20CDC0: ;
    /* 20CDC0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20CDC4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 20CDC8: mov dword ptr [eax + 0xb4], ecx */
    U32((eax + 0xB4u), 0) = (uint32_t)(ecx);
    /* 20CDCE: or dword ptr [eax + 0x28], 0x800000 */
    U32((eax + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x28u), 0) | 0x800000u, 0xFFFFFFFFu, 0x80000000u));
    /* 20CDD5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
