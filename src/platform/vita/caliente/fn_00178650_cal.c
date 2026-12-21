extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00178650 — elevado automáticamente de 513 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — separate `FUN_00178310` call spans the target node through `+8`. Its register || `FUN_00174AF0` approach projection and no-go outputs remain. `FUN_00178310` */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00178650_elev(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3559);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_178650: ;
    /* 178650: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178651: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 178655: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178656: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 17865A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17865B: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 17865E: movzx ecx, dx */
    ecx = LO16(edx);
    /* 178661: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178662: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 178665: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 178668: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 17866C: lea edi, [edi + ecx*2 + 3] */
    edi = (edi + ecx * 2 + 0x3u);
    /* 178670: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 178672: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 178675: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 178677: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 17867A: jne 0x178688 */
    if (CC_NE(fl)) goto L_178688;
    /* 17867C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17867D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17867E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17867F: mov eax, 4 */
    eax = 0x4u;
    /* 178684: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 178685: ret 8 */
    goto Lret;
L_178688: ;
    /* 178688: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17868A: mov cx, word ptr [esi + 0xc] */
    SET_LO16(ecx, U16((esi + 0xCu), 0));
    /* 17868E: cmp bx, cx */
    (void)lf_sub(&fl, LO16(ebx), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 178691: jb 0x1786a5 */
    if (CC_B(fl)) goto L_1786A5;
    /* 178693: cmp byte ptr [esi + 0xe], 0 */
    (void)lf_sub(&fl, U8((esi + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 178697: je 0x17869d */
    if (CC_E(fl)) goto L_17869D;
    /* 178699: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17869B: jmp 0x1786a5 */
    goto L_1786A5;
L_17869D: ;
    /* 17869D: lea ebx, [ecx - 1] */
    ebx = (ecx + 0xFFFFFFFFu);
    /* 1786A0: mov eax, 2 */
    eax = 0x2u;
L_1786A5: ;
    /* 1786A5: cmp dx, bx */
    (void)lf_sub(&fl, LO16(edx), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1786A8: jbe 0x1787d1 */
    if (CC_BE(fl)) goto L_1787D1;
    /* 1786AE: cmp dx, cx */
    (void)lf_sub(&fl, LO16(edx), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1786B1: jae 0x178748 */
    if (CC_AE(fl)) goto L_178748;
    /* 1786B7: mov esi, dword ptr [ebp + 4] */
    esi = U32((ebp + 0x4u), 0);
    /* 1786BA: mov esi, dword ptr [esi + 0x1920] */
    esi = U32((esi + 0x1920u), 0);
    /* 1786C0: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1786C2: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1786C6: movzx esi, cx */
    esi = LO16(ecx);
    /* 1786C9: lea esp, [esp] */
    esp = (esp);
L_1786D0: ;
    /* 1786D0: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1786D4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1786D6: jne 0x1786e7 */
    if (CC_NE(fl)) goto L_1786E7;
    /* 1786D8: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 1786DA: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 1786DD: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 1786E0: jne 0x178742 */
    if (CC_NE(fl)) goto L_178742;
    /* 1786E2: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1786E5: jmp 0x178742 */
    goto L_178742;
L_1786E7: ;
    /* 1786E7: mov cl, byte ptr [ebp + 0x1f1] */
    SET_LO8(ecx, U8((ebp + 0x1F1u), 0));
    /* 1786ED: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1786EF: jne 0x17870d */
    if (CC_NE(fl)) goto L_17870D;
    /* 1786F1: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 1786F3: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 1786F6: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 1786F9: jne 0x17870d */
    if (CC_NE(fl)) goto L_17870D;
    /* 1786FB: mov cl, byte ptr [ebp + 0x291] */
    SET_LO8(ecx, U8((ebp + 0x291u), 0));
    /* 178701: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178703: je 0x17870a */
    if (CC_E(fl)) goto L_17870A;
    /* 178705: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 178708: jmp 0x17870d */
    goto L_17870D;
L_17870A: ;
    /* 17870A: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_17870D: ;
    /* 17870D: mov cl, byte ptr [ebp + 0x1f0] */
    SET_LO8(ecx, U8((ebp + 0x1F0u), 0));
    /* 178713: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178715: jne 0x178742 */
    if (CC_NE(fl)) goto L_178742;
    /* 178717: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 178719: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 17871C: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 17871F: je 0x178726 */
    if (CC_E(fl)) goto L_178726;
    /* 178721: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 178724: jne 0x178742 */
    if (CC_NE(fl)) goto L_178742;
L_178726: ;
    /* 178726: mov ecx, dword ptr [ebp + 0x1fc] */
    ecx = U32((ebp + 0x1FCu), 0);
    /* 17872C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17872E: je 0x178742 */
    if (CC_E(fl)) goto L_178742;
    /* 178730: mov cl, byte ptr [ebp + 0x292] */
    SET_LO8(ecx, U8((ebp + 0x292u), 0));
    /* 178736: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178738: je 0x17873f */
    if (CC_E(fl)) goto L_17873F;
    /* 17873A: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17873D: jmp 0x178742 */
    goto L_178742;
L_17873F: ;
    /* 17873F: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_178742: ;
    /* 178742: add edi, 0xa */
    edi = lf_add(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 178745: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 178746: jne 0x1786d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1786D0; }
L_178748: ;
    /* 178748: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 17874B: mov edi, dword ptr [edx + 0x1920] */
    edi = U32((edx + 0x1920u), 0);
    /* 178751: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 178755: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 178758: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 178759: movzx esi, bx */
    esi = LO16(ebx);
    /* 17875C: lea esp, [esp] */
    esp = (esp);
L_178760: ;
    /* 178760: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 178762: jne 0x178769 */
    if (CC_NE(fl)) goto L_178769;
    /* 178764: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 178767: jmp 0x1787c4 */
    goto L_1787C4;
L_178769: ;
    /* 178769: mov cl, byte ptr [ebp + 0x1f1] */
    SET_LO8(ecx, U8((ebp + 0x1F1u), 0));
    /* 17876F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178771: jne 0x17878f */
    if (CC_NE(fl)) goto L_17878F;
    /* 178773: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 178775: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 178778: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 17877B: jne 0x17878f */
    if (CC_NE(fl)) goto L_17878F;
    /* 17877D: mov cl, byte ptr [ebp + 0x291] */
    SET_LO8(ecx, U8((ebp + 0x291u), 0));
    /* 178783: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178785: je 0x17878c */
    if (CC_E(fl)) goto L_17878C;
    /* 178787: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17878A: jmp 0x17878f */
    goto L_17878F;
L_17878C: ;
    /* 17878C: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_17878F: ;
    /* 17878F: mov cl, byte ptr [ebp + 0x1f0] */
    SET_LO8(ecx, U8((ebp + 0x1F0u), 0));
    /* 178795: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178797: jne 0x1787c4 */
    if (CC_NE(fl)) goto L_1787C4;
    /* 178799: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 17879B: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 17879E: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1787A1: je 0x1787a8 */
    if (CC_E(fl)) goto L_1787A8;
    /* 1787A3: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 1787A6: jne 0x1787c4 */
    if (CC_NE(fl)) goto L_1787C4;
L_1787A8: ;
    /* 1787A8: mov ecx, dword ptr [ebp + 0x1fc] */
    ecx = U32((ebp + 0x1FCu), 0);
    /* 1787AE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1787B0: je 0x1787c4 */
    if (CC_E(fl)) goto L_1787C4;
    /* 1787B2: mov cl, byte ptr [ebp + 0x292] */
    SET_LO8(ecx, U8((ebp + 0x292u), 0));
    /* 1787B8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1787BA: je 0x1787c1 */
    if (CC_E(fl)) goto L_1787C1;
    /* 1787BC: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1787BF: jmp 0x1787c4 */
    goto L_1787C4;
L_1787C1: ;
    /* 1787C1: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1787C4: ;
    /* 1787C4: add edx, 0xa */
    edx = lf_add(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1787C7: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1787C8: jne 0x178760 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_178760; }
    /* 1787CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1787CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1787CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1787CD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1787CE: ret 8 */
    goto Lret;
L_1787D1: ;
    /* 1787D1: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 1787D4: mov esi, dword ptr [ecx + 0x1920] */
    esi = U32((ecx + 0x1920u), 0);
    /* 1787DA: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1787DC: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1787DD: movzx edx, bx */
    edx = LO16(ebx);
L_1787E0: ;
    /* 1787E0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1787E2: jne 0x1787e9 */
    if (CC_NE(fl)) goto L_1787E9;
    /* 1787E4: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1787E7: jmp 0x178844 */
    goto L_178844;
L_1787E9: ;
    /* 1787E9: mov cl, byte ptr [ebp + 0x1f1] */
    SET_LO8(ecx, U8((ebp + 0x1F1u), 0));
    /* 1787EF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1787F1: jne 0x17880f */
    if (CC_NE(fl)) goto L_17880F;
    /* 1787F3: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 1787F5: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 1787F8: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 1787FB: jne 0x17880f */
    if (CC_NE(fl)) goto L_17880F;
    /* 1787FD: mov cl, byte ptr [ebp + 0x291] */
    SET_LO8(ecx, U8((ebp + 0x291u), 0));
    /* 178803: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178805: je 0x17880c */
    if (CC_E(fl)) goto L_17880C;
    /* 178807: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17880A: jmp 0x17880f */
    goto L_17880F;
L_17880C: ;
    /* 17880C: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_17880F: ;
    /* 17880F: mov cl, byte ptr [ebp + 0x1f0] */
    SET_LO8(ecx, U8((ebp + 0x1F0u), 0));
    /* 178815: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178817: jne 0x178844 */
    if (CC_NE(fl)) goto L_178844;
    /* 178819: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 17881B: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 17881E: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 178821: je 0x178828 */
    if (CC_E(fl)) goto L_178828;
    /* 178823: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 178826: jne 0x178844 */
    if (CC_NE(fl)) goto L_178844;
L_178828: ;
    /* 178828: mov ecx, dword ptr [ebp + 0x1fc] */
    ecx = U32((ebp + 0x1FCu), 0);
    /* 17882E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 178830: je 0x178844 */
    if (CC_E(fl)) goto L_178844;
    /* 178832: mov cl, byte ptr [ebp + 0x292] */
    SET_LO8(ecx, U8((ebp + 0x292u), 0));
    /* 178838: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17883A: je 0x178841 */
    if (CC_E(fl)) goto L_178841;
    /* 17883C: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17883F: jmp 0x178844 */
    goto L_178844;
L_178841: ;
    /* 178841: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_178844: ;
    /* 178844: add edi, 0xa */
    edi = lf_add(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 178847: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 178848: jne 0x1787e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1787E0; }
    /* 17884A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17884B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17884C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17884D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17884E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00178650_nat(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00178650(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00178650U)) return fn_00178650_elev(ecx, edx, a_s0, a_s1); 
    if (!cmp_on_()) return fn_00178650_nat(ecx, edx, a_s0, a_s1);
    {
        uint32_t re_, rn_;
        re_ = fn_00178650_elev(ecx, edx, a_s0, a_s1);
        rn_ = fn_00178650_nat(ecx, edx, a_s0, a_s1); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 178650 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 178650 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
