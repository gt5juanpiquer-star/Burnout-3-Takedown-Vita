/* 0x00350F70 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00350F70(uint32_t eax)
{
    XB_COV(8491);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 4;
    P_U32(esp, 0) = 0;
L_350F70: ;
    /* 350F70: mov ecx, dword ptr [0x3600f4] */
    ecx = U32(0x003600F4u, 0);
    /* 350F76: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350F78: jne 0x350f7f */
    if (CC_NE(fl)) goto L_350F7F;
    /* 350F7A: mov ecx, 1 */
    ecx = 0x1u;
L_350F7F: ;
    /* 350F7F: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 350F82: je 0x350f87 */
    if (CC_E(fl)) goto L_350F87;
    /* 350F84: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_350F87: ;
    /* 350F87: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 350F8A: je 0x350f8f */
    if (CC_E(fl)) goto L_350F8F;
    /* 350F8C: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_350F8F: ;
    /* 350F8F: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 350F92: je 0x350f97 */
    if (CC_E(fl)) goto L_350F97;
    /* 350F94: or eax, 3 */
    eax = lf_logic(&fl, eax | 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_350F97: ;
    /* 350F97: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350F99: jns 0x350f9e */
    if (CC_NS(fl)) goto L_350F9E;
    /* 350F9B: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_350F9E: ;
    /* 350F9E: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 350FA1: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350FA4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
