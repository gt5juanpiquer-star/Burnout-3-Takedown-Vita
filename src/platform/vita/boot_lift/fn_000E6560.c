/* 0x000E6560 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E6560(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2819);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E6560: ;
    /* E6560: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E6563: ja 0xe6599 */
    if (CC_A(fl)) goto L_E6599;
    /* E6565: je 0xe6593 */
    if (CC_E(fl)) goto L_E6593;
    /* E6567: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E6568: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* E656B: ja 0xe65c5 */
    if (CC_A(fl)) goto L_E65C5;
    /* E656D: movzx eax, byte ptr [eax + 0xe65ec] */
    eax = U8((eax + 0xE65ECu), 0);
    /* E6574: jmp dword ptr [eax*4 + 0xe65d4] */
    switch (eax) {
    case 0: goto L_E65C5;
    case 1: goto L_E657B;
    case 2: goto L_E6581;
    case 3: goto L_E6587;
    case 4: goto L_E658D;
    case 5: goto L_E65C5;
    default: goto Lret;
    }
L_E657B: ;
    /* E657B: mov eax, 0x9c2 */
    eax = 0x9C2u;
    /* E6580: ret  */
    goto Lret;
L_E6581: ;
    /* E6581: mov eax, 0x362 */
    eax = 0x362u;
    /* E6586: ret  */
    goto Lret;
L_E6587: ;
    /* E6587: mov eax, 0x35d */
    eax = 0x35Du;
    /* E658C: ret  */
    goto Lret;
L_E658D: ;
    /* E658D: mov eax, 0x9c3 */
    eax = 0x9C3u;
    /* E6592: ret  */
    goto Lret;
L_E6593: ;
    /* E6593: mov eax, 0x9c4 */
    eax = 0x9C4u;
    /* E6598: ret  */
    goto Lret;
L_E6599: ;
    /* E6599: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* E659E: ja 0xe65be */
    if (CC_A(fl)) goto L_E65BE;
    /* E65A0: je 0xe65b8 */
    if (CC_E(fl)) goto L_E65B8;
    /* E65A2: sub eax, 0x40 */
    eax = lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E65A5: je 0xe65b2 */
    if (CC_E(fl)) goto L_E65B2;
    /* E65A7: sub eax, 0x40 */
    eax = lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E65AA: jne 0xe65c5 */
    if (CC_NE(fl)) goto L_E65C5;
    /* E65AC: mov eax, 0x9c5 */
    eax = 0x9C5u;
    /* E65B1: ret  */
    goto Lret;
L_E65B2: ;
    /* E65B2: mov eax, 0x363 */
    eax = 0x363u;
    /* E65B7: ret  */
    goto Lret;
L_E65B8: ;
    /* E65B8: mov eax, 0x9c6 */
    eax = 0x9C6u;
    /* E65BD: ret  */
    goto Lret;
L_E65BE: ;
    /* E65BE: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* E65C3: je 0xe65cb */
    if (CC_E(fl)) goto L_E65CB;
L_E65C5: ;
    /* E65C5: mov eax, 0x35e */
    eax = 0x35Eu;
    /* E65CA: ret  */
    goto Lret;
L_E65CB: ;
    /* E65CB: mov eax, 0x366 */
    eax = 0x366u;
    /* E65D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
