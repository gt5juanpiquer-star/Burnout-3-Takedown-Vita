/* 0x00062A30 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00062A30(uint32_t eax, uint32_t esi, uint32_t edi)
{
    XB_COV(1718);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_62A30: ;
    /* 62A30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62A32: je 0x62a40 */
    if (CC_E(fl)) goto L_62A40;
    /* 62A34: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 62A37: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62A3A: jl 0x62a3f */
    if (CC_L(fl)) goto L_62A3F;
L_62A3C: ;
    /* 62A3C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_62A3F: ;
    /* 62A3F: ret  */
    goto Lret;
L_62A40: ;
    /* 62A40: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62A43: jne 0x62a4c */
    if (CC_NE(fl)) goto L_62A4C;
    /* 62A45: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* 62A4B: ret  */
    goto Lret;
L_62A4C: ;
    /* 62A4C: movsx edx, byte ptr [esi + 0x35d] */
    edx = SX8(U8((esi + 0x35Du), 0));
    /* 62A53: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62A55: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62A57: jle 0x62a3c */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_62A3C; }
    /* 62A59: lea ecx, [esi + 0x138] */
    ecx = (esi + 0x138u);
    /* 62A5F: nop  */
L_62A60: ;
    /* 62A60: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62A62: jg 0x62a70 */
    if (CC_G(fl)) goto L_62A70;
    /* 62A64: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62A65: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62A68: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62A6A: jl 0x62a60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62A60; }
    /* 62A6C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62A6F: ret  */
    goto Lret;
L_62A70: ;
    /* 62A70: mov eax, dword ptr [esi + eax*4 + 0x138] */
    eax = U32((esi + eax * 4 + 0x138u), 0);
    /* 62A77: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
