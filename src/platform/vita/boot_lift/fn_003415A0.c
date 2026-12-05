/* 0x003415A0 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003415A0(uint32_t ecx)
{
    XB_COV(8212);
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
L_3415A0: ;
    /* 3415A0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3415A2: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 3415A5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3415A7: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 3415A9: jne 0x3415af */
    if (CC_NE(fl)) goto L_3415AF;
    /* 3415AB: and dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x4u), 0) & edx, 0xFFFFFFFFu, 0x80000000u));
    /* 3415AE: ret  */
    goto Lret;
L_3415AF: ;
    /* 3415AF: and dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3415B3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
