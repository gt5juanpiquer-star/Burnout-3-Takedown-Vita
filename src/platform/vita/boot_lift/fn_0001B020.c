/* 0x0001B020 — elevado automáticamente de 26 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_0001B020(uint32_t ecx)
{
    XB_COV(1211);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1B020: ;
    /* 1B020: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1B026: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1B028: call dword ptr [eax + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x24u), 0))(ecx);
    /* 1B02B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B02D: je 0x1b037 */
    if (CC_E(fl)) goto L_1B037;
    /* 1B02F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B031: mov byte ptr [0x7530e2], al */
    U8(0x007530E2u, 0) = (uint8_t)(LO8(eax));
    /* 1B036: ret  */
    goto Lret;
L_1B037: ;
    /* 1B037: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B039: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
