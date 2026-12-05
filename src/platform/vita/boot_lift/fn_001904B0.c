/* 0x001904B0 — elevado automáticamente de 245 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001904B0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3667);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_1904B0: ;
    /* 1904B0: mov ecx, dword ptr [eax + 0x80] */
    ecx = U32((eax + 0x80u), 0);
    /* 1904B6: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1904B9: mov dword ptr [eax + 4], 1 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1u);
    /* 1904C0: mov edx, dword ptr [0x73a570] */
    edx = U32(0x0073A570u, 0);
    /* 1904C6: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1904C9: mov ecx, dword ptr [0x73a574] */
    ecx = U32(0x0073A574u, 0);
    /* 1904CF: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1904D2: mov edx, dword ptr [0x73a540] */
    edx = U32(0x0073A540u, 0);
    /* 1904D8: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 1904DB: mov ecx, dword ptr [0x73a544] */
    ecx = U32(0x0073A544u, 0);
    /* 1904E1: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1904E4: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 1904EA: mov ecx, dword ptr [edx + 0x70] */
    ecx = U32((edx + 0x70u), 0);
    /* 1904ED: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1904F0: mov edx, dword ptr [edx + 0x74] */
    edx = U32((edx + 0x74u), 0);
    /* 1904F3: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 1904F6: mov ecx, dword ptr [0x463eb4] */
    ecx = U32(0x00463EB4u, 0);
    /* 1904FC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1904FD: mov edx, 0 */
    edx = 0x0u;
    /* 190502: je 0x190511 */
    if (CC_E(fl)) goto L_190511;
    /* 190504: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 190507: jne 0x190511 */
    if (CC_NE(fl)) goto L_190511;
    /* 190509: mov dword ptr [eax], 7 */
    U32((eax), 0) = (uint32_t)(0x7u);
    /* 19050F: jmp 0x19053d */
    goto L_19053D;
L_190511: ;
    /* 190511: mov ecx, dword ptr [0x463eb8] */
    ecx = U32(0x00463EB8u, 0);
    /* 190517: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 19051A: ja 0x19053d */
    if (CC_A(fl)) goto L_19053D;
    /* 19051C: jmp dword ptr [ecx*4 + 0x1905a8] */
    switch (ecx) {
    case 0: goto L_190523;
    case 1: goto L_190527;
    case 2: goto L_19052F;
    case 3: goto L_190537;
    default: goto Lret;
    }
L_190523: ;
    /* 190523: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 190525: jmp 0x19053d */
    goto L_19053D;
L_190527: ;
    /* 190527: mov dword ptr [eax], 4 */
    U32((eax), 0) = (uint32_t)(0x4u);
    /* 19052D: jmp 0x19053d */
    goto L_19053D;
L_19052F: ;
    /* 19052F: mov dword ptr [eax], 3 */
    U32((eax), 0) = (uint32_t)(0x3u);
    /* 190535: jmp 0x19053d */
    goto L_19053D;
L_190537: ;
    /* 190537: mov dword ptr [eax], 6 */
    U32((eax), 0) = (uint32_t)(0x6u);
L_19053D: ;
    /* 19053D: mov ecx, dword ptr [eax + 0x6c] */
    ecx = U32((eax + 0x6Cu), 0);
    /* 190540: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190541: sub ecx, dword ptr [eax + 0x64] */
    ecx = lf_sub(&fl, ecx, U32((eax + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 190544: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190545: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 190548: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 19054B: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 190551: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190552: add ecx, dword ptr [eax + 0x10] */
    ecx = lf_add(&fl, ecx, U32((eax + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 190555: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 190557: je 0x19055f */
    if (CC_E(fl)) goto L_19055F;
    /* 190559: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19055A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19055B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 19055D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19055E: ret  */
    goto Lret;
L_19055F: ;
    /* 19055F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 190561: lea esi, [eax + 0x28] */
    esi = (eax + 0x28u);
L_190564: ;
    /* 190564: cmp ecx, dword ptr [0x73a54c] */
    (void)lf_sub(&fl, ecx, U32(0x0073A54Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19056A: jge 0x19058d */
    if (CC_GE(fl)) goto L_19058D;
    /* 19056C: mov edi, dword ptr [ecx*4 + 0x73a558] */
    edi = U32((ecx * 4 + 0x73A558u), 0);
    /* 190573: mov ebx, dword ptr [edi + 0x1970] */
    ebx = U32((edi + 0x1970u), 0);
    /* 190579: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 19057B: mov ebx, dword ptr [edi + 0x1974] */
    ebx = U32((edi + 0x1974u), 0);
    /* 190581: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 190584: mov bl, byte ptr [edi + 0x69] */
    SET_LO8(ebx, U8((edi + 0x69u), 0));
    /* 190587: mov byte ptr [eax + ecx + 0x58], bl */
    U8((eax + ecx + 0x58u), 0) = (uint8_t)(LO8(ebx));
    /* 19058B: jmp 0x190596 */
    goto L_190596;
L_19058D: ;
    /* 19058D: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 19058F: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 190592: mov byte ptr [eax + ecx + 0x58], dl */
    U8((eax + ecx + 0x58u), 0) = (uint8_t)(LO8(edx));
L_190596: ;
    /* 190596: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 190597: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19059A: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 19059D: jl 0x190564 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_190564; }
    /* 19059F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1905A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1905A1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1905A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1905A4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
