/* 0x0033D5E7 — elevado automáticamente de 564 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C393(void);
extern void fn_0033C991(void);
extern void fn_00341ADC(void);
extern void fn_00348AD0(void);
extern void fn_0034BC8C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033D5E7(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8163);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33D5E7: ;
    /* 33D5E7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5E8: mov ebp, esp */
    ebp = esp;
    /* 33D5EA: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D5ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5EE: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 33D5F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5F2: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 33D5F4: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 33D5F7: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33D5FA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D5FC: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 33D5FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5FF: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 33D602: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D605: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D608: mov edi, eax */
    edi = eax;
    /* 33D60A: movzx eax, word ptr [ebx + 4] */
    eax = U16((ebx + 0x4u), 0);
    /* 33D60E: and word ptr [esi + 0xa], 0 */
    U16((esi + 0xAu), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0xAu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33D613: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33D616: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 33D618: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D619: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D61A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33D61C: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 33D61E: mov word ptr [esi + 2], cx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 33D622: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 33D627: sub dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 33D62A: not eax */
    eax = ~eax;
    /* 33D62C: mov word ptr [esi + 0xa], ax */
    U16((esi + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 33D630: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 33D633: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D636: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D639: je 0x33d69d */
    if (CC_E(fl)) goto L_33D69D;
    /* 33D63B: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D63E: je 0x33d69d */
    if (CC_E(fl)) goto L_33D69D;
    /* 33D640: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D643: jae 0x33d69d */
    if (CC_AE(fl)) goto L_33D69D;
    /* 33D645: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D648: je 0x33d653 */
    if (CC_E(fl)) goto L_33D653;
    /* 33D64A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D64D: jne 0x33d6f1 */
    if (CC_NE(fl)) goto L_33D6F1;
L_33D653: ;
    /* 33D653: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 33D656: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D659: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 33D65C: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33D65F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33D662: mov ax, word ptr [ebp + 8] */
    SET_LO16(eax, U16((ebp + 0x8u), 0));
    /* 33D666: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 33D668: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D66A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D66B: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 33D66D: mov byte ptr [ebp - 0xc], 0 */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(0x0u);
    /* 33D671: mov byte ptr [ebp - 0xb], 6 */
    U8((ebp + 0xFFFFFFF5u), 0) = (uint8_t)(0x6u);
    /* 33D675: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 33D677: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D679: mov word ptr [ebp - 0xa], cx */
    U16((ebp + 0xFFFFFFF6u), 0) = (uint16_t)(LO16(ecx));
    /* 33D67D: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 33D680: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D681: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D682: mov word ptr [edi + 0x12], ax */
    U16((edi + 0x12u), 0) = (uint16_t)(LO16(eax));
    /* 33D686: mov word ptr [edi + 0x10], ax */
    U16((edi + 0x10u), 0) = (uint16_t)(LO16(eax));
    /* 33D68A: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 33D68F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D690: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 33D695: not eax */
    eax = ~eax;
    /* 33D697: mov word ptr [edi + 0x10], ax */
    U16((edi + 0x10u), 0) = (uint16_t)(LO16(eax));
    /* 33D69B: jmp 0x33d6f1 */
    goto L_33D6F1;
L_33D69D: ;
    /* 33D69D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 33D6A0: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D6A3: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 33D6A6: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33D6A9: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33D6AC: mov ax, word ptr [ebp + 8] */
    SET_LO16(eax, U16((ebp + 0x8u), 0));
    /* 33D6B0: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 33D6B2: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D6B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D6B5: mov byte ptr [ebp - 0xc], 0 */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(0x0u);
    /* 33D6B9: mov byte ptr [ebp - 0xb], 0x11 */
    U8((ebp + 0xFFFFFFF5u), 0) = (uint8_t)(0x11u);
    /* 33D6BD: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 33D6BF: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 33D6C1: mov ax, cx */
    SET_LO16(eax, LO16(ecx));
    /* 33D6C4: mov word ptr [ebp - 0xa], ax */
    U16((ebp + 0xFFFFFFF6u), 0) = (uint16_t)(LO16(eax));
    /* 33D6C8: and word ptr [edi + 6], 0 */
    U16((edi + 0x6u), 0) = (uint16_t)(lf_logic(&fl, U16((edi + 0x6u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33D6CD: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 33D6D1: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33D6D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D6D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33D6D7: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 33D6DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D6DD: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 33D6E2: not eax */
    eax = ~eax;
    /* 33D6E4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D6E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D6E8: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 33D6EB: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D6ED: mov word ptr [edi + 6], ax */
    U16((edi + 0x6u), 0) = (uint16_t)(LO16(eax));
L_33D6F1: ;
    /* 33D6F1: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 33D6F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D6F6: jns 0x33d70e */
    if (CC_NS(fl)) goto L_33D70E;
    /* 33D6F8: and eax, 0x7fffffff */
    eax = lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D6FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D6FE: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D701: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 33D704: mov eax, esp */
    eax = esp;
    /* 33D706: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33D709: jmp 0x33d80e */
    goto L_33D80E;
L_33D70E: ;
    /* 33D70E: test eax, 0x4000000 */
    (void)lf_logic(&fl, eax & 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D713: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D716: jne 0x33d809 */
    if (CC_NE(fl)) goto L_33D809;
    /* 33D71C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33D71F: cmp ecx, dword ptr [esi + 0x268] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x268u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33D725: je 0x33d809 */
    if (CC_E(fl)) goto L_33D809;
    /* 33D72B: cmp cl, 0x7f */
    (void)lf_sub(&fl, LO8(ecx), 0x7Fu, 0xFFu, 0x80u);
    /* 33D72E: je 0x33d809 */
    if (CC_E(fl)) goto L_33D809;
    /* 33D734: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D737: je 0x33d809 */
    if (CC_E(fl)) goto L_33D809;
    /* 33D73D: and cx, 0xf0 */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) & 0xF0u, 0xFFFFu, 0x8000u));
    /* 33D742: cmp cl, 0xe0 */
    (void)lf_sub(&fl, LO8(ecx), 0xE0u, 0xFFu, 0x80u);
    /* 33D745: je 0x33d809 */
    if (CC_E(fl)) goto L_33D809;
    /* 33D74B: cmp byte ptr [esi + 0x8c8], 0x16 */
    (void)lf_sub(&fl, U8((esi + 0x8C8u), 0), 0x16u, 0xFFu, 0x80u);
    /* 33D752: jne 0x33d7b6 */
    if (CC_NE(fl)) goto L_33D7B6;
    /* 33D754: or eax, 0x80000 */
    eax = lf_logic(&fl, eax | 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D759: mov ecx, ebx */
    ecx = ebx;
    /* 33D75B: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 33D75E: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 33D763: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D766: add esi, 0xa54 */
    esi = lf_add(&fl, esi, 0xA54u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D76C: mov edi, eax */
    edi = eax;
    /* 33D76E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33D76F: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33D771: lea esi, [ecx + 0x1e0] */
    esi = (ecx + 0x1E0u);
    /* 33D777: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 33D77A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33D77B: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33D77D: mov dx, word ptr [ecx + 0xa5c] */
    SET_LO16(edx, U16((ecx + 0xA5Cu), 0));
    /* 33D784: mov word ptr [eax + 0xc], dx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 33D788: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D78B: mov byte ptr [eax + 0xe], 0x11 */
    U8((eax + 0xEu), 0) = (uint8_t)(0x11u);
    /* 33D78F: mov byte ptr [eax + 0xf], 0 */
    U8((eax + 0xFu), 0) = (uint8_t)(0x0u);
    /* 33D793: mov cx, word ptr [ecx + 0xa5a] */
    SET_LO16(ecx, U16((ecx + 0xA5Au), 0));
    /* 33D79A: mov word ptr [eax + 0x10], cx */
    U16((eax + 0x10u), 0) = (uint16_t)(LO16(ecx));
    /* 33D79E: mov cx, word ptr [ebx + 4] */
    SET_LO16(ecx, U16((ebx + 0x4u), 0));
    /* 33D7A2: add cx, 2 */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), 0x2u, 0xFFFFu, 0x8000u));
    /* 33D7A6: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 33D7A8: mov word ptr [eax + 0x14], 0x2100 */
    U16((eax + 0x14u), 0) = (uint16_t)(0x2100u);
    /* 33D7AE: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 33D7B0: mov word ptr [eax + 0x12], dx */
    U16((eax + 0x12u), 0) = (uint16_t)(LO16(edx));
    /* 33D7B4: jmp 0x33d809 */
    goto L_33D809;
L_33D7B6: ;
    /* 33D7B6: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 33D7B9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D7BB: je 0x33d7c1 */
    if (CC_E(fl)) goto L_33D7C1;
    /* 33D7BD: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 33D7BF: jmp 0x33d7c3 */
    goto L_33D7C3;
L_33D7C1: ;
    /* 33D7C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33D7C3: ;
    /* 33D7C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D7C5: je 0x33d7d5 */
    if (CC_E(fl)) goto L_33D7D5;
    /* 33D7C7: test byte ptr [eax + 0xc], 1 */
    (void)lf_logic(&fl, U8((eax + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 33D7CB: je 0x33d7f1 */
    if (CC_E(fl)) goto L_33D7F1;
    /* 33D7CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D7CE: mov ecx, esi */
    ecx = esi;
    /* 33D7D0: call 0x33c393 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C393)(ecx, P_U32(esp, 0));
    esp += 4;
L_33D7D5: ;
    /* 33D7D5: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D7D8: mov ecx, esi */
    ecx = esi;
    /* 33D7DA: call 0x33c991 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C991)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33D7DF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D7E1: je 0x33d7e5 */
    if (CC_E(fl)) goto L_33D7E5;
    /* 33D7E3: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_33D7E5: ;
    /* 33D7E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D7E7: jne 0x33d7f1 */
    if (CC_NE(fl)) goto L_33D7F1;
    /* 33D7E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D7EA: mov eax, esp */
    eax = esp;
    /* 33D7EC: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33D7EF: jmp 0x33d80c */
    goto L_33D80C;
L_33D7F1: ;
    /* 33D7F1: test byte ptr [eax + 0xc], 8 */
    (void)lf_logic(&fl, U8((eax + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 33D7F5: jne 0x33d7fd */
    if (CC_NE(fl)) goto L_33D7FD;
    /* 33D7F7: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 33D7FA: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
L_33D7FD: ;
    /* 33D7FD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D7FF: jne 0x33d809 */
    if (CC_NE(fl)) goto L_33D809;
    /* 33D801: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D802: mov ecx, esi */
    ecx = esi;
    /* 33D804: call 0x33c393 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C393)(ecx, P_U32(esp, 0));
    esp += 4;
L_33D809: ;
    /* 33D809: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_33D80C: ;
    /* 33D80C: mov ecx, esi */
    ecx = esi;
L_33D80E: ;
    /* 33D80E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D80F: call 0x348ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348AD0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33D814: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33D815: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33D816: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33D817: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33D818: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
