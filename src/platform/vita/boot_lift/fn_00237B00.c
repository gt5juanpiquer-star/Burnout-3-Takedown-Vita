/* 0x00237B00 — elevado automáticamente de 509 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00237B00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6253);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_237B00: ;
    /* 237B00: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237B01: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237B02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237B03: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237B04: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 237B08: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 237B0C: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 237B10: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 237B14: lea esi, [edi + ecx*4] */
    esi = (edi + ecx * 4);
    /* 237B17: lea eax, [ebx + ecx*4] */
    eax = (ebx + ecx * 4);
    /* 237B1A: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237B1D: jl 0x237cc1 */
    if (CC_L(fl)) goto L_237CC1;
    /* 237B23: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237B26: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 237B29: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237B2C: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 237B32: jne 0x237bda */
    if (CC_NE(fl)) goto L_237BDA;
    /* 237B38: test ebx, 7 */
    (void)lf_logic(&fl, ebx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 237B3E: jne 0x237bda */
    if (CC_NE(fl)) goto L_237BDA;
    /* 237B44: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237B46: je 0x237ba5 */
    if (CC_E(fl)) goto L_237BA5;
    /* 237B48: lea esp, [esp] */
    esp = (esp);
    /* 237B4F: nop  */
L_237B50: ;
    /* 237B50: movq mm0, qword ptr [edi + ecx*4] */
    mmx[0] = ((uint64_t)U32((edi + ecx * 4), 0) | ((uint64_t)U32((edi + ecx * 4), 4) << 32));
    /* 237B54: movq qword ptr [ebx + edx*4], mm0 */
    U32((ebx + edx * 4), 0) = (uint32_t)mmx[0]; U32((ebx + edx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237B58: movq mm0, qword ptr [edi + edx*4] */
    mmx[0] = ((uint64_t)U32((edi + edx * 4), 0) | ((uint64_t)U32((edi + edx * 4), 4) << 32));
    /* 237B5C: movq qword ptr [ebx + ecx*4], mm0 */
    U32((ebx + ecx * 4), 0) = (uint32_t)mmx[0]; U32((ebx + ecx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237B60: movq mm0, qword ptr [esi + ecx*4] */
    mmx[0] = ((uint64_t)U32((esi + ecx * 4), 0) | ((uint64_t)U32((esi + ecx * 4), 4) << 32));
    /* 237B64: movq qword ptr [ebx + edx*4 + 8], mm0 */
    U32((ebx + edx * 4 + 0x8u), 0) = (uint32_t)mmx[0]; U32((ebx + edx * 4 + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237B69: movq mm0, qword ptr [esi + edx*4] */
    mmx[0] = ((uint64_t)U32((esi + edx * 4), 0) | ((uint64_t)U32((esi + edx * 4), 4) << 32));
    /* 237B6D: movq qword ptr [ebx + ecx*4 + 8], mm0 */
    U32((ebx + ecx * 4 + 0x8u), 0) = (uint32_t)mmx[0]; U32((ebx + ecx * 4 + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237B72: movq mm0, qword ptr [edi + ecx*4 + 8] */
    mmx[0] = ((uint64_t)U32((edi + ecx * 4 + 0x8u), 0) | ((uint64_t)U32((edi + ecx * 4 + 0x8u), 4) << 32));
    /* 237B77: movq qword ptr [eax + edx*4], mm0 */
    U32((eax + edx * 4), 0) = (uint32_t)mmx[0]; U32((eax + edx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237B7B: movq mm0, qword ptr [edi + edx*4 + 8] */
    mmx[0] = ((uint64_t)U32((edi + edx * 4 + 0x8u), 0) | ((uint64_t)U32((edi + edx * 4 + 0x8u), 4) << 32));
    /* 237B80: movq qword ptr [eax + ecx*4], mm0 */
    U32((eax + ecx * 4), 0) = (uint32_t)mmx[0]; U32((eax + ecx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237B84: movq mm0, qword ptr [esi + ecx*4 + 8] */
    mmx[0] = ((uint64_t)U32((esi + ecx * 4 + 0x8u), 0) | ((uint64_t)U32((esi + ecx * 4 + 0x8u), 4) << 32));
    /* 237B89: movq qword ptr [eax + edx*4 + 8], mm0 */
    U32((eax + edx * 4 + 0x8u), 0) = (uint32_t)mmx[0]; U32((eax + edx * 4 + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237B8E: movq mm0, qword ptr [esi + edx*4 + 8] */
    mmx[0] = ((uint64_t)U32((esi + edx * 4 + 0x8u), 0) | ((uint64_t)U32((esi + edx * 4 + 0x8u), 4) << 32));
    /* 237B93: movq qword ptr [eax + ecx*4 + 8], mm0 */
    U32((eax + ecx * 4 + 0x8u), 0) = (uint32_t)mmx[0]; U32((eax + ecx * 4 + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237B98: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237B9B: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 237B9E: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237BA1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237BA3: jne 0x237b50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237B50; }
L_237BA5: ;
    /* 237BA5: movq mm0, qword ptr [edi + ecx*4] */
    mmx[0] = ((uint64_t)U32((edi + ecx * 4), 0) | ((uint64_t)U32((edi + ecx * 4), 4) << 32));
    /* 237BA9: movq qword ptr [ebx + ecx*4], mm0 */
    U32((ebx + ecx * 4), 0) = (uint32_t)mmx[0]; U32((ebx + ecx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237BAD: movq mm0, qword ptr [edi + ecx*4 + 8] */
    mmx[0] = ((uint64_t)U32((edi + ecx * 4 + 0x8u), 0) | ((uint64_t)U32((edi + ecx * 4 + 0x8u), 4) << 32));
    /* 237BB2: movq qword ptr [eax + ecx*4], mm0 */
    U32((eax + ecx * 4), 0) = (uint32_t)mmx[0]; U32((eax + ecx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237BB6: movq mm0, qword ptr [esi + ecx*4] */
    mmx[0] = ((uint64_t)U32((esi + ecx * 4), 0) | ((uint64_t)U32((esi + ecx * 4), 4) << 32));
    /* 237BBA: movq qword ptr [ebx + ecx*4 + 8], mm0 */
    U32((ebx + ecx * 4 + 0x8u), 0) = (uint32_t)mmx[0]; U32((ebx + ecx * 4 + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237BBF: movq mm0, qword ptr [esi + ecx*4 + 8] */
    mmx[0] = ((uint64_t)U32((esi + ecx * 4 + 0x8u), 0) | ((uint64_t)U32((esi + ecx * 4 + 0x8u), 4) << 32));
    /* 237BC4: movq qword ptr [eax + ecx*4 + 8], mm0 */
    U32((eax + ecx * 4 + 0x8u), 0) = (uint32_t)mmx[0]; U32((eax + ecx * 4 + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237BC9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 237BCC: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237BCF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237BD1: jne 0x237ba5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237BA5; }
    /* 237BD3: emms  */
    /* 237BD5: jmp 0x237cf8 */
    goto L_237CF8;
L_237BDA: ;
    /* 237BDA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237BDC: je 0x237c79 */
    if (CC_E(fl)) goto L_237C79;
    /* 237BE2: lea esp, [esp] */
    esp = (esp);
    /* 237BE9: lea esp, [esp] */
    esp = (esp);
L_237BF0: ;
    /* 237BF0: fld dword ptr [edi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 4), 0)));
    /* 237BF3: fld dword ptr [edi + ecx*4 + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edi + ecx * 4 + 0x4u), 0)));
    /* 237BF7: fstp dword ptr [ebx + edx*4 + 4] */
    U32((ebx + edx * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237BFB: fstp dword ptr [ebx + edx*4] */
    U32((ebx + edx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237BFE: fld dword ptr [edi + edx*4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + edx * 4), 0)));
    /* 237C01: fld dword ptr [edi + edx*4 + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edi + edx * 4 + 0x4u), 0)));
    /* 237C05: fstp dword ptr [ebx + ecx*4 + 4] */
    U32((ebx + ecx * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C09: fstp dword ptr [ebx + ecx*4] */
    U32((ebx + ecx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C0C: fld dword ptr [esi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 4), 0)));
    /* 237C0F: fld dword ptr [esi + ecx*4 + 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ecx * 4 + 0x4u), 0)));
    /* 237C13: fstp dword ptr [ebx + edx*4 + 0xc] */
    U32((ebx + edx * 4 + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C17: fstp dword ptr [ebx + edx*4 + 8] */
    U32((ebx + edx * 4 + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C1B: fld dword ptr [esi + edx*4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + edx * 4), 0)));
    /* 237C1E: fld dword ptr [esi + edx*4 + 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + edx * 4 + 0x4u), 0)));
    /* 237C22: fstp dword ptr [ebx + ecx*4 + 0xc] */
    U32((ebx + ecx * 4 + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C26: fstp dword ptr [ebx + ecx*4 + 8] */
    U32((ebx + ecx * 4 + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C2A: fld dword ptr [edi + ecx*4 + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 4 + 0x8u), 0)));
    /* 237C2E: fld dword ptr [edi + ecx*4 + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((edi + ecx * 4 + 0xCu), 0)));
    /* 237C32: fstp dword ptr [eax + edx*4 + 4] */
    U32((eax + edx * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C36: fstp dword ptr [eax + edx*4] */
    U32((eax + edx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C39: fld dword ptr [edi + edx*4 + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + edx * 4 + 0x8u), 0)));
    /* 237C3D: fld dword ptr [edi + edx*4 + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((edi + edx * 4 + 0xCu), 0)));
    /* 237C41: fstp dword ptr [eax + ecx*4 + 4] */
    U32((eax + ecx * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C45: fstp dword ptr [eax + ecx*4] */
    U32((eax + ecx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C48: fld dword ptr [esi + ecx*4 + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 4 + 0x8u), 0)));
    /* 237C4C: fld dword ptr [esi + ecx*4 + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ecx * 4 + 0xCu), 0)));
    /* 237C50: fstp dword ptr [eax + edx*4 + 0xc] */
    U32((eax + edx * 4 + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C54: fstp dword ptr [eax + edx*4 + 8] */
    U32((eax + edx * 4 + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C58: fld dword ptr [esi + edx*4 + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + edx * 4 + 0x8u), 0)));
    /* 237C5C: fld dword ptr [esi + edx*4 + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + edx * 4 + 0xCu), 0)));
    /* 237C60: fstp dword ptr [eax + ecx*4 + 0xc] */
    U32((eax + ecx * 4 + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C64: fstp dword ptr [eax + ecx*4 + 8] */
    U32((eax + ecx * 4 + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C68: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237C6B: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 237C6E: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237C71: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237C73: jne 0x237bf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237BF0; }
L_237C79: ;
    /* 237C79: fld dword ptr [edi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 4), 0)));
    /* 237C7C: fld dword ptr [edi + ecx*4 + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edi + ecx * 4 + 0x4u), 0)));
    /* 237C80: fstp dword ptr [ebx + ecx*4 + 4] */
    U32((ebx + ecx * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C84: fstp dword ptr [ebx + ecx*4] */
    U32((ebx + ecx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C87: fld dword ptr [edi + ecx*4 + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 4 + 0x8u), 0)));
    /* 237C8B: fld dword ptr [edi + ecx*4 + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((edi + ecx * 4 + 0xCu), 0)));
    /* 237C8F: fstp dword ptr [eax + ecx*4 + 4] */
    U32((eax + ecx * 4 + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237C93: fstp dword ptr [eax + ecx*4] */
    U32((eax + ecx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237C96: fld dword ptr [esi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 4), 0)));
    /* 237C99: fld dword ptr [esi + ecx*4 + 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ecx * 4 + 0x4u), 0)));
    /* 237C9D: fstp dword ptr [ebx + ecx*4 + 0xc] */
    U32((ebx + ecx * 4 + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237CA1: fstp dword ptr [ebx + ecx*4 + 8] */
    U32((ebx + ecx * 4 + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237CA5: fld dword ptr [esi + ecx*4 + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 4 + 0x8u), 0)));
    /* 237CA9: fld dword ptr [esi + ecx*4 + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ecx * 4 + 0xCu), 0)));
    /* 237CAD: fstp dword ptr [eax + ecx*4 + 0xc] */
    U32((eax + ecx * 4 + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237CB1: fstp dword ptr [eax + ecx*4 + 8] */
    U32((eax + ecx * 4 + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237CB5: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 237CB8: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237CBB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237CBD: jne 0x237c79 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237C79; }
    /* 237CBF: jmp 0x237cf8 */
    goto L_237CF8;
L_237CC1: ;
    /* 237CC1: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 237CC3: fld dword ptr [edi + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0x4u), 0)));
    /* 237CC6: fstp dword ptr [ebx + 4] */
    U32((ebx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237CC9: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237CCB: fld dword ptr [esi + ecx*4 - 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 4 + 0xFFFFFFF8u), 0)));
    /* 237CCF: fld dword ptr [esi + ecx*4 - 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ecx * 4 + 0xFFFFFFFCu), 0)));
    /* 237CD3: fstp dword ptr [eax + ecx*4 - 4] */
    U32((eax + ecx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237CD7: fstp dword ptr [eax + ecx*4 - 8] */
    U32((eax + ecx * 4 + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237CDB: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237CDE: jl 0x237cf8 */
    if (CC_L(fl)) goto L_237CF8;
    /* 237CE0: fld dword ptr [edi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x8u), 0)));
    /* 237CE3: fld dword ptr [edi + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0xCu), 0)));
    /* 237CE6: fstp dword ptr [ebx + 0x14] */
    U32((ebx + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237CE9: fstp dword ptr [ebx + 0x10] */
    U32((ebx + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237CEC: fld dword ptr [edi + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x10u), 0)));
    /* 237CEF: fld dword ptr [edi + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0x14u), 0)));
    /* 237CF2: fstp dword ptr [ebx + 0xc] */
    U32((ebx + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237CF5: fstp dword ptr [ebx + 8] */
    U32((ebx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_237CF8: ;
    /* 237CF8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 237CF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 237CFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 237CFB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 237CFC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
