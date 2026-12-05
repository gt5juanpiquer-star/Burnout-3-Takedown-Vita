/* 0x001B34F0 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B34F0(uint32_t eax, uint32_t edx)
{
    XB_COV(3798);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
L_1B34F0: ;
    /* 1B34F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B34F1: mov esi, eax */
    esi = eax;
L_1B34F3: ;
    /* 1B34F3: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1B34F6: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1B34F9: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 1B34FC: je 0x1b3512 */
    if (CC_E(fl)) goto L_1B3512;
    /* 1B34FE: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1B3501: je 0x1b351e */
    if (CC_E(fl)) goto L_1B351E;
    /* 1B3503: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1B3506: jb 0x1b3519 */
    if (CC_B(fl)) goto L_1B3519;
    /* 1B3508: ja 0x1b351e */
    if (CC_A(fl)) goto L_1B351E;
    /* 1B350A: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B350D: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3510: jmp 0x1b34f3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B34F3; }
L_1B3512: ;
    /* 1B3512: neg ax */
    SET_LO16(eax, lf_neg(&fl, LO16(eax), 0xFFFFu, 0x8000u));
    /* 1B3515: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B3516: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3518: ret  */
    goto Lret;
L_1B3519: ;
    /* 1B3519: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B351C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B351D: ret  */
    goto Lret;
L_1B351E: ;
    /* 1B351E: mov eax, 1 */
    eax = 0x1u;
    /* 1B3523: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B3524: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
