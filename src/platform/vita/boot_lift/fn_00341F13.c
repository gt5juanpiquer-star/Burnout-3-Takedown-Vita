/* 0x00341F13 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00341F13(uint32_t ecx)
{
    XB_COV(8244);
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
L_341F13: ;
    /* 341F13: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 341F16: mov edx, eax */
    edx = eax;
    /* 341F18: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 341F1B: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 341F1E: jb 0x341f2b */
    if (CC_B(fl)) goto L_341F2B;
    /* 341F20: movzx eax, word ptr [ecx + 4] */
    eax = U16((ecx + 0x4u), 0);
    /* 341F24: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 341F26: lea eax, [eax + ecx - 0x18] */
    eax = (eax + ecx + 0xFFFFFFE8u);
    /* 341F2A: ret  */
    goto Lret;
L_341F2B: ;
    /* 341F2B: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 341F2D: shr eax, 0x12 */
    eax = lf_shr(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 341F30: and eax, 0x3c */
    eax = lf_logic(&fl, eax & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 341F33: lea eax, [eax + ecx + 0x18] */
    eax = (eax + ecx + 0x18u);
    /* 341F37: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
