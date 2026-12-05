/* 0x0010F350 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0010F350(uint32_t ecx)
{
    XB_COV(3049);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_10F350: ;
    /* 10F350: mov eax, dword ptr [ecx + 0x1550] */
    eax = U32((ecx + 0x1550u), 0);
    /* 10F356: mov dl, byte ptr [eax + 0x1a25] */
    SET_LO8(edx, U8((eax + 0x1A25u), 0));
    /* 10F35C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 10F35E: je 0x10f367 */
    if (CC_E(fl)) goto L_10F367;
    /* 10F360: mov byte ptr [ecx + 0x1528], 1 */
    U8((ecx + 0x1528u), 0) = (uint8_t)(0x1u);
L_10F367: ;
    /* 10F367: mov dl, byte ptr [eax + 0x1a26] */
    SET_LO8(edx, U8((eax + 0x1A26u), 0));
    /* 10F36D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 10F36F: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 10F372: mov byte ptr [ecx + 0x1446], al */
    U8((ecx + 0x1446u), 0) = (uint8_t)(LO8(eax));
    /* 10F378: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
