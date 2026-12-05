/* 0x00367FF6 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00367FF6(uint32_t ecx)
{
    XB_COV(8755);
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
L_367FF6: ;
    /* 367FF6: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 367FF9: mov edx, dword ptr [ecx + 0x418] */
    edx = U32((ecx + 0x418u), 0);
    /* 367FFF: movzx ecx, word ptr [eax + 0x80] */
    ecx = U16((eax + 0x80u), 0);
    /* 368006: mov eax, ecx */
    eax = ecx;
    /* 368008: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36800A: and ecx, 0x7fff */
    ecx = lf_logic(&fl, ecx & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368010: and eax, 0x8000 */
    eax = lf_logic(&fl, eax & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 368015: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368017: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368019: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
