/* 0x002CFF95 — elevado automáticamente de 1666 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CFF95(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7016);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 336 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2CFF95: ;
    /* 2CFF95: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFF96: lea ebp, [esp - 0x6c] */
    ebp = (esp + 0xFFFFFF94u);
    /* 2CFF9A: sub esp, 0xcc */
    esp = lf_sub(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFFA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFFA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFFA2: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 2CFFA5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFFA6: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 2CFFA9: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
    /* 2CFFAC: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
    /* 2CFFAF: mov ecx, 0xfffffffc */
    ecx = 0xFFFFFFFCu;
    /* 2CFFB4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2CFFB6: ;
    /* 2CFFB6: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2CFFB9: shr dword ptr [ebp + 0x7c], 2 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0x7Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CFFBD: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFFC0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFFC2: jne 0x2cfff8 */
    if (CC_NE(fl)) goto L_2CFFF8;
    /* 2CFFC4: movd mm2, dword ptr [esi + ecx*4 + 0x10] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + ecx * 4 + 0x10u), 0));
    /* 2CFFC9: psllw mm2, 3 */
    mmx[2] = lf_mm_psllw(mmx[2], 3);
    /* 2CFFCD: punpcklwd mm2, mm2 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[2]);
    /* 2CFFD0: movq mm1, mm2 */
    mmx[1] = mmx[2];
    /* 2CFFD3: punpckldq mm2, mm2 */
    mmx[2] = lf_mm_punpckldq(mmx[2], mmx[2]);
    /* 2CFFD6: movq qword ptr [edi], mm2 */
    U32((edi), 0) = (uint32_t)mmx[2]; U32((edi), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2CFFD9: punpckhdq mm1, mm1 */
    mmx[1] = lf_mm_punpckhdq(mmx[1], mmx[1]);
    /* 2CFFDC: movq qword ptr [edi + 8], mm2 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[2]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2CFFE0: psrlq mm0, 0x20 */
    mmx[0] = lf_mm_psrlq(mmx[0], 32);
    /* 2CFFE4: movq qword ptr [edi + 0x10], mm1 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[1]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CFFE8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CFFE9: movq qword ptr [edi + 0x18], mm1 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[1]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CFFED: lea edi, [edi + 0x20] */
    edi = (edi + 0x20u);
    /* 2CFFF0: jge 0x2d01cf */
    if (CC_GE(fl)) goto L_2D01CF;
    /* 2CFFF6: jmp 0x2cffb6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2CFFB6; }
L_2CFFF8: ;
    /* 2CFFF8: lea eax, [esi + ecx*4] */
    eax = (esi + ecx * 4);
    /* 2CFFFB: movq mm4, qword ptr [eax + 0x20] */
    mmx[4] = ((uint64_t)U32((eax + 0x20u), 0) | ((uint64_t)U32((eax + 0x20u), 4) << 32));
    /* 2CFFFF: movq mm5, qword ptr [eax + 0x80] */
    mmx[5] = ((uint64_t)U32((eax + 0x80u), 0) | ((uint64_t)U32((eax + 0x80u), 4) << 32));
    /* 2D0006: movq mm6, qword ptr [eax + 0x60] */
    mmx[6] = ((uint64_t)U32((eax + 0x60u), 0) | ((uint64_t)U32((eax + 0x60u), 4) << 32));
    /* 2D000A: movq mm7, qword ptr [eax + 0x40] */
    mmx[7] = ((uint64_t)U32((eax + 0x40u), 0) | ((uint64_t)U32((eax + 0x40u), 4) << 32));
    /* 2D000E: movq mm3, qword ptr [eax + 0x30] */
    mmx[3] = ((uint64_t)U32((eax + 0x30u), 0) | ((uint64_t)U32((eax + 0x30u), 4) << 32));
    /* 2D0012: movq mm2, qword ptr [eax + 0x70] */
    mmx[2] = ((uint64_t)U32((eax + 0x70u), 0) | ((uint64_t)U32((eax + 0x70u), 4) << 32));
    /* 2D0016: mov ebx, esi */
    ebx = esi;
    /* 2D0018: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D001B: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D001E: punpcklwd mm4, mm0 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[0]);
    /* 2D0021: punpcklwd mm5, mm0 */
    mmx[5] = lf_mm_punpcklwd(mmx[5], mmx[0]);
    /* 2D0024: movq mm1, qword ptr [0x2d4ac0] */
    mmx[1] = ((uint64_t)U32(0x002D4AC0u, 0) | ((uint64_t)U32(0x002D4AC0u, 4) << 32));
    /* 2D002B: movq mm0, mm6 */
    mmx[0] = mmx[6];
    /* 2D002E: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2D0031: movq mm1, qword ptr [0x2d4ab8] */
    mmx[1] = ((uint64_t)U32(0x002D4AB8u, 0) | ((uint64_t)U32(0x002D4AB8u, 4) << 32));
    /* 2D0038: paddw mm0, mm7 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[7]);
    /* 2D003B: punpcklwd mm6, mm0 */
    mmx[6] = lf_mm_punpcklwd(mmx[6], mmx[0]);
    /* 2D003E: pmaddwd mm5, mm1 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[1]);
    /* 2D0041: punpcklwd mm7, mm0 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[0]);
    /* 2D0044: movq mm1, qword ptr [0x2d4ab0] */
    mmx[1] = ((uint64_t)U32(0x002D4AB0u, 0) | ((uint64_t)U32(0x002D4AB0u, 4) << 32));
    /* 2D004B: movq mm0, mm3 */
    mmx[0] = mmx[3];
    /* 2D004E: pmaddwd mm6, mm1 */
    mmx[6] = lf_mm_pmaddwd(mmx[6], mmx[1]);
    /* 2D0051: movq mm1, qword ptr [0x2d4aa8] */
    mmx[1] = ((uint64_t)U32(0x002D4AA8u, 0) | ((uint64_t)U32(0x002D4AA8u, 4) << 32));
    /* 2D0058: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D005B: punpcklwd mm3, mm0 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[0]);
    /* 2D005E: pmaddwd mm7, mm1 */
    mmx[7] = lf_mm_pmaddwd(mmx[7], mmx[1]);
    /* 2D0061: punpcklwd mm2, mm0 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[0]);
    /* 2D0064: movq mm1, qword ptr [0x2d4aa0] */
    mmx[1] = ((uint64_t)U32(0x002D4AA0u, 0) | ((uint64_t)U32(0x002D4AA0u, 4) << 32));
    /* 2D006B: pmaddwd mm3, mm1 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[1]);
    /* 2D006E: movq mm0, mm6 */
    mmx[0] = mmx[6];
    /* 2D0071: movq mm1, qword ptr [0x2d4a98] */
    mmx[1] = ((uint64_t)U32(0x002D4A98u, 0) | ((uint64_t)U32(0x002D4A98u, 4) << 32));
    /* 2D0078: paddd mm6, mm4 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[4]);
    /* 2D007B: pmaddwd mm2, mm1 */
    mmx[2] = lf_mm_pmaddwd(mmx[2], mmx[1]);
    /* 2D007E: psubd mm4, mm0 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[0]);
    /* 2D0081: movq mm0, mm7 */
    mmx[0] = mmx[7];
    /* 2D0084: paddd mm7, mm5 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[5]);
    /* 2D0087: psubd mm5, mm0 */
    mmx[5] = lf_mm_sub2(mmx[5], mmx[0]);
    /* 2D008A: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2D008D: paddd mm5, mm4 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[4]);
    /* 2D0090: psubd mm4, mm0 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[0]);
    /* 2D0093: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2D0096: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2D009D: movq mm1, qword ptr [0x2d4a88] */
    mmx[1] = ((uint64_t)U32(0x002D4A88u, 0) | ((uint64_t)U32(0x002D4A88u, 4) << 32));
    /* 2D00A4: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2D00A7: psrld mm5, 0xf */
    mmx[5] = lf_mm_psrld(mmx[5], 15);
    /* 2D00AB: pmaddwd mm5, mm1 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[1]);
    /* 2D00AE: pslld mm5, 0xf */
    mmx[5] = lf_mm_pslld(mmx[5], 15);
    /* 2D00B2: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2D00B5: movq mm0, qword ptr [0x2d4a80] */
    mmx[0] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2D00BC: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2D00BF: psrad mm5, 8 */
    mmx[5] = lf_mm_psrad(mmx[5], 8);
    /* 2D00C3: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D00C6: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2D00CD: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2D00D0: psrld mm4, 0xf */
    mmx[4] = lf_mm_psrld(mmx[4], 15);
    /* 2D00D4: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2D00D7: pslld mm4, 0xf */
    mmx[4] = lf_mm_pslld(mmx[4], 15);
    /* 2D00DB: paddd mm4, mm0 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[0]);
    /* 2D00DE: movq mm1, qword ptr [0x2d4a80] */
    mmx[1] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2D00E5: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2D00E8: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2D00EC: movd mm0, dword ptr [esi + ecx*4 + 0x10] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + ecx * 4 + 0x10u), 0));
    /* 2D00F1: lea eax, [esi + ecx*4] */
    eax = (esi + ecx * 4);
    /* 2D00F4: movq qword ptr [edi + 4], mm4 */
    U32((edi + 0x4u), 0) = (uint32_t)mmx[4]; U32((edi + 0x4u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2D00F8: punpcklwd mm0, mm0 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[0]);
    /* 2D00FB: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 2D00FF: psrad mm0, 5 */
    mmx[0] = lf_mm_psrad(mmx[0], 5);
    /* 2D0103: movq mm1, qword ptr [0x2d4a80] */
    mmx[1] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2D010A: paddd mm0, mm1 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[1]);
    /* 2D010D: movd mm1, dword ptr [eax + 0x50] */
    mmx[1] = (uint64_t)(uint32_t)(U32((eax + 0x50u), 0));
    /* 2D0111: punpcklwd mm1, mm1 */
    mmx[1] = lf_mm_punpcklwd(mmx[1], mmx[1]);
    /* 2D0114: pslld mm1, 0x10 */
    mmx[1] = lf_mm_pslld(mmx[1], 16);
    /* 2D0118: psrad mm1, 5 */
    mmx[1] = lf_mm_psrad(mmx[1], 5);
    /* 2D011C: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D011F: psubd mm0, mm1 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[1]);
    /* 2D0122: paddd mm1, mm4 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[4]);
    /* 2D0125: movq mm4, mm1 */
    mmx[4] = mmx[1];
    /* 2D0128: psubd mm1, mm3 */
    mmx[1] = lf_mm_sub2(mmx[1], mmx[3]);
    /* 2D012B: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 2D012E: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D0131: psubd mm0, mm2 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[2]);
    /* 2D0134: paddd mm2, mm4 */
    mmx[2] = lf_mm_add2(mmx[2], mmx[4]);
    /* 2D0137: movq mm4, mm3 */
    mmx[4] = mmx[3];
    /* 2D013A: psubd mm3, mm6 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[6]);
    /* 2D013D: paddd mm6, mm4 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[4]);
    /* 2D0140: psrad mm3, 8 */
    mmx[3] = lf_mm_psrad(mmx[3], 8);
    /* 2D0144: psrad mm6, 8 */
    mmx[6] = lf_mm_psrad(mmx[6], 8);
    /* 2D0148: movq mm4, mm2 */
    mmx[4] = mmx[2];
    /* 2D014B: psubd mm2, mm5 */
    mmx[2] = lf_mm_sub2(mmx[2], mmx[5]);
    /* 2D014E: paddd mm5, mm4 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[4]);
    /* 2D0151: psrad mm2, 8 */
    mmx[2] = lf_mm_psrad(mmx[2], 8);
    /* 2D0155: psrad mm5, 8 */
    mmx[5] = lf_mm_psrad(mmx[5], 8);
    /* 2D0159: movq mm4, mm6 */
    mmx[4] = mmx[6];
    /* 2D015C: punpckldq mm6, mm5 */
    mmx[6] = lf_mm_punpckldq(mmx[6], mmx[5]);
    /* 2D015F: punpckhdq mm4, mm5 */
    mmx[4] = lf_mm_punpckhdq(mmx[4], mmx[5]);
    /* 2D0162: packssdw mm6, mm6 */
    mmx[6] = lf_mm_packssdw(mmx[6], mmx[6]);
    /* 2D0165: movq mm5, mm2 */
    mmx[5] = mmx[2];
    /* 2D0168: punpckldq mm2, mm3 */
    mmx[2] = lf_mm_punpckldq(mmx[2], mmx[3]);
    /* 2D016B: movd dword ptr [edi], mm6 */
    U32((edi), 0) = (uint32_t)((uint32_t)mmx[6]);
    /* 2D016E: punpckhdq mm5, mm3 */
    mmx[5] = lf_mm_punpckhdq(mmx[5], mmx[3]);
    /* 2D0171: packssdw mm5, mm5 */
    mmx[5] = lf_mm_packssdw(mmx[5], mmx[5]);
    /* 2D0174: movd dword ptr [edi + 0x1c], mm5 */
    U32((edi + 0x1Cu), 0) = (uint32_t)((uint32_t)mmx[5]);
    /* 2D0178: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2D017B: movq mm4, qword ptr [edi + 4] */
    mmx[4] = ((uint64_t)U32((edi + 0x4u), 0) | ((uint64_t)U32((edi + 0x4u), 4) << 32));
    /* 2D017F: movq qword ptr [edi + 0xc], mm2 */
    U32((edi + 0xCu), 0) = (uint32_t)mmx[2]; U32((edi + 0xCu), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D0183: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D0186: psubd mm0, mm4 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[4]);
    /* 2D0189: paddd mm4, mm2 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[2]);
    /* 2D018C: psrad mm0, 8 */
    mmx[0] = lf_mm_psrad(mmx[0], 8);
    /* 2D0190: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2D0194: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D0197: psubd mm1, mm7 */
    mmx[1] = lf_mm_sub2(mmx[1], mmx[7]);
    /* 2D019A: paddd mm7, mm2 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[2]);
    /* 2D019D: psrad mm1, 8 */
    mmx[1] = lf_mm_psrad(mmx[1], 8);
    /* 2D01A1: psrad mm7, 8 */
    mmx[7] = lf_mm_psrad(mmx[7], 8);
    /* 2D01A5: movq mm2, mm4 */
    mmx[2] = mmx[4];
    /* 2D01A8: punpckldq mm4, mm7 */
    mmx[4] = lf_mm_punpckldq(mmx[4], mmx[7]);
    /* 2D01AB: punpckhdq mm2, mm7 */
    mmx[2] = lf_mm_punpckhdq(mmx[2], mmx[7]);
    /* 2D01AE: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2D01B1: punpckldq mm1, mm0 */
    mmx[1] = lf_mm_punpckldq(mmx[1], mmx[0]);
    /* 2D01B4: punpckhdq mm7, mm0 */
    mmx[7] = lf_mm_punpckhdq(mmx[7], mmx[0]);
    /* 2D01B7: packssdw mm4, mm1 */
    mmx[4] = lf_mm_packssdw(mmx[4], mmx[1]);
    /* 2D01BA: movq qword ptr [edi + 4], mm4 */
    U32((edi + 0x4u), 0) = (uint32_t)mmx[4]; U32((edi + 0x4u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2D01BE: packssdw mm2, mm7 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[7]);
    /* 2D01C1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D01C2: movq qword ptr [edi + 0x14], mm2 */
    U32((edi + 0x14u), 0) = (uint32_t)mmx[2]; U32((edi + 0x14u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D01C6: lea edi, [edi + 0x20] */
    edi = (edi + 0x20u);
    /* 2D01C9: jl 0x2cffb6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2CFFB6; }
L_2D01CF: ;
    /* 2D01CF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D01D1: je 0x2d03ed */
    if (CC_E(fl)) goto L_2D03ED;
    /* 2D01D7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2D01D9: ;
    /* 2D01D9: mov esi, dword ptr [ebp + 0x68] */
    esi = U32((ebp + 0x68u), 0);
    /* 2D01DC: mov edi, dword ptr [ebp + 0x74] */
    edi = U32((ebp + 0x74u), 0);
    /* 2D01DF: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 2D01E2: mov edx, 0x10 */
    edx = 0x10u;
    /* 2D01E7: movd mm4, dword ptr [esi + ecx*2 + 0x10] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x10u), 0));
    /* 2D01EC: pcmpeqb mm1, mm1 */
    mmx[1] = lf_mm_pcmpeqb(mmx[1], mmx[1]);
    /* 2D01EF: psrld mm1, 0x1f */
    mmx[1] = lf_mm_psrld(mmx[1], 31);
    /* 2D01F3: movd mm5, dword ptr [esi + ecx*2 + 0x70] */
    mmx[5] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x70u), 0));
    /* 2D01F8: pslld mm1, 2 */
    mmx[1] = lf_mm_pslld(mmx[1], 2);
    /* 2D01FC: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D01FF: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D0202: punpcklwd mm4, mm0 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[0]);
    /* 2D0205: punpcklwd mm5, mm0 */
    mmx[5] = lf_mm_punpcklwd(mmx[5], mmx[0]);
    /* 2D0208: movq mm0, qword ptr [0x2d4ac0] */
    mmx[0] = ((uint64_t)U32(0x002D4AC0u, 0) | ((uint64_t)U32(0x002D4AC0u, 4) << 32));
    /* 2D020F: pmaddwd mm4, mm0 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[0]);
    /* 2D0212: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2D0215: movq mm0, qword ptr [0x2d4ab8] */
    mmx[0] = ((uint64_t)U32(0x002D4AB8u, 0) | ((uint64_t)U32(0x002D4AB8u, 4) << 32));
    /* 2D021C: pmaddwd mm5, mm0 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[0]);
    /* 2D021F: movd mm6, dword ptr [esi + ecx*2 + 0x50] */
    mmx[6] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x50u), 0));
    /* 2D0224: paddd mm5, mm1 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[1]);
    /* 2D0227: psrad mm4, 3 */
    mmx[4] = lf_mm_psrad(mmx[4], 3);
    /* 2D022B: movd mm7, dword ptr [esi + ecx*2 + 0x30] */
    mmx[7] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x30u), 0));
    /* 2D0230: psrad mm5, 3 */
    mmx[5] = lf_mm_psrad(mmx[5], 3);
    /* 2D0234: movq mm0, mm6 */
    mmx[0] = mmx[6];
    /* 2D0237: paddw mm0, mm7 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[7]);
    /* 2D023A: punpcklwd mm6, mm0 */
    mmx[6] = lf_mm_punpcklwd(mmx[6], mmx[0]);
    /* 2D023D: punpcklwd mm7, mm0 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[0]);
    /* 2D0240: movq mm0, qword ptr [0x2d4ab0] */
    mmx[0] = ((uint64_t)U32(0x002D4AB0u, 0) | ((uint64_t)U32(0x002D4AB0u, 4) << 32));
    /* 2D0247: pmaddwd mm6, mm0 */
    mmx[6] = lf_mm_pmaddwd(mmx[6], mmx[0]);
    /* 2D024A: paddd mm6, mm1 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[1]);
    /* 2D024D: movq mm0, qword ptr [0x2d4aa8] */
    mmx[0] = ((uint64_t)U32(0x002D4AA8u, 0) | ((uint64_t)U32(0x002D4AA8u, 4) << 32));
    /* 2D0254: pmaddwd mm7, mm0 */
    mmx[7] = lf_mm_pmaddwd(mmx[7], mmx[0]);
    /* 2D0257: movd mm2, dword ptr [esi + ecx*2 + 0x60] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x60u), 0));
    /* 2D025C: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D025F: psrad mm6, 3 */
    mmx[6] = lf_mm_psrad(mmx[6], 3);
    /* 2D0263: movd mm3, dword ptr [esi + ecx*2 + 0x20] */
    mmx[3] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x20u), 0));
    /* 2D0268: psrad mm7, 3 */
    mmx[7] = lf_mm_psrad(mmx[7], 3);
    /* 2D026C: movq mm0, mm2 */
    mmx[0] = mmx[2];
    /* 2D026F: paddw mm0, mm3 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[3]);
    /* 2D0272: punpcklwd mm2, mm0 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[0]);
    /* 2D0275: punpcklwd mm3, mm0 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[0]);
    /* 2D0278: movq mm0, qword ptr [0x2d4a98] */
    mmx[0] = ((uint64_t)U32(0x002D4A98u, 0) | ((uint64_t)U32(0x002D4A98u, 4) << 32));
    /* 2D027F: pmaddwd mm2, mm0 */
    mmx[2] = lf_mm_pmaddwd(mmx[2], mmx[0]);
    /* 2D0282: paddd mm2, mm1 */
    mmx[2] = lf_mm_add2(mmx[2], mmx[1]);
    /* 2D0285: movq mm0, qword ptr [0x2d4aa0] */
    mmx[0] = ((uint64_t)U32(0x002D4AA0u, 0) | ((uint64_t)U32(0x002D4AA0u, 4) << 32));
    /* 2D028C: pmaddwd mm3, mm0 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[0]);
    /* 2D028F: paddd mm3, mm1 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[1]);
    /* 2D0292: psrad mm2, 3 */
    mmx[2] = lf_mm_psrad(mmx[2], 3);
    /* 2D0296: psrad mm3, 3 */
    mmx[3] = lf_mm_psrad(mmx[3], 3);
    /* 2D029A: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D029D: psubd mm4, mm6 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[6]);
    /* 2D02A0: paddd mm6, mm0 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[0]);
    /* 2D02A3: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2D02A6: psubd mm5, mm7 */
    mmx[5] = lf_mm_sub2(mmx[5], mmx[7]);
    /* 2D02A9: paddd mm7, mm0 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[0]);
    /* 2D02AC: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D02AF: psubd mm4, mm5 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[5]);
    /* 2D02B2: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2D02B5: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2D02B8: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2D02BF: movq mm1, qword ptr [0x2d4a88] */
    mmx[1] = ((uint64_t)U32(0x002D4A88u, 0) | ((uint64_t)U32(0x002D4A88u, 4) << 32));
    /* 2D02C6: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2D02C9: psrld mm5, 0xf */
    mmx[5] = lf_mm_psrld(mmx[5], 15);
    /* 2D02CD: pmaddwd mm5, mm1 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[1]);
    /* 2D02D0: pslld mm5, 0xf */
    mmx[5] = lf_mm_pslld(mmx[5], 15);
    /* 2D02D4: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2D02D7: movq mm0, qword ptr [0x2d4a80] */
    mmx[0] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2D02DE: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2D02E1: psrad mm5, 8 */
    mmx[5] = lf_mm_psrad(mmx[5], 8);
    /* 2D02E5: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D02E8: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2D02EF: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2D02F2: psrld mm4, 0xf */
    mmx[4] = lf_mm_psrld(mmx[4], 15);
    /* 2D02F6: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2D02F9: pslld mm4, 0xf */
    mmx[4] = lf_mm_pslld(mmx[4], 15);
    /* 2D02FD: paddd mm4, mm0 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[0]);
    /* 2D0300: movq mm1, qword ptr [0x2d4a80] */
    mmx[1] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2D0307: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2D030A: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2D030E: movq qword ptr [ebp + 0x60], mm4 */
    U32((ebp + 0x60u), 0) = (uint32_t)mmx[4]; U32((ebp + 0x60u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2D0312: pslld mm1, 6 */
    mmx[1] = lf_mm_pslld(mmx[1], 6);
    /* 2D0316: movd mm0, dword ptr [esi + ecx*2] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + ecx * 2), 0));
    /* 2D031A: punpcklwd mm0, mm0 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[0]);
    /* 2D031D: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 2D0321: psrad mm0, 8 */
    mmx[0] = lf_mm_psrad(mmx[0], 8);
    /* 2D0325: paddd mm0, mm1 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[1]);
    /* 2D0328: movd mm4, dword ptr [esi + ecx*2 + 0x40] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x40u), 0));
    /* 2D032D: punpcklwd mm4, mm4 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[4]);
    /* 2D0330: pslld mm4, 0x10 */
    mmx[4] = lf_mm_pslld(mmx[4], 16);
    /* 2D0334: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2D0338: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D033B: psubd mm0, mm4 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[4]);
    /* 2D033E: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2D0341: movq mm1, mm4 */
    mmx[1] = mmx[4];
    /* 2D0344: psubd mm4, mm3 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[3]);
    /* 2D0347: paddd mm3, mm1 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[1]);
    /* 2D034A: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D034D: psubd mm0, mm2 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[2]);
    /* 2D0350: paddd mm2, mm1 */
    mmx[2] = lf_mm_add2(mmx[2], mmx[1]);
    /* 2D0353: movq mm1, mm3 */
    mmx[1] = mmx[3];
    /* 2D0356: psubd mm3, mm6 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[6]);
    /* 2D0359: psrad mm3, 0xe */
    mmx[3] = lf_mm_psrad(mmx[3], 14);
    /* 2D035D: paddd mm6, mm1 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[1]);
    /* 2D0360: psrad mm6, 0xe */
    mmx[6] = lf_mm_psrad(mmx[6], 14);
    /* 2D0364: packssdw mm6, mm6 */
    mmx[6] = lf_mm_packssdw(mmx[6], mmx[6]);
    /* 2D0367: movd dword ptr [edi], mm6 */
    U32((edi), 0) = (uint32_t)((uint32_t)mmx[6]);
    /* 2D036A: lea ebx, [edi + edx*8] */
    ebx = (edi + edx * 8);
    /* 2D036D: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D036F: packssdw mm3, mm3 */
    mmx[3] = lf_mm_packssdw(mmx[3], mmx[3]);
    /* 2D0372: movd dword ptr [ebx], mm3 */
    U32((ebx), 0) = (uint32_t)((uint32_t)mmx[3]);
    /* 2D0375: movq mm6, qword ptr [ebp + 0x60] */
    mmx[6] = ((uint64_t)U32((ebp + 0x60u), 0) | ((uint64_t)U32((ebp + 0x60u), 4) << 32));
    /* 2D0379: movq mm1, mm4 */
    mmx[1] = mmx[4];
    /* 2D037C: psubd mm4, mm7 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[7]);
    /* 2D037F: psrad mm4, 0xe */
    mmx[4] = lf_mm_psrad(mmx[4], 14);
    /* 2D0383: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D0386: psrad mm7, 0xe */
    mmx[7] = lf_mm_psrad(mmx[7], 14);
    /* 2D038A: packssdw mm4, mm4 */
    mmx[4] = lf_mm_packssdw(mmx[4], mmx[4]);
    /* 2D038D: movd dword ptr [edi + edx*4], mm4 */
    U32((edi + edx * 4), 0) = (uint32_t)((uint32_t)mmx[4]);
    /* 2D0391: lea ebx, [edi + edx*2] */
    ebx = (edi + edx * 2);
    /* 2D0394: movq mm1, mm2 */
    mmx[1] = mmx[2];
    /* 2D0397: packssdw mm7, mm7 */
    mmx[7] = lf_mm_packssdw(mmx[7], mmx[7]);
    /* 2D039A: movd dword ptr [ebx + edx], mm7 */
    U32((ebx + edx), 0) = (uint32_t)((uint32_t)mmx[7]);
    /* 2D039E: psubd mm2, mm5 */
    mmx[2] = lf_mm_sub2(mmx[2], mmx[5]);
    /* 2D03A1: psrad mm2, 0xe */
    mmx[2] = lf_mm_psrad(mmx[2], 14);
    /* 2D03A5: paddd mm5, mm1 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[1]);
    /* 2D03A8: psrad mm5, 0xe */
    mmx[5] = lf_mm_psrad(mmx[5], 14);
    /* 2D03AC: lea ebx, [ebx + edx*2] */
    ebx = (ebx + edx * 2);
    /* 2D03AF: packssdw mm2, mm2 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[2]);
    /* 2D03B2: movd dword ptr [ebx + edx*2], mm2 */
    U32((ebx + edx * 2), 0) = (uint32_t)((uint32_t)mmx[2]);
    /* 2D03B6: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2D03B9: psubd mm0, mm6 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[6]);
    /* 2D03BC: packssdw mm5, mm5 */
    mmx[5] = lf_mm_packssdw(mmx[5], mmx[5]);
    /* 2D03BF: movd dword ptr [edi + edx], mm5 */
    U32((edi + edx), 0) = (uint32_t)((uint32_t)mmx[5]);
    /* 2D03C3: psrad mm0, 0xe */
    mmx[0] = lf_mm_psrad(mmx[0], 14);
    /* 2D03C7: paddd mm6, mm3 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[3]);
    /* 2D03CA: psrad mm6, 0xe */
    mmx[6] = lf_mm_psrad(mmx[6], 14);
    /* 2D03CE: packssdw mm0, mm0 */
    mmx[0] = lf_mm_packssdw(mmx[0], mmx[0]);
    /* 2D03D1: movd dword ptr [ebx + edx], mm0 */
    U32((ebx + edx), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2D03D5: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D03D8: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D03DB: packssdw mm6, mm6 */
    mmx[6] = lf_mm_packssdw(mmx[6], mmx[6]);
    /* 2D03DE: movd dword ptr [edi + edx*2], mm6 */
    U32((edi + edx * 2), 0) = (uint32_t)((uint32_t)mmx[6]);
    /* 2D03E2: jne 0x2d01d9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D01D9; }
    /* 2D03E8: jmp 0x2d060b */
    goto L_2D060B;
L_2D03ED: ;
    /* 2D03ED: mov esi, dword ptr [ebp + 0x68] */
    esi = U32((ebp + 0x68u), 0);
    /* 2D03F0: mov edi, dword ptr [ebp + 0x74] */
    edi = U32((ebp + 0x74u), 0);
    /* 2D03F3: mov edx, 0x10 */
    edx = 0x10u;
    /* 2D03F8: movd mm4, dword ptr [esi + 0x10] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x10u), 0));
    /* 2D03FC: pcmpeqb mm1, mm1 */
    mmx[1] = lf_mm_pcmpeqb(mmx[1], mmx[1]);
    /* 2D03FF: psrld mm1, 0x1f */
    mmx[1] = lf_mm_psrld(mmx[1], 31);
    /* 2D0403: movd mm5, dword ptr [esi + 0x70] */
    mmx[5] = (uint64_t)(uint32_t)(U32((esi + 0x70u), 0));
    /* 2D0407: pslld mm1, 2 */
    mmx[1] = lf_mm_pslld(mmx[1], 2);
    /* 2D040B: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D040E: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D0411: punpcklwd mm4, mm0 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[0]);
    /* 2D0414: punpcklwd mm5, mm0 */
    mmx[5] = lf_mm_punpcklwd(mmx[5], mmx[0]);
    /* 2D0417: movq mm0, qword ptr [0x2d4ac0] */
    mmx[0] = ((uint64_t)U32(0x002D4AC0u, 0) | ((uint64_t)U32(0x002D4AC0u, 4) << 32));
    /* 2D041E: pmaddwd mm4, mm0 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[0]);
    /* 2D0421: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2D0424: movq mm0, qword ptr [0x2d4ab8] */
    mmx[0] = ((uint64_t)U32(0x002D4AB8u, 0) | ((uint64_t)U32(0x002D4AB8u, 4) << 32));
    /* 2D042B: pmaddwd mm5, mm0 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[0]);
    /* 2D042E: movd mm6, dword ptr [esi + 0x50] */
    mmx[6] = (uint64_t)(uint32_t)(U32((esi + 0x50u), 0));
    /* 2D0432: paddd mm5, mm1 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[1]);
    /* 2D0435: psrad mm4, 3 */
    mmx[4] = lf_mm_psrad(mmx[4], 3);
    /* 2D0439: movd mm7, dword ptr [esi + 0x30] */
    mmx[7] = (uint64_t)(uint32_t)(U32((esi + 0x30u), 0));
    /* 2D043D: psrad mm5, 3 */
    mmx[5] = lf_mm_psrad(mmx[5], 3);
    /* 2D0441: movq mm0, mm6 */
    mmx[0] = mmx[6];
    /* 2D0444: paddw mm0, mm7 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[7]);
    /* 2D0447: punpcklwd mm6, mm0 */
    mmx[6] = lf_mm_punpcklwd(mmx[6], mmx[0]);
    /* 2D044A: punpcklwd mm7, mm0 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[0]);
    /* 2D044D: movq mm0, qword ptr [0x2d4ab0] */
    mmx[0] = ((uint64_t)U32(0x002D4AB0u, 0) | ((uint64_t)U32(0x002D4AB0u, 4) << 32));
    /* 2D0454: pmaddwd mm6, mm0 */
    mmx[6] = lf_mm_pmaddwd(mmx[6], mmx[0]);
    /* 2D0457: paddd mm6, mm1 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[1]);
    /* 2D045A: movq mm0, qword ptr [0x2d4aa8] */
    mmx[0] = ((uint64_t)U32(0x002D4AA8u, 0) | ((uint64_t)U32(0x002D4AA8u, 4) << 32));
    /* 2D0461: pmaddwd mm7, mm0 */
    mmx[7] = lf_mm_pmaddwd(mmx[7], mmx[0]);
    /* 2D0464: movd mm2, dword ptr [esi + 0x60] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x60u), 0));
    /* 2D0468: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D046B: psrad mm6, 3 */
    mmx[6] = lf_mm_psrad(mmx[6], 3);
    /* 2D046F: movd mm3, dword ptr [esi + 0x20] */
    mmx[3] = (uint64_t)(uint32_t)(U32((esi + 0x20u), 0));
    /* 2D0473: psrad mm7, 3 */
    mmx[7] = lf_mm_psrad(mmx[7], 3);
    /* 2D0477: movq mm0, mm2 */
    mmx[0] = mmx[2];
    /* 2D047A: paddw mm0, mm3 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[3]);
    /* 2D047D: punpcklwd mm2, mm0 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[0]);
    /* 2D0480: punpcklwd mm3, mm0 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[0]);
    /* 2D0483: movq mm0, qword ptr [0x2d4a98] */
    mmx[0] = ((uint64_t)U32(0x002D4A98u, 0) | ((uint64_t)U32(0x002D4A98u, 4) << 32));
    /* 2D048A: pmaddwd mm2, mm0 */
    mmx[2] = lf_mm_pmaddwd(mmx[2], mmx[0]);
    /* 2D048D: paddd mm2, mm1 */
    mmx[2] = lf_mm_add2(mmx[2], mmx[1]);
    /* 2D0490: movq mm0, qword ptr [0x2d4aa0] */
    mmx[0] = ((uint64_t)U32(0x002D4AA0u, 0) | ((uint64_t)U32(0x002D4AA0u, 4) << 32));
    /* 2D0497: pmaddwd mm3, mm0 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[0]);
    /* 2D049A: paddd mm3, mm1 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[1]);
    /* 2D049D: psrad mm2, 3 */
    mmx[2] = lf_mm_psrad(mmx[2], 3);
    /* 2D04A1: psrad mm3, 3 */
    mmx[3] = lf_mm_psrad(mmx[3], 3);
    /* 2D04A5: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D04A8: psubd mm4, mm6 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[6]);
    /* 2D04AB: paddd mm6, mm0 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[0]);
    /* 2D04AE: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2D04B1: psubd mm5, mm7 */
    mmx[5] = lf_mm_sub2(mmx[5], mmx[7]);
    /* 2D04B4: paddd mm7, mm0 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[0]);
    /* 2D04B7: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D04BA: psubd mm4, mm5 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[5]);
    /* 2D04BD: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2D04C0: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2D04C3: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2D04CA: movq mm1, qword ptr [0x2d4a88] */
    mmx[1] = ((uint64_t)U32(0x002D4A88u, 0) | ((uint64_t)U32(0x002D4A88u, 4) << 32));
    /* 2D04D1: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2D04D4: psrld mm5, 0xf */
    mmx[5] = lf_mm_psrld(mmx[5], 15);
    /* 2D04D8: pmaddwd mm5, mm1 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[1]);
    /* 2D04DB: pslld mm5, 0xf */
    mmx[5] = lf_mm_pslld(mmx[5], 15);
    /* 2D04DF: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2D04E2: movq mm0, qword ptr [0x2d4a80] */
    mmx[0] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2D04E9: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2D04EC: psrad mm5, 8 */
    mmx[5] = lf_mm_psrad(mmx[5], 8);
    /* 2D04F0: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2D04F3: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2D04FA: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2D04FD: psrld mm4, 0xf */
    mmx[4] = lf_mm_psrld(mmx[4], 15);
    /* 2D0501: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2D0504: pslld mm4, 0xf */
    mmx[4] = lf_mm_pslld(mmx[4], 15);
    /* 2D0508: paddd mm4, mm0 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[0]);
    /* 2D050B: movq mm1, qword ptr [0x2d4a80] */
    mmx[1] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2D0512: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2D0515: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2D0519: movq qword ptr [ebp + 0x60], mm4 */
    U32((ebp + 0x60u), 0) = (uint32_t)mmx[4]; U32((ebp + 0x60u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2D051D: pslld mm1, 6 */
    mmx[1] = lf_mm_pslld(mmx[1], 6);
    /* 2D0521: movd mm0, dword ptr [esi] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi), 0));
    /* 2D0524: punpcklwd mm0, mm0 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[0]);
    /* 2D0527: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 2D052B: psrad mm0, 8 */
    mmx[0] = lf_mm_psrad(mmx[0], 8);
    /* 2D052F: paddd mm0, mm1 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[1]);
    /* 2D0532: movd mm4, dword ptr [esi + 0x40] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x40u), 0));
    /* 2D0536: punpcklwd mm4, mm4 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[4]);
    /* 2D0539: pslld mm4, 0x10 */
    mmx[4] = lf_mm_pslld(mmx[4], 16);
    /* 2D053D: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2D0541: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D0544: psubd mm0, mm4 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[4]);
    /* 2D0547: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2D054A: movq mm1, mm4 */
    mmx[1] = mmx[4];
    /* 2D054D: psubd mm4, mm3 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[3]);
    /* 2D0550: paddd mm3, mm1 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[1]);
    /* 2D0553: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D0556: psubd mm0, mm2 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[2]);
    /* 2D0559: paddd mm2, mm1 */
    mmx[2] = lf_mm_add2(mmx[2], mmx[1]);
    /* 2D055C: movq mm1, mm3 */
    mmx[1] = mmx[3];
    /* 2D055F: psubd mm3, mm6 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[6]);
    /* 2D0562: psrad mm3, 0xe */
    mmx[3] = lf_mm_psrad(mmx[3], 14);
    /* 2D0566: paddd mm6, mm1 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[1]);
    /* 2D0569: psrad mm6, 0xe */
    mmx[6] = lf_mm_psrad(mmx[6], 14);
    /* 2D056D: packssdw mm6, mm6 */
    mmx[6] = lf_mm_packssdw(mmx[6], mmx[6]);
    /* 2D0570: movq qword ptr [edi], mm6 */
    U32((edi), 0) = (uint32_t)mmx[6]; U32((edi), 4) = (uint32_t)(mmx[6] >> 32);
    /* 2D0573: lea ebx, [edi + edx*8] */
    ebx = (edi + edx * 8);
    /* 2D0576: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0578: movq qword ptr [edi + 8], mm6 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[6]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 2D057C: packssdw mm3, mm3 */
    mmx[3] = lf_mm_packssdw(mmx[3], mmx[3]);
    /* 2D057F: movq qword ptr [ebx], mm3 */
    U32((ebx), 0) = (uint32_t)mmx[3]; U32((ebx), 4) = (uint32_t)(mmx[3] >> 32);
    /* 2D0582: movq mm6, qword ptr [ebp + 0x60] */
    mmx[6] = ((uint64_t)U32((ebp + 0x60u), 0) | ((uint64_t)U32((ebp + 0x60u), 4) << 32));
    /* 2D0586: movq mm1, mm4 */
    mmx[1] = mmx[4];
    /* 2D0589: movq qword ptr [ebx + 8], mm3 */
    U32((ebx + 0x8u), 0) = (uint32_t)mmx[3]; U32((ebx + 0x8u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 2D058D: psubd mm4, mm7 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[7]);
    /* 2D0590: psrad mm4, 0xe */
    mmx[4] = lf_mm_psrad(mmx[4], 14);
    /* 2D0594: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D0597: psrad mm7, 0xe */
    mmx[7] = lf_mm_psrad(mmx[7], 14);
    /* 2D059B: packssdw mm4, mm4 */
    mmx[4] = lf_mm_packssdw(mmx[4], mmx[4]);
    /* 2D059E: movq qword ptr [edi + edx*4], mm4 */
    U32((edi + edx * 4), 0) = (uint32_t)mmx[4]; U32((edi + edx * 4), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2D05A2: lea ebx, [edi + edx*2] */
    ebx = (edi + edx * 2);
    /* 2D05A5: movq mm1, mm2 */
    mmx[1] = mmx[2];
    /* 2D05A8: movq qword ptr [edi + edx*4 + 8], mm4 */
    U32((edi + edx * 4 + 0x8u), 0) = (uint32_t)mmx[4]; U32((edi + edx * 4 + 0x8u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2D05AD: psubd mm2, mm5 */
    mmx[2] = lf_mm_sub2(mmx[2], mmx[5]);
    /* 2D05B0: packssdw mm7, mm7 */
    mmx[7] = lf_mm_packssdw(mmx[7], mmx[7]);
    /* 2D05B3: movq qword ptr [ebx + edx], mm7 */
    U32((ebx + edx), 0) = (uint32_t)mmx[7]; U32((ebx + edx), 4) = (uint32_t)(mmx[7] >> 32);
    /* 2D05B7: psrad mm2, 0xe */
    mmx[2] = lf_mm_psrad(mmx[2], 14);
    /* 2D05BB: paddd mm5, mm1 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[1]);
    /* 2D05BE: movq qword ptr [ebx + edx + 8], mm7 */
    U32((ebx + edx + 0x8u), 0) = (uint32_t)mmx[7]; U32((ebx + edx + 0x8u), 4) = (uint32_t)(mmx[7] >> 32);
    /* 2D05C3: psrad mm5, 0xe */
    mmx[5] = lf_mm_psrad(mmx[5], 14);
    /* 2D05C7: lea ebx, [ebx + edx*2] */
    ebx = (ebx + edx * 2);
    /* 2D05CA: packssdw mm2, mm2 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[2]);
    /* 2D05CD: movq qword ptr [ebx + edx*2], mm2 */
    U32((ebx + edx * 2), 0) = (uint32_t)mmx[2]; U32((ebx + edx * 2), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D05D1: packssdw mm5, mm5 */
    mmx[5] = lf_mm_packssdw(mmx[5], mmx[5]);
    /* 2D05D4: movq qword ptr [ebx + edx*2 + 8], mm2 */
    U32((ebx + edx * 2 + 0x8u), 0) = (uint32_t)mmx[2]; U32((ebx + edx * 2 + 0x8u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D05D9: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2D05DC: psubd mm0, mm6 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[6]);
    /* 2D05DF: movq qword ptr [edi + edx], mm5 */
    U32((edi + edx), 0) = (uint32_t)mmx[5]; U32((edi + edx), 4) = (uint32_t)(mmx[5] >> 32);
    /* 2D05E3: psrad mm0, 0xe */
    mmx[0] = lf_mm_psrad(mmx[0], 14);
    /* 2D05E7: paddd mm6, mm3 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[3]);
    /* 2D05EA: movq qword ptr [edi + edx + 8], mm5 */
    U32((edi + edx + 0x8u), 0) = (uint32_t)mmx[5]; U32((edi + edx + 0x8u), 4) = (uint32_t)(mmx[5] >> 32);
    /* 2D05EF: psrad mm6, 0xe */
    mmx[6] = lf_mm_psrad(mmx[6], 14);
    /* 2D05F3: packssdw mm0, mm0 */
    mmx[0] = lf_mm_packssdw(mmx[0], mmx[0]);
    /* 2D05F6: movq qword ptr [ebx + edx], mm0 */
    U32((ebx + edx), 0) = (uint32_t)mmx[0]; U32((ebx + edx), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D05FA: movq qword ptr [ebx + edx + 8], mm0 */
    U32((ebx + edx + 0x8u), 0) = (uint32_t)mmx[0]; U32((ebx + edx + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D05FF: packssdw mm6, mm6 */
    mmx[6] = lf_mm_packssdw(mmx[6], mmx[6]);
    /* 2D0602: movq qword ptr [edi + edx*2], mm6 */
    U32((edi + edx * 2), 0) = (uint32_t)mmx[6]; U32((edi + edx * 2), 4) = (uint32_t)(mmx[6] >> 32);
    /* 2D0606: movq qword ptr [edi + edx*2 + 8], mm6 */
    U32((edi + edx * 2 + 0x8u), 0) = (uint32_t)mmx[6]; U32((edi + edx * 2 + 0x8u), 4) = (uint32_t)(mmx[6] >> 32);
L_2D060B: ;
    /* 2D060B: emms  */
    /* 2D060D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D060E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D060F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D0610: add ebp, 0x6c */
    ebp = lf_add(&fl, ebp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0613: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D0614: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
