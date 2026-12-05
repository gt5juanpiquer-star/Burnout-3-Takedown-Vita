/* 0x0033C174 — elevado automáticamente de 13825 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033CD49(void);
extern void fn_0033E215(void);
extern void fn_0033E22C(void);
extern void fn_0033F109(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0033C174(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t ebp, uint32_t a_s0)
{
    XB_COV(8125);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(8288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 8288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33C174: ;
    /* 33C174: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33C17A: jmp 0x33f4da */
    goto L_33F4DA;
L_33F4DA: ;
    /* 33F4DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F4DB: mov ebp, esp */
    ebp = esp;
    /* 33F4DD: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33F4E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F4E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F4E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F4E3: mov esi, ecx */
    esi = ecx;
    /* 33F4E5: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33F4EB: mov byte ptr [ebp - 0xc], al */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(LO8(eax));
    /* 33F4EE: mov eax, dword ptr [esi + 0xd20] */
    eax = U32((esi + 0xD20u), 0);
    /* 33F4F4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F4F6: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F4F8: jbe 0x33f59e */
    if (CC_BE(fl)) goto L_33F59E;
    /* 33F4FE: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F501: jne 0x33f575 */
    if (CC_NE(fl)) goto L_33F575;
    /* 33F503: mov edi, dword ptr [esi + 0xd2c] */
    edi = U32((esi + 0xD2Cu), 0);
    /* 33F509: cmp byte ptr [edi + 2], 6 */
    (void)lf_sub(&fl, U8((edi + 0x2u), 0), 0x6u, 0xFFu, 0x80u);
    /* 33F50D: jb 0x33f569 */
    if (CC_B(fl)) goto L_33F569;
    /* 33F50F: test byte ptr [edi], al */
    (void)lf_logic(&fl, U8((edi), 0) & LO8(eax), 0xFFu, 0x80u);
    /* 33F511: je 0x33f518 */
    if (CC_E(fl)) goto L_33F518;
    /* 33F513: mov al, byte ptr [esi + 0x3f] */
    SET_LO8(eax, U8((esi + 0x3Fu), 0));
    /* 33F516: jmp 0x33f51b */
    goto L_33F51B;
L_33F518: ;
    /* 33F518: mov al, byte ptr [esi + 0x3d] */
    SET_LO8(eax, U8((esi + 0x3Du), 0));
L_33F51B: ;
    /* 33F51B: mov ecx, dword ptr [esi + 0x1d8] */
    ecx = U32((esi + 0x1D8u), 0);
    /* 33F521: movzx eax, al */
    eax = LO8(eax);
    /* 33F524: mov ebx, ecx */
    ebx = ecx;
    /* 33F526: sub ebx, dword ptr [esi + 0xd24] */
    ebx = lf_sub(&fl, ebx, U32((esi + 0xD24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33F52C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 33F52F: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F531: jbe 0x33f593 */
    if (CC_BE(fl)) goto L_33F593;
    /* 33F533: mov eax, dword ptr [esi + 0xd28] */
    eax = U32((esi + 0xD28u), 0);
    /* 33F539: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F53B: jne 0x33f557 */
    if (CC_NE(fl)) goto L_33F557;
    /* 33F53D: mov dword ptr [esi + 0xd20], 2 */
    U32((esi + 0xD20u), 0) = (uint32_t)(0x2u);
L_33F547: ;
    /* 33F547: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F54A: je 0x33f6d2 */
    if (CC_E(fl)) goto L_33F6D2;
    /* 33F550: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F551: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F552: jmp 0x33f6c9 */
    goto L_33F6C9;
L_33F557: ;
    /* 33F557: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F558: mov dword ptr [esi + 0xd28], eax */
    U32((esi + 0xD28u), 0) = (uint32_t)(eax);
    /* 33F55E: mov dword ptr [esi + 0xd24], ecx */
    U32((esi + 0xD24u), 0) = (uint32_t)(ecx);
    /* 33F564: jmp 0x33f710 */
    goto L_33F710;
L_33F569: ;
    /* 33F569: mov dword ptr [esi + 0xd20], 1 */
    U32((esi + 0xD20u), 0) = (uint32_t)(0x1u);
    /* 33F573: jmp 0x33f547 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33F547; }
L_33F575: ;
    /* 33F575: lea edi, [esi + 0xd2c] */
    edi = (esi + 0xD2Cu);
    /* 33F57B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 33F57D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F57F: je 0x33f591 */
    if (CC_E(fl)) goto L_33F591;
    /* 33F581: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F584: je 0x33f591 */
    if (CC_E(fl)) goto L_33F591;
    /* 33F586: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F587: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F588: mov ecx, esi */
    ecx = esi;
    /* 33F58A: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F58F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_33F591: ;
    /* 33F591: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
L_33F593: ;
    /* 33F593: mov esi, dword ptr [esi + 0xd20] */
    esi = U32((esi + 0xD20u), 0);
    /* 33F599: jmp 0x33f763 */
    goto L_33F763;
L_33F59E: ;
    /* 33F59E: mov ebx, dword ptr [esi + 0xaf4] */
    ebx = U32((esi + 0xAF4u), 0);
    /* 33F5A4: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F5A6: jne 0x33f625 */
    if (CC_NE(fl)) goto L_33F625;
    /* 33F5A8: movzx edi, byte ptr [esi + 0xe] */
    edi = U8((esi + 0xEu), 0);
    /* 33F5AC: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F5AE: mov ebx, dword ptr [esi + 0xacc] */
    ebx = U32((esi + 0xACCu), 0);
    /* 33F5B4: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 33F5B7: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 33F5BA: jbe 0x33f621 */
    if (CC_BE(fl)) goto L_33F621;
L_33F5BC: ;
    /* 33F5BC: mov al, byte ptr [ebx + 2] */
    SET_LO8(eax, U8((ebx + 0x2u), 0));
    /* 33F5BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33F5C1: je 0x33f5fa */
    if (CC_E(fl)) goto L_33F5FA;
    /* 33F5C3: test byte ptr [ebx], 4 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F5C6: je 0x33f5fa */
    if (CC_E(fl)) goto L_33F5FA;
    /* 33F5C8: mov ecx, dword ptr [ebx + 0xc0] */
    ecx = U32((ebx + 0xC0u), 0);
    /* 33F5CE: cmp ecx, 0x11 */
    (void)lf_sub(&fl, ecx, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F5D1: je 0x33f5fa */
    if (CC_E(fl)) goto L_33F5FA;
    /* 33F5D3: cmp ecx, 0x14 */
    (void)lf_sub(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F5D6: je 0x33f5fa */
    if (CC_E(fl)) goto L_33F5FA;
    /* 33F5D8: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 33F5DA: jae 0x33f625 */
    if (CC_AE(fl)) goto L_33F625;
    /* 33F5DC: cmp dword ptr [ebp - 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F5DF: jne 0x33f5ee */
    if (CC_NE(fl)) goto L_33F5EE;
    /* 33F5E1: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 33F5E3: jb 0x33f5ee */
    if (CC_B(fl)) goto L_33F5EE;
    /* 33F5E5: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 33F5E7: ja 0x33f5ee */
    if (CC_A(fl)) goto L_33F5EE;
    /* 33F5E9: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 33F5EC: jmp 0x33f5fa */
    goto L_33F5FA;
L_33F5EE: ;
    /* 33F5EE: cmp dword ptr [ebp - 4], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F5F1: jne 0x33f5fa */
    if (CC_NE(fl)) goto L_33F5FA;
    /* 33F5F3: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 33F5F5: jne 0x33f5fa */
    if (CC_NE(fl)) goto L_33F5FA;
    /* 33F5F7: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_33F5FA: ;
    /* 33F5FA: add ebx, 0x130 */
    ebx = lf_add(&fl, ebx, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F600: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F601: jne 0x33f5bc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33F5BC; }
    /* 33F603: cmp dword ptr [ebp - 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F606: je 0x33f610 */
    if (CC_E(fl)) goto L_33F610;
L_33F608: ;
    /* 33F608: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_33F60A: ;
    /* 33F60A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F60B: jmp 0x33f763 */
    goto L_33F763;
L_33F610: ;
    /* 33F610: cmp dword ptr [ebp - 4], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F613: je 0x33f621 */
    if (CC_E(fl)) goto L_33F621;
    /* 33F615: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F618: mov ecx, esi */
    ecx = esi;
    /* 33F61A: call 0x33f109 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F109)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F61F: jmp 0x33f608 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33F608; }
L_33F621: ;
    /* 33F621: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 33F623: jmp 0x33f60a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33F60A; }
L_33F625: ;
    /* 33F625: mov eax, dword ptr [ebx + 0xd8] */
    eax = U32((ebx + 0xD8u), 0);
    /* 33F62B: cmp eax, dword ptr [esi + 0x268] */
    (void)lf_sub(&fl, eax, U32((esi + 0x268u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33F631: jne 0x33f63a */
    if (CC_NE(fl)) goto L_33F63A;
    /* 33F633: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F635: jmp 0x33f763 */
    goto L_33F763;
L_33F63A: ;
    /* 33F63A: cmp word ptr [esi + 0x91e], dx */
    (void)lf_sub(&fl, U16((esi + 0x91Eu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 33F641: je 0x33f65c */
    if (CC_E(fl)) goto L_33F65C;
    /* 33F643: test byte ptr [esi + 0x8cd], 1 */
    (void)lf_logic(&fl, U8((esi + 0x8CDu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 33F64A: je 0x33f65c */
    if (CC_E(fl)) goto L_33F65C;
    /* 33F64C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F64E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F64F: mov dword ptr [esi + 0xd20], eax */
    U32((esi + 0xD20u), 0) = (uint32_t)(eax);
    /* 33F655: mov esi, eax */
    esi = eax;
    /* 33F657: jmp 0x33f763 */
    goto L_33F763;
L_33F65C: ;
    /* 33F65C: mov edi, dword ptr [esi + 0xd2c] */
    edi = U32((esi + 0xD2Cu), 0);
    /* 33F662: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F664: jne 0x33f697 */
    if (CC_NE(fl)) goto L_33F697;
    /* 33F666: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F669: mov ecx, esi */
    ecx = esi;
    /* 33F66B: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F670: mov edi, eax */
    edi = eax;
    /* 33F672: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F674: je 0x33f760 */
    if (CC_E(fl)) goto L_33F760;
    /* 33F67A: test byte ptr [edi], 4 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F67D: je 0x33f760 */
    if (CC_E(fl)) goto L_33F760;
    /* 33F683: mov eax, dword ptr [edi + 0xb8] */
    eax = U32((edi + 0xB8u), 0);
    /* 33F689: cmp eax, dword ptr [ebx + 0xb8] */
    (void)lf_sub(&fl, eax, U32((ebx + 0xB8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33F68F: je 0x33f760 */
    if (CC_E(fl)) goto L_33F760;
    /* 33F695: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_33F697: ;
    /* 33F697: mov al, byte ptr [edi + 2] */
    SET_LO8(eax, U8((edi + 0x2u), 0));
    /* 33F69A: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 33F69C: jb 0x33f71d */
    if (CC_B(fl)) goto L_33F71D;
    /* 33F69E: mov ax, word ptr [edi + 0xdc] */
    SET_LO16(eax, U16((edi + 0xDCu), 0));
    /* 33F6A5: cmp ax, word ptr [ebx + 0xdc] */
    (void)lf_sub(&fl, LO16(eax), U16((ebx + 0xDCu), 0), 0xFFFFu, 0x8000u);
    /* 33F6AC: je 0x33f6dd */
    if (CC_E(fl)) goto L_33F6DD;
    /* 33F6AE: mov eax, dword ptr [esi + 0xd2c] */
    eax = U32((esi + 0xD2Cu), 0);
    /* 33F6B4: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F6B6: mov dword ptr [esi + 0xd20], 3 */
    U32((esi + 0xD20u), 0) = (uint32_t)(0x3u);
    /* 33F6C0: je 0x33f6d2 */
    if (CC_E(fl)) goto L_33F6D2;
    /* 33F6C2: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F6C5: je 0x33f6d2 */
    if (CC_E(fl)) goto L_33F6D2;
    /* 33F6C7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F6C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_33F6C9: ;
    /* 33F6C9: mov ecx, esi */
    ecx = esi;
    /* 33F6CB: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F6D0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_33F6D2: ;
    /* 33F6D2: mov dword ptr [esi + 0xd2c], edx */
    U32((esi + 0xD2Cu), 0) = (uint32_t)(edx);
    /* 33F6D8: jmp 0x33f593 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33F593; }
L_33F6DD: ;
    /* 33F6DD: mov dword ptr [esi + 0xd20], 4 */
    U32((esi + 0xD20u), 0) = (uint32_t)(0x4u);
    /* 33F6E7: test byte ptr [edi], 4 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F6EA: je 0x33f6f1 */
    if (CC_E(fl)) goto L_33F6F1;
    /* 33F6EC: mov al, byte ptr [esi + 0x3e] */
    SET_LO8(eax, U8((esi + 0x3Eu), 0));
    /* 33F6EF: jmp 0x33f6f4 */
    goto L_33F6F4;
L_33F6F1: ;
    /* 33F6F1: mov al, byte ptr [esi + 0x3c] */
    SET_LO8(eax, U8((esi + 0x3Cu), 0));
L_33F6F4: ;
    /* 33F6F4: movzx eax, al */
    eax = LO8(eax);
    /* 33F6F7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F6F8: mov dword ptr [esi + 0xd28], eax */
    U32((esi + 0xD28u), 0) = (uint32_t)(eax);
    /* 33F6FE: mov eax, dword ptr [esi + 0x1d8] */
    eax = U32((esi + 0x1D8u), 0);
    /* 33F704: mov dword ptr [esi + 0xd24], eax */
    U32((esi + 0xD24u), 0) = (uint32_t)(eax);
    /* 33F70A: mov dword ptr [esi + 0xd2c], edi */
    U32((esi + 0xD2Cu), 0) = (uint32_t)(edi);
L_33F710: ;
    /* 33F710: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F711: mov ecx, esi */
    ecx = esi;
    /* 33F713: call 0x33e215 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0033E215)(P_U32(esp, 0)); esp += 4;
    /* 33F718: jmp 0x33f593 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33F593; }
L_33F71D: ;
    /* 33F71D: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 33F71F: jb 0x33f729 */
    if (CC_B(fl)) goto L_33F729;
    /* 33F721: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 33F723: jbe 0x33f608 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_33F608; }
L_33F729: ;
    /* 33F729: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 33F72B: jne 0x33f740 */
    if (CC_NE(fl)) goto L_33F740;
    /* 33F72D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F72E: mov ecx, esi */
    ecx = esi;
    /* 33F730: call 0x33f109 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F109)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F735: mov dword ptr [esi + 0xd2c], edi */
    U32((esi + 0xD2Cu), 0) = (uint32_t)(edi);
    /* 33F73B: jmp 0x33f608 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33F608; }
L_33F740: ;
    /* 33F740: mov eax, dword ptr [esi + 0xd2c] */
    eax = U32((esi + 0xD2Cu), 0);
    /* 33F746: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F748: je 0x33f75a */
    if (CC_E(fl)) goto L_33F75A;
    /* 33F74A: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F74D: je 0x33f75a */
    if (CC_E(fl)) goto L_33F75A;
    /* 33F74F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F750: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F751: mov ecx, esi */
    ecx = esi;
    /* 33F753: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F758: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_33F75A: ;
    /* 33F75A: mov dword ptr [esi + 0xd2c], edx */
    U32((esi + 0xD2Cu), 0) = (uint32_t)(edx);
L_33F760: ;
    /* 33F760: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F762: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33F763: ;
    /* 33F763: mov cl, byte ptr [ebp - 0xc] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF4u), 0));
    /* 33F766: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33F76C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F76D: mov eax, esi */
    eax = esi;
    /* 33F76F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F770: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33F771: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33F772: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
