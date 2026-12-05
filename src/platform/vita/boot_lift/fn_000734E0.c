/* 0x000734E0 — elevado automáticamente de 431 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000734E0(uint32_t esi)
{
    XB_COV(1914);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_734E0: ;
    /* 734E0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 734E3: mov cl, byte ptr [esi + 0x174] */
    SET_LO8(ecx, U8((esi + 0x174u), 0));
    /* 734E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 734EA: mov bl, byte ptr [esi + 0x178] */
    SET_LO8(ebx, U8((esi + 0x178u), 0));
    /* 734F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 734F2: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 734F4: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 734F7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 734F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 734F9: mov byte ptr [esp + 0xd], cl */
    P_U8((esp + 0xDu), 0) = (uint8_t)(LO8(ecx));
    /* 734FD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 734FE: mov ebp, eax */
    ebp = eax;
    /* 73500: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 73502: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 73504: jle 0x73528 */
    if (CC_LE(fl)) goto L_73528;
    /* 73506: mov edx, 0x73bf3c */
    edx = 0x73BF3Cu;
    /* 7350B: mov edi, ebp */
    edi = ebp;
    /* 7350D: lea ecx, [ecx] */
    ecx = (ecx);
L_73510: ;
    /* 73510: movsx ecx, byte ptr [edx] */
    ecx = SX8(U8((edx), 0));
    /* 73513: mov cl, byte ptr [ecx + 0x73a502] */
    SET_LO8(ecx, U8((ecx + 0x73A502u), 0));
    /* 73519: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 7351B: jbe 0x7351f */
    if (CC_BE(fl)) goto L_7351F;
    /* 7351D: mov al, cl */
    SET_LO8(eax, LO8(ecx));
L_7351F: ;
    /* 7351F: add edx, 0x27e0 */
    edx = lf_add(&fl, edx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 73525: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73526: jne 0x73510 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_73510; }
L_73528: ;
    /* 73528: mov cl, byte ptr [esp + 0xd] */
    SET_LO8(ecx, P_U8((esp + 0xDu), 0));
    /* 7352C: movzx edx, al */
    edx = LO8(eax);
    /* 7352F: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 73531: add bl, cl */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u));
    /* 73533: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 73535: mov byte ptr [esp + 0xf], bl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(ebx));
    /* 73539: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 7353D: jle 0x73597 */
    if (CC_LE(fl)) goto L_73597;
    /* 7353F: mov eax, edx */
    eax = edx;
L_73541: ;
    /* 73541: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 73548: mov dword ptr [esi + ecx*4 + 4], 3 */
    U32((esi + ecx * 4 + 0x4u), 0) = (uint32_t)(0x3u);
    /* 73550: mov cl, byte ptr [esi + 0x174] */
    SET_LO8(ecx, U8((esi + 0x174u), 0));
    /* 73556: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73558: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73559: mov byte ptr [esi + 0x174], cl */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(ecx));
    /* 7355F: jne 0x73541 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_73541; }
    /* 73561: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 73563: jle 0x73597 */
    if (CC_LE(fl)) goto L_73597;
    /* 73565: mov eax, edx */
    eax = edx;
    /* 73567: mov ecx, 5 */
    ecx = 0x5u;
    /* 7356C: lea esp, [esp] */
    esp = (esp);
L_73570: ;
    /* 73570: cmp byte ptr [esi + 0x178], 0 */
    (void)lf_sub(&fl, U8((esi + 0x178u), 0), 0x0u, 0xFFu, 0x80u);
    /* 73577: movzx edi, byte ptr [esi + 0x174] */
    edi = U8((esi + 0x174u), 0);
    /* 7357E: je 0x73586 */
    if (CC_E(fl)) goto L_73586;
    /* 73580: mov dword ptr [esi + edi*4 + 4], ecx */
    U32((esi + edi * 4 + 0x4u), 0) = (uint32_t)(ecx);
    /* 73584: jmp 0x7358e */
    goto L_7358E;
L_73586: ;
    /* 73586: mov dword ptr [esi + edi*4 + 4], 4 */
    U32((esi + edi * 4 + 0x4u), 0) = (uint32_t)(0x4u);
L_7358E: ;
    /* 7358E: inc byte ptr [esi + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73594: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73595: jne 0x73570 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_73570; }
L_73597: ;
    /* 73597: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 73599: jle 0x73688 */
    if (CC_LE(fl)) goto L_73688;
    /* 7359F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 735A1: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 735A5: mov dword ptr [esp + 0x10], 0x73bf3c */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x73BF3Cu);
    /* 735AD: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
L_735B1: ;
    /* 735B1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 735B3: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 735B7: movsx ebp, byte ptr [ecx] */
    ebp = SX8(U8((ecx), 0));
    /* 735BA: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
    /* 735BF: jle 0x73664 */
    if (CC_LE(fl)) goto L_73664;
    /* 735C5: movzx edi, byte ptr [esp + 0xd] */
    edi = P_U8((esp + 0xDu), 0);
    /* 735CA: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 735CD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 735CF: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 735D1: lea eax, [esi + edi*4 + 0x78] */
    eax = (esi + edi * 4 + 0x78u);
    /* 735D5: lea edi, [ebp + ebp*4] */
    edi = (ebp + ebp * 4);
    /* 735D9: lea ecx, [esi + ecx*4 + 0x78] */
    ecx = (esi + ecx * 4 + 0x78u);
    /* 735DD: lea edi, [edi*4 + 0x73a448] */
    edi = (edi * 4 + 0x73A448u);
    /* 735E4: mov ebx, edx */
    ebx = edx;
L_735E6: ;
    /* 735E6: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 735E8: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 735E9: je 0x7361b */
    if (CC_E(fl)) goto L_7361B;
    /* 735EB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 735EC: je 0x7360d */
    if (CC_E(fl)) goto L_7360D;
    /* 735EE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 735EF: je 0x735ff */
    if (CC_E(fl)) goto L_735FF;
    /* 735F1: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 735F7: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 735FD: jmp 0x7364c */
    goto L_7364C;
L_735FF: ;
    /* 735FF: mov dword ptr [eax], 3 */
    U32((eax), 0) = (uint32_t)(0x3u);
    /* 73605: mov dword ptr [ecx], 3 */
    U32((ecx), 0) = (uint32_t)(0x3u);
    /* 7360B: jmp 0x7364c */
    goto L_7364C;
L_7360D: ;
    /* 7360D: mov dword ptr [eax], 2 */
    U32((eax), 0) = (uint32_t)(0x2u);
    /* 73613: mov dword ptr [ecx], 2 */
    U32((ecx), 0) = (uint32_t)(0x2u);
    /* 73619: jmp 0x7364c */
    goto L_7364C;
L_7361B: ;
    /* 7361B: mov dl, byte ptr [esp + 0xe] */
    SET_LO8(edx, P_U8((esp + 0xEu), 0));
    /* 7361F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 73621: jne 0x73640 */
    if (CC_NE(fl)) goto L_73640;
    /* 73623: mov dl, byte ptr [ebp + 0x73a506] */
    SET_LO8(edx, U8((ebp + 0x73A506u), 0));
    /* 73629: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 7362B: je 0x73640 */
    if (CC_E(fl)) goto L_73640;
    /* 7362D: mov dword ptr [eax], 4 */
    U32((eax), 0) = (uint32_t)(0x4u);
    /* 73633: mov dword ptr [ecx], 4 */
    U32((ecx), 0) = (uint32_t)(0x4u);
    /* 73639: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
    /* 7363E: jmp 0x7364c */
    goto L_7364C;
L_73640: ;
    /* 73640: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 73646: mov dword ptr [ecx], 1 */
    U32((ecx), 0) = (uint32_t)(0x1u);
L_7364C: ;
    /* 7364C: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7364F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 73652: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 73655: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73656: jne 0x735e6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_735E6; }
    /* 73658: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 7365C: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 73660: mov bl, byte ptr [esp + 0xf] */
    SET_LO8(ebx, P_U8((esp + 0xFu), 0));
L_73664: ;
    /* 73664: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 73668: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 7366C: add ebp, 0x27e0 */
    ebp = lf_add(&fl, ebp, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 73672: add eax, 0x1d */
    eax = lf_add(&fl, eax, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 73675: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73676: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 7367A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 7367E: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 73682: jne 0x735b1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_735B1; }
L_73688: ;
    /* 73688: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 73689: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7368A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7368B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7368E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
