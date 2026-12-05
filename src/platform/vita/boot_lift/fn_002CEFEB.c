/* 0x002CEFEB — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CEFEB(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7012);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2CEFEB: ;
    /* 2CEFEB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFEC: mov ebp, esp */
    ebp = esp;
    /* 2CEFEE: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 2CEFF1: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 2CEFF4: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 2CEFF6: jle 0x2cf007 */
    if (CC_LE(fl)) goto L_2CF007;
    /* 2CEFF8: cmp cl, byte ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO8(ecx), U8((ebp + 0x10u), 0), 0xFFu, 0x80u);
    /* 2CEFFB: jg 0x2cf014 */
    if (CC_G(fl)) goto L_2CF014;
    /* 2CEFFD: cmp al, byte ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO8(eax), U8((ebp + 0x10u), 0), 0xFFu, 0x80u);
    /* 2CF000: jle 0x2cf016 */
    if (CC_LE(fl)) goto L_2CF016;
    /* 2CF002: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 2CF005: jmp 0x2cf016 */
    goto L_2CF016;
L_2CF007: ;
    /* 2CF007: cmp al, byte ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO8(eax), U8((ebp + 0x10u), 0), 0xFFu, 0x80u);
    /* 2CF00A: jg 0x2cf016 */
    if (CC_G(fl)) goto L_2CF016;
    /* 2CF00C: cmp cl, byte ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO8(ecx), U8((ebp + 0x10u), 0), 0xFFu, 0x80u);
    /* 2CF00F: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 2CF012: jg 0x2cf016 */
    if (CC_G(fl)) goto L_2CF016;
L_2CF014: ;
    /* 2CF014: mov al, cl */
    SET_LO8(eax, LO8(ecx));
L_2CF016: ;
    /* 2CF016: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2CF017: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
