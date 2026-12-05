/* 0x0018C620 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0018C620(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3630);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_18C620: ;
    /* 18C620: mov ecx, dword ptr [eax + 0x564] */
    ecx = U32((eax + 0x564u), 0);
    /* 18C626: cvttss2si edx, dword ptr [ecx + 0x3a8] */
    edx = (uint32_t)x86_cvtt(F32((ecx + 0x3A8u), 0));
    /* 18C62E: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 18C632: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 18C634: mov edx, dword ptr [eax + 0x564] */
    edx = U32((eax + 0x564u), 0);
    /* 18C63A: cvttss2si ecx, dword ptr [edx + 0x3a4] */
    ecx = (uint32_t)x86_cvtt(F32((edx + 0x3A4u), 0));
    /* 18C642: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 18C646: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 18C648: mov eax, dword ptr [eax + 0x564] */
    eax = U32((eax + 0x564u), 0);
    /* 18C64E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 18C652: cvttss2si ecx, dword ptr [eax + 0x3a0] */
    ecx = (uint32_t)x86_cvtt(F32((eax + 0x3A0u), 0));
    /* 18C65A: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 18C65C: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
