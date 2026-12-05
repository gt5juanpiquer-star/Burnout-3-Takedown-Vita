/* 0x000FD090 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FD090(uint32_t ecx, uint32_t edx)
{
    XB_COV(2953);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_FD090: ;
    /* FD090: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* FD095: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FD099: jne 0xfd09d */
    if (CC_NE(fl)) goto L_FD09D;
    /* FD09B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_FD09D: ;
    /* FD09D: mov cx, word ptr [ecx + 0x30dc6] */
    SET_LO16(ecx, U16((ecx + 0x30DC6u), 0));
    /* FD0A4: cmp cx, 0x5555 */
    (void)lf_sub(&fl, LO16(ecx), 0x5555u, 0xFFFFu, 0x8000u);
    /* FD0A9: jae 0xfd0b1 */
    if (CC_AE(fl)) goto L_FD0B1;
    /* FD0AB: cmp ax, 0xaaaa */
    (void)lf_sub(&fl, LO16(eax), 0xAAAAu, 0xFFFFu, 0x8000u);
    /* FD0AF: ja 0xfd0c3 */
    if (CC_A(fl)) goto L_FD0C3;
L_FD0B1: ;
    /* FD0B1: cmp ax, 0x5555 */
    (void)lf_sub(&fl, LO16(eax), 0x5555u, 0xFFFFu, 0x8000u);
    /* FD0B5: jae 0xfd0be */
    if (CC_AE(fl)) goto L_FD0BE;
    /* FD0B7: cmp cx, 0xaaaa */
    (void)lf_sub(&fl, LO16(ecx), 0xAAAAu, 0xFFFFu, 0x8000u);
    /* FD0BC: ja 0xfd0c6 */
    if (CC_A(fl)) goto L_FD0C6;
L_FD0BE: ;
    /* FD0BE: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* FD0C1: jbe 0xfd0c6 */
    if (CC_BE(fl)) goto L_FD0C6;
L_FD0C3: ;
    /* FD0C3: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FD0C5: ret  */
    goto Lret;
L_FD0C6: ;
    /* FD0C6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* FD0C8: mov dl, byte ptr [0x45bd80] */
    SET_LO8(edx, U8(0x0045BD80u, 0));
    /* FD0CE: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* FD0D0: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* FD0D2: and edx, 0xfffffff4 */
    edx = lf_logic(&fl, edx & 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD0D5: add edx, 0x48 */
    edx = lf_add(&fl, edx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* FD0D8: cmp ax, 0x5555 */
    (void)lf_sub(&fl, LO16(eax), 0x5555u, 0xFFFFu, 0x8000u);
    /* FD0DC: jae 0xfd0f0 */
    if (CC_AE(fl)) goto L_FD0F0;
    /* FD0DE: cmp cx, 0xaaaa */
    (void)lf_sub(&fl, LO16(ecx), 0xAAAAu, 0xFFFFu, 0x8000u);
    /* FD0E3: jbe 0xfd0f0 */
    if (CC_BE(fl)) goto L_FD0F0;
    /* FD0E5: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD0E7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD0E8: cmp dx, ax */
    (void)lf_sub(&fl, LO16(edx), LO16(eax), 0xFFFFu, 0x8000u);
    /* FD0EB: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* FD0ED: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* FD0EF: ret  */
    goto Lret;
L_FD0F0: ;
    /* FD0F0: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD0F2: cmp dx, ax */
    (void)lf_sub(&fl, LO16(edx), LO16(eax), 0xFFFFu, 0x8000u);
    /* FD0F5: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* FD0F7: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* FD0F9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
