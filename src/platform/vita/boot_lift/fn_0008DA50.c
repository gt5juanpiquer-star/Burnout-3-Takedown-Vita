/* 0x0008DA50 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0008DA50(uint32_t eax)
{
    XB_COV(2171);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_8DA50: ;
    /* 8DA50: mov dl, byte ptr [eax + 0xc5] */
    SET_LO8(edx, U8((eax + 0xC5u), 0));
    /* 8DA56: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8DA58: mov cl, byte ptr [eax + 0xc6] */
    SET_LO8(ecx, U8((eax + 0xC6u), 0));
    /* 8DA5E: mov byte ptr [eax + 0xc6], 0 */
    U8((eax + 0xC6u), 0) = (uint8_t)(0x0u);
    /* 8DA65: je 0x8da71 */
    if (CC_E(fl)) goto L_8DA71;
    /* 8DA67: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8DA69: je 0x8da71 */
    if (CC_E(fl)) goto L_8DA71;
    /* 8DA6B: mov eax, 1 */
    eax = 0x1u;
    /* 8DA70: ret  */
    goto Lret;
L_8DA71: ;
    /* 8DA71: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8DA73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
