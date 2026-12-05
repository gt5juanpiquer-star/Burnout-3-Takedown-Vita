/* 0x000283C0 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000283C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1374);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_283C0: ;
    /* 283C0: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 283C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 283C5: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 283C7: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 283C9: je 0x283d5 */
    if (CC_E(fl)) goto L_283D5;
    /* 283CB: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 283CF: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 283D2: mov byte ptr [ecx + 0x5c], bl */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
L_283D5: ;
    /* 283D5: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 283D8: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 283DA: je 0x283e2 */
    if (CC_E(fl)) goto L_283E2;
    /* 283DC: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 283DF: mov byte ptr [ecx + 0x5d], bl */
    U8((ecx + 0x5Du), 0) = (uint8_t)(LO8(ebx));
L_283E2: ;
    /* 283E2: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 283E4: je 0x283ed */
    if (CC_E(fl)) goto L_283ED;
    /* 283E6: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 283E9: mov byte ptr [ecx + 0x5c], 0 */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(0x0u);
L_283ED: ;
    /* 283ED: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 283EF: je 0x283f4 */
    if (CC_E(fl)) goto L_283F4;
    /* 283F1: mov byte ptr [ecx + 0x6f], bl */
    U8((ecx + 0x6Fu), 0) = (uint8_t)(LO8(ebx));
L_283F4: ;
    /* 283F4: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 283F6: je 0x283fb */
    if (CC_E(fl)) goto L_283FB;
    /* 283F8: mov byte ptr [ecx + 0x70], bl */
    U8((ecx + 0x70u), 0) = (uint8_t)(LO8(ebx));
L_283FB: ;
    /* 283FB: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 283FD: je 0x28402 */
    if (CC_E(fl)) goto L_28402;
    /* 283FF: mov byte ptr [ecx + 0x72], bl */
    U8((ecx + 0x72u), 0) = (uint8_t)(LO8(ebx));
L_28402: ;
    /* 28402: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 28403: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
