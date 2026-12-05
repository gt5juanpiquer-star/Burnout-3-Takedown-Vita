/* 0x00214660 — elevado automáticamente de 620 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00214660(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5733);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1184), esp;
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
    esp = lf_base + 1184 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_214660: ;
    /* 214660: sub esp, 0x408 */
    esp = lf_sub(&fl, esp, 0x408u, 0xFFFFFFFFu, 0x80000000u);
    /* 214666: mov eax, dword ptr [esp + 0x414] */
    eax = P_U32((esp + 0x414u), 0);
    /* 21466D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21466F: mov ecx, dword ptr [esp + 0x410] */
    ecx = P_U32((esp + 0x410u), 0);
    /* 214676: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 214679: jge 0x214687 */
    if (CC_GE(fl)) goto L_214687;
    /* 21467B: lea eax, [ecx + 0xffff] */
    eax = (ecx + 0xFFFFu);
    /* 214681: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 214685: jmp 0x21468e */
    goto L_21468E;
L_214687: ;
    /* 214687: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 21468A: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
L_21468E: ;
    /* 21468E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21468F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214690: mov edi, dword ptr [esp + 0x414] */
    edi = P_U32((esp + 0x414u), 0);
    /* 214697: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 214699: jne 0x2146ad */
    if (CC_NE(fl)) goto L_2146AD;
    /* 21469B: mov dword ptr [esp + 0x414], 0x383480 */
    P_U32((esp + 0x414u), 0) = (uint32_t)(0x383480u);
    /* 2146A6: mov edi, dword ptr [esp + 0x414] */
    edi = P_U32((esp + 0x414u), 0);
L_2146AD: ;
    /* 2146AD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2146AF: jne 0x2146c2 */
    if (CC_NE(fl)) goto L_2146C2;
    /* 2146B1: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 2146B5: mov ecx, eax */
    ecx = eax;
    /* 2146B7: mov dword ptr [esp + 0x418], eax */
    P_U32((esp + 0x418u), 0) = (uint32_t)(eax);
    /* 2146BE: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
L_2146C2: ;
    /* 2146C2: mov esi, dword ptr [esp + 0x420] */
    esi = P_U32((esp + 0x420u), 0);
    /* 2146C9: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2146CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2146CD: je 0x2148b6 */
    if (CC_E(fl)) goto L_2148B6;
    /* 2146D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2146D4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2146D5: ;
    /* 2146D5: cmp al, 0x23 */
    (void)lf_sub(&fl, LO8(eax), 0x23u, 0xFFu, 0x80u);
    /* 2146D7: jne 0x2146f3 */
    if (CC_NE(fl)) goto L_2146F3;
    /* 2146D9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2146DA: mov dword ptr [esp + 0x428], esi */
    P_U32((esp + 0x428u), 0) = (uint32_t)(esi);
L_2146E1: ;
    /* 2146E1: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2146E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2146E5: je 0x2146ec */
    if (CC_E(fl)) goto L_2146EC;
    /* 2146E7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2146E8: cmp al, 0x3d */
    (void)lf_sub(&fl, LO8(eax), 0x3Du, 0xFFu, 0x80u);
    /* 2146EA: jne 0x2146e1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2146E1; }
L_2146EC: ;
    /* 2146EC: mov dword ptr [esp + 0x428], esi */
    P_U32((esp + 0x428u), 0) = (uint32_t)(esi);
L_2146F3: ;
    /* 2146F3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2146F5: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2146F7: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2146F9: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 2146FB: jl 0x21471c */
    if (CC_L(fl)) goto L_21471C;
    /* 2146FD: lea ecx, [ecx] */
    ecx = (ecx);
L_214700: ;
    /* 214700: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 214702: jg 0x214715 */
    if (CC_G(fl)) goto L_214715;
    /* 214704: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214707: lea edx, [ebp + ebp*4] */
    edx = (ebp + ebp * 4);
    /* 21470B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21470C: lea ebp, [eax + edx*2] */
    ebp = (eax + edx * 2);
    /* 21470F: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 214711: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 214713: jge 0x214700 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_214700; }
L_214715: ;
    /* 214715: mov dword ptr [esp + 0x428], esi */
    P_U32((esp + 0x428u), 0) = (uint32_t)(esi);
L_21471C: ;
    /* 21471C: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 21471E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214720: cmp dl, 0x61 */
    (void)lf_sub(&fl, LO8(edx), 0x61u, 0xFFu, 0x80u);
    /* 214723: jne 0x214734 */
    if (CC_NE(fl)) goto L_214734;
    /* 214725: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 214727: mov eax, ebp */
    eax = ebp;
    /* 214729: jne 0x214730 */
    if (CC_NE(fl)) goto L_214730;
    /* 21472B: mov eax, 1 */
    eax = 0x1u;
L_214730: ;
    /* 214730: add dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_214734: ;
    /* 214734: cmp dl, 0x62 */
    (void)lf_sub(&fl, LO8(edx), 0x62u, 0xFFu, 0x80u);
    /* 214737: jne 0x21473e */
    if (CC_NE(fl)) goto L_21473E;
    /* 214739: mov ecx, 2 */
    ecx = 0x2u;
L_21473E: ;
    /* 21473E: cmp dl, 0x77 */
    (void)lf_sub(&fl, LO8(edx), 0x77u, 0xFFu, 0x80u);
    /* 214741: jne 0x214748 */
    if (CC_NE(fl)) goto L_214748;
    /* 214743: mov ecx, 4 */
    ecx = 0x4u;
L_214748: ;
    /* 214748: cmp dl, 0x6c */
    (void)lf_sub(&fl, LO8(edx), 0x6Cu, 0xFFu, 0x80u);
    /* 21474B: jne 0x214754 */
    if (CC_NE(fl)) goto L_214754;
    /* 21474D: mov ecx, 8 */
    ecx = 0x8u;
    /* 214752: jmp 0x21475c */
    goto L_21475C;
L_214754: ;
    /* 214754: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214756: jle 0x2147e2 */
    if (CC_LE(fl)) goto L_2147E2;
L_21475C: ;
    /* 21475C: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 21475E: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 214761: jne 0x21476b */
    if (CC_NE(fl)) goto L_21476B;
    /* 214763: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214764: mov dword ptr [esp + 0x41c], edi */
    P_U32((esp + 0x41Cu), 0) = (uint32_t)(edi);
L_21476B: ;
    /* 21476B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21476D: lea ecx, [ecx] */
    ecx = (ecx);
L_214770: ;
    /* 214770: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 214772: cmp dl, 0x30 */
    (void)lf_sub(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u);
    /* 214775: jl 0x21478e */
    if (CC_L(fl)) goto L_21478E;
    /* 214777: movsx edx, dl */
    edx = SX8(LO8(edx));
    /* 21477A: movzx edx, byte ptr [edx + 0x36fef0] */
    edx = U8((edx + 0x36FEF0u), 0);
    /* 214781: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 214784: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 214786: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214787: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214788: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21478A: jg 0x214770 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_214770; }
    /* 21478C: jmp 0x21479f */
    goto L_21479F;
L_21478E: ;
    /* 21478E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214790: mov dword ptr [esp + 0x41c], edi */
    P_U32((esp + 0x41Cu), 0) = (uint32_t)(edi);
    /* 214797: jle 0x2147a6 */
    if (CC_LE(fl)) goto L_2147A6;
    /* 214799: cmp byte ptr [edi], 0x2c */
    (void)lf_sub(&fl, U8((edi), 0), 0x2Cu, 0xFFu, 0x80u);
    /* 21479C: jne 0x2147a6 */
    if (CC_NE(fl)) goto L_2147A6;
    /* 21479E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_21479F: ;
    /* 21479F: mov dword ptr [esp + 0x41c], edi */
    P_U32((esp + 0x41Cu), 0) = (uint32_t)(edi);
L_2147A6: ;
    /* 2147A6: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 2147A9: jne 0x2147ad */
    if (CC_NE(fl)) goto L_2147AD;
    /* 2147AB: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
L_2147AD: ;
    /* 2147AD: cmp byte ptr [esi], 0x62 */
    (void)lf_sub(&fl, U8((esi), 0), 0x62u, 0xFFu, 0x80u);
    /* 2147B0: jne 0x2147bd */
    if (CC_NE(fl)) goto L_2147BD;
    /* 2147B2: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2147B6: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 2147B8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2147B9: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_2147BD: ;
    /* 2147BD: cmp byte ptr [esi], 0x77 */
    (void)lf_sub(&fl, U8((esi), 0), 0x77u, 0xFFu, 0x80u);
    /* 2147C0: jne 0x2147d0 */
    if (CC_NE(fl)) goto L_2147D0;
    /* 2147C2: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2147C6: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 2147C9: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2147CC: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_2147D0: ;
    /* 2147D0: cmp byte ptr [esi], 0x6c */
    (void)lf_sub(&fl, U8((esi), 0), 0x6Cu, 0xFFu, 0x80u);
    /* 2147D3: jne 0x2147e2 */
    if (CC_NE(fl)) goto L_2147E2;
    /* 2147D5: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2147D9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2147DB: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2147DE: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_2147E2: ;
    /* 2147E2: cmp byte ptr [esi], 0x73 */
    (void)lf_sub(&fl, U8((esi), 0), 0x73u, 0xFFu, 0x80u);
    /* 2147E5: jne 0x214889 */
    if (CC_NE(fl)) goto L_214889;
    /* 2147EB: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2147ED: jle 0x214889 */
    if (CC_LE(fl)) goto L_214889;
    /* 2147F3: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2147F7: mov edx, 1 */
    edx = 0x1u;
    /* 2147FC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2147FE: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_214800: ;
    /* 214800: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 214802: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 214804: jge 0x21480a */
    if (CC_GE(fl)) goto L_21480A;
    /* 214806: cmp al, 0x25 */
    (void)lf_sub(&fl, LO8(eax), 0x25u, 0xFFu, 0x80u);
    /* 214808: jne 0x214839 */
    if (CC_NE(fl)) goto L_214839;
L_21480A: ;
    /* 21480A: lea ebx, [edx + ecx] */
    ebx = (edx + ecx);
    /* 21480D: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21480F: jge 0x214839 */
    if (CC_GE(fl)) goto L_214839;
    /* 214811: cmp al, 0x25 */
    (void)lf_sub(&fl, LO8(eax), 0x25u, 0xFFu, 0x80u);
    /* 214813: jne 0x214832 */
    if (CC_NE(fl)) goto L_214832;
    /* 214815: movsx eax, byte ptr [edi + 1] */
    eax = SX8(U8((edi + 0x1u), 0));
    /* 214819: movsx ebx, byte ptr [edi + 2] */
    ebx = SX8(U8((edi + 0x2u), 0));
    /* 21481D: mov al, byte ptr [eax + 0x36fdf0] */
    SET_LO8(eax, U8((eax + 0x36FDF0u), 0));
    /* 214823: or al, byte ptr [ebx + 0x36fef0] */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | U8((ebx + 0x36FEF0u), 0), 0xFFu, 0x80u));
    /* 214829: add edi, 3 */
    edi = lf_add(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21482C: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 21482E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21482F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214830: jmp 0x214800 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_214800; }
L_214832: ;
    /* 214832: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214833: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 214835: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214836: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214837: jmp 0x214800 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_214800; }
L_214839: ;
    /* 214839: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21483B: mov dword ptr [esp + 0x41c], edi */
    P_U32((esp + 0x41Cu), 0) = (uint32_t)(edi);
    /* 214842: jge 0x21486a */
    if (CC_GE(fl)) goto L_21486A;
    /* 214844: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 214848: lea edi, [esi + ecx] */
    edi = (esi + ecx);
    /* 21484B: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21484D: mov edx, ebp */
    edx = ebp;
    /* 21484F: mov ecx, ebp */
    ecx = ebp;
    /* 214851: mov ebx, ecx */
    ebx = ecx;
    /* 214853: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 214856: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214858: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 21485A: mov ecx, ebx */
    ecx = ebx;
    /* 21485C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21485F: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 214861: mov edi, dword ptr [esp + 0x41c] */
    edi = P_U32((esp + 0x41Cu), 0);
    /* 214868: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_21486A: ;
    /* 21486A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21486E: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 214870: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 214872: cmp al, 0x2c */
    (void)lf_sub(&fl, LO8(eax), 0x2Cu, 0xFFu, 0x80u);
    /* 214874: mov esi, dword ptr [esp + 0x428] */
    esi = P_U32((esp + 0x428u), 0);
    /* 21487B: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 21487F: jne 0x214889 */
    if (CC_NE(fl)) goto L_214889;
    /* 214881: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214882: mov dword ptr [esp + 0x41c], edi */
    P_U32((esp + 0x41Cu), 0) = (uint32_t)(edi);
L_214889: ;
    /* 214889: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 21488D: cmp edx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 214891: jae 0x2148b4 */
    if (CC_AE(fl)) goto L_2148B4;
    /* 214893: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 214896: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214897: cmp al, 0x2a */
    (void)lf_sub(&fl, LO8(eax), 0x2Au, 0xFFu, 0x80u);
    /* 214899: mov dword ptr [esp + 0x428], esi */
    P_U32((esp + 0x428u), 0) = (uint32_t)(esi);
    /* 2148A0: jne 0x2148aa */
    if (CC_NE(fl)) goto L_2148AA;
    /* 2148A2: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2148A3: mov dword ptr [esp + 0x428], esi */
    P_U32((esp + 0x428u), 0) = (uint32_t)(esi);
L_2148AA: ;
    /* 2148AA: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2148AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2148AE: jne 0x2146d5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2146D5; }
L_2148B4: ;
    /* 2148B4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2148B5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2148B6: ;
    /* 2148B6: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2148BA: mov ecx, dword ptr [esp + 0x418] */
    ecx = P_U32((esp + 0x418u), 0);
    /* 2148C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2148C2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2148C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2148C5: add esp, 0x408 */
    esp = lf_add(&fl, esp, 0x408u, 0xFFFFFFFFu, 0x80000000u);
    /* 2148CB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
