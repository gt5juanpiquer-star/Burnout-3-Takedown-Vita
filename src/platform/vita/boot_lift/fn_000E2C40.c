/* 0x000E2C40 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E2C40(uint32_t ecx)
{
    XB_COV(2781);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000E2C40 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_E2C40: ;
    /* E2C40: movzx eax, word ptr [0x5505b0] */
    eax = U16(0x005505B0u, 0);
    /* E2C47: add eax, 0xb */
    eax = lf_add(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* E2C4A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E2C4D: mov eax, dword ptr [eax + ecx] */
    eax = U32((eax + ecx), 0);
    /* E2C50: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E2C53: jne 0xe2c58 */
    if (CC_NE(fl)) goto L_E2C58;
    /* E2C55: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* E2C57: ret  */
    goto Lret;
L_E2C58: ;
    /* E2C58: mov dl, byte ptr [ecx + 0x8e6] */
    SET_LO8(edx, U8((ecx + 0x8E6u), 0));
    /* E2C5E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E2C60: jne 0xe2c6e */
    if (CC_NE(fl)) goto L_E2C6E;
    /* E2C62: mov cl, byte ptr [eax + 0x44d3df] */
    SET_LO8(ecx, U8((eax + 0x44D3DFu), 0));
    /* E2C68: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E2C6A: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* E2C6D: ret  */
    goto Lret;
L_E2C6E: ;
    /* E2C6E: mov cl, byte ptr [eax + 0x44d428] */
    SET_LO8(ecx, U8((eax + 0x44D428u), 0));
    /* E2C74: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E2C76: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* E2C79: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
