/* 0x00341BF3 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00341BF3(uint32_t ecx)
{
    XB_COV(8233);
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
L_341BF3: ;
    /* 341BF3: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 341BF6: mov eax, edx */
    eax = edx;
    /* 341BF8: shr eax, 0x12 */
    eax = lf_shr(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 341BFB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341BFC: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 341BFE: and eax, 0x3c */
    eax = lf_logic(&fl, eax & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 341C01: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 341C04: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 341C07: lea eax, [eax + esi + 0x14] */
    eax = (eax + esi + 0x14u);
    /* 341C0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341C0C: jb 0x341c12 */
    if (CC_B(fl)) goto L_341C12;
    /* 341C0E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 341C11: ret  */
    goto Lret;
L_341C12: ;
    /* 341C12: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 341C15: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C18: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C1B: je 0x341c22 */
    if (CC_E(fl)) goto L_341C22;
    /* 341C1D: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C20: jne 0x341c26 */
    if (CC_NE(fl)) goto L_341C26;
L_341C22: ;
    /* 341C22: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C25: ret  */
    goto Lret;
L_341C26: ;
    /* 341C26: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C29: je 0x341c30 */
    if (CC_E(fl)) goto L_341C30;
    /* 341C2B: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341C2E: jne 0x341c33 */
    if (CC_NE(fl)) goto L_341C33;
L_341C30: ;
    /* 341C30: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_341C33: ;
    /* 341C33: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
