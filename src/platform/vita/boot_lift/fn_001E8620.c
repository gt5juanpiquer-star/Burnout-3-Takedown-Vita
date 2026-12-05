/* 0x001E8620 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwpathisabsolute [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E8620(uint32_t a_s0)
{
    XB_COV(4688);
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
L_1E8620: ;
    /* 1E8620: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1E8624: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 1E8626: cmp al, 0x5c */
    (void)lf_sub(&fl, LO8(eax), 0x5Cu, 0xFFu, 0x80u);
    /* 1E8628: je 0x1e8643 */
    if (CC_E(fl)) goto L_1E8643;
    /* 1E862A: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 1E862C: jl 0x1e8632 */
    if (CC_L(fl)) goto L_1E8632;
    /* 1E862E: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 1E8630: jle 0x1e863a */
    if (CC_LE(fl)) goto L_1E863A;
L_1E8632: ;
    /* 1E8632: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 1E8634: jl 0x1e8640 */
    if (CC_L(fl)) goto L_1E8640;
    /* 1E8636: cmp al, 0x7a */
    (void)lf_sub(&fl, LO8(eax), 0x7Au, 0xFFu, 0x80u);
    /* 1E8638: jg 0x1e8640 */
    if (CC_G(fl)) goto L_1E8640;
L_1E863A: ;
    /* 1E863A: cmp byte ptr [ecx + 1], 0x3a */
    (void)lf_sub(&fl, U8((ecx + 0x1u), 0), 0x3Au, 0xFFu, 0x80u);
    /* 1E863E: je 0x1e8643 */
    if (CC_E(fl)) goto L_1E8643;
L_1E8640: ;
    /* 1E8640: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8642: ret  */
    goto Lret;
L_1E8643: ;
    /* 1E8643: mov eax, 1 */
    eax = 0x1u;
    /* 1E8648: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
