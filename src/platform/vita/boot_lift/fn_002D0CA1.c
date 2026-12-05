/* 0x002D0CA1 — elevado automáticamente de 462 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D0CA1(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7024);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2D0CA1: ;
    /* 2D0CA1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0CA2: mov ebp, esp */
    ebp = esp;
    /* 2D0CA4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D0CA7: imul eax, eax, -3 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFFFFFFFDu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D0CAA: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2D0CAD: sar dword ptr [ebp + 0x14], 2 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_sar(&fl, U32((ebp + 0x14u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D0CB1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0CB2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0CB3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0CB4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D0CB7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D0CBA: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2D0CBD: mov ebx, eax */
    ebx = eax;
    /* 2D0CBF: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
L_2D0CC1: ;
    /* 2D0CC1: lea edi, [esi + eax*4] */
    edi = (esi + eax * 4);
    /* 2D0CC4: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0CC6: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
    /* 2D0CC9: movq mm6, qword ptr [0x2d4ad0] */
    mmx[6] = ((uint64_t)U32(0x002D4AD0u, 0) | ((uint64_t)U32(0x002D4AD0u, 4) << 32));
    /* 2D0CD0: movq mm5, qword ptr [0x2d4ac8] */
    mmx[5] = ((uint64_t)U32(0x002D4AC8u, 0) | ((uint64_t)U32(0x002D4AC8u, 4) << 32));
    /* 2D0CD7: movd mm0, dword ptr [esi + ebx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + ebx), 0));
    /* 2D0CDB: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D0CDE: paddw mm0, mm0 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[0]);
    /* 2D0CE1: movd mm1, dword ptr [esi] */
    mmx[1] = (uint64_t)(uint32_t)(U32((esi), 0));
    /* 2D0CE4: punpcklbw mm1, mm7 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[7]);
    /* 2D0CE7: pmullw mm1, mm6 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[6]);
    /* 2D0CEA: psubw mm0, mm1 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[1]);
    /* 2D0CED: movd mm1, dword ptr [esi + eax] */
    mmx[1] = (uint64_t)(uint32_t)(U32((esi + eax), 0));
    /* 2D0CF1: punpcklbw mm1, mm7 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[7]);
    /* 2D0CF4: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D0CF7: pmullw mm1, mm6 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[6]);
    /* 2D0CFA: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D0CFD: movd mm1, dword ptr [esi + eax*2] */
    mmx[1] = (uint64_t)(uint32_t)(U32((esi + eax * 2), 0));
    /* 2D0D01: punpcklbw mm1, mm7 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[7]);
    /* 2D0D04: psubw mm0, mm1 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[1]);
    /* 2D0D07: psubw mm0, mm1 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[1]);
    /* 2D0D0A: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D0D0D: psraw mm0, 3 */
    mmx[0] = lf_mm_psraw(mmx[0], 3);
    /* 2D0D11: paddw mm2, mm2 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[2]);
    /* 2D0D14: pmullw mm1, mm6 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[6]);
    /* 2D0D17: psubw mm2, mm1 */
    mmx[2] = lf_mm_psubw(mmx[2], mmx[1]);
    /* 2D0D1A: movd mm1, dword ptr [edi + ebx*2] */
    mmx[1] = (uint64_t)(uint32_t)(U32((edi + ebx * 2), 0));
    /* 2D0D1E: punpcklbw mm1, mm7 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[7]);
    /* 2D0D21: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2D0D24: pmullw mm1, mm6 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[6]);
    /* 2D0D27: paddw mm1, mm2 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[2]);
    /* 2D0D2A: movd mm2, dword ptr [edi + ebx] */
    mmx[2] = (uint64_t)(uint32_t)(U32((edi + ebx), 0));
    /* 2D0D2E: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D0D31: psubw mm1, mm2 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[2]);
    /* 2D0D34: psubw mm1, mm2 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[2]);
    /* 2D0D37: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D0D3A: psraw mm1, 3 */
    mmx[1] = lf_mm_psraw(mmx[1], 3);
    /* 2D0D3E: paddw mm3, mm3 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[3]);
    /* 2D0D41: pmullw mm2, mm6 */
    mmx[2] = lf_mm_pmullw(mmx[2], mmx[6]);
    /* 2D0D44: psubw mm3, mm2 */
    mmx[3] = lf_mm_psubw(mmx[3], mmx[2]);
    /* 2D0D47: movd mm2, dword ptr [edi] */
    mmx[2] = (uint64_t)(uint32_t)(U32((edi), 0));
    /* 2D0D4A: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D0D4D: pmullw mm2, mm6 */
    mmx[2] = lf_mm_pmullw(mmx[2], mmx[6]);
    /* 2D0D50: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D0D53: movd mm3, dword ptr [edi + eax] */
    mmx[3] = (uint64_t)(uint32_t)(U32((edi + eax), 0));
    /* 2D0D57: punpcklbw mm3, mm7 */
    mmx[3] = lf_mm_punpcklbw(mmx[3], mmx[7]);
    /* 2D0D5A: psubw mm2, mm3 */
    mmx[2] = lf_mm_psubw(mmx[2], mmx[3]);
    /* 2D0D5D: psubw mm2, mm3 */
    mmx[2] = lf_mm_psubw(mmx[2], mmx[3]);
    /* 2D0D60: paddw mm2, mm5 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[5]);
    /* 2D0D63: psraw mm2, 3 */
    mmx[2] = lf_mm_psraw(mmx[2], 3);
    /* 2D0D67: movq mm5, mm1 */
    mmx[5] = mmx[1];
    /* 2D0D6A: psraw mm5, 0x10 */
    mmx[5] = lf_mm_psraw(mmx[5], 16);
    /* 2D0D6E: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2D0D71: psraw mm3, 0x10 */
    mmx[3] = lf_mm_psraw(mmx[3], 16);
    /* 2D0D75: pxor mm0, mm3 */
    mmx[0] ^= mmx[3];
    /* 2D0D78: psubw mm0, mm3 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[3]);
    /* 2D0D7B: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2D0D7E: movq mm4, mm1 */
    mmx[4] = mmx[1];
    /* 2D0D81: psraw mm3, 0x10 */
    mmx[3] = lf_mm_psraw(mmx[3], 16);
    /* 2D0D85: pxor mm4, mm3 */
    mmx[4] ^= mmx[3];
    /* 2D0D88: psubw mm4, mm3 */
    mmx[4] = lf_mm_psubw(mmx[4], mmx[3]);
    /* 2D0D8B: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D0D8E: psraw mm3, 0x10 */
    mmx[3] = lf_mm_psraw(mmx[3], 16);
    /* 2D0D92: pxor mm2, mm3 */
    mmx[2] ^= mmx[3];
    /* 2D0D95: psubw mm2, mm3 */
    mmx[2] = lf_mm_psubw(mmx[2], mmx[3]);
    /* 2D0D98: movq mm3, mm4 */
    mmx[3] = mmx[4];
    /* 2D0D9B: pcmpgtw mm3, mm0 */
    mmx[3] = lf_mm_pcmpgtw(mmx[3], mmx[0]);
    /* 2D0D9E: pand mm0, mm3 */
    mmx[0] &= mmx[3];
    /* 2D0DA1: pandn mm3, mm4 */
    mmx[3] = ~mmx[3] & mmx[4];
    /* 2D0DA4: por mm0, mm3 */
    mmx[0] |= mmx[3];
    /* 2D0DA7: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D0DAA: pcmpgtw mm3, mm0 */
    mmx[3] = lf_mm_pcmpgtw(mmx[3], mmx[0]);
    /* 2D0DAD: pand mm0, mm3 */
    mmx[0] &= mmx[3];
    /* 2D0DB0: pandn mm3, mm2 */
    mmx[3] = ~mmx[3] & mmx[2];
    /* 2D0DB3: por mm0, mm3 */
    mmx[0] |= mmx[3];
    /* 2D0DB6: pxor mm0, mm5 */
    mmx[0] ^= mmx[5];
    /* 2D0DB9: psubw mm0, mm5 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[5]);
    /* 2D0DBC: movd mm5, dword ptr [ebp + 0x10] */
    mmx[5] = (uint64_t)(uint32_t)(U32((ebp + 0x10u), 0));
    /* 2D0DC0: punpcklwd mm5, mm5 */
    mmx[5] = lf_mm_punpcklwd(mmx[5], mmx[5]);
    /* 2D0DC3: punpckldq mm5, mm5 */
    mmx[5] = lf_mm_punpckldq(mmx[5], mmx[5]);
    /* 2D0DC6: movq mm6, mm5 */
    mmx[6] = mmx[5];
    /* 2D0DC9: pcmpgtw mm6, mm4 */
    mmx[6] = lf_mm_pcmpgtw(mmx[6], mmx[4]);
    /* 2D0DCC: psubw mm0, mm1 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[1]);
    /* 2D0DCF: pmullw mm0, qword ptr [0x2d4ad0] */
    mmx[0] = lf_mm_pmullw(mmx[0], ((uint64_t)U32(0x002D4AD0u, 0) | ((uint64_t)U32(0x002D4AD0u, 4) << 32)));
    /* 2D0DD6: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 2D0DD9: psraw mm5, 0x10 */
    mmx[5] = lf_mm_psraw(mmx[5], 16);
    /* 2D0DDD: pxor mm0, mm5 */
    mmx[0] ^= mmx[5];
    /* 2D0DE0: psubw mm0, mm5 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[5]);
    /* 2D0DE3: psraw mm0, 3 */
    mmx[0] = lf_mm_psraw(mmx[0], 3);
    /* 2D0DE7: pxor mm0, mm5 */
    mmx[0] ^= mmx[5];
    /* 2D0DEA: psubw mm0, mm5 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[5]);
    /* 2D0DED: movd mm3, dword ptr [esi + eax*2] */
    mmx[3] = (uint64_t)(uint32_t)(U32((esi + eax * 2), 0));
    /* 2D0DF1: punpcklbw mm3, mm7 */
    mmx[3] = lf_mm_punpcklbw(mmx[3], mmx[7]);
    /* 2D0DF4: movq mm4, mm3 */
    mmx[4] = mmx[3];
    /* 2D0DF7: movd mm2, dword ptr [edi + ebx*2] */
    mmx[2] = (uint64_t)(uint32_t)(U32((edi + ebx * 2), 0));
    /* 2D0DFB: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D0DFE: movq mm7, mm2 */
    mmx[7] = mmx[2];
    /* 2D0E01: psubw mm3, mm2 */
    mmx[3] = lf_mm_psubw(mmx[3], mmx[2]);
    /* 2D0E04: pxor mm3, mm5 */
    mmx[3] ^= mmx[5];
    /* 2D0E07: psubw mm3, mm5 */
    mmx[3] = lf_mm_psubw(mmx[3], mmx[5]);
    /* 2D0E0A: psraw mm3, 1 */
    mmx[3] = lf_mm_psraw(mmx[3], 1);
    /* 2D0E0E: pxor mm3, mm5 */
    mmx[3] ^= mmx[5];
    /* 2D0E11: psubw mm3, mm5 */
    mmx[3] = lf_mm_psubw(mmx[3], mmx[5]);
    /* 2D0E14: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D0E17: psraw mm5, 0x10 */
    mmx[5] = lf_mm_psraw(mmx[5], 16);
    /* 2D0E1B: pxor mm3, mm5 */
    mmx[3] ^= mmx[5];
    /* 2D0E1E: psubw mm3, mm5 */
    mmx[3] = lf_mm_psubw(mmx[3], mmx[5]);
    /* 2D0E21: pxor mm0, mm5 */
    mmx[0] ^= mmx[5];
    /* 2D0E24: psubw mm0, mm5 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[5]);
    /* 2D0E27: movq mm2, mm3 */
    mmx[2] = mmx[3];
    /* 2D0E2A: pcmpgtw mm2, mm0 */
    mmx[2] = lf_mm_pcmpgtw(mmx[2], mmx[0]);
    /* 2D0E2D: pand mm0, mm2 */
    mmx[0] &= mmx[2];
    /* 2D0E30: pandn mm2, mm3 */
    mmx[2] = ~mmx[2] & mmx[3];
    /* 2D0E33: por mm0, mm2 */
    mmx[0] |= mmx[2];
    /* 2D0E36: pxor mm2, mm2 */
    mmx[2] ^= mmx[2];
    /* 2D0E39: pcmpgtw mm2, mm0 */
    mmx[2] = lf_mm_pcmpgtw(mmx[2], mmx[0]);
    /* 2D0E3C: pandn mm2, mm0 */
    mmx[2] = ~mmx[2] & mmx[0];
    /* 2D0E3F: pxor mm2, mm5 */
    mmx[2] ^= mmx[5];
    /* 2D0E42: psubw mm2, mm5 */
    mmx[2] = lf_mm_psubw(mmx[2], mmx[5]);
    /* 2D0E45: pand mm2, mm6 */
    mmx[2] &= mmx[6];
    /* 2D0E48: psubw mm4, mm2 */
    mmx[4] = lf_mm_psubw(mmx[4], mmx[2]);
    /* 2D0E4B: paddw mm7, mm2 */
    mmx[7] = lf_mm_paddw(mmx[7], mmx[2]);
    /* 2D0E4E: packuswb mm4, mm4 */
    mmx[4] = lf_mm_packuswb(mmx[4], mmx[4]);
    /* 2D0E51: movd dword ptr [esi + eax*2], mm4 */
    U32((esi + eax * 2), 0) = (uint32_t)((uint32_t)mmx[4]);
    /* 2D0E55: packuswb mm7, mm7 */
    mmx[7] = lf_mm_packuswb(mmx[7], mmx[7]);
    /* 2D0E58: movd dword ptr [edi + ebx*2], mm7 */
    U32((edi + ebx * 2), 0) = (uint32_t)((uint32_t)mmx[7]);
    /* 2D0E5C: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0E5F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D0E60: jne 0x2d0cc1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D0CC1; }
    /* 2D0E66: emms  */
    /* 2D0E68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D0E69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D0E6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D0E6B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D0E6C: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
