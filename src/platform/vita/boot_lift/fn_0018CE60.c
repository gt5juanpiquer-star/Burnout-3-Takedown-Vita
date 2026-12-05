/* 0x0018CE60 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0018CE60(uint32_t ecx)
{
    XB_COV(3639);
    { static unsigned n_; if (ecx >= 0x1000000u && n_++ < 5) { extern void boot_log(const char *, ...); boot_log("V0018CE60 ecx=%X a_s0=%X", ecx, 0); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_18CE60: ;
    /* 18CE60: mov al, byte ptr [ecx + 0x27d9] */
    SET_LO8(eax, U8((ecx + 0x27D9u), 0));
    /* 18CE66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CE68: je 0x18ce7a */
    if (CC_E(fl)) goto L_18CE7A;
    /* 18CE6A: mov al, byte ptr [0x753130] */
    SET_LO8(eax, U8(0x00753130u, 0));
    /* 18CE6F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CE71: jne 0x18ce7a */
    if (CC_NE(fl)) goto L_18CE7A;
    /* 18CE73: mov eax, dword ptr [ecx + 0x18f0] */
    eax = U32((ecx + 0x18F0u), 0);
    /* 18CE79: ret  */
    goto Lret;
L_18CE7A: ;
    /* 18CE7A: mov eax, dword ptr [ecx + 0x18d0] */
    eax = U32((ecx + 0x18D0u), 0);
    /* 18CE80: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
