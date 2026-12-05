/* 0x001EF460 — elevado automáticamente de 612 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001EF460(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4799);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1EF460: ;
    /* 1EF460: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF461: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF462: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1EF466: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1EF469: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF46B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF46D: jne 0x1ef474 */
    if (CC_NE(fl)) goto L_1EF474;
    /* 1EF46F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EF470: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF472: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EF473: ret  */
    goto Lret;
L_1EF474: ;
    /* 1EF474: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EF479: mov ecx, dword ptr [eax + 0x759664] */
    ecx = U32((eax + 0x759664u), 0);
    /* 1EF47F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF480: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF481: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EF486: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF487: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF48D: mov esi, eax */
    esi = eax;
    /* 1EF48F: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1EF492: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1EF495: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1EF498: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF49B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF49D: je 0x1ef4b5 */
    if (CC_E(fl)) goto L_1EF4B5;
    /* 1EF49F: nop  */
L_1EF4A0: ;
    /* 1EF4A0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1EF4A3: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 1EF4A6: add edx, 6 */
    edx = lf_add(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4A9: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4AB: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 1EF4AE: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1EF4B1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4B3: jne 0x1ef4a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EF4A0; }
L_1EF4B5: ;
    /* 1EF4B5: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1EF4B8: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4BB: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EF4C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF4C1: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF4C7: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1EF4C9: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 1EF4CC: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1EF4CF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4D2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4D4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4D6: jbe 0x1ef4fa */
    if (CC_BE(fl)) goto L_1EF4FA;
    /* 1EF4D8: jmp 0x1ef4e0 */
    goto L_1EF4E0;
L_1EF4E0: ;
    /* 1EF4E0: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1EF4E2: mov cx, word ptr [ecx + eax*2] */
    SET_LO16(ecx, U16((ecx + eax * 2), 0));
    /* 1EF4E6: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1EF4E9: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1EF4EB: mov word ptr [ebx + edx*2], cx */
    U16((ebx + edx * 2), 0) = (uint16_t)(LO16(ecx));
    /* 1EF4EF: inc dword ptr [esi + 4] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EF4F2: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1EF4F5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF4F6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4F8: jb 0x1ef4e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EF4E0; }
L_1EF4FA: ;
    /* 1EF4FA: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1EF4FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF4FD: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EF503: mov ebx, dword ptr [edi + 0xc] */
    ebx = U32((edi + 0xCu), 0);
    /* 1EF506: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 1EF50C: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EF511: mov ecx, dword ptr [eax + 0x759664] */
    ecx = U32((eax + 0x759664u), 0);
    /* 1EF517: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF518: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF519: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF51F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF522: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF524: je 0x1ef6b6 */
    if (CC_E(fl)) goto L_1EF6B6;
    /* 1EF52A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EF530: ;
    /* 1EF530: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF532: mov edi, ebx */
    edi = ebx;
    /* 1EF534: je 0x1ef552 */
    if (CC_E(fl)) goto L_1EF552;
    /* 1EF536: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF539: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EF53B: mov cx, word ptr [edx + eax*2 - 2] */
    SET_LO16(ecx, U16((edx + eax * 2 + 0xFFFFFFFEu), 0));
    /* 1EF540: lea edx, [edx + eax*2] */
    edx = (edx + eax * 2);
L_1EF543: ;
    /* 1EF543: mov ebp, dword ptr [edi] */
    ebp = U32((edi), 0);
    /* 1EF545: cmp cx, word ptr [ebp] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp), 0), 0xFFFFu, 0x8000u);
    /* 1EF549: je 0x1ef5bd */
    if (CC_E(fl)) goto L_1EF5BD;
    /* 1EF54B: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 1EF54E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF550: jne 0x1ef543 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EF543; }
L_1EF552: ;
    /* 1EF552: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF554: mov edi, ebx */
    edi = ebx;
    /* 1EF556: je 0x1ef571 */
    if (CC_E(fl)) goto L_1EF571;
    /* 1EF558: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF55B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1EF55D: mov dx, word ptr [ecx + eax*2 - 4] */
    SET_LO16(edx, U16((ecx + eax * 2 + 0xFFFFFFFCu), 0));
L_1EF562: ;
    /* 1EF562: mov ebp, dword ptr [edi] */
    ebp = U32((edi), 0);
    /* 1EF564: cmp dx, word ptr [ebp] */
    (void)lf_sub(&fl, LO16(edx), U16((ebp), 0), 0xFFFFu, 0x8000u);
    /* 1EF568: je 0x1ef5d7 */
    if (CC_E(fl)) goto L_1EF5D7;
    /* 1EF56A: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 1EF56D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF56F: jne 0x1ef562 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EF562; }
L_1EF571: ;
    /* 1EF571: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF574: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1EF576: mov edi, ebx */
    edi = ebx;
    /* 1EF578: je 0x1ef60c */
    if (CC_E(fl)) goto L_1EF60C;
    /* 1EF57E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1EF582: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF584: je 0x1ef60c */
    if (CC_E(fl)) goto L_1EF60C;
    /* 1EF58A: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1EF58C: mov dx, word ptr [ecx + eax*2 - 2] */
    SET_LO16(edx, U16((ecx + eax * 2 + 0xFFFFFFFEu), 0));
    /* 1EF591: lea eax, [ecx + eax*2] */
    eax = (ecx + eax * 2);
    /* 1EF594: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 1EF597: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1EF599: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 1EF59C: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EF59F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EF5A1: mov word ptr [edx + ecx*2 + 2], ax */
    U16((edx + ecx * 2 + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1EF5A6: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1EF5A8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EF5AA: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1EF5AD: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 1EF5B0: mov word ptr [eax + edx*2 + 4], cx */
    U16((eax + edx * 2 + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 1EF5B5: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF5B8: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF5BB: jmp 0x1ef62e */
    goto L_1EF62E;
L_1EF5BD: ;
    /* 1EF5BD: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1EF5BF: je 0x1ef631 */
    if (CC_E(fl)) goto L_1EF631;
    /* 1EF5C1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EF5C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF5C7: je 0x1ef631 */
    if (CC_E(fl)) goto L_1EF631;
    /* 1EF5C9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1EF5CB: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1EF5CE: mov word ptr [edx], cx */
    U16((edx), 0) = (uint16_t)(LO16(ecx));
    /* 1EF5D1: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF5D4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF5D5: jmp 0x1ef62e */
    goto L_1EF62E;
L_1EF5D7: ;
    /* 1EF5D7: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1EF5D9: jne 0x1ef5fd */
    if (CC_NE(fl)) goto L_1EF5FD;
    /* 1EF5DB: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1EF5DF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF5E1: je 0x1ef5fd */
    if (CC_E(fl)) goto L_1EF5FD;
    /* 1EF5E3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1EF5E5: mov dx, word ptr [edx] */
    SET_LO16(edx, U16((edx), 0));
    /* 1EF5E8: mov word ptr [ecx + eax*2], dx */
    U16((ecx + eax * 2), 0) = (uint16_t)(LO16(edx));
    /* 1EF5EC: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1EF5EE: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EF5F1: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EF5F3: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 1EF5F6: mov word ptr [edx + ecx*2 + 2], ax */
    U16((edx + ecx * 2 + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1EF5FB: jmp 0x1ef628 */
    goto L_1EF628;
L_1EF5FD: ;
    /* 1EF5FD: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1EF5FF: mov dx, word ptr [edx] */
    SET_LO16(edx, U16((edx), 0));
    /* 1EF602: mov word ptr [ecx + eax*2], dx */
    U16((ecx + eax * 2), 0) = (uint16_t)(LO16(edx));
    /* 1EF606: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF609: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF60A: jmp 0x1ef62e */
    goto L_1EF62E;
L_1EF60C: ;
    /* 1EF60C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EF60E: mov cx, word ptr [edx + eax*2 - 2] */
    SET_LO16(ecx, U16((edx + eax * 2 + 0xFFFFFFFEu), 0));
    /* 1EF613: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 1EF616: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 1EF619: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EF61B: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF61E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1EF620: mov dx, word ptr [edx] */
    SET_LO16(edx, U16((edx), 0));
    /* 1EF623: mov word ptr [ecx + eax*2 + 2], dx */
    U16((ecx + eax * 2 + 0x2u), 0) = (uint16_t)(LO16(edx));
L_1EF628: ;
    /* 1EF628: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF62B: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_1EF62E: ;
    /* 1EF62E: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_1EF631: ;
    /* 1EF631: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1EF634: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF636: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF638: jbe 0x1ef65b */
    if (CC_BE(fl)) goto L_1EF65B;
    /* 1EF63A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EF640: ;
    /* 1EF640: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1EF642: mov cx, word ptr [ecx + eax*2] */
    SET_LO16(ecx, U16((ecx + eax * 2), 0));
    /* 1EF646: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1EF649: mov ebp, dword ptr [esi] */
    ebp = U32((esi), 0);
    /* 1EF64B: mov word ptr [ebp + edx*2], cx */
    U16((ebp + edx * 2), 0) = (uint16_t)(LO16(ecx));
    /* 1EF650: inc dword ptr [esi + 4] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1EF653: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1EF656: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF657: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF659: jb 0x1ef640 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EF640; }
L_1EF65B: ;
    /* 1EF65B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1EF65D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF65E: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EF664: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF667: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF669: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 1EF66F: jne 0x1ef676 */
    if (CC_NE(fl)) goto L_1EF676;
    /* 1EF671: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 1EF674: jmp 0x1ef694 */
    goto L_1EF694;
L_1EF676: ;
    /* 1EF676: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1EF679: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF67B: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
    /* 1EF67E: mov ecx, ebx */
    ecx = ebx;
    /* 1EF680: je 0x1ef68e */
    if (CC_E(fl)) goto L_1EF68E;
L_1EF682: ;
    /* 1EF682: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EF684: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1EF687: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF689: lea eax, [ecx + 0xc] */
    eax = (ecx + 0xCu);
    /* 1EF68C: jne 0x1ef682 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EF682; }
L_1EF68E: ;
    /* 1EF68E: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1EF691: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
L_1EF694: ;
    /* 1EF694: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EF699: mov ecx, dword ptr [eax + 0x759664] */
    ecx = U32((eax + 0x759664u), 0);
    /* 1EF69F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF6A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF6A1: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF6A7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF6AA: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF6AC: jne 0x1ef530 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EF530; }
    /* 1EF6B2: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
L_1EF6B6: ;
    /* 1EF6B6: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 1EF6B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EF6BA: mov dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1EF6C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EF6C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EF6C3: mov eax, 1 */
    eax = 0x1u;
    /* 1EF6C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EF6C9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
