/* 0x002CFB28 — elevado automáticamente de 1133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CFB28(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7015);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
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
    esp = lf_base + 624 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2CFB28: ;
    /* 2CFB28: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFB29: mov ebp, esp */
    ebp = esp;
    /* 2CFB2B: sub esp, 0x12c */
    esp = lf_sub(&fl, esp, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFB31: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFB32: lea eax, [ebp - 0x10c] */
    eax = (ebp + 0xFFFFFEF4u);
    /* 2CFB38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFB39: and eax, 0xffffffe0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFB3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CFB3D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2CFB40: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2CFB43: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CFB46: mov ecx, 0xfffffffc */
    ecx = 0xFFFFFFFCu;
    /* 2CFB4B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2CFB4D: ;
    /* 2CFB4D: lea eax, [esi + ecx*8] */
    eax = (esi + ecx * 8);
    /* 2CFB50: pcmpeqb mm0, mm0 */
    mmx[0] = lf_mm_pcmpeqb(mmx[0], mmx[0]);
    /* 2CFB53: psrld mm0, 0x10 */
    mmx[0] = lf_mm_psrld(mmx[0], 16);
    /* 2CFB57: movq mm4, qword ptr [eax + 0x40] */
    mmx[4] = ((uint64_t)U32((eax + 0x40u), 0) | ((uint64_t)U32((eax + 0x40u), 4) << 32));
    /* 2CFB5B: movq mm1, mm4 */
    mmx[1] = mmx[4];
    /* 2CFB5E: movq mm5, qword ptr [eax + 0x100] */
    mmx[5] = ((uint64_t)U32((eax + 0x100u), 0) | ((uint64_t)U32((eax + 0x100u), 4) << 32));
    /* 2CFB65: paddd mm1, mm5 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[5]);
    /* 2CFB68: pslld mm1, 0x10 */
    mmx[1] = lf_mm_pslld(mmx[1], 16);
    /* 2CFB6C: pand mm4, mm0 */
    mmx[4] &= mmx[0];
    /* 2CFB6F: pand mm5, mm0 */
    mmx[5] &= mmx[0];
    /* 2CFB72: por mm5, mm1 */
    mmx[5] |= mmx[1];
    /* 2CFB75: por mm4, mm1 */
    mmx[4] |= mmx[1];
    /* 2CFB78: movq mm1, qword ptr [0x2d4ac0] */
    mmx[1] = ((uint64_t)U32(0x002D4AC0u, 0) | ((uint64_t)U32(0x002D4AC0u, 4) << 32));
    /* 2CFB7F: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2CFB82: movq mm1, qword ptr [0x2d4ab8] */
    mmx[1] = ((uint64_t)U32(0x002D4AB8u, 0) | ((uint64_t)U32(0x002D4AB8u, 4) << 32));
    /* 2CFB89: pmaddwd mm5, mm1 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[1]);
    /* 2CFB8C: movq mm6, qword ptr [eax + 0xc0] */
    mmx[6] = ((uint64_t)U32((eax + 0xC0u), 0) | ((uint64_t)U32((eax + 0xC0u), 4) << 32));
    /* 2CFB93: movq mm1, mm6 */
    mmx[1] = mmx[6];
    /* 2CFB96: movq mm7, qword ptr [eax + 0x80] */
    mmx[7] = ((uint64_t)U32((eax + 0x80u), 0) | ((uint64_t)U32((eax + 0x80u), 4) << 32));
    /* 2CFB9D: paddd mm1, mm7 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[7]);
    /* 2CFBA0: pslld mm1, 0x10 */
    mmx[1] = lf_mm_pslld(mmx[1], 16);
    /* 2CFBA4: pand mm6, mm0 */
    mmx[6] &= mmx[0];
    /* 2CFBA7: pand mm7, mm0 */
    mmx[7] &= mmx[0];
    /* 2CFBAA: por mm6, mm1 */
    mmx[6] |= mmx[1];
    /* 2CFBAD: por mm7, mm1 */
    mmx[7] |= mmx[1];
    /* 2CFBB0: movq mm1, qword ptr [0x2d4ab0] */
    mmx[1] = ((uint64_t)U32(0x002D4AB0u, 0) | ((uint64_t)U32(0x002D4AB0u, 4) << 32));
    /* 2CFBB7: pmaddwd mm6, mm1 */
    mmx[6] = lf_mm_pmaddwd(mmx[6], mmx[1]);
    /* 2CFBBA: movq mm1, qword ptr [0x2d4aa8] */
    mmx[1] = ((uint64_t)U32(0x002D4AA8u, 0) | ((uint64_t)U32(0x002D4AA8u, 4) << 32));
    /* 2CFBC1: pmaddwd mm7, mm1 */
    mmx[7] = lf_mm_pmaddwd(mmx[7], mmx[1]);
    /* 2CFBC4: movq mm3, qword ptr [eax + 0x60] */
    mmx[3] = ((uint64_t)U32((eax + 0x60u), 0) | ((uint64_t)U32((eax + 0x60u), 4) << 32));
    /* 2CFBC8: movq mm1, mm3 */
    mmx[1] = mmx[3];
    /* 2CFBCB: movq mm2, qword ptr [eax + 0xe0] */
    mmx[2] = ((uint64_t)U32((eax + 0xE0u), 0) | ((uint64_t)U32((eax + 0xE0u), 4) << 32));
    /* 2CFBD2: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 2CFBD5: pslld mm1, 0x10 */
    mmx[1] = lf_mm_pslld(mmx[1], 16);
    /* 2CFBD9: pand mm3, mm0 */
    mmx[3] &= mmx[0];
    /* 2CFBDC: pand mm2, mm0 */
    mmx[2] &= mmx[0];
    /* 2CFBDF: por mm3, mm1 */
    mmx[3] |= mmx[1];
    /* 2CFBE2: por mm2, mm1 */
    mmx[2] |= mmx[1];
    /* 2CFBE5: movq mm1, qword ptr [0x2d4aa0] */
    mmx[1] = ((uint64_t)U32(0x002D4AA0u, 0) | ((uint64_t)U32(0x002D4AA0u, 4) << 32));
    /* 2CFBEC: pmaddwd mm3, mm1 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[1]);
    /* 2CFBEF: movq mm1, qword ptr [0x2d4a98] */
    mmx[1] = ((uint64_t)U32(0x002D4A98u, 0) | ((uint64_t)U32(0x002D4A98u, 4) << 32));
    /* 2CFBF6: pmaddwd mm2, mm1 */
    mmx[2] = lf_mm_pmaddwd(mmx[2], mmx[1]);
    /* 2CFBF9: movq mm0, mm6 */
    mmx[0] = mmx[6];
    /* 2CFBFC: paddd mm6, mm4 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[4]);
    /* 2CFBFF: psubd mm4, mm0 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[0]);
    /* 2CFC02: movq mm0, mm7 */
    mmx[0] = mmx[7];
    /* 2CFC05: paddd mm7, mm5 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[5]);
    /* 2CFC08: psubd mm5, mm0 */
    mmx[5] = lf_mm_sub2(mmx[5], mmx[0]);
    /* 2CFC0B: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2CFC0E: paddd mm5, mm4 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[4]);
    /* 2CFC11: psubd mm4, mm0 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[0]);
    /* 2CFC14: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2CFC17: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2CFC1E: movq mm1, qword ptr [0x2d4a88] */
    mmx[1] = ((uint64_t)U32(0x002D4A88u, 0) | ((uint64_t)U32(0x002D4A88u, 4) << 32));
    /* 2CFC25: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2CFC28: psrld mm5, 0xf */
    mmx[5] = lf_mm_psrld(mmx[5], 15);
    /* 2CFC2C: pmaddwd mm5, mm1 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[1]);
    /* 2CFC2F: pslld mm5, 0xf */
    mmx[5] = lf_mm_pslld(mmx[5], 15);
    /* 2CFC33: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2CFC36: movq mm0, qword ptr [0x2d4a80] */
    mmx[0] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2CFC3D: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2CFC40: psrad mm5, 8 */
    mmx[5] = lf_mm_psrad(mmx[5], 8);
    /* 2CFC44: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2CFC47: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2CFC4E: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2CFC51: psrld mm4, 0xf */
    mmx[4] = lf_mm_psrld(mmx[4], 15);
    /* 2CFC55: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2CFC58: pslld mm4, 0xf */
    mmx[4] = lf_mm_pslld(mmx[4], 15);
    /* 2CFC5C: paddd mm4, mm0 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[0]);
    /* 2CFC5F: movq mm1, qword ptr [0x2d4a80] */
    mmx[1] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2CFC66: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2CFC69: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2CFC6D: movq mm0, qword ptr [esi + ecx*8 + 0x20] */
    mmx[0] = ((uint64_t)U32((esi + ecx * 8 + 0x20u), 0) | ((uint64_t)U32((esi + ecx * 8 + 0x20u), 4) << 32));
    /* 2CFC72: lea eax, [esi + ecx*8] */
    eax = (esi + ecx * 8);
    /* 2CFC75: movq qword ptr [edi + 4], mm4 */
    U32((edi + 0x4u), 0) = (uint32_t)mmx[4]; U32((edi + 0x4u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2CFC79: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 2CFC7D: psrad mm0, 5 */
    mmx[0] = lf_mm_psrad(mmx[0], 5);
    /* 2CFC81: movq mm1, qword ptr [0x2d4a80] */
    mmx[1] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2CFC88: paddd mm0, mm1 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[1]);
    /* 2CFC8B: movq mm1, qword ptr [eax + 0xa0] */
    mmx[1] = ((uint64_t)U32((eax + 0xA0u), 0) | ((uint64_t)U32((eax + 0xA0u), 4) << 32));
    /* 2CFC92: pslld mm1, 0x10 */
    mmx[1] = lf_mm_pslld(mmx[1], 16);
    /* 2CFC96: psrad mm1, 5 */
    mmx[1] = lf_mm_psrad(mmx[1], 5);
    /* 2CFC9A: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2CFC9D: psubd mm0, mm1 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[1]);
    /* 2CFCA0: paddd mm1, mm4 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[4]);
    /* 2CFCA3: movq mm4, mm1 */
    mmx[4] = mmx[1];
    /* 2CFCA6: psubd mm1, mm3 */
    mmx[1] = lf_mm_sub2(mmx[1], mmx[3]);
    /* 2CFCA9: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 2CFCAC: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2CFCAF: psubd mm0, mm2 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[2]);
    /* 2CFCB2: paddd mm2, mm4 */
    mmx[2] = lf_mm_add2(mmx[2], mmx[4]);
    /* 2CFCB5: movq mm4, mm3 */
    mmx[4] = mmx[3];
    /* 2CFCB8: psubd mm3, mm6 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[6]);
    /* 2CFCBB: paddd mm6, mm4 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[4]);
    /* 2CFCBE: psrad mm3, 8 */
    mmx[3] = lf_mm_psrad(mmx[3], 8);
    /* 2CFCC2: psrad mm6, 8 */
    mmx[6] = lf_mm_psrad(mmx[6], 8);
    /* 2CFCC6: movq mm4, mm2 */
    mmx[4] = mmx[2];
    /* 2CFCC9: psubd mm2, mm5 */
    mmx[2] = lf_mm_sub2(mmx[2], mmx[5]);
    /* 2CFCCC: paddd mm5, mm4 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[4]);
    /* 2CFCCF: psrad mm2, 8 */
    mmx[2] = lf_mm_psrad(mmx[2], 8);
    /* 2CFCD3: psrad mm5, 8 */
    mmx[5] = lf_mm_psrad(mmx[5], 8);
    /* 2CFCD7: movq mm4, mm6 */
    mmx[4] = mmx[6];
    /* 2CFCDA: punpckldq mm6, mm5 */
    mmx[6] = lf_mm_punpckldq(mmx[6], mmx[5]);
    /* 2CFCDD: punpckhdq mm4, mm5 */
    mmx[4] = lf_mm_punpckhdq(mmx[4], mmx[5]);
    /* 2CFCE0: packssdw mm6, mm6 */
    mmx[6] = lf_mm_packssdw(mmx[6], mmx[6]);
    /* 2CFCE3: movq mm5, mm2 */
    mmx[5] = mmx[2];
    /* 2CFCE6: punpckldq mm2, mm3 */
    mmx[2] = lf_mm_punpckldq(mmx[2], mmx[3]);
    /* 2CFCE9: movd dword ptr [edi], mm6 */
    U32((edi), 0) = (uint32_t)((uint32_t)mmx[6]);
    /* 2CFCEC: punpckhdq mm5, mm3 */
    mmx[5] = lf_mm_punpckhdq(mmx[5], mmx[3]);
    /* 2CFCEF: packssdw mm5, mm5 */
    mmx[5] = lf_mm_packssdw(mmx[5], mmx[5]);
    /* 2CFCF2: movd dword ptr [edi + 0x1c], mm5 */
    U32((edi + 0x1Cu), 0) = (uint32_t)((uint32_t)mmx[5]);
    /* 2CFCF6: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CFCF9: movq mm4, qword ptr [edi + 4] */
    mmx[4] = ((uint64_t)U32((edi + 0x4u), 0) | ((uint64_t)U32((edi + 0x4u), 4) << 32));
    /* 2CFCFD: movq qword ptr [edi + 0xc], mm2 */
    U32((edi + 0xCu), 0) = (uint32_t)mmx[2]; U32((edi + 0xCu), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2CFD01: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2CFD04: psubd mm0, mm4 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[4]);
    /* 2CFD07: paddd mm4, mm2 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[2]);
    /* 2CFD0A: psrad mm0, 8 */
    mmx[0] = lf_mm_psrad(mmx[0], 8);
    /* 2CFD0E: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2CFD12: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2CFD15: psubd mm1, mm7 */
    mmx[1] = lf_mm_sub2(mmx[1], mmx[7]);
    /* 2CFD18: paddd mm7, mm2 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[2]);
    /* 2CFD1B: psrad mm1, 8 */
    mmx[1] = lf_mm_psrad(mmx[1], 8);
    /* 2CFD1F: psrad mm7, 8 */
    mmx[7] = lf_mm_psrad(mmx[7], 8);
    /* 2CFD23: movq mm2, mm4 */
    mmx[2] = mmx[4];
    /* 2CFD26: punpckldq mm4, mm7 */
    mmx[4] = lf_mm_punpckldq(mmx[4], mmx[7]);
    /* 2CFD29: punpckhdq mm2, mm7 */
    mmx[2] = lf_mm_punpckhdq(mmx[2], mmx[7]);
    /* 2CFD2C: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2CFD2F: punpckldq mm1, mm0 */
    mmx[1] = lf_mm_punpckldq(mmx[1], mmx[0]);
    /* 2CFD32: punpckhdq mm7, mm0 */
    mmx[7] = lf_mm_punpckhdq(mmx[7], mmx[0]);
    /* 2CFD35: packssdw mm4, mm1 */
    mmx[4] = lf_mm_packssdw(mmx[4], mmx[1]);
    /* 2CFD38: movq qword ptr [edi + 4], mm4 */
    U32((edi + 0x4u), 0) = (uint32_t)mmx[4]; U32((edi + 0x4u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2CFD3C: packssdw mm2, mm7 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[7]);
    /* 2CFD3F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CFD40: movq qword ptr [edi + 0x14], mm2 */
    U32((edi + 0x14u), 0) = (uint32_t)mmx[2]; U32((edi + 0x14u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2CFD44: lea edi, [edi + 0x20] */
    edi = (edi + 0x20u);
    /* 2CFD47: jl 0x2cfb4d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2CFB4D; }
    /* 2CFD4D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFD4F: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CFD52: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2CFD55: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
L_2CFD58: ;
    /* 2CFD58: pcmpeqb mm1, mm1 */
    mmx[1] = lf_mm_pcmpeqb(mmx[1], mmx[1]);
    /* 2CFD5B: psrld mm1, 0x1f */
    mmx[1] = lf_mm_psrld(mmx[1], 31);
    /* 2CFD5F: pslld mm1, 2 */
    mmx[1] = lf_mm_pslld(mmx[1], 2);
    /* 2CFD63: movd mm4, dword ptr [esi + ecx*2 + 0x10] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x10u), 0));
    /* 2CFD68: movd mm5, dword ptr [esi + ecx*2 + 0x70] */
    mmx[5] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x70u), 0));
    /* 2CFD6D: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2CFD70: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2CFD73: punpcklwd mm4, mm0 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[0]);
    /* 2CFD76: punpcklwd mm5, mm0 */
    mmx[5] = lf_mm_punpcklwd(mmx[5], mmx[0]);
    /* 2CFD79: movq mm0, qword ptr [0x2d4ac0] */
    mmx[0] = ((uint64_t)U32(0x002D4AC0u, 0) | ((uint64_t)U32(0x002D4AC0u, 4) << 32));
    /* 2CFD80: pmaddwd mm4, mm0 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[0]);
    /* 2CFD83: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2CFD86: movq mm0, qword ptr [0x2d4ab8] */
    mmx[0] = ((uint64_t)U32(0x002D4AB8u, 0) | ((uint64_t)U32(0x002D4AB8u, 4) << 32));
    /* 2CFD8D: pmaddwd mm5, mm0 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[0]);
    /* 2CFD90: paddd mm5, mm1 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[1]);
    /* 2CFD93: psrad mm4, 3 */
    mmx[4] = lf_mm_psrad(mmx[4], 3);
    /* 2CFD97: psrad mm5, 3 */
    mmx[5] = lf_mm_psrad(mmx[5], 3);
    /* 2CFD9B: movd mm6, dword ptr [esi + ecx*2 + 0x50] */
    mmx[6] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x50u), 0));
    /* 2CFDA0: movd mm7, dword ptr [esi + ecx*2 + 0x30] */
    mmx[7] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x30u), 0));
    /* 2CFDA5: movq mm0, mm6 */
    mmx[0] = mmx[6];
    /* 2CFDA8: paddw mm0, mm7 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[7]);
    /* 2CFDAB: punpcklwd mm6, mm0 */
    mmx[6] = lf_mm_punpcklwd(mmx[6], mmx[0]);
    /* 2CFDAE: punpcklwd mm7, mm0 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[0]);
    /* 2CFDB1: movq mm0, qword ptr [0x2d4ab0] */
    mmx[0] = ((uint64_t)U32(0x002D4AB0u, 0) | ((uint64_t)U32(0x002D4AB0u, 4) << 32));
    /* 2CFDB8: pmaddwd mm6, mm0 */
    mmx[6] = lf_mm_pmaddwd(mmx[6], mmx[0]);
    /* 2CFDBB: paddd mm6, mm1 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[1]);
    /* 2CFDBE: movq mm0, qword ptr [0x2d4aa8] */
    mmx[0] = ((uint64_t)U32(0x002D4AA8u, 0) | ((uint64_t)U32(0x002D4AA8u, 4) << 32));
    /* 2CFDC5: pmaddwd mm7, mm0 */
    mmx[7] = lf_mm_pmaddwd(mmx[7], mmx[0]);
    /* 2CFDC8: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2CFDCB: psrad mm6, 3 */
    mmx[6] = lf_mm_psrad(mmx[6], 3);
    /* 2CFDCF: psrad mm7, 3 */
    mmx[7] = lf_mm_psrad(mmx[7], 3);
    /* 2CFDD3: movd mm2, dword ptr [esi + ecx*2 + 0x60] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x60u), 0));
    /* 2CFDD8: movd mm3, dword ptr [esi + ecx*2 + 0x20] */
    mmx[3] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x20u), 0));
    /* 2CFDDD: movq mm0, mm2 */
    mmx[0] = mmx[2];
    /* 2CFDE0: paddw mm0, mm3 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[3]);
    /* 2CFDE3: punpcklwd mm2, mm0 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[0]);
    /* 2CFDE6: punpcklwd mm3, mm0 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[0]);
    /* 2CFDE9: movq mm0, qword ptr [0x2d4a98] */
    mmx[0] = ((uint64_t)U32(0x002D4A98u, 0) | ((uint64_t)U32(0x002D4A98u, 4) << 32));
    /* 2CFDF0: pmaddwd mm2, mm0 */
    mmx[2] = lf_mm_pmaddwd(mmx[2], mmx[0]);
    /* 2CFDF3: paddd mm2, mm1 */
    mmx[2] = lf_mm_add2(mmx[2], mmx[1]);
    /* 2CFDF6: movq mm0, qword ptr [0x2d4aa0] */
    mmx[0] = ((uint64_t)U32(0x002D4AA0u, 0) | ((uint64_t)U32(0x002D4AA0u, 4) << 32));
    /* 2CFDFD: pmaddwd mm3, mm0 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[0]);
    /* 2CFE00: paddd mm3, mm1 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[1]);
    /* 2CFE03: psrad mm2, 3 */
    mmx[2] = lf_mm_psrad(mmx[2], 3);
    /* 2CFE07: psrad mm3, 3 */
    mmx[3] = lf_mm_psrad(mmx[3], 3);
    /* 2CFE0B: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2CFE0E: psubd mm4, mm6 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[6]);
    /* 2CFE11: paddd mm6, mm0 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[0]);
    /* 2CFE14: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2CFE17: psubd mm5, mm7 */
    mmx[5] = lf_mm_sub2(mmx[5], mmx[7]);
    /* 2CFE1A: paddd mm7, mm0 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[0]);
    /* 2CFE1D: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2CFE20: psubd mm4, mm5 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[5]);
    /* 2CFE23: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2CFE26: movq mm0, mm5 */
    mmx[0] = mmx[5];
    /* 2CFE29: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2CFE30: movq mm1, qword ptr [0x2d4a88] */
    mmx[1] = ((uint64_t)U32(0x002D4A88u, 0) | ((uint64_t)U32(0x002D4A88u, 4) << 32));
    /* 2CFE37: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2CFE3A: psrld mm5, 0xf */
    mmx[5] = lf_mm_psrld(mmx[5], 15);
    /* 2CFE3E: pmaddwd mm5, mm1 */
    mmx[5] = lf_mm_pmaddwd(mmx[5], mmx[1]);
    /* 2CFE41: pslld mm5, 0xf */
    mmx[5] = lf_mm_pslld(mmx[5], 15);
    /* 2CFE45: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2CFE48: movq mm0, qword ptr [0x2d4a80] */
    mmx[0] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2CFE4F: paddd mm5, mm0 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[0]);
    /* 2CFE52: psrad mm5, 8 */
    mmx[5] = lf_mm_psrad(mmx[5], 8);
    /* 2CFE56: movq mm0, mm4 */
    mmx[0] = mmx[4];
    /* 2CFE59: pand mm0, qword ptr [0x2d4a90] */
    mmx[0] &= ((uint64_t)U32(0x002D4A90u, 0) | ((uint64_t)U32(0x002D4A90u, 4) << 32));
    /* 2CFE60: pmaddwd mm0, mm1 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[1]);
    /* 2CFE63: psrld mm4, 0xf */
    mmx[4] = lf_mm_psrld(mmx[4], 15);
    /* 2CFE67: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2CFE6A: pslld mm4, 0xf */
    mmx[4] = lf_mm_pslld(mmx[4], 15);
    /* 2CFE6E: paddd mm4, mm0 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[0]);
    /* 2CFE71: movq mm1, qword ptr [0x2d4a80] */
    mmx[1] = ((uint64_t)U32(0x002D4A80u, 0) | ((uint64_t)U32(0x002D4A80u, 4) << 32));
    /* 2CFE78: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2CFE7B: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2CFE7F: movq qword ptr [ebp - 0xc], mm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)mmx[4]; U32((ebp + 0xFFFFFFF4u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2CFE83: pslld mm1, 6 */
    mmx[1] = lf_mm_pslld(mmx[1], 6);
    /* 2CFE87: movd mm0, dword ptr [esi + ecx*2] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + ecx * 2), 0));
    /* 2CFE8B: punpcklwd mm0, mm0 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[0]);
    /* 2CFE8E: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 2CFE92: psrad mm0, 8 */
    mmx[0] = lf_mm_psrad(mmx[0], 8);
    /* 2CFE96: paddd mm0, mm1 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[1]);
    /* 2CFE99: movd mm4, dword ptr [esi + ecx*2 + 0x40] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + ecx * 2 + 0x40u), 0));
    /* 2CFE9E: punpcklwd mm4, mm4 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[4]);
    /* 2CFEA1: pslld mm4, 0x10 */
    mmx[4] = lf_mm_pslld(mmx[4], 16);
    /* 2CFEA5: psrad mm4, 8 */
    mmx[4] = lf_mm_psrad(mmx[4], 8);
    /* 2CFEA9: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2CFEAC: psubd mm0, mm4 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[4]);
    /* 2CFEAF: paddd mm4, mm1 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[1]);
    /* 2CFEB2: movq mm1, mm4 */
    mmx[1] = mmx[4];
    /* 2CFEB5: psubd mm4, mm3 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[3]);
    /* 2CFEB8: paddd mm3, mm1 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[1]);
    /* 2CFEBB: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2CFEBE: psubd mm0, mm2 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[2]);
    /* 2CFEC1: paddd mm2, mm1 */
    mmx[2] = lf_mm_add2(mmx[2], mmx[1]);
    /* 2CFEC4: movq mm1, mm3 */
    mmx[1] = mmx[3];
    /* 2CFEC7: psubd mm3, mm6 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[6]);
    /* 2CFECA: psrad mm3, 0xe */
    mmx[3] = lf_mm_psrad(mmx[3], 14);
    /* 2CFECE: paddd mm6, mm1 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[1]);
    /* 2CFED1: psrad mm6, 0xe */
    mmx[6] = lf_mm_psrad(mmx[6], 14);
    /* 2CFED5: packssdw mm6, mm6 */
    mmx[6] = lf_mm_packssdw(mmx[6], mmx[6]);
    /* 2CFED8: packuswb mm6, mm6 */
    mmx[6] = lf_mm_packuswb(mmx[6], mmx[6]);
    /* 2CFEDB: movd eax, mm6 */
    eax = (uint32_t)mmx[6];
    /* 2CFEDE: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 2CFEE1: lea ebx, [edi + edx*8] */
    ebx = (edi + edx * 8);
    /* 2CFEE4: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFEE6: packssdw mm3, mm3 */
    mmx[3] = lf_mm_packssdw(mmx[3], mmx[3]);
    /* 2CFEE9: packuswb mm3, mm3 */
    mmx[3] = lf_mm_packuswb(mmx[3], mmx[3]);
    /* 2CFEEC: movd eax, mm3 */
    eax = (uint32_t)mmx[3];
    /* 2CFEEF: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 2CFEF2: movq mm6, qword ptr [ebp - 0xc] */
    mmx[6] = ((uint64_t)U32((ebp + 0xFFFFFFF4u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFF4u), 4) << 32));
    /* 2CFEF6: movq mm1, mm4 */
    mmx[1] = mmx[4];
    /* 2CFEF9: psubd mm4, mm7 */
    mmx[4] = lf_mm_sub2(mmx[4], mmx[7]);
    /* 2CFEFC: psrad mm4, 0xe */
    mmx[4] = lf_mm_psrad(mmx[4], 14);
    /* 2CFF00: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2CFF03: psrad mm7, 0xe */
    mmx[7] = lf_mm_psrad(mmx[7], 14);
    /* 2CFF07: packssdw mm4, mm4 */
    mmx[4] = lf_mm_packssdw(mmx[4], mmx[4]);
    /* 2CFF0A: packuswb mm4, mm4 */
    mmx[4] = lf_mm_packuswb(mmx[4], mmx[4]);
    /* 2CFF0D: movd eax, mm4 */
    eax = (uint32_t)mmx[4];
    /* 2CFF10: mov word ptr [edi + edx*4], ax */
    U16((edi + edx * 4), 0) = (uint16_t)(LO16(eax));
    /* 2CFF14: lea ebx, [edi + edx*2] */
    ebx = (edi + edx * 2);
    /* 2CFF17: packssdw mm7, mm7 */
    mmx[7] = lf_mm_packssdw(mmx[7], mmx[7]);
    /* 2CFF1A: packuswb mm7, mm7 */
    mmx[7] = lf_mm_packuswb(mmx[7], mmx[7]);
    /* 2CFF1D: movd eax, mm7 */
    eax = (uint32_t)mmx[7];
    /* 2CFF20: mov word ptr [ebx + edx], ax */
    U16((ebx + edx), 0) = (uint16_t)(LO16(eax));
    /* 2CFF24: movq mm1, mm2 */
    mmx[1] = mmx[2];
    /* 2CFF27: psubd mm2, mm5 */
    mmx[2] = lf_mm_sub2(mmx[2], mmx[5]);
    /* 2CFF2A: psrad mm2, 0xe */
    mmx[2] = lf_mm_psrad(mmx[2], 14);
    /* 2CFF2E: paddd mm5, mm1 */
    mmx[5] = lf_mm_add2(mmx[5], mmx[1]);
    /* 2CFF31: psrad mm5, 0xe */
    mmx[5] = lf_mm_psrad(mmx[5], 14);
    /* 2CFF35: lea ebx, [ebx + edx*2] */
    ebx = (ebx + edx * 2);
    /* 2CFF38: packssdw mm2, mm2 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[2]);
    /* 2CFF3B: packuswb mm2, mm2 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[2]);
    /* 2CFF3E: movd eax, mm2 */
    eax = (uint32_t)mmx[2];
    /* 2CFF41: mov word ptr [ebx + edx*2], ax */
    U16((ebx + edx * 2), 0) = (uint16_t)(LO16(eax));
    /* 2CFF45: packssdw mm5, mm5 */
    mmx[5] = lf_mm_packssdw(mmx[5], mmx[5]);
    /* 2CFF48: packuswb mm5, mm5 */
    mmx[5] = lf_mm_packuswb(mmx[5], mmx[5]);
    /* 2CFF4B: movd eax, mm5 */
    eax = (uint32_t)mmx[5];
    /* 2CFF4E: mov word ptr [edi + edx], ax */
    U16((edi + edx), 0) = (uint16_t)(LO16(eax));
    /* 2CFF52: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2CFF55: psubd mm0, mm6 */
    mmx[0] = lf_mm_sub2(mmx[0], mmx[6]);
    /* 2CFF58: psrad mm0, 0xe */
    mmx[0] = lf_mm_psrad(mmx[0], 14);
    /* 2CFF5C: paddd mm6, mm3 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[3]);
    /* 2CFF5F: psrad mm6, 0xe */
    mmx[6] = lf_mm_psrad(mmx[6], 14);
    /* 2CFF63: packssdw mm0, mm0 */
    mmx[0] = lf_mm_packssdw(mmx[0], mmx[0]);
    /* 2CFF66: packuswb mm0, mm0 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[0]);
    /* 2CFF69: movd eax, mm0 */
    eax = (uint32_t)mmx[0];
    /* 2CFF6C: mov word ptr [ebx + edx], ax */
    U16((ebx + edx), 0) = (uint16_t)(LO16(eax));
    /* 2CFF70: packssdw mm6, mm6 */
    mmx[6] = lf_mm_packssdw(mmx[6], mmx[6]);
    /* 2CFF73: packuswb mm6, mm6 */
    mmx[6] = lf_mm_packuswb(mmx[6], mmx[6]);
    /* 2CFF76: movd eax, mm6 */
    eax = (uint32_t)mmx[6];
    /* 2CFF79: mov word ptr [edi + edx*2], ax */
    U16((edi + edx * 2), 0) = (uint16_t)(LO16(eax));
    /* 2CFF7D: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFF80: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFF83: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CFF86: jne 0x2cfd58 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CFD58; }
    /* 2CFF8C: emms  */
    /* 2CFF8E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CFF8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CFF90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CFF91: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CFF92: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
