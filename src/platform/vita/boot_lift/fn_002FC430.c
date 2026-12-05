/* 0x002FC430 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FC430(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7314);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FC430: ;
    /* 2FC430: movzx eax, word ptr [ecx + 0x12] */
    eax = U16((ecx + 0x12u), 0);
    /* 2FC434: mov ecx, eax */
    ecx = eax;
    /* 2FC436: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC439: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 2FC43C: jne 0x2fc459 */
    if (CC_NE(fl)) goto L_2FC459;
    /* 2FC43E: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2FC442: test ax, 0x444 */
    (void)lf_logic(&fl, LO16(eax) & 0x444u, 0xFFFFu, 0x8000u);
    /* 2FC446: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC448: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 2FC449: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 2FC44C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC44D: test ah, 2 */
    (void)lf_logic(&fl, HI8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2FC450: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 2FC452: je 0x2fc46d */
    if (CC_E(fl)) goto L_2FC46D;
    /* 2FC454: or dword ptr [ecx], 4 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC457: jmp 0x2fc46d */
    goto L_2FC46D;
L_2FC459: ;
    /* 2FC459: mov ecx, 0x8001 */
    ecx = 0x8001u;
    /* 2FC45E: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC460: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC462: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2FC466: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC468: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC46A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC46B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2FC46D: ;
    /* 2FC46D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC46F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
