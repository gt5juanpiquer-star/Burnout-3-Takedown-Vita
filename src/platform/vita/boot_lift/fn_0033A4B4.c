/* 0x0033A4B4 — elevado automáticamente de 349 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0033A4B4(uint32_t a_s0)
{
    XB_COV(8078);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33A4B4: ;
    /* 33A4B4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A4B5: mov ebp, esp */
    ebp = esp;
    /* 33A4B7: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A4BA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33A4BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A4BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A4BF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A4C1: jmp 0x33a4c4 */
    goto L_33A4C4;
L_33A4C3: ;
    /* 33A4C3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33A4C4: ;
    /* 33A4C4: cmp byte ptr [eax], 0x20 */
    (void)lf_sub(&fl, U8((eax), 0), 0x20u, 0xFFu, 0x80u);
    /* 33A4C7: je 0x33a4c3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_33A4C3; }
    /* 33A4C9: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A4CC: jae 0x33a592 */
    if (CC_AE(fl)) goto L_33A592;
    /* 33A4D2: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 33A4D4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 33A4D6: je 0x33a59c */
    if (CC_E(fl)) goto L_33A59C;
    /* 33A4DC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A4DE: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 33A4E1: jne 0x33a559 */
    if (CC_NE(fl)) goto L_33A559;
    /* 33A4E3: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 33A4E6: cmp dl, 0x78 */
    (void)lf_sub(&fl, LO8(edx), 0x78u, 0xFFu, 0x80u);
    /* 33A4E9: je 0x33a4f0 */
    if (CC_E(fl)) goto L_33A4F0;
    /* 33A4EB: cmp dl, 0x58 */
    (void)lf_sub(&fl, LO8(edx), 0x58u, 0xFFu, 0x80u);
    /* 33A4EE: jne 0x33a543 */
    if (CC_NE(fl)) goto L_33A543;
L_33A4F0: ;
    /* 33A4F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A4F1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A4F2: mov edx, eax */
    edx = eax;
L_33A4F4: ;
    /* 33A4F4: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 33A4F6: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 33A4F9: jb 0x33a510 */
    if (CC_B(fl)) goto L_33A510;
    /* 33A4FB: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 33A4FE: ja 0x33a510 */
    if (CC_A(fl)) goto L_33A510;
    /* 33A500: add esi, 0xffffffd */
    esi = lf_add(&fl, esi, 0xFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A506: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 33A509: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A50C: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A50E: jmp 0x33a53a */
    goto L_33A53A;
L_33A510: ;
    /* 33A510: cmp cl, 0x61 */
    (void)lf_sub(&fl, LO8(ecx), 0x61u, 0xFFu, 0x80u);
    /* 33A513: jb 0x33a526 */
    if (CC_B(fl)) goto L_33A526;
    /* 33A515: cmp cl, 0x66 */
    (void)lf_sub(&fl, LO8(ecx), 0x66u, 0xFFu, 0x80u);
    /* 33A518: ja 0x33a526 */
    if (CC_A(fl)) goto L_33A526;
    /* 33A51A: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 33A51D: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A520: lea esi, [esi + ecx - 0x57] */
    esi = (esi + ecx + 0xFFFFFFA9u);
    /* 33A524: jmp 0x33a53a */
    goto L_33A53A;
L_33A526: ;
    /* 33A526: cmp cl, 0x41 */
    (void)lf_sub(&fl, LO8(ecx), 0x41u, 0xFFu, 0x80u);
    /* 33A529: jb 0x33a53d */
    if (CC_B(fl)) goto L_33A53D;
    /* 33A52B: cmp cl, 0x46 */
    (void)lf_sub(&fl, LO8(ecx), 0x46u, 0xFFu, 0x80u);
    /* 33A52E: ja 0x33a53d */
    if (CC_A(fl)) goto L_33A53D;
    /* 33A530: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 33A533: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A536: lea esi, [esi + ecx - 0x37] */
    esi = (esi + ecx + 0xFFFFFFC9u);
L_33A53A: ;
    /* 33A53A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A53B: jmp 0x33a4f4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A4F4; }
L_33A53D: ;
    /* 33A53D: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A53F: je 0x33a597 */
    if (CC_E(fl)) goto L_33A597;
    /* 33A541: jmp 0x33a57d */
    goto L_33A57D;
L_33A543: ;
    /* 33A543: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 33A546: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A547: lea esi, [ecx + esi*8 - 0x30] */
    esi = (ecx + esi * 8 + 0xFFFFFFD0u);
    /* 33A54B: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 33A54D: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 33A550: jb 0x33a57d */
    if (CC_B(fl)) goto L_33A57D;
    /* 33A552: cmp cl, 0x37 */
    (void)lf_sub(&fl, LO8(ecx), 0x37u, 0xFFu, 0x80u);
    /* 33A555: jbe 0x33a543 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_33A543; }
    /* 33A557: jmp 0x33a57d */
    goto L_33A57D;
L_33A559: ;
    /* 33A559: cmp cl, 0x31 */
    (void)lf_sub(&fl, LO8(ecx), 0x31u, 0xFFu, 0x80u);
    /* 33A55C: jb 0x33a592 */
    if (CC_B(fl)) goto L_33A592;
    /* 33A55E: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 33A561: ja 0x33a592 */
    if (CC_A(fl)) goto L_33A592;
L_33A563: ;
    /* 33A563: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 33A566: lea edx, [esi + esi*4] */
    edx = (esi + esi * 4);
    /* 33A569: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A56A: lea esi, [ecx + edx*2 - 0x30] */
    esi = (ecx + edx * 2 + 0xFFFFFFD0u);
    /* 33A56E: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 33A570: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 33A573: jb 0x33a57d */
    if (CC_B(fl)) goto L_33A57D;
    /* 33A575: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 33A578: jbe 0x33a563 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_33A563; }
    /* 33A57A: jmp 0x33a57d */
    goto L_33A57D;
L_33A57C: ;
    /* 33A57C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33A57D: ;
    /* 33A57D: cmp byte ptr [eax], 0x20 */
    (void)lf_sub(&fl, U8((eax), 0), 0x20u, 0xFFu, 0x80u);
    /* 33A580: je 0x33a57c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_33A57C; }
    /* 33A582: cmp byte ptr [eax], 0x2e */
    (void)lf_sub(&fl, U8((eax), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 33A585: jne 0x33a588 */
    if (CC_NE(fl)) goto L_33A588;
    /* 33A587: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33A588: ;
    /* 33A588: mov dword ptr [ebp + edi*4 - 0x10], esi */
    U32((ebp + edi * 4 + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 33A58C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A58D: jmp 0x33a4c4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A4C4; }
L_33A592: ;
    /* 33A592: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 33A595: je 0x33a59c */
    if (CC_E(fl)) goto L_33A59C;
L_33A597: ;
    /* 33A597: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A59A: jmp 0x33a60b */
    goto L_33A60B;
L_33A59C: ;
    /* 33A59C: mov eax, edi */
    eax = edi;
    /* 33A59E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A59F: je 0x33a606 */
    if (CC_E(fl)) goto L_33A606;
    /* 33A5A1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A5A2: je 0x33a5f6 */
    if (CC_E(fl)) goto L_33A5F6;
    /* 33A5A4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A5A5: je 0x33a5d6 */
    if (CC_E(fl)) goto L_33A5D6;
    /* 33A5A7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A5A8: je 0x33a5ae */
    if (CC_E(fl)) goto L_33A5AE;
    /* 33A5AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5AC: jmp 0x33a609 */
    goto L_33A609;
L_33A5AE: ;
    /* 33A5AE: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33A5B1: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33A5B4: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5B7: mov ecx, 0xff */
    ecx = 0xFFu;
    /* 33A5BC: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5BE: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5C0: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33A5C3: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5C5: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5C8: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5CA: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33A5CD: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5D0: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5D2: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5D4: jmp 0x33a609 */
    goto L_33A609;
L_33A5D6: ;
    /* 33A5D6: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33A5D9: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33A5DC: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5E1: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5E4: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5E6: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33A5E9: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5EC: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_33A5F2: ;
    /* 33A5F2: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A5F4: jmp 0x33a609 */
    goto L_33A609;
L_33A5F6: ;
    /* 33A5F6: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33A5F9: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33A5FC: and eax, 0xffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33A601: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A604: jmp 0x33a5f2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A5F2; }
L_33A606: ;
    /* 33A606: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
L_33A609: ;
    /* 33A609: bswap eax */
    eax = __builtin_bswap32(eax);
L_33A60B: ;
    /* 33A60B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33A60C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33A60D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33A60E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
