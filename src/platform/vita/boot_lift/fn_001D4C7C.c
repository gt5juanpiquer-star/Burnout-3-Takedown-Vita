/* 0x001D4C7C — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpGetExtraStuffPointer [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D4C7C(uint32_t a_s0)
{
    XB_COV(4376);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D4C7C: ;
    /* 1D4C7C: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1D4C80: test byte ptr [eax + 5], 8 */
    (void)lf_logic(&fl, U8((eax + 0x5u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1D4C84: je 0x1d4c8b */
    if (CC_E(fl)) goto L_1D4C8B;
    /* 1D4C86: add eax, -0x18 */
    eax = lf_add(&fl, eax, 0xFFFFFFE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4C89: jmp 0x1d4c95 */
    goto L_1D4C95;
L_1D4C8B: ;
    /* 1D4C8B: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1D4C8E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4C91: lea eax, [ecx + eax - 0x10] */
    eax = (ecx + eax + 0xFFFFFFF0u);
L_1D4C95: ;
    /* 1D4C95: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
