/* 0x0024B539 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __isatty [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024B539(uint32_t a_s0)
{
    XB_COV(6549);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24B539: ;
    /* 24B539: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24B53D: cmp eax, dword ptr [0x76bbc0] */
    (void)lf_sub(&fl, eax, U32(0x0076BBC0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B543: jb 0x24b548 */
    if (CC_B(fl)) goto L_24B548;
    /* 24B545: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B547: ret  */
    goto Lret;
L_24B548: ;
    /* 24B548: mov ecx, eax */
    ecx = eax;
    /* 24B54A: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B54D: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B550: mov ecx, dword ptr [ecx*4 + 0x76bbe0] */
    ecx = U32((ecx * 4 + 0x76BBE0u), 0);
    /* 24B557: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 24B55A: movsx eax, byte ptr [ecx + eax*8 + 4] */
    eax = SX8(U8((ecx + eax * 8 + 0x4u), 0));
    /* 24B55F: and eax, 0x40 */
    eax = lf_logic(&fl, eax & 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B562: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
