/* 0x0002DE30 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002DE30(uint32_t ecx)
{
    XB_COV(1476);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2DE30: ;
    /* 2DE30: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2DE35: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2DE37: je 0x2de5b */
    if (CC_E(fl)) goto L_2DE5B;
    /* 2DE39: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 2DE3E: jne 0x2de5b */
    if (CC_NE(fl)) goto L_2DE5B;
    /* 2DE40: mov al, byte ptr [ecx + 0xb3] */
    SET_LO8(eax, U8((ecx + 0xB3u), 0));
    /* 2DE46: movzx ecx, byte ptr [ecx + 0xb1] */
    ecx = U8((ecx + 0xB1u), 0);
    /* 2DE4D: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 2DE4F: movzx edx, al */
    edx = LO8(eax);
    /* 2DE52: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DE53: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2DE55: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2DE57: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 2DE5A: ret  */
    goto Lret;
L_2DE5B: ;
    /* 2DE5B: mov al, byte ptr [ecx + 0xb3] */
    SET_LO8(eax, U8((ecx + 0xB3u), 0));
    /* 2DE61: movzx ecx, byte ptr [ecx + 0xb1] */
    ecx = U8((ecx + 0xB1u), 0);
    /* 2DE68: movzx edx, al */
    edx = LO8(eax);
    /* 2DE6B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2DE6C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2DE6E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2DE70: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 2DE73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
