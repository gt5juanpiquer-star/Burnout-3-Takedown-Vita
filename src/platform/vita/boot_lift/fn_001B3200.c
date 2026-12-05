/* 0x001B3200 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B3200(uint32_t eax, uint32_t ecx)
{
    XB_COV(3796);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
L_1B3200: ;
    /* 1B3200: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B3204: je 0x1b320f */
    if (CC_E(fl)) goto L_1B320F;
L_1B3206: ;
    /* 1B3206: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3209: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B320D: jne 0x1b3206 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B3206; }
L_1B320F: ;
    /* 1B320F: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 1B3212: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 1B3215: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B3219: je 0x1b3233 */
    if (CC_E(fl)) goto L_1B3233;
    /* 1B321B: jmp 0x1b3220 */
    goto L_1B3220;
L_1B3220: ;
    /* 1B3220: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 1B3224: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3227: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B322A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 1B322D: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B3231: jne 0x1b3220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B3220; }
L_1B3233: ;
    /* 1B3233: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
