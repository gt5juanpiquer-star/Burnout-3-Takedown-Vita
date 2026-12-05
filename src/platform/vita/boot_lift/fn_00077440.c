/* 0x00077440 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00077440(uint32_t eax)
{
    XB_COV(1947);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_77440: ;
    /* 77440: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 77446: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 77448: je 0x77467 */
    if (CC_E(fl)) goto L_77467;
    /* 7744A: cmp dword ptr [ecx + 0x1b8], 0x4d4fe8 */
    (void)lf_sub(&fl, U32((ecx + 0x1B8u), 0), 0x4D4FE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 77454: jne 0x77467 */
    if (CC_NE(fl)) goto L_77467;
    /* 77456: mov cl, byte ptr [eax + 0x94] */
    SET_LO8(ecx, U8((eax + 0x94u), 0));
    /* 7745C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 7745E: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 77461: mov byte ptr [0x4d5034], cl */
    U8(0x004D5034u, 0) = (uint8_t)(LO8(ecx));
L_77467: ;
    /* 77467: mov dl, byte ptr [eax + 0xa0] */
    SET_LO8(edx, U8((eax + 0xA0u), 0));
    /* 7746D: mov cl, byte ptr [eax + 0xac] */
    SET_LO8(ecx, U8((eax + 0xACu), 0));
    /* 77473: mov byte ptr [0x4a2107], dl */
    U8(0x004A2107u, 0) = (uint8_t)(LO8(edx));
    /* 77479: mov dl, byte ptr [eax + 0xb8] */
    SET_LO8(edx, U8((eax + 0xB8u), 0));
    /* 7747F: mov byte ptr [0x4a2108], cl */
    U8(0x004A2108u, 0) = (uint8_t)(LO8(ecx));
    /* 77485: mov byte ptr [0x4a2109], dl */
    U8(0x004A2109u, 0) = (uint8_t)(LO8(edx));
    /* 7748B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
