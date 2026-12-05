/* 0x001DC780 — elevado automáticamente de 737 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DC780(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17)
{
    XB_COV(4475);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 76;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
L_1DC780: ;
    /* 1DC780: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1DC784: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC787: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC788: mov esi, eax */
    esi = eax;
    /* 1DC78A: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 1DC78C: and al, 0xf8 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xF8u, 0xFFu, 0x80u));
    /* 1DC78E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC78F: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1DC793: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 1DC796: mov byte ptr [edi + 0x21], al */
    U8((edi + 0x21u), 0) = (uint8_t)(LO8(eax));
    /* 1DC799: movzx eax, cl */
    eax = LO8(ecx);
    /* 1DC79C: and esi, 0xff00 */
    esi = lf_logic(&fl, esi & 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7A2: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7A5: mov byte ptr [edi + 0x20], cl */
    U8((edi + 0x20u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC7A8: ja 0x1dca36 */
    if (CC_A(fl)) goto L_1DCA36;
    /* 1DC7AE: jmp dword ptr [eax*4 + 0x1dca64] */
    switch (eax) {
    case 0: goto L_1DC7B5;
    case 1: goto L_1DC9B3;
    case 2: goto L_1DC8CA;
    case 3: goto L_1DCA36;
    case 4: goto L_1DC7E3;
    case 5: goto L_1DC85B;
    case 6: goto L_1DC95E;
    case 7: goto L_1DC946;
    case 8: goto L_1DC92E;
    case 9: goto L_1DC8FE;
    case 10: goto L_1DC916;
    case 11: goto L_1DC976;
    default: goto Lret;
    }
L_1DC7B5: ;
    /* 1DC7B5: test esi, 0xf00 */
    (void)lf_logic(&fl, esi & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7BB: je 0x1dc7eb */
    if (CC_E(fl)) goto L_1DC7EB;
    /* 1DC7BD: mov eax, esi */
    eax = esi;
    /* 1DC7BF: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7C2: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7C5: movzx ecx, byte ptr [eax*8 + 0x3c0d64] */
    ecx = U8((eax * 8 + 0x3C0D64u), 0);
    /* 1DC7CD: mov dword ptr [edi + 0x14], ecx */
    U32((edi + 0x14u), 0) = (uint32_t)(ecx);
    /* 1DC7D0: mov ecx, esi */
    ecx = esi;
    /* 1DC7D2: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7D5: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC7D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC7D9: mov eax, 1 */
    eax = 0x1u;
    /* 1DC7DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC7DF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7E2: ret  */
    goto Lret;
L_1DC7E3: ;
    /* 1DC7E3: test esi, 0xf00 */
    (void)lf_logic(&fl, esi & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7E9: jne 0x1dc80b */
    if (CC_NE(fl)) goto L_1DC80B;
L_1DC7EB: ;
    /* 1DC7EB: or esi, 0x500 */
    esi = lf_logic(&fl, esi | 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7F1: mov ecx, esi */
    ecx = esi;
    /* 1DC7F3: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC7F6: mov dword ptr [edi + 0x14], 0x20 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x20u);
    /* 1DC7FD: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC800: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC801: mov eax, 1 */
    eax = 0x1u;
    /* 1DC806: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC807: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC80A: ret  */
    goto Lret;
L_1DC80B: ;
    /* 1DC80B: test esi, 0x4000 */
    (void)lf_logic(&fl, esi & 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC811: jne 0x1dc81b */
    if (CC_NE(fl)) goto L_1DC81B;
    /* 1DC813: test esi, 0x2000 */
    (void)lf_logic(&fl, esi & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC819: je 0x1dc835 */
    if (CC_E(fl)) goto L_1DC835;
L_1DC81B: ;
    /* 1DC81B: mov ecx, esi */
    ecx = esi;
    /* 1DC81D: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC820: mov dword ptr [edi + 0x14], 8 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x8u);
    /* 1DC827: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC82A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC82B: mov eax, 1 */
    eax = 0x1u;
    /* 1DC830: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC831: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC834: ret  */
    goto Lret;
L_1DC835: ;
    /* 1DC835: mov edx, esi */
    edx = esi;
    /* 1DC837: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC83A: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC83D: movzx eax, byte ptr [edx*8 + 0x3c0d0c] */
    eax = U8((edx * 8 + 0x3C0D0Cu), 0);
    /* 1DC845: mov ecx, esi */
    ecx = esi;
    /* 1DC847: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC84A: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1DC84D: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC850: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC851: mov eax, 1 */
    eax = 0x1u;
    /* 1DC856: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC857: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC85A: ret  */
    goto Lret;
L_1DC85B: ;
    /* 1DC85B: test esi, 0xf00 */
    (void)lf_logic(&fl, esi & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC861: jne 0x1dc8ae */
    if (CC_NE(fl)) goto L_1DC8AE;
    /* 1DC863: mov eax, dword ptr [0x7595e8] */
    eax = U32(0x007595E8u, 0);
    /* 1DC868: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC86B: jne 0x1dc889 */
    if (CC_NE(fl)) goto L_1DC889;
    /* 1DC86D: or esi, 0x200 */
    esi = lf_logic(&fl, esi | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC873: mov ecx, esi */
    ecx = esi;
    /* 1DC875: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC878: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1DC87B: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC87E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC87F: mov eax, 1 */
    eax = 0x1u;
    /* 1DC884: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC885: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC888: ret  */
    goto Lret;
L_1DC889: ;
    /* 1DC889: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC88C: jne 0x1dca23 */
    if (CC_NE(fl)) goto L_1DCA23;
    /* 1DC892: or esi, 0x600 */
    esi = lf_logic(&fl, esi | 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC898: mov ecx, esi */
    ecx = esi;
    /* 1DC89A: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC89D: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1DC8A0: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC8A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC8A4: mov eax, 1 */
    eax = 0x1u;
    /* 1DC8A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC8AA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC8AD: ret  */
    goto Lret;
L_1DC8AE: ;
    /* 1DC8AE: mov ecx, dword ptr [0x7595e8] */
    ecx = U32(0x007595E8u, 0);
    /* 1DC8B4: mov dword ptr [edi + 0x14], ecx */
    U32((edi + 0x14u), 0) = (uint32_t)(ecx);
    /* 1DC8B7: mov ecx, esi */
    ecx = esi;
    /* 1DC8B9: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC8BC: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC8BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC8C0: mov eax, 1 */
    eax = 0x1u;
    /* 1DC8C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC8C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC8C9: ret  */
    goto Lret;
L_1DC8CA: ;
    /* 1DC8CA: test esi, 0xf00 */
    (void)lf_logic(&fl, esi & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC8D0: jne 0x1dc996 */
    if (CC_NE(fl)) goto L_1DC996;
    /* 1DC8D6: mov edx, dword ptr [0x7595dc] */
    edx = U32(0x007595DCu, 0);
    /* 1DC8DC: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* 1DC8DF: mov eax, dword ptr [0x7595b8] */
    eax = U32(0x007595B8u, 0);
    /* 1DC8E4: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC8E7: cmp eax, 0x1c */
    (void)lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC8EA: ja 0x1dc976 */
    if (CC_A(fl)) goto L_1DC976;
    /* 1DC8F0: movzx eax, byte ptr [eax + 0x1dca94] */
    eax = U8((eax + 0x1DCA94u), 0);
    /* 1DC8F7: jmp dword ptr [eax*4 + 0x1dca7c] */
    switch (eax) {
    case 0: goto L_1DC95E;
    case 1: goto L_1DC946;
    case 2: goto L_1DC92E;
    case 3: goto L_1DC8FE;
    case 4: goto L_1DC916;
    case 5: goto L_1DC976;
    default: goto Lret;
    }
L_1DC8FE: ;
    /* 1DC8FE: mov esi, 0x500 */
    esi = 0x500u;
    /* 1DC903: mov ecx, esi */
    ecx = esi;
    /* 1DC905: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC908: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC90B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC90C: mov eax, 1 */
    eax = 0x1u;
    /* 1DC911: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC912: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC915: ret  */
    goto Lret;
L_1DC916: ;
    /* 1DC916: mov esi, 0x600 */
    esi = 0x600u;
    /* 1DC91B: mov ecx, esi */
    ecx = esi;
    /* 1DC91D: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC920: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC923: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC924: mov eax, 1 */
    eax = 0x1u;
    /* 1DC929: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC92A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC92D: ret  */
    goto Lret;
L_1DC92E: ;
    /* 1DC92E: mov esi, 0x200 */
    esi = 0x200u;
    /* 1DC933: mov ecx, esi */
    ecx = esi;
    /* 1DC935: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC938: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC93B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC93C: mov eax, 1 */
    eax = 0x1u;
    /* 1DC941: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC942: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC945: ret  */
    goto Lret;
L_1DC946: ;
    /* 1DC946: mov esi, 0xa00 */
    esi = 0xA00u;
    /* 1DC94B: mov ecx, esi */
    ecx = esi;
    /* 1DC94D: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC950: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC953: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC954: mov eax, 1 */
    eax = 0x1u;
    /* 1DC959: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC95A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC95D: ret  */
    goto Lret;
L_1DC95E: ;
    /* 1DC95E: mov esi, 0x100 */
    esi = 0x100u;
    /* 1DC963: mov ecx, esi */
    ecx = esi;
    /* 1DC965: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC968: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC96B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC96C: mov eax, 1 */
    eax = 0x1u;
    /* 1DC971: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC972: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC975: ret  */
    goto Lret;
L_1DC976: ;
    /* 1DC976: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1DC97B: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DC983: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DC988: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1DC98C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DC990: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC991: jmp 0x1dca1b */
    goto L_1DCA1B;
L_1DC996: ;
    /* 1DC996: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1DC99B: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DC9A3: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DC9A8: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1DC9AC: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DC9B0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DC9B1: jmp 0x1dca1b */
    goto L_1DCA1B;
L_1DC9B3: ;
    /* 1DC9B3: test esi, 0xf00 */
    (void)lf_logic(&fl, esi & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC9B9: jne 0x1dca00 */
    if (CC_NE(fl)) goto L_1DCA00;
    /* 1DC9BB: mov eax, dword ptr [0x7595e8] */
    eax = U32(0x007595E8u, 0);
    /* 1DC9C0: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC9C3: jne 0x1dc9e0 */
    if (CC_NE(fl)) goto L_1DC9E0;
    /* 1DC9C5: mov esi, 0x700 */
    esi = 0x700u;
    /* 1DC9CA: mov ecx, esi */
    ecx = esi;
    /* 1DC9CC: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC9CF: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1DC9D2: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC9D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC9D6: mov eax, 1 */
    eax = 0x1u;
    /* 1DC9DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC9DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC9DF: ret  */
    goto Lret;
L_1DC9E0: ;
    /* 1DC9E0: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC9E3: jne 0x1dca23 */
    if (CC_NE(fl)) goto L_1DCA23;
    /* 1DC9E5: mov esi, 0x900 */
    esi = 0x900u;
    /* 1DC9EA: mov ecx, esi */
    ecx = esi;
    /* 1DC9EC: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC9EF: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1DC9F2: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DC9F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DC9F6: mov eax, 1 */
    eax = 0x1u;
    /* 1DC9FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DC9FC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DC9FF: ret  */
    goto Lret;
L_1DCA00: ;
    /* 1DCA00: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1DCA05: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DCA0D: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DCA12: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DCA16: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1DCA1A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1DCA1B: ;
    /* 1DCA1B: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DCA20: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1DCA23: ;
    /* 1DCA23: mov ecx, esi */
    ecx = esi;
    /* 1DCA25: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCA28: mov byte ptr [edi + 0x23], cl */
    U8((edi + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* 1DCA2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DCA2C: mov eax, 1 */
    eax = 0x1u;
    /* 1DCA31: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCA32: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCA35: ret  */
    goto Lret;
L_1DCA36: ;
    /* 1DCA36: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1DCA3B: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DCA43: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DCA48: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1DCA4C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCA4D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1DCA51: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DCA56: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCA59: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DCA5A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCA5C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCA5D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCA60: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
