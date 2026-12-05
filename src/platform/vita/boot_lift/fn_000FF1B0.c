/* 0x000FF1B0 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FF1B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2972);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FF1B0: ;
    /* FF1B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* FF1B4: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* FF1B6: mov eax, dword ptr [0x3ec180] */
    eax = U32(0x003EC180u, 0);
    /* FF1BB: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF1BD: jne 0xff1c3 */
    if (CC_NE(fl)) goto L_FF1C3;
L_FF1BF: ;
    /* FF1BF: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FF1C2: ret  */
    goto Lret;
L_FF1C3: ;
    /* FF1C3: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* FF1C7: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* FF1C9: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF1CB: jne 0xff1d3 */
    if (CC_NE(fl)) goto L_FF1D3;
L_FF1CD: ;
    /* FF1CD: mov eax, 1 */
    eax = 0x1u;
    /* FF1D2: ret  */
    goto Lret;
L_FF1D3: ;
    /* FF1D3: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF1D5: jle 0xff1dd */
    if (CC_LE(fl)) goto L_FF1DD;
    /* FF1D7: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF1D9: jl 0xff1bf */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FF1BF; }
    /* FF1DB: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_FF1DD: ;
    /* FF1DD: jge 0xff1e3 */
    if (CC_GE(fl)) goto L_FF1E3;
    /* FF1DF: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF1E1: jg 0xff1cd */
    if (CC_G(fl)) { XB_PUNTO(); goto L_FF1CD; }
L_FF1E3: ;
    /* FF1E3: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FF1E5: jl 0xff1bf */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FF1BF; }
    /* FF1E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF1E9: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FF1EB: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* FF1EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
