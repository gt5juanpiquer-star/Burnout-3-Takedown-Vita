/* 0x002FAA94 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FAA94(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7281);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FAA94: ;
    /* 2FAA94: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAA95: mov ebp, esp */
    ebp = esp;
    /* 2FAA97: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAA9A: mov ecx, dword ptr [ecx + 0x70] */
    ecx = U32((ecx + 0x70u), 0);
    /* 2FAA9D: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* 2FAAA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAAA1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAA3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAA5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAAA6: jbe 0x2faab8 */
    if (CC_BE(fl)) goto L_2FAAB8;
    /* 2FAAA8: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
L_2FAAAB: ;
    /* 2FAAAB: movzx esi, byte ptr [ecx] */
    esi = U8((ecx), 0);
    /* 2FAAAE: mov dword ptr [ebp + eax*4 - 0x20], esi */
    U32((ebp + eax * 4 + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 2FAAB2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAAB3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAAB4: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAB6: jb 0x2faaab */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAAAB; }
L_2FAAB8: ;
    /* 2FAAB8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAABA: jmp 0x2faad7 */
    goto L_2FAAD7;
L_2FAABC: ;
    /* 2FAABC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAABE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAC0: jbe 0x2faad1 */
    if (CC_BE(fl)) goto L_2FAAD1;
L_2FAAC2: ;
    /* 2FAAC2: cmp edx, dword ptr [ebp + ecx*4 - 0x20] */
    (void)lf_sub(&fl, edx, U32((ebp + ecx * 4 + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAC6: je 0x2faacd */
    if (CC_E(fl)) goto L_2FAACD;
    /* 2FAAC8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAAC9: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAACB: jb 0x2faac2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAAC2; }
L_2FAACD: ;
    /* 2FAACD: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAACF: jb 0x2faad6 */
    if (CC_B(fl)) goto L_2FAAD6;
L_2FAAD1: ;
    /* 2FAAD1: mov dword ptr [ebp + eax*4 - 0x20], edx */
    U32((ebp + eax * 4 + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 2FAAD5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2FAAD6: ;
    /* 2FAAD6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2FAAD7: ;
    /* 2FAAD7: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAADA: jb 0x2faabc */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAABC; }
    /* 2FAADC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2FAADF: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FAAE2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAE4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAE6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2FAAE8: ;
    /* 2FAAE8: mov edi, dword ptr [ebp + eax*4 - 0x20] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFE0u), 0);
    /* 2FAAEC: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAEE: add ecx, 5 */
    ecx = lf_add(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAF1: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAF3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAAF4: cmp ecx, 0xf */
    (void)lf_sub(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAF7: jb 0x2faae8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAAE8; }
    /* 2FAAF9: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAAFC: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 2FAAFE: jae 0x2fab17 */
    if (CC_AE(fl)) goto L_2FAB17;
    /* 2FAB00: lea ecx, [eax + eax*4 + 1] */
    ecx = (eax + eax * 4 + 0x1u);
L_2FAB04: ;
    /* 2FAB04: mov edi, dword ptr [ebp + eax*4 - 0x20] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFE0u), 0);
    /* 2FAB08: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB0A: add ecx, 5 */
    ecx = lf_add(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB0D: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB0F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAB10: cmp ecx, 0x1f */
    (void)lf_sub(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB13: jb 0x2fab04 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAB04; }
    /* 2FAB15: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
L_2FAB17: ;
    /* 2FAB17: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2FAB1A: and word ptr [edx], 0xfc00 */
    U16((edx), 0) = (uint16_t)(lf_logic(&fl, U16((edx), 0) & 0xFC00u, 0xFFFFu, 0x8000u));
    /* 2FAB1F: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB22: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 2FAB24: jae 0x2fab3f */
    if (CC_AE(fl)) goto L_2FAB3F;
    /* 2FAB26: mov esi, ecx */
    esi = ecx;
    /* 2FAB28: lea ecx, [eax + eax*4 - 0x1e] */
    ecx = (eax + eax * 4 + 0xFFFFFFE2u);
L_2FAB2C: ;
    /* 2FAB2C: mov edi, dword ptr [ebp + eax*4 - 0x20] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFE0u), 0);
    /* 2FAB30: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB32: add ecx, 5 */
    ecx = lf_add(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB35: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB37: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAB38: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB3B: jb 0x2fab2c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAB2C; }
    /* 2FAB3D: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
L_2FAB3F: ;
    /* 2FAB3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FAB40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FAB41: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FAB42: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
