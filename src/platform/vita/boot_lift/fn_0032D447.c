/* 0x0032D447 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0032D447(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7880);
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
L_32D447: ;
    /* 32D447: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 32D44B: jmp 0x32d458 */
    goto L_32D458;
L_32D44D: ;
    /* 32D44D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 32D450: cmp ecx, dword ptr [esp + 4] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32D454: je 0x32d45c */
    if (CC_E(fl)) goto L_32D45C;
    /* 32D456: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_32D458: ;
    /* 32D458: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D45A: jne 0x32d44d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32D44D; }
L_32D45C: ;
    /* 32D45C: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 32D45F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D461: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D463: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32D465: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
