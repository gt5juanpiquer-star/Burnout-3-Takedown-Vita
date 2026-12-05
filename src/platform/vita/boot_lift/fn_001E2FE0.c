/* 0x001E2FE0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E2FE0(uint32_t eax, uint32_t edx)
{
    XB_COV(4620);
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
L_1E2FE0: ;
    /* 1E2FE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2FE1: mov esi, eax */
    esi = eax;
    /* 1E2FE3: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 1E2FE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E2FE7: je 0x1e301a */
    if (CC_E(fl)) goto L_1E301A;
    /* 1E2FE9: lea esp, [esp] */
    esp = (esp);
L_1E2FF0: ;
    /* 1E2FF0: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 1E2FF2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E2FF4: je 0x1e301a */
    if (CC_E(fl)) goto L_1E301A;
    /* 1E2FF6: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 1E2FF8: jl 0x1e3000 */
    if (CC_L(fl)) goto L_1E3000;
    /* 1E2FFA: cmp al, 0x7a */
    (void)lf_sub(&fl, LO8(eax), 0x7Au, 0xFFu, 0x80u);
    /* 1E2FFC: jg 0x1e3000 */
    if (CC_G(fl)) goto L_1E3000;
    /* 1E2FFE: add al, 0xe0 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0xE0u, 0xFFu, 0x80u));
L_1E3000: ;
    /* 1E3000: cmp cl, 0x61 */
    (void)lf_sub(&fl, LO8(ecx), 0x61u, 0xFFu, 0x80u);
    /* 1E3003: jl 0x1e300d */
    if (CC_L(fl)) goto L_1E300D;
    /* 1E3005: cmp cl, 0x7a */
    (void)lf_sub(&fl, LO8(ecx), 0x7Au, 0xFFu, 0x80u);
    /* 1E3008: jg 0x1e300d */
    if (CC_G(fl)) goto L_1E300D;
    /* 1E300A: add cl, 0xe0 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0xE0u, 0xFFu, 0x80u));
L_1E300D: ;
    /* 1E300D: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 1E300F: jne 0x1e3025 */
    if (CC_NE(fl)) goto L_1E3025;
    /* 1E3011: mov al, byte ptr [edx + 1] */
    SET_LO8(eax, U8((edx + 0x1u), 0));
    /* 1E3014: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E3015: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E3016: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E3018: jne 0x1e2ff0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E2FF0; }
L_1E301A: ;
    /* 1E301A: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 1E301C: sub al, byte ptr [esi] */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), U8((esi), 0), 0xFFu, 0x80u));
    /* 1E301E: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1E3020: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E3021: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3023: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E3024: ret  */
    goto Lret;
L_1E3025: ;
    /* 1E3025: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3027: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E3028: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
