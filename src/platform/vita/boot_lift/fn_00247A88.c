/* 0x00247A88 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __ctrlfp [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00247A88(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6465);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_247A88: ;
    /* 247A88: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247A89: mov ebp, esp */
    ebp = esp;
    /* 247A8B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247A8C: wait  */
    /* 247A8D: fnstcw word ptr [ebp - 4] */
    U16((ebp + 0xFFFFFFFCu), 0) = fcw;
    /* 247A90: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 247A93: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 247A96: and ecx, dword ptr [ebp + 0xc] */
    ecx = lf_logic(&fl, ecx & U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247A99: not eax */
    eax = ~eax;
    /* 247A9B: and eax, dword ptr [ebp - 4] */
    eax = lf_logic(&fl, eax & U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247A9E: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 247AA0: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 247AA3: fldcw word ptr [ebp + 0xc] */
    fcw = U16((ebp + 0xCu), 0);
    /* 247AA6: movsx eax, word ptr [ebp - 4] */
    eax = SX16(U16((ebp + 0xFFFFFFFCu), 0));
    /* 247AAA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 247AAB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
