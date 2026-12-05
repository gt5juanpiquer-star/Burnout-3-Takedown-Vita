/* 0x0001A0F0 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001A0F0(uint32_t ecx)
{
    XB_COV(1198);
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
L_1A0F0: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); extern uint32_t xb_cnt; static unsigned dn; if (++dn < 4 || (dn & 0x3Fu) == 0) boot_log("DIAGMODO fn_0001A0F0 llamada#%u xb_cnt=%u", dn, xb_cnt); }
    /* 1A0F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A0F2: mov byte ptr [ecx + 0x1c0], 1 */
    U8((ecx + 0x1C0u), 0) = (uint8_t)(0x1u);
    /* 1A0F9: mov dword ptr [ecx + 0x1b8], eax */
    U32((ecx + 0x1B8u), 0) = (uint32_t)(eax);
    /* 1A0FF: mov dword ptr [ecx + 0x1bc], eax */
    U32((ecx + 0x1BCu), 0) = (uint32_t)(eax);
    /* 1A105: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
