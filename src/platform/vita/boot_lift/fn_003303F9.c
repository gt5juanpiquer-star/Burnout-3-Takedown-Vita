/* 0x003303F9 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003303F9(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7930);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3303F9: ;
    /* 3303F9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3303FB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3303FC: test byte ptr [esp + 8], al */
    (void)lf_logic(&fl, P_U8((esp + 0x8u), 0) & LO8(eax), 0xFFu, 0x80u);
    /* 330400: jne 0x330440 */
    if (CC_NE(fl)) goto L_330440;
    /* 330402: test byte ptr [esp + 8], 0x20 */
    (void)lf_logic(&fl, P_U8((esp + 0x8u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 330407: je 0x330412 */
    if (CC_E(fl)) goto L_330412;
    /* 330409: cmp dword ptr [ecx + 0x185c], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x185Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 330410: ja 0x330440 */
    if (CC_A(fl)) goto L_330440;
L_330412: ;
    /* 330412: mov cl, byte ptr [esp + 4] */
    SET_LO8(ecx, P_U8((esp + 0x4u), 0));
    /* 330416: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 330418: je 0x33043b */
    if (CC_E(fl)) goto L_33043B;
    /* 33041A: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 33041D: je 0x330440 */
    if (CC_E(fl)) goto L_330440;
    /* 33041F: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 330422: je 0x330434 */
    if (CC_E(fl)) goto L_330434;
    /* 330424: jbe 0x33042b */
    if (CC_BE(fl)) goto L_33042B;
    /* 330426: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 330429: jbe 0x33043b */
    if (CC_BE(fl)) goto L_33043B;
L_33042B: ;
    /* 33042B: cmp dword ptr [0x41d0e8], 0 */
    (void)lf_sub(&fl, U32(0x0041D0E8u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 330432: jmp 0x330439 */
    goto L_330439;
L_330434: ;
    /* 330434: test byte ptr [esp + 8], 4 */
    (void)lf_logic(&fl, P_U8((esp + 0x8u), 0) & 0x4u, 0xFFu, 0x80u);
L_330439: ;
    /* 330439: jne 0x330440 */
    if (CC_NE(fl)) goto L_330440;
L_33043B: ;
    /* 33043B: mov eax, dword ptr [0x41d0e4] */
    eax = U32(0x0041D0E4u, 0);
L_330440: ;
    /* 330440: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
