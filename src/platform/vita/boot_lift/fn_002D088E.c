/* 0x002D088E — elevado automáticamente de 682 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D088E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7018);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2D088E: ;
    /* 2D088E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D088F: mov ebp, esp */
    ebp = esp;
    /* 2D0891: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0894: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D0897: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2D089A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D089B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D089C: lea esi, [ecx + eax*8] */
    esi = (ecx + eax * 8);
    /* 2D089F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D08A2: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 2D08A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D08A6: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D08A9: mov dword ptr [ebp - 0x10], 8 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x8u);
L_2D08B0: ;
    /* 2D08B0: movsx edx, word ptr [eax + 4] */
    edx = SX16(U16((eax + 0x4u), 0));
    /* 2D08B4: movsx ecx, word ptr [eax] */
    ecx = SX16(U16((eax), 0));
    /* 2D08B7: movsx edi, word ptr [eax + 2] */
    edi = SX16(U16((eax + 0x2u), 0));
    /* 2D08BB: movsx ebx, word ptr [eax + 6] */
    ebx = SX16(U16((eax + 0x6u), 0));
    /* 2D08BF: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* 2D08C2: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D08C4: imul eax, eax, 0x5a8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x5A8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D08CA: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 2D08CD: imul ebx, ebx, 0x310 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x310u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D08D3: imul ecx, ecx, 0x5a8 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x5A8u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D08D9: mov edx, edi */
    edx = edi;
    /* 2D08DB: imul edi, edi, 0x310 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x310u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D08E1: imul edx, edx, 0x764 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x764u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D08E7: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D08E9: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2D08EC: imul ebx, ebx, 0x764 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x764u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D08F2: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D08F4: lea ebx, [edx + eax + 0x40] */
    ebx = (edx + eax + 0x40u);
    /* 2D08F8: sar ebx, 7 */
    ebx = lf_sar(&fl, ebx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D08FB: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D08FD: mov word ptr [esi - 4], bx */
    U16((esi + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(ebx));
    /* 2D0901: lea ebx, [edi + ecx + 0x40] */
    ebx = (edi + ecx + 0x40u);
    /* 2D0905: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0908: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D090A: sar eax, 7 */
    eax = lf_sar(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D090D: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0910: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 2D0914: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D0917: sar ebx, 7 */
    ebx = lf_sar(&fl, ebx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D091A: sar ecx, 7 */
    ecx = lf_sar(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D091D: mov word ptr [esi - 2], bx */
    U16((esi + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ebx));
    /* 2D0921: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 2D0924: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0927: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D092A: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D092D: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2D0930: jne 0x2d08b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D08B0; }
    /* 2D0936: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2D0939: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D093C: lea eax, [ecx + 0x10] */
    eax = (ecx + 0x10u);
    /* 2D093F: lea esi, [eax + 0x10] */
    esi = (eax + 0x10u);
    /* 2D0942: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 2D0945: lea ebx, [edi + 0x10] */
    ebx = (edi + 0x10u);
    /* 2D0948: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 2D094B: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 2D094E: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0951: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 2D0954: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2D0957: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 2D095A: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D095D: sub dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2D0960: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2D0963: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D0966: sub dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2D0969: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D096B: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D096D: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D096F: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0971: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0973: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 2D0976: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
    /* 2D0979: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 2D097C: mov dword ptr [ebp - 0x2c], esi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(esi);
    /* 2D097F: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2D0982: mov dword ptr [ebp - 0x1c], 4 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x4u);
L_2D0989: ;
    /* 2D0989: movsx edx, word ptr [edi + ecx] */
    edx = SX16(U16((edi + ecx), 0));
    /* 2D098D: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0990: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 2D0993: movsx edx, word ptr [esi + ecx] */
    edx = SX16(U16((esi + ecx), 0));
    /* 2D0997: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 2D099A: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D099D: movsx edx, word ptr [edx + ecx] */
    edx = SX16(U16((edx + ecx), 0));
    /* 2D09A1: movsx edi, word ptr [ecx] */
    edi = SX16(U16((ecx), 0));
    /* 2D09A4: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 2D09A7: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2D09AA: movsx esi, word ptr [edx + ecx] */
    esi = SX16(U16((edx + ecx), 0));
    /* 2D09AE: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2D09B1: movsx edx, word ptr [edx + ecx] */
    edx = SX16(U16((edx + ecx), 0));
    /* 2D09B5: movsx ebx, word ptr [ebx + ecx] */
    ebx = SX16(U16((ebx + ecx), 0));
    /* 2D09B9: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 2D09BC: lea edx, [esi + edi] */
    edx = (esi + edi);
    /* 2D09BF: imul esi, esi, 0xd4e */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xD4Eu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D09C5: imul edi, edi, 0x8e4 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x8E4u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D09CB: imul edx, edx, 0x235 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x235u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D09D1: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D09D4: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D09D6: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D09D8: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D09DB: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 2D09DE: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D09E1: lea esi, [edx + ebx] */
    esi = (edx + ebx);
    /* 2D09E4: imul ebx, ebx, 0x31f */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x31Fu; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D09EA: imul esi, esi, 0x968 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x968u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D09F0: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D09F3: mov edx, esi */
    edx = esi;
    /* 2D09F5: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D09F8: movsx eax, word ptr [eax + ecx] */
    eax = SX16(U16((eax + ecx), 0));
    /* 2D09FC: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D09FE: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D0A01: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A04: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 2D0A07: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D0A0A: imul edx, edx, 0xfb1 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xFB1u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0A10: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A12: sar esi, 3 */
    esi = lf_sar(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A15: mov dword ptr [ebp + 0x10], esi */
    U32((ebp + 0x10u), 0) = (uint32_t)(esi);
    /* 2D0A18: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D0A1B: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A1E: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A21: lea edx, [esi + eax] */
    edx = (esi + eax);
    /* 2D0A24: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A26: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D0A29: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A2B: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D0A2E: imul esi, esi, 0x454 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x454u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0A34: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A37: imul ebx, ebx, 0xec8 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xEC8u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0A3D: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 2D0A40: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A42: sar esi, 3 */
    esi = lf_sar(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A45: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 2D0A48: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D0A4B: imul esi, esi, 0x620 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x620u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0A51: add esi, dword ptr [ebp + 0xc] */
    esi = lf_add(&fl, esi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A54: sar edi, 3 */
    edi = lf_sar(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A57: sar esi, 3 */
    esi = lf_sar(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A5A: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 2D0A5D: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D0A60: lea ebx, [esi + edi] */
    ebx = (esi + edi);
    /* 2D0A63: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A65: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2D0A68: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 2D0A6B: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 2D0A6E: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A70: sub ebx, dword ptr [ebp + 0x10] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A73: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 2D0A76: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D0A79: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A7B: sub edx, dword ptr [ebp + 8] */
    edx = lf_sub(&fl, edx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A7E: mov dword ptr [ebp + 0x10], esi */
    U32((ebp + 0x10u), 0) = (uint32_t)(esi);
    /* 2D0A81: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D0A84: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A86: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A89: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 2D0A8C: lea esi, [ebx + edi] */
    esi = (ebx + edi);
    /* 2D0A8F: imul esi, esi, 0xb5 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xB5u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0A95: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0A97: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2D0A9A: imul edi, edi, 0xb5 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0xB5u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0AA0: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AA6: sar edi, 8 */
    edi = lf_sar(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AA9: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2D0AAC: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D0AAF: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AB1: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D0AB4: sar ebx, 0xe */
    ebx = lf_sar(&fl, ebx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AB7: mov word ptr [edi + ecx], bx */
    U16((edi + ecx), 0) = (uint16_t)(LO16(ebx));
    /* 2D0ABB: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2D0ABE: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D0AC1: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AC7: sar esi, 8 */
    esi = lf_sar(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0ACA: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0ACC: sar edi, 0xe */
    edi = lf_sar(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0ACF: mov word ptr [ecx], di */
    U16((ecx), 0) = (uint16_t)(LO16(edi));
    /* 2D0AD2: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D0AD5: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AD7: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0ADA: sar edi, 0xe */
    edi = lf_sar(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0ADD: mov word ptr [ebx + ecx], di */
    U16((ebx + ecx), 0) = (uint16_t)(LO16(edi));
    /* 2D0AE1: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D0AE4: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2D0AE7: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AE9: sub edx, dword ptr [ebp - 0x10] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AEC: sar eax, 0xe */
    eax = lf_sar(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AEF: sar edi, 0xe */
    edi = lf_sar(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AF2: mov word ptr [ebx + ecx], di */
    U16((ebx + ecx), 0) = (uint16_t)(LO16(edi));
    /* 2D0AF6: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2D0AF9: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 2D0AFC: sar edx, 0xe */
    edx = lf_sar(&fl, edx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0AFF: mov word ptr [edi + ecx], dx */
    U16((edi + ecx), 0) = (uint16_t)(LO16(edx));
    /* 2D0B03: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2D0B06: mov word ptr [ebx + ecx], ax */
    U16((ebx + ecx), 0) = (uint16_t)(LO16(eax));
    /* 2D0B0A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D0B0D: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B0F: mov esi, dword ptr [ebp - 0x2c] */
    esi = U32((ebp + 0xFFFFFFD4u), 0);
    /* 2D0B12: sar eax, 0xe */
    eax = lf_sar(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B15: mov word ptr [esi + ecx], ax */
    U16((esi + ecx), 0) = (uint16_t)(LO16(eax));
    /* 2D0B19: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D0B1C: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B1F: sar eax, 0xe */
    eax = lf_sar(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B22: mov word ptr [edx + ecx], ax */
    U16((edx + ecx), 0) = (uint16_t)(LO16(eax));
    /* 2D0B26: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D0B27: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D0B28: dec dword ptr [ebp - 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D0B2B: jne 0x2d0989 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D0989; }
    /* 2D0B31: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D0B32: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D0B33: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D0B34: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D0B35: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
