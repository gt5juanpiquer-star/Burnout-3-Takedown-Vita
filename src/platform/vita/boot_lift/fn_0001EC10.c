/* 0x0001EC10 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001EC10(uint32_t ecx, uint32_t edx)
{
    XB_COV(1246);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_1EC10: ;
    /* 1EC10: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC12: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1EC16: ;
    /* 1EC16: movsx esi, byte ptr [ecx] */
    esi = SX8(U8((ecx), 0));
    /* 1EC19: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC1B: je 0x1ec2a */
    if (CC_E(fl)) goto L_1EC2A;
    /* 1EC1D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC1E: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC21: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC24: jl 0x1ec16 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EC16; }
    /* 1EC26: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1EC28: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC29: ret  */
    goto Lret;
L_1EC2A: ;
    /* 1EC2A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1EC2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC2D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
