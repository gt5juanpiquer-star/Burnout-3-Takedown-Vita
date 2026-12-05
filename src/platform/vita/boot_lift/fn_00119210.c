/* 0x00119210 — elevado automáticamente de 24 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00119210(uint32_t ecx)
{
    XB_COV(3081);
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
L_119210: ;
    /* 119210: mov eax, dword ptr [ecx + 0x13f4] */
    eax = U32((ecx + 0x13F4u), 0);
    /* 119216: mov dl, byte ptr [eax + 0x1171] */
    SET_LO8(edx, U8((eax + 0x1171u), 0));
    /* 11921C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11921E: je 0x119227 */
    if (CC_E(fl)) goto L_119227;
    /* 119220: or byte ptr [ecx + 0x1353], 2 */
    U8((ecx + 0x1353u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x1353u), 0) | 0x2u, 0xFFu, 0x80u));
L_119227: ;
    /* 119227: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
