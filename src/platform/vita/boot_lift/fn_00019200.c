/* 0x00019200 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00019200(uint32_t eax, uint32_t ecx)
{
    XB_COV(1196);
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
L_19200: ;
    /* 19200: mov edx, dword ptr [eax + 0x988] */
    edx = U32((eax + 0x988u), 0);
    /* 19206: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19208: jle 0x1920d */
    if (CC_LE(fl)) goto L_1920D;
    /* 1920A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1920C: ret  */
    goto Lret;
L_1920D: ;
    /* 1920D: cmp dword ptr [eax + 0x984], ecx */
    (void)lf_sub(&fl, U32((eax + 0x984u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19213: je 0x1921b */
    if (CC_E(fl)) goto L_1921B;
    /* 19215: mov dword ptr [eax + 0x984], ecx */
    U32((eax + 0x984u), 0) = (uint32_t)(ecx);
L_1921B: ;
    /* 1921B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1921D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
