/* 0x001D1891 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: SetEvent [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D41(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D1891(uint32_t a_s0)
{
    XB_COV(4269);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D1891: ;
    /* 1D1891: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D1893: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1897: call dword ptr [0x36bc08] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC08u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D189D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D189F: jl 0x1d18a6 */
    if (CC_L(fl)) goto L_1D18A6;
    /* 1D18A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D18A3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D18A4: jmp 0x1d18ae */
    goto L_1D18AE;
L_1D18A6: ;
    /* 1D18A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D18A7: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D18AC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D18AE: ;
    /* 1D18AE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
