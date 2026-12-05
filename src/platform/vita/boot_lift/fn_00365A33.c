/* 0x00365A33 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00365A33(uint32_t ecx, uint32_t edx)
{
    XB_COV(8727);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_365A33: ;
    /* 365A33: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365A34: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 365A36: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 365A38: cmp dl, 0x1f */
    (void)lf_sub(&fl, LO8(edx), 0x1Fu, 0xFFu, 0x80u);
    /* 365A3B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365A3C: jbe 0x365a52 */
    if (CC_BE(fl)) goto L_365A52;
    /* 365A3E: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 365A40: sub al, 0x20 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u));
    /* 365A42: shr al, 5 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 365A45: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 365A47: movzx eax, al */
    eax = LO8(eax);
    /* 365A4A: mov bl, al */
    SET_LO8(ebx, LO8(eax));
L_365A4C: ;
    /* 365A4C: add dl, 0xe0 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0xE0u, 0xFFu, 0x80u));
    /* 365A4F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 365A50: jne 0x365a4c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_365A4C; }
L_365A52: ;
    /* 365A52: movzx eax, bl */
    eax = LO8(ebx);
    /* 365A55: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 365A57: lea eax, [ecx + eax*4 + 8] */
    eax = (ecx + eax * 4 + 0x8u);
    /* 365A5B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 365A5C: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 365A5E: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 365A60: not esi */
    esi = ~esi;
    /* 365A62: and dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & esi, 0xFFFFFFFFu, 0x80000000u));
    /* 365A64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 365A65: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 365A66: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
