/* 0x00220A50 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00220A50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5925);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_220A50: ;
    /* 220A50: cmp dword ptr [esp + 8], 8 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220A55: jae 0x220a5a */
    if (CC_AE(fl)) goto L_220A5A;
    /* 220A57: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220A59: ret  */
    goto Lret;
L_220A5A: ;
    /* 220A5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220A5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220A5C: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 220A60: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 220A63: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 220A65: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 220A67: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 220A68: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 220A6A: je 0x220a9b */
    if (CC_E(fl)) goto L_220A9B;
    /* 220A6C: lea esp, [esp] */
    esp = (esp);
L_220A70: ;
    /* 220A70: shld esi, ecx, 4 */
    { uint32_t lf_d = esi, lf_s = ecx, lf_n = 0x4u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 220A74: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 220A77: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 220A79: jb 0x220a84 */
    if (CC_B(fl)) goto L_220A84;
    /* 220A7B: cmp al, 0x3a */
    (void)lf_sub(&fl, LO8(eax), 0x3Au, 0xFFu, 0x80u);
    /* 220A7D: mov edx, 0x30 */
    edx = 0x30u;
    /* 220A82: jb 0x220a89 */
    if (CC_B(fl)) goto L_220A89;
L_220A84: ;
    /* 220A84: mov edx, 0x57 */
    edx = 0x57u;
L_220A89: ;
    /* 220A89: sub al, dl */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u));
    /* 220A8B: movzx eax, al */
    eax = LO8(eax);
    /* 220A8E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 220A8F: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220A91: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 220A94: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 220A96: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 220A97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 220A99: jne 0x220a70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_220A70; }
L_220A9B: ;
    /* 220A9B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 220A9F: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 220AA2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220AA3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 220AA5: mov eax, 1 */
    eax = 0x1u;
    /* 220AAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220AAB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
