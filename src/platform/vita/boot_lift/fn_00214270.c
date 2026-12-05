/* 0x00214270 — elevado automáticamente de 383 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00214270(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5730);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_214270: ;
    /* 214270: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 214274: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214276: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214277: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214278: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214279: je 0x2142c5 */
    if (CC_E(fl)) goto L_2142C5;
    /* 21427B: cmp byte ptr [ecx], 0x22 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x22u, 0xFFu, 0x80u);
    /* 21427E: jne 0x214289 */
    if (CC_NE(fl)) goto L_214289;
    /* 214280: mov dl, 0x22 */
    SET_LO8(edx, 0x22u);
    /* 214282: mov byte ptr [esp + 0x10], dl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 214286: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214287: jmp 0x214292 */
    goto L_214292;
L_214289: ;
    /* 214289: mov byte ptr [esp + 0x10], 0 */
    P_U8((esp + 0x10u), 0) = (uint8_t)(0x0u);
    /* 21428E: mov dl, byte ptr [esp + 0x10] */
    SET_LO8(edx, P_U8((esp + 0x10u), 0));
L_214292: ;
    /* 214292: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 214296: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 214298: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 21429C: jle 0x2142c1 */
    if (CC_LE(fl)) goto L_2142C1;
    /* 21429E: mov edi, edi */
    edi = edi;
L_2142A0: ;
    /* 2142A0: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 2142A2: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 2142A4: je 0x2142b4 */
    if (CC_E(fl)) goto L_2142B4;
    /* 2142A6: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 2142A8: jb 0x2142b4 */
    if (CC_B(fl)) goto L_2142B4;
    /* 2142AA: movzx ebx, al */
    ebx = LO8(eax);
    /* 2142AD: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2142AF: je 0x2142b4 */
    if (CC_E(fl)) goto L_2142B4;
    /* 2142B1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2142B2: jmp 0x2142a0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2142A0; }
L_2142B4: ;
    /* 2142B4: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 2142B7: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2142B9: jne 0x2142c5 */
    if (CC_NE(fl)) goto L_2142C5;
    /* 2142BB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2142BC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2142BD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2142BF: jg 0x2142a0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2142A0; }
L_2142C1: ;
    /* 2142C1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2142C3: jne 0x21431a */
    if (CC_NE(fl)) goto L_21431A;
L_2142C5: ;
    /* 2142C5: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2142C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2142CB: jne 0x2142d4 */
    if (CC_NE(fl)) goto L_2142D4;
    /* 2142CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2142CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2142CF: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2142D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2142D3: ret  */
    goto Lret;
L_2142D4: ;
    /* 2142D4: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 2142D8: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2142DA: jne 0x2142ed */
    if (CC_NE(fl)) goto L_2142ED;
    /* 2142DC: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 2142DF: nop  */
L_2142E0: ;
    /* 2142E0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2142E2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2142E3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2142E5: jne 0x2142e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2142E0; }
    /* 2142E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2142E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2142E9: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2142EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2142EC: ret  */
    goto Lret;
L_2142ED: ;
    /* 2142ED: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 2142F1: mov ecx, 1 */
    ecx = 0x1u;
    /* 2142F6: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2142F8: jle 0x214310 */
    if (CC_LE(fl)) goto L_214310;
    /* 2142FA: lea ebx, [ebx] */
    ebx = (ebx);
L_214300: ;
    /* 214300: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 214302: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 214304: je 0x214310 */
    if (CC_E(fl)) goto L_214310;
    /* 214306: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214307: mov byte ptr [esi - 1], dl */
    U8((esi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 21430A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21430B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21430C: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21430E: jl 0x214300 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_214300; }
L_214310: ;
    /* 214310: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214311: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 214314: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214315: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 214318: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214319: ret  */
    goto Lret;
L_21431A: ;
    /* 21431A: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21431E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 214320: jne 0x214367 */
    if (CC_NE(fl)) goto L_214367;
    /* 214322: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 214324: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214326: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 214328: je 0x2143eb */
    if (CC_E(fl)) goto L_2143EB;
    /* 21432E: mov edi, edi */
    edi = edi;
L_214330: ;
    /* 214330: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 214332: cmp bl, 0x20 */
    (void)lf_sub(&fl, LO8(ebx), 0x20u, 0xFFu, 0x80u);
    /* 214335: jb 0x2143eb */
    if (CC_B(fl)) goto L_2143EB;
    /* 21433B: movzx esi, bl */
    esi = LO8(ebx);
    /* 21433E: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 214340: je 0x2143eb */
    if (CC_E(fl)) goto L_2143EB;
    /* 214346: cmp bl, 0x25 */
    (void)lf_sub(&fl, LO8(ebx), 0x25u, 0xFFu, 0x80u);
    /* 214349: jne 0x21435a */
    if (CC_NE(fl)) goto L_21435A;
    /* 21434B: cmp byte ptr [ecx + 1], 0x20 */
    (void)lf_sub(&fl, U8((ecx + 0x1u), 0), 0x20u, 0xFFu, 0x80u);
    /* 21434F: jb 0x21435a */
    if (CC_B(fl)) goto L_21435A;
    /* 214351: cmp byte ptr [ecx + 2], 0x20 */
    (void)lf_sub(&fl, U8((ecx + 0x2u), 0), 0x20u, 0xFFu, 0x80u);
    /* 214355: jb 0x21435a */
    if (CC_B(fl)) goto L_21435A;
    /* 214357: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_21435A: ;
    /* 21435A: mov bl, byte ptr [ecx + 1] */
    SET_LO8(ebx, U8((ecx + 0x1u), 0));
    /* 21435D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21435E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21435F: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 214361: jne 0x214330 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_214330; }
    /* 214363: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214364: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214365: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214366: ret  */
    goto Lret;
L_214367: ;
    /* 214367: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214368: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 21436C: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21436F: jge 0x214379 */
    if (CC_GE(fl)) goto L_214379;
    /* 214371: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 214372: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214373: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214374: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214377: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214378: ret  */
    goto Lret;
L_214379: ;
    /* 214379: mov edi, 1 */
    edi = 0x1u;
    /* 21437E: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 214380: mov eax, ecx */
    eax = ecx;
    /* 214382: jle 0x2143e4 */
    if (CC_LE(fl)) goto L_2143E4;
L_214384: ;
    /* 214384: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 214386: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 214388: je 0x2143e4 */
    if (CC_E(fl)) goto L_2143E4;
    /* 21438A: cmp bl, 0x20 */
    (void)lf_sub(&fl, LO8(ebx), 0x20u, 0xFFu, 0x80u);
    /* 21438D: jb 0x2143e4 */
    if (CC_B(fl)) goto L_2143E4;
    /* 21438F: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 214392: cmp ecx, dword ptr [esp + 0x28] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 214396: je 0x2143e4 */
    if (CC_E(fl)) goto L_2143E4;
    /* 214398: cmp bl, 0x25 */
    (void)lf_sub(&fl, LO8(ebx), 0x25u, 0xFFu, 0x80u);
    /* 21439B: jne 0x2143db */
    if (CC_NE(fl)) goto L_2143DB;
    /* 21439D: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 2143A0: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 2143A2: jne 0x2143ac */
    if (CC_NE(fl)) goto L_2143AC;
    /* 2143A4: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2143A6: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2143A7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2143AA: jmp 0x2143df */
    goto L_2143DF;
L_2143AC: ;
    /* 2143AC: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 2143AF: jb 0x2143db */
    if (CC_B(fl)) goto L_2143DB;
    /* 2143B1: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 2143B4: cmp dl, 0x20 */
    (void)lf_sub(&fl, LO8(edx), 0x20u, 0xFFu, 0x80u);
    /* 2143B7: jb 0x2143d7 */
    if (CC_B(fl)) goto L_2143D7;
    /* 2143B9: movzx edx, dl */
    edx = LO8(edx);
    /* 2143BC: mov dl, byte ptr [edx + 0x36fef0] */
    SET_LO8(edx, U8((edx + 0x36FEF0u), 0));
    /* 2143C2: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 2143C5: or dl, byte ptr [ecx + 0x36fdf0] */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | U8((ecx + 0x36FDF0u), 0), 0xFFu, 0x80u));
    /* 2143CB: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 2143CD: mov dl, byte ptr [esp + 0x14] */
    SET_LO8(edx, P_U8((esp + 0x14u), 0));
    /* 2143D1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2143D2: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2143D5: jmp 0x2143df */
    goto L_2143DF;
L_2143D7: ;
    /* 2143D7: mov dl, byte ptr [esp + 0x14] */
    SET_LO8(edx, P_U8((esp + 0x14u), 0));
L_2143DB: ;
    /* 2143DB: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2143DD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2143DE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2143DF: ;
    /* 2143DF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2143E0: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2143E2: jl 0x214384 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_214384; }
L_2143E4: ;
    /* 2143E4: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 2143E7: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 2143EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_2143EB: ;
    /* 2143EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2143EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2143ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2143EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
