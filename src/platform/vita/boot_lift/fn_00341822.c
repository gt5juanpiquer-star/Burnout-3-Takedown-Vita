/* 0x00341822 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00341822(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8222);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_341822: ;
    /* 341822: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341823: mov ebp, esp */
    ebp = esp;
    /* 341825: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 341828: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341829: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 34182C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34182D: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 341830: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341831: add ebx, 0x27 */
    ebx = lf_add(&fl, ebx, 0x27u, 0xFFFFFFFFu, 0x80000000u);
    /* 341834: mov edi, ecx */
    edi = ecx;
    /* 341836: shr ebx, 5 */
    ebx = lf_shr(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341839: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34183F: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341842: mov byte ptr [ebp - 0xc], al */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(LO8(eax));
    /* 341845: ja 0x3418c4 */
    if (CC_A(fl)) goto L_3418C4;
    /* 341847: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 34184A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 34184D: ja 0x341860 */
    if (CC_A(fl)) goto L_341860;
    /* 34184F: lea ecx, [edi + eax*8 + 0x58] */
    ecx = (edi + eax * 8 + 0x58u);
L_341853: ;
    /* 341853: cmp dword ptr [ecx], ecx */
    (void)lf_sub(&fl, U32((ecx), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341855: jne 0x341874 */
    if (CC_NE(fl)) goto L_341874;
    /* 341857: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341858: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34185B: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 34185E: jbe 0x341853 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_341853; }
L_341860: ;
    /* 341860: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_341862: ;
    /* 341862: mov cl, byte ptr [ebp - 0xc] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF4u), 0));
    /* 341865: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34186B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34186C: mov eax, esi */
    eax = esi;
    /* 34186E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34186F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 341870: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 341871: ret 8 */
    goto Lret;
L_341874: ;
    /* 341874: mov esi, dword ptr [edi + eax*8 + 0x58] */
    esi = U32((edi + eax * 8 + 0x58u), 0);
    /* 341878: sub esi, 8 */
    esi = lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34187B: ;
    /* 34187B: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 34187E: lea edx, [esi + 8] */
    edx = (esi + 0x8u);
    /* 341881: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 341883: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 341885: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 341888: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 34188C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34188E: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 341891: jbe 0x341908 */
    if (CC_BE(fl)) goto L_341908;
    /* 341893: movzx edx, bx */
    edx = LO16(ebx);
    /* 341896: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341899: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34189B: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34189D: cmp ax, 5 */
    (void)lf_sub(&fl, LO16(eax), 0x5u, 0xFFFFu, 0x8000u);
    /* 3418A1: mov word ptr [esi + 4], bx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* 3418A5: mov word ptr [edx + 4], ax */
    U16((edx + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 3418A9: mov word ptr [edx + 6], bx */
    U16((edx + 0x6u), 0) = (uint16_t)(LO16(ebx));
    /* 3418AD: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 3418B1: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3418B4: mov word ptr [edx + 2], cx */
    U16((edx + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 3418B8: mov byte ptr [edx + 1], 0 */
    U8((edx + 0x1u), 0) = (uint8_t)(0x0u);
    /* 3418BC: ja 0x3418df */
    if (CC_A(fl)) goto L_3418DF;
    /* 3418BE: movzx eax, ax */
    eax = LO16(eax);
    /* 3418C1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3418C2: jmp 0x3418e2 */
    goto L_3418E2;
L_3418C4: ;
    /* 3418C4: lea ecx, [edi + 0x80] */
    ecx = (edi + 0x80u);
    /* 3418CA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3418CC: jmp 0x3418d9 */
    goto L_3418D9;
L_3418CE: ;
    /* 3418CE: lea esi, [eax - 8] */
    esi = (eax + 0xFFFFFFF8u);
    /* 3418D1: cmp bx, word ptr [esi + 4] */
    (void)lf_sub(&fl, LO16(ebx), U16((esi + 0x4u), 0), 0xFFFFu, 0x8000u);
    /* 3418D5: jbe 0x34187b */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_34187B; }
    /* 3418D7: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_3418D9: ;
    /* 3418D9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3418DB: jne 0x3418ce */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3418CE; }
    /* 3418DD: jmp 0x341860 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_341860; }
L_3418DF: ;
    /* 3418DF: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 3418E1: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_3418E2: ;
    /* 3418E2: lea edi, [edi + eax*8 + 0x58] */
    edi = (edi + eax * 8 + 0x58u);
    /* 3418E6: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 3418E8: lea eax, [edx + 8] */
    eax = (edx + 0x8u);
    /* 3418EB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3418ED: mov dword ptr [edx + 0xc], edi */
    U32((edx + 0xCu), 0) = (uint32_t)(edi);
    /* 3418F0: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 3418F3: mov cx, word ptr [ebp + 8] */
    SET_LO16(ecx, U16((ebp + 0x8u), 0));
    /* 3418F7: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3418F9: movzx eax, word ptr [edx + 4] */
    eax = U16((edx + 0x4u), 0);
    /* 3418FD: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341900: mov word ptr [eax + edx + 6], cx */
    U16((eax + edx + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 341905: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
L_341908: ;
    /* 341908: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34190B: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34190E: shl bl, 5 */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), 0x5u, 0xFFu, 0x80u));
    /* 341911: sub bl, byte ptr [ebp - 8] */
    SET_LO8(ebx, lf_sub(&fl, LO8(ebx), U8((ebp + 0xFFFFFFF8u), 0), 0xFFu, 0x80u));
    /* 341914: mov byte ptr [esi + 1], 1 */
    U8((esi + 0x1u), 0) = (uint8_t)(0x1u);
    /* 341918: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 34191C: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 34191E: mov esi, edx */
    esi = edx;
    /* 341920: jmp 0x341862 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_341862; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
