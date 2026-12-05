/* 0x000A2C10 — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000A2C10(uint32_t eax, uint32_t ecx, uint32_t ebx)
{
    XB_COV(2307);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t edx = 0;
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
L_A2C10: ;
    /* A2C10: mov edx, dword ptr [ecx + 0x1390] */
    edx = U32((ecx + 0x1390u), 0);
    /* A2C16: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A2C18: jl 0xa2cdd */
    if (CC_L(fl)) goto L_A2CDD;
    /* A2C1E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A2C20: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2C23: jge 0xa2cdd */
    if (CC_GE(fl)) goto L_A2CDD;
    /* A2C29: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* A2C2C: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A2C2F: lea edx, [ecx + edx*8] */
    edx = (ecx + edx * 8);
    /* A2C32: je 0xa2c5c */
    if (CC_E(fl)) goto L_A2C5C;
    /* A2C34: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A2C37: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2C3A: lea ecx, [eax + ecx + 0xa10] */
    ecx = (eax + ecx + 0xA10u);
    /* A2C41: mov dword ptr [edx + 0x188], 0x1c46e0 */
    U32((edx + 0x188u), 0) = (uint32_t)(0x1C46E0u);
    /* A2C4B: mov dword ptr [edx + 0x18c], 0x1c4dc0 */
    U32((edx + 0x18Cu), 0) = (uint32_t)(0x1C4DC0u);
    /* A2C55: mov dword ptr [edx + 0x190], ecx */
    U32((edx + 0x190u), 0) = (uint32_t)(ecx);
    /* A2C5B: ret  */
    goto Lret;
L_A2C5C: ;
    /* A2C5C: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* A2C5F: je 0xa2c89 */
    if (CC_E(fl)) goto L_A2C89;
    /* A2C61: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A2C64: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2C67: lea ecx, [eax + ecx + 0xa50] */
    ecx = (eax + ecx + 0xA50u);
    /* A2C6E: mov dword ptr [edx + 0x188], 0x1c46e0 */
    U32((edx + 0x188u), 0) = (uint32_t)(0x1C46E0u);
    /* A2C78: mov dword ptr [edx + 0x18c], 0x1c4dc0 */
    U32((edx + 0x18Cu), 0) = (uint32_t)(0x1C4DC0u);
    /* A2C82: mov dword ptr [edx + 0x190], ecx */
    U32((edx + 0x190u), 0) = (uint32_t)(ecx);
    /* A2C88: ret  */
    goto Lret;
L_A2C89: ;
    /* A2C89: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* A2C8C: je 0xa2cb6 */
    if (CC_E(fl)) goto L_A2CB6;
    /* A2C8E: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A2C91: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2C94: lea ecx, [eax + ecx + 0xa90] */
    ecx = (eax + ecx + 0xA90u);
    /* A2C9B: mov dword ptr [edx + 0x188], 0x1c46e0 */
    U32((edx + 0x188u), 0) = (uint32_t)(0x1C46E0u);
    /* A2CA5: mov dword ptr [edx + 0x18c], 0x1c4dc0 */
    U32((edx + 0x18Cu), 0) = (uint32_t)(0x1C4DC0u);
    /* A2CAF: mov dword ptr [edx + 0x190], ecx */
    U32((edx + 0x190u), 0) = (uint32_t)(ecx);
    /* A2CB5: ret  */
    goto Lret;
L_A2CB6: ;
    /* A2CB6: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A2CB9: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2CBC: lea ecx, [eax + ecx + 0xa10] */
    ecx = (eax + ecx + 0xA10u);
    /* A2CC3: mov dword ptr [edx + 0x188], 0 */
    U32((edx + 0x188u), 0) = (uint32_t)(0x0u);
    /* A2CCD: mov dword ptr [edx + 0x18c], 0 */
    U32((edx + 0x18Cu), 0) = (uint32_t)(0x0u);
    /* A2CD7: mov dword ptr [edx + 0x190], ecx */
    U32((edx + 0x190u), 0) = (uint32_t)(ecx);
L_A2CDD: ;
    /* A2CDD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
