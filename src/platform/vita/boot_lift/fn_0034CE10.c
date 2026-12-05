/* 0x0034CE10 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034CE10(uint32_t edx)
{
    XB_COV(8428);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_34CE10: ;
    /* 34CE10: movzx ecx, byte ptr [edx + 0xd] */
    ecx = U8((edx + 0xDu), 0);
    /* 34CE14: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE16: mov al, byte ptr [ecx + 0x35c1a8] */
    SET_LO8(eax, U8((ecx + 0x35C1A8u), 0));
    /* 34CE1C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CE1D: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 34CE20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CE21: and eax, 0x3c */
    eax = lf_logic(&fl, eax & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE24: mov edi, eax */
    edi = eax;
    /* 34CE26: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 34CE28: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE2B: je 0x34ce37 */
    if (CC_E(fl)) goto L_34CE37;
    /* 34CE2D: cmp ecx, 0xd */
    (void)lf_sub(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE30: jle 0x34ce39 */
    if (CC_LE(fl)) goto L_34CE39;
    /* 34CE32: cmp ecx, 0xf */
    (void)lf_sub(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE35: jg 0x34ce39 */
    if (CC_G(fl)) goto L_34CE39;
L_34CE37: ;
    /* 34CE37: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_34CE39: ;
    /* 34CE39: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 34CE3B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE3D: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE40: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE42: jne 0x34ce73 */
    if (CC_NE(fl)) goto L_34CE73;
    /* 34CE44: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 34CE47: mov ecx, edx */
    ecx = edx;
    /* 34CE49: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE4C: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE4F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE51: jbe 0x34ce55 */
    if (CC_BE(fl)) goto L_34CE55;
    /* 34CE53: mov ecx, eax */
    ecx = eax;
L_34CE55: ;
    /* 34CE55: shr edx, 0x18 */
    edx = lf_shr(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE58: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE5B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE5D: ja 0x34ce61 */
    if (CC_A(fl)) goto L_34CE61;
    /* 34CE5F: mov eax, edx */
    eax = edx;
L_34CE61: ;
    /* 34CE61: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE63: mov eax, 1 */
    eax = 0x1u;
    /* 34CE68: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34CE6A: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34CE6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34CE6E: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE71: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34CE72: ret  */
    goto Lret;
L_34CE73: ;
    /* 34CE73: mov eax, esi */
    eax = esi;
    /* 34CE75: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE78: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE7D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34CE7E: shr esi, 0x18 */
    esi = lf_shr(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE81: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34CE82: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34CE85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34CE86: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CE89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34CE8A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
