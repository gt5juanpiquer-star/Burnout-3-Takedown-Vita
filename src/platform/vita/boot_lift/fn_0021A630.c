/* 0x0021A630 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021A630(uint32_t eax, uint32_t edx)
{
    XB_COV(5797);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t ecx = 0;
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
L_21A630: ;
    /* 21A630: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A632: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 21A634: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21A636: je 0x21a652 */
    if (CC_E(fl)) goto L_21A652;
L_21A638: ;
    /* 21A638: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 21A63B: jle 0x21a64a */
    if (CC_LE(fl)) goto L_21A64A;
    /* 21A63D: imul eax, eax, 0x83 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x83u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21A643: and ecx, 0x5f */
    ecx = lf_logic(&fl, ecx & 0x5Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 21A646: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A648: mov eax, ecx */
    eax = ecx;
L_21A64A: ;
    /* 21A64A: mov cl, byte ptr [edx + 1] */
    SET_LO8(ecx, U8((edx + 0x1u), 0));
    /* 21A64D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A64E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21A650: jne 0x21a638 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21A638; }
L_21A652: ;
    /* 21A652: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
