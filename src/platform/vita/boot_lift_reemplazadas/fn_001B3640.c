/* 0x001B3640 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B3640(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3800);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1B3640: ;
    /* 1B3640: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3641: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3642: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1B3646: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3647: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3648: mov esi, ecx */
    esi = ecx;
    /* 1B364A: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
    /* 1B364D: lea ecx, [ecx] */
    ecx = (ecx);
L_1B3650: ;
    /* 1B3650: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1B3652: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B3653: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1B3655: jne 0x1b3650 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B3650; }
    /* 1B3657: mov edx, ebp */
    edx = ebp;
    /* 1B3659: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B365B: lea edi, [edx + 1] */
    edi = (edx + 0x1u);
    /* 1B365E: mov edi, edi */
    edi = edi;
L_1B3660: ;
    /* 1B3660: mov bl, byte ptr [edx] */
    SET_LO8(ebx, U8((edx), 0));
    /* 1B3662: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B3663: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B3665: jne 0x1b3660 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B3660; }
    /* 1B3667: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1B366B: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B366D: lea edi, [edx + ecx] */
    edi = (edx + ecx);
    /* 1B3670: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B3671: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3673: jle 0x1b367c */
    if (CC_LE(fl)) goto L_1B367C;
    /* 1B3675: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B3676: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B3677: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B3678: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B367A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B367B: ret  */
    goto Lret;
L_1B367C: ;
    /* 1B367C: mov edi, eax */
    edi = eax;
    /* 1B367E: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
L_1B3680: ;
    /* 1B3680: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 1B3682: mov byte ptr [edi + esi], bl */
    U8((edi + esi), 0) = (uint8_t)(LO8(ebx));
    /* 1B3685: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B3686: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B3688: jne 0x1b3680 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B3680; }
    /* 1B368A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B368C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B368E: jl 0x1b36ac */
    if (CC_L(fl)) goto L_1B36AC;
    /* 1B3690: lea edi, [ecx + eax] */
    edi = (ecx + eax);
L_1B3693: ;
    /* 1B3693: mov cl, byte ptr [esi + ebp] */
    SET_LO8(ecx, U8((esi + ebp), 0));
    /* 1B3696: cmp cl, 0x2f */
    (void)lf_sub(&fl, LO8(ecx), 0x2Fu, 0xFFu, 0x80u);
    /* 1B3699: je 0x1b36a0 */
    if (CC_E(fl)) goto L_1B36A0;
    /* 1B369B: cmp cl, 0x5c */
    (void)lf_sub(&fl, LO8(ecx), 0x5Cu, 0xFFu, 0x80u);
    /* 1B369E: jne 0x1b36a4 */
    if (CC_NE(fl)) goto L_1B36A4;
L_1B36A0: ;
    /* 1B36A0: mov cl, byte ptr [esp + 0x1c] */
    SET_LO8(ecx, P_U8((esp + 0x1Cu), 0));
L_1B36A4: ;
    /* 1B36A4: mov byte ptr [edi + esi], cl */
    U8((edi + esi), 0) = (uint8_t)(LO8(ecx));
    /* 1B36A7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B36A8: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B36AA: jle 0x1b3693 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_1B3693; }
L_1B36AC: ;
    /* 1B36AC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B36AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B36AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B36AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B36B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
