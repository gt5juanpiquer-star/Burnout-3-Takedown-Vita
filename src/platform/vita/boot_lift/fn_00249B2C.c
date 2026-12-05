/* 0x00249B2C — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __fload [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00249B2C(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6507);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_249B2C: ;
    /* 249B2C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249B2D: mov ebp, esp */
    ebp = esp;
    /* 249B2F: add esp, -0xc */
    esp = lf_add(&fl, esp, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 249B32: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249B33: mov ax, word ptr [ebp + 0xe] */
    SET_LO16(eax, U16((ebp + 0xEu), 0));
    /* 249B37: mov bx, ax */
    SET_LO16(ebx, LO16(eax));
    /* 249B3A: and ax, 0x7ff0 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0x7FF0u, 0xFFFFu, 0x8000u));
    /* 249B3E: cmp ax, 0x7ff0 */
    (void)lf_sub(&fl, LO16(eax), 0x7FF0u, 0xFFFFu, 0x8000u);
    /* 249B42: jne 0x249b62 */
    if (CC_NE(fl)) goto L_249B62;
    /* 249B44: or bx, 0x7fff */
    SET_LO16(ebx, lf_logic(&fl, LO16(ebx) | 0x7FFFu, 0xFFFFu, 0x8000u));
    /* 249B49: mov word ptr [ebp - 2], bx */
    U16((ebp + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ebx));
    /* 249B4D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 249B50: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 249B53: shld eax, ebx, 0xb */
    { uint32_t lf_d = eax, lf_s = ebx, lf_n = 0xBu; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } eax = lf_d; }
    /* 249B57: mov dword ptr [ebp - 6], eax */
    U32((ebp + 0xFFFFFFFAu), 0) = (uint32_t)(eax);
    /* 249B5A: mov dword ptr [ebp - 0xa], ebx */
    U32((ebp + 0xFFFFFFF6u), 0) = (uint32_t)(ebx);
    /* 249B5D: fld xword ptr [ebp - 0xa] */
    fp[0] = lf_ld80((ebp + 0xFFFFFFF6u));
    /* 249B60: jmp 0x249b65 */
    goto L_249B65;
L_249B62: ;
    /* 249B62: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
L_249B65: ;
    /* 249B65: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 249B66: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 249B67: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
