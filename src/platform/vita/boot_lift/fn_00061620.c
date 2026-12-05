/* 0x00061620 — elevado automáticamente de 334 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00061620(uint32_t eax)
{
    XB_COV(1704);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_61620: ;
    /* 61620: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61621: mov dword ptr [eax + 0x1c], 0xd */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xDu);
    /* 61628: mov dword ptr [eax + 0x20], 9 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x9u);
    /* 6162F: mov dword ptr [eax + 0x14], 0x9b0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x9B0u);
    /* 61636: mov ecx, dword ptr [0x73bc58] */
    ecx = U32(0x0073BC58u, 0);
    /* 6163C: mov esi, 2 */
    esi = 0x2u;
    /* 61641: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 61643: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61644: jne 0x61668 */
    if (CC_NE(fl)) goto L_61668;
    /* 61646: mov edx, 0x257 */
    edx = 0x257u;
    /* 6164B: mov dword ptr [eax + 0xc4], 3 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x3u);
    /* 61655: mov ecx, 0x318 */
    ecx = 0x318u;
    /* 6165A: mov dword ptr [eax + 0xc], 4 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x4u);
    /* 61661: mov esi, edx */
    esi = edx;
    /* 61663: jmp 0x6172f */
    goto L_6172F;
L_61668: ;
    /* 61668: mov edi, 3 */
    edi = 0x3u;
    /* 6166D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6166F: jne 0x6168f */
    if (CC_NE(fl)) goto L_6168F;
    /* 61671: mov edx, 0x345 */
    edx = 0x345u;
    /* 61676: mov dword ptr [eax + 0xc4], edi */
    U32((eax + 0xC4u), 0) = (uint32_t)(edi);
    /* 6167C: mov ecx, 0x318 */
    ecx = 0x318u;
    /* 61681: mov dword ptr [eax + 0xc], 4 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x4u);
    /* 61688: mov esi, edx */
    esi = edx;
    /* 6168A: jmp 0x6172f */
    goto L_6172F;
L_6168F: ;
    /* 6168F: movsx ecx, word ptr [0x73bc50] */
    ecx = SX16(U16(0x0073BC50u, 0));
    /* 61696: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61697: je 0x616e0 */
    if (CC_E(fl)) goto L_616E0;
    /* 61699: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6169A: je 0x616c7 */
    if (CC_E(fl)) goto L_616C7;
    /* 6169C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6169D: je 0x616b2 */
    if (CC_E(fl)) goto L_616B2;
    /* 6169F: mov edx, 0x324 */
    edx = 0x324u;
    /* 616A4: mov ecx, 0x318 */
    ecx = 0x318u;
    /* 616A9: mov dword ptr [eax + 0xc], 4 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x4u);
    /* 616B0: jmp 0x616fb */
    goto L_616FB;
L_616B2: ;
    /* 616B2: mov edx, 0x323 */
    edx = 0x323u;
    /* 616B7: mov ecx, 0x317 */
    ecx = 0x317u;
    /* 616BC: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 616BF: mov dword ptr [eax + 0xc4], esi */
    U32((eax + 0xC4u), 0) = (uint32_t)(esi);
    /* 616C5: jmp 0x616fb */
    goto L_616FB;
L_616C7: ;
    /* 616C7: mov edx, 0x322 */
    edx = 0x322u;
    /* 616CC: mov ecx, 0x316 */
    ecx = 0x316u;
    /* 616D1: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 616D4: mov dword ptr [eax + 0xc4], 1 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x1u);
    /* 616DE: jmp 0x616fb */
    goto L_616FB;
L_616E0: ;
    /* 616E0: mov edx, 0x321 */
    edx = 0x321u;
    /* 616E5: mov ecx, 0x315 */
    ecx = 0x315u;
    /* 616EA: mov dword ptr [eax + 0xc], 1 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x1u);
    /* 616F1: mov dword ptr [eax + 0xc4], 0 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x0u);
L_616FB: ;
    /* 616FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 616FC: mov bl, byte ptr [eax + 0xd0] */
    SET_LO8(ebx, U8((eax + 0xD0u), 0));
    /* 61702: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 61704: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 61705: jne 0x6171a */
    if (CC_NE(fl)) goto L_6171A;
    /* 61707: mov dword ptr [eax + 0xc4], edi */
    U32((eax + 0xC4u), 0) = (uint32_t)(edi);
    /* 6170D: movsx ecx, word ptr [0x73bc50] */
    ecx = SX16(U16(0x0073BC50u, 0));
    /* 61714: add ecx, 0x318 */
    ecx = lf_add(&fl, ecx, 0x318u, 0xFFFFFFFFu, 0x80000000u);
L_6171A: ;
    /* 6171A: movsx esi, word ptr [0x73bc50] */
    esi = SX16(U16(0x0073BC50u, 0));
    /* 61721: add esi, 0x30c */
    esi = lf_add(&fl, esi, 0x30Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 61727: cmp esi, 0xf91 */
    (void)lf_sub(&fl, esi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 6172D: jge 0x6173d */
    if (CC_GE(fl)) goto L_6173D;
L_6172F: ;
    /* 6172F: mov edi, dword ptr [0x4d56ec] */
    edi = U32(0x004D56ECu, 0);
    /* 61735: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 61738: mov esi, dword ptr [edi + esi*4] */
    esi = U32((edi + esi * 4), 0);
    /* 6173B: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_6173D: ;
    /* 6173D: cmp edx, 0xf91 */
    (void)lf_sub(&fl, edx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61743: jge 0x61754 */
    if (CC_GE(fl)) goto L_61754;
    /* 61745: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 6174B: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 6174E: mov edx, dword ptr [esi + edx*4] */
    edx = U32((esi + edx * 4), 0);
    /* 61751: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_61754: ;
    /* 61754: cmp ecx, 0xf91 */
    (void)lf_sub(&fl, ecx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 6175A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6175B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6175C: jge 0x6176d */
    if (CC_GE(fl)) goto L_6176D;
    /* 6175E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 61764: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 61767: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* 6176A: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
L_6176D: ;
    /* 6176D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
