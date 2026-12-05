/* 0x00368DA6 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00368DA6(uint32_t a_s0)
{
    XB_COV(8762);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_368DA6: ;
    /* 368DA6: mov eax, dword ptr [0x75504c] */
    eax = U32(0x0075504Cu, 0);
    /* 368DAB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368DAD: je 0x368db8 */
    if (CC_E(fl)) goto L_368DB8;
    /* 368DAF: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 368DB2: mov dword ptr [0x75504c], ecx */
    U32(0x0075504Cu, 0) = (uint32_t)(ecx);
L_368DB8: ;
    /* 368DB8: mov cl, byte ptr [esp + 4] */
    SET_LO8(ecx, P_U8((esp + 0x4u), 0));
    /* 368DBC: and byte ptr [eax + 2], 0xfe */
    U8((eax + 0x2u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x2u), 0) & 0xFEu, 0xFFu, 0x80u));
    /* 368DC0: mov byte ptr [eax + 0x1f], cl */
    U8((eax + 0x1Fu), 0) = (uint8_t)(LO8(ecx));
    /* 368DC3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
