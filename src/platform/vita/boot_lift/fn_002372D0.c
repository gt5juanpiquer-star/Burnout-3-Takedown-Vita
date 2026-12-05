/* 0x002372D0 — elevado automáticamente de 364 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002372D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6250);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2372D0: ;
    /* 2372D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2372D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2372D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2372D3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2372D4: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2372D8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2372DC: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 2372E0: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2372E3: jl 0x237437 */
    if (CC_L(fl)) goto L_237437;
    /* 2372E9: lea esi, [edi + ecx*4] */
    esi = (edi + ecx * 4);
    /* 2372EC: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 2372EF: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 2372F2: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2372F5: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2372FB: jne 0x237389 */
    if (CC_NE(fl)) goto L_237389;
    /* 237301: cmp ecx, 0 */
    (void)lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 237304: jle 0x237366 */
    if (CC_LE(fl)) goto L_237366;
    /* 237306: lea esp, [esp] */
    esp = (esp);
    /* 23730D: lea ecx, [ecx] */
    ecx = (ecx);
L_237310: ;
    /* 237310: movq mm0, qword ptr [esi + ecx*4 + 8] */
    mmx[0] = ((uint64_t)U32((esi + ecx * 4 + 0x8u), 0) | ((uint64_t)U32((esi + ecx * 4 + 0x8u), 4) << 32));
    /* 237315: movq mm1, qword ptr [esi + edx*4 + 8] */
    mmx[1] = ((uint64_t)U32((esi + edx * 4 + 0x8u), 0) | ((uint64_t)U32((esi + edx * 4 + 0x8u), 4) << 32));
    /* 23731A: movq qword ptr [esi + edx*4 + 8], mm0 */
    U32((esi + edx * 4 + 0x8u), 0) = (uint32_t)mmx[0]; U32((esi + edx * 4 + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 23731F: movq qword ptr [esi + ecx*4 + 8], mm1 */
    U32((esi + ecx * 4 + 0x8u), 0) = (uint32_t)mmx[1]; U32((esi + ecx * 4 + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 237324: movq mm0, qword ptr [edi + ecx*4] */
    mmx[0] = ((uint64_t)U32((edi + ecx * 4), 0) | ((uint64_t)U32((edi + ecx * 4), 4) << 32));
    /* 237328: movq mm1, qword ptr [edi + edx*4] */
    mmx[1] = ((uint64_t)U32((edi + edx * 4), 0) | ((uint64_t)U32((edi + edx * 4), 4) << 32));
    /* 23732C: movq qword ptr [edi + edx*4], mm0 */
    U32((edi + edx * 4), 0) = (uint32_t)mmx[0]; U32((edi + edx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237330: movq qword ptr [edi + ecx*4], mm1 */
    U32((edi + ecx * 4), 0) = (uint32_t)mmx[1]; U32((edi + ecx * 4), 4) = (uint32_t)(mmx[1] >> 32);
    /* 237334: movq mm0, qword ptr [edi + ecx*4 + 8] */
    mmx[0] = ((uint64_t)U32((edi + ecx * 4 + 0x8u), 0) | ((uint64_t)U32((edi + ecx * 4 + 0x8u), 4) << 32));
    /* 237339: movq mm1, qword ptr [esi + edx*4] */
    mmx[1] = ((uint64_t)U32((esi + edx * 4), 0) | ((uint64_t)U32((esi + edx * 4), 4) << 32));
    /* 23733D: movq qword ptr [esi + edx*4], mm0 */
    U32((esi + edx * 4), 0) = (uint32_t)mmx[0]; U32((esi + edx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237341: movq qword ptr [edi + ecx*4 + 8], mm1 */
    U32((edi + ecx * 4 + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + ecx * 4 + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 237346: movq mm0, qword ptr [esi + ecx*4] */
    mmx[0] = ((uint64_t)U32((esi + ecx * 4), 0) | ((uint64_t)U32((esi + ecx * 4), 4) << 32));
    /* 23734A: movq mm1, qword ptr [edi + edx*4 + 8] */
    mmx[1] = ((uint64_t)U32((edi + edx * 4 + 0x8u), 0) | ((uint64_t)U32((edi + edx * 4 + 0x8u), 4) << 32));
    /* 23734F: movq qword ptr [edi + edx*4 + 8], mm0 */
    U32((edi + edx * 4 + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + edx * 4 + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237354: movq qword ptr [esi + ecx*4], mm1 */
    U32((esi + ecx * 4), 0) = (uint32_t)mmx[1]; U32((esi + ecx * 4), 4) = (uint32_t)(mmx[1] >> 32);
    /* 237358: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 23735B: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 23735E: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237361: cmp ecx, 0 */
    (void)lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 237364: jg 0x237310 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_237310; }
L_237366: ;
    /* 237366: movq mm0, qword ptr [edi + ecx*4 + 8] */
    mmx[0] = ((uint64_t)U32((edi + ecx * 4 + 0x8u), 0) | ((uint64_t)U32((edi + ecx * 4 + 0x8u), 4) << 32));
    /* 23736B: movq mm1, qword ptr [esi + ecx*4] */
    mmx[1] = ((uint64_t)U32((esi + ecx * 4), 0) | ((uint64_t)U32((esi + ecx * 4), 4) << 32));
    /* 23736F: movq qword ptr [esi + ecx*4], mm0 */
    U32((esi + ecx * 4), 0) = (uint32_t)mmx[0]; U32((esi + ecx * 4), 4) = (uint32_t)(mmx[0] >> 32);
    /* 237373: movq qword ptr [edi + ecx*4 + 8], mm1 */
    U32((edi + ecx * 4 + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + ecx * 4 + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 237378: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 23737B: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23737E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237380: jne 0x237366 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237366; }
    /* 237382: emms  */
    /* 237384: jmp 0x237437 */
    goto L_237437;
L_237389: ;
    /* 237389: cmp ecx, 0 */
    (void)lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23738C: jle 0x237412 */
    if (CC_LE(fl)) goto L_237412;
    /* 237392: lea esp, [esp] */
    esp = (esp);
    /* 237399: lea esp, [esp] */
    esp = (esp);
L_2373A0: ;
    /* 2373A0: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* 2373A3: lea ebx, [edi + edx*4] */
    ebx = (edi + edx * 4);
    /* 2373A6: lea ecx, [esi + ecx*4] */
    ecx = (esi + ecx * 4);
    /* 2373A9: lea edx, [esi + edx*4] */
    edx = (esi + edx * 4);
    /* 2373AC: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2373AE: fld dword ptr [ebx] */
    fp[1] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 2373B0: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2373B2: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2373B4: fld dword ptr [eax + 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 2373B7: fld dword ptr [ebx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* 2373BA: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2373BD: fstp dword ptr [ebx + 4] */
    U32((ebx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2373C0: fld dword ptr [ecx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 2373C3: fld dword ptr [edx + 8] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 2373C6: fstp dword ptr [ecx + 8] */
    U32((ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2373C9: fstp dword ptr [edx + 8] */
    U32((edx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2373CC: fld dword ptr [ecx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xCu), 0)));
    /* 2373CF: fld dword ptr [edx + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 2373D2: fstp dword ptr [ecx + 0xc] */
    U32((ecx + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2373D5: fstp dword ptr [edx + 0xc] */
    U32((edx + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2373D8: fld dword ptr [eax + 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x8u), 0)));
    /* 2373DB: fld dword ptr [edx] */
    fp[1] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 2373DD: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2373E0: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2373E2: fld dword ptr [eax + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xCu), 0)));
    /* 2373E5: fld dword ptr [edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 2373E8: fstp dword ptr [eax + 0xc] */
    U32((eax + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2373EB: fstp dword ptr [edx + 4] */
    U32((edx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2373EE: fld dword ptr [ebx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x8u), 0)));
    /* 2373F1: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2373F3: fstp dword ptr [ebx + 8] */
    U32((ebx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2373F6: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2373F8: fld dword ptr [ebx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0xCu), 0)));
    /* 2373FB: fld dword ptr [ecx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x4u), 0)));
    /* 2373FE: fstp dword ptr [ebx + 0xc] */
    U32((ebx + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237401: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237404: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237407: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 23740A: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23740D: cmp ecx, 0 */
    (void)lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 237410: jg 0x2373a0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2373A0; }
L_237412: ;
    /* 237412: lea eax, [edi + ecx*4 + 8] */
    eax = (edi + ecx * 4 + 0x8u);
    /* 237416: lea ebx, [esi + ecx*4] */
    ebx = (esi + ecx * 4);
    /* 237419: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 23741C: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23741F: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 237421: fld dword ptr [ebx] */
    fp[1] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 237423: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237425: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237427: fld dword ptr [eax + 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 23742A: fld dword ptr [ebx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* 23742D: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 237430: fstp dword ptr [ebx + 4] */
    U32((ebx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237433: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237435: jne 0x237412 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237412; }
L_237437: ;
    /* 237437: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 237438: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 237439: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23743A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23743B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
