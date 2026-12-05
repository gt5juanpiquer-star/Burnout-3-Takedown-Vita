/* 0x002D2AFE — elevado automáticamente de 526 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D2AFE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7035);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2D2AFE: ;
    /* 2D2AFE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2AFF: lea ebp, [esp - 0x68] */
    ebp = (esp + 0xFFFFFF98u);
    /* 2D2B03: sub esp, 0xa0 */
    esp = lf_sub(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2B09: and dword ptr [ebp + 0x30], 0 */
    U32((ebp + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x30u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D2B0D: and dword ptr [ebp + 0x34], 0 */
    U32((ebp + 0x34u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x34u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D2B11: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 2D2B14: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
    /* 2D2B17: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 2D2B1A: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 2D2B1D: lea eax, [ebp + 0x30] */
    eax = (ebp + 0x30u);
    /* 2D2B20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2B21: mov dword ptr [ebp + 0x58], eax */
    U32((ebp + 0x58u), 0) = (uint32_t)(eax);
    /* 2D2B24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2B25: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 2D2B28: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2B29: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 2D2B2C: mov esi, dword ptr [ebp + 0x64] */
    esi = U32((ebp + 0x64u), 0);
    /* 2D2B2F: mov edi, dword ptr [ebp + 0x60] */
    edi = U32((ebp + 0x60u), 0);
    /* 2D2B32: mov edx, dword ptr [ebp + 0x70] */
    edx = U32((ebp + 0x70u), 0);
    /* 2D2B35: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 2D2B38: movq mm1, qword ptr [edx] */
    mmx[1] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D2B3B: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D2B3E: punpcklbw mm1, mm0 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[0]);
    /* 2D2B41: movq qword ptr [esi], mm1 */
    U32((esi), 0) = (uint32_t)mmx[1]; U32((esi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2B44: punpckhbw mm2, mm0 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[0]);
    /* 2D2B47: movq qword ptr [esi + 8], mm2 */
    U32((esi + 0x8u), 0) = (uint32_t)mmx[2]; U32((esi + 0x8u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D2B4B: movd mm1, dword ptr [edx + 8] */
    mmx[1] = (uint64_t)(uint32_t)(U32((edx + 0x8u), 0));
    /* 2D2B4F: punpcklbw mm1, mm0 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[0]);
    /* 2D2B52: movq qword ptr [esi + 0x10], mm1 */
    U32((esi + 0x10u), 0) = (uint32_t)mmx[1]; U32((esi + 0x10u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2B56: mov edx, dword ptr [ebp + 0x74] */
    edx = U32((ebp + 0x74u), 0);
    /* 2D2B59: mov eax, dword ptr [edx - 4] */
    eax = U32((edx + 0xFFFFFFFCu), 0);
    /* 2D2B5C: mov ebx, dword ptr [edx - 8] */
    ebx = U32((edx + 0xFFFFFFF8u), 0);
    /* 2D2B5F: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 2D2B61: bswap ebx */
    ebx = __builtin_bswap32(ebx);
    /* 2D2B63: movd mm1, eax */
    mmx[1] = (uint64_t)(uint32_t)(eax);
    /* 2D2B66: movd mm2, ebx */
    mmx[2] = (uint64_t)(uint32_t)(ebx);
    /* 2D2B69: punpcklbw mm1, mm0 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[0]);
    /* 2D2B6C: punpcklbw mm2, mm0 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[0]);
    /* 2D2B6F: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2B72: movq qword ptr [edi + 8], mm2 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[2]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D2B76: mov edx, dword ptr [ebp + 0x58] */
    edx = U32((ebp + 0x58u), 0);
    /* 2D2B79: mov ecx, dword ptr [ebp + 0x5c] */
    ecx = U32((ebp + 0x5Cu), 0);
    /* 2D2B7C: movd mm2, dword ptr [esi] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi), 0));
    /* 2D2B7F: movd mm1, dword ptr [edi] */
    mmx[1] = (uint64_t)(uint32_t)(U32((edi), 0));
    /* 2D2B82: punpckldq mm1, mm2 */
    mmx[1] = lf_mm_punpckldq(mmx[1], mmx[2]);
    /* 2D2B85: psllw mm1, 4 */
    mmx[1] = lf_mm_psllw(mmx[1], 4);
    /* 2D2B89: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2D2B8C: movq qword ptr [edx + 8], mm1 */
    U32((edx + 0x8u), 0) = (uint32_t)mmx[1]; U32((edx + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2B90: psraw mm1, 1 */
    mmx[1] = lf_mm_psraw(mmx[1], 1);
    /* 2D2B94: movd mm2, dword ptr [esi + 4] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x4u), 0));
    /* 2D2B98: movd mm6, dword ptr [edi + 4] */
    mmx[6] = (uint64_t)(uint32_t)(U32((edi + 0x4u), 0));
    /* 2D2B9C: punpckldq mm6, mm2 */
    mmx[6] = lf_mm_punpckldq(mmx[6], mmx[2]);
    /* 2D2B9F: psllw mm6, 4 */
    mmx[6] = lf_mm_psllw(mmx[6], 4);
    /* 2D2BA3: paddw mm1, mm6 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[6]);
    /* 2D2BA6: movq qword ptr [edx + 0x10], mm1 */
    U32((edx + 0x10u), 0) = (uint32_t)mmx[1]; U32((edx + 0x10u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2BAA: psraw mm1, 1 */
    mmx[1] = lf_mm_psraw(mmx[1], 1);
    /* 2D2BAE: movd mm2, dword ptr [esi + 8] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x8u), 0));
    /* 2D2BB2: movd mm5, dword ptr [edi + 8] */
    mmx[5] = (uint64_t)(uint32_t)(U32((edi + 0x8u), 0));
    /* 2D2BB6: punpckldq mm5, mm2 */
    mmx[5] = lf_mm_punpckldq(mmx[5], mmx[2]);
    /* 2D2BB9: psllw mm5, 4 */
    mmx[5] = lf_mm_psllw(mmx[5], 4);
    /* 2D2BBD: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D2BC0: movq qword ptr [edx + 0x18], mm1 */
    U32((edx + 0x18u), 0) = (uint32_t)mmx[1]; U32((edx + 0x18u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2BC4: psraw mm1, 1 */
    mmx[1] = lf_mm_psraw(mmx[1], 1);
    /* 2D2BC8: movd mm2, dword ptr [esi + 0xc] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0xCu), 0));
    /* 2D2BCC: movd mm4, dword ptr [edi + 0xc] */
    mmx[4] = (uint64_t)(uint32_t)(U32((edi + 0xCu), 0));
    /* 2D2BD0: punpckldq mm4, mm2 */
    mmx[4] = lf_mm_punpckldq(mmx[4], mmx[2]);
    /* 2D2BD3: psllw mm4, 4 */
    mmx[4] = lf_mm_psllw(mmx[4], 4);
    /* 2D2BD7: paddw mm1, mm4 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[4]);
    /* 2D2BDA: movq mm2, mm4 */
    mmx[2] = mmx[4];
    /* 2D2BDD: movq qword ptr [edx + 0x20], mm1 */
    U32((edx + 0x20u), 0) = (uint32_t)mmx[1]; U32((edx + 0x20u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2BE1: psraw mm2, 1 */
    mmx[2] = lf_mm_psraw(mmx[2], 1);
    /* 2D2BE5: paddw mm5, mm2 */
    mmx[5] = lf_mm_paddw(mmx[5], mmx[2]);
    /* 2D2BE8: movq qword ptr [ecx + 0x10], mm5 */
    U32((ecx + 0x10u), 0) = (uint32_t)mmx[5]; U32((ecx + 0x10u), 4) = (uint32_t)(mmx[5] >> 32);
    /* 2D2BEC: psraw mm5, 1 */
    mmx[5] = lf_mm_psraw(mmx[5], 1);
    /* 2D2BF0: paddw mm6, mm5 */
    mmx[6] = lf_mm_paddw(mmx[6], mmx[5]);
    /* 2D2BF3: movq qword ptr [ecx + 8], mm6 */
    U32((ecx + 0x8u), 0) = (uint32_t)mmx[6]; U32((ecx + 0x8u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 2D2BF7: psraw mm6, 1 */
    mmx[6] = lf_mm_psraw(mmx[6], 1);
    /* 2D2BFB: paddw mm7, mm6 */
    mmx[7] = lf_mm_paddw(mmx[7], mmx[6]);
    /* 2D2BFE: movq qword ptr [ecx], mm7 */
    U32((ecx), 0) = (uint32_t)mmx[7]; U32((ecx), 4) = (uint32_t)(mmx[7] >> 32);
    /* 2D2C01: movd mm2, dword ptr [esi + 0x10] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x10u), 0));
    /* 2D2C05: pxor mm1, mm1 */
    mmx[1] ^= mmx[1];
    /* 2D2C08: punpckldq mm1, mm2 */
    mmx[1] = lf_mm_punpckldq(mmx[1], mmx[2]);
    /* 2D2C0B: psllw mm1, 3 */
    mmx[1] = lf_mm_psllw(mmx[1], 3);
    /* 2D2C0F: paddw mm4, mm1 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[1]);
    /* 2D2C12: movq qword ptr [ecx + 0x18], mm4 */
    U32((ecx + 0x18u), 0) = (uint32_t)mmx[4]; U32((ecx + 0x18u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 2D2C16: psllw mm1, 1 */
    mmx[1] = lf_mm_psllw(mmx[1], 1);
    /* 2D2C1A: movd mm2, dword ptr [esi + 0x14] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x14u), 0));
    /* 2D2C1E: pxor mm4, mm4 */
    mmx[4] ^= mmx[4];
    /* 2D2C21: punpckldq mm4, mm2 */
    mmx[4] = lf_mm_punpckldq(mmx[4], mmx[2]);
    /* 2D2C24: psllw mm4, 3 */
    mmx[4] = lf_mm_psllw(mmx[4], 3);
    /* 2D2C28: paddw mm1, mm4 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[4]);
    /* 2D2C2B: movq qword ptr [ecx + 0x20], mm1 */
    U32((ecx + 0x20u), 0) = (uint32_t)mmx[1]; U32((ecx + 0x20u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2C2F: mov eax, 0x800080 */
    eax = 0x800080u;
    /* 2D2C34: movd mm3, eax */
    mmx[3] = (uint64_t)(uint32_t)(eax);
    /* 2D2C37: punpcklwd mm3, mm0 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[0]);
    /* 2D2C3A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2C3C: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 2D2C3F: mov edi, dword ptr [ebp + 0x78] */
    edi = U32((ebp + 0x78u), 0);
L_2D2C42: ;
    /* 2D2C42: movq mm7, qword ptr [ecx + ebx*8] */
    mmx[7] = ((uint64_t)U32((ecx + ebx * 8), 0) | ((uint64_t)U32((ecx + ebx * 8), 4) << 32));
    /* 2D2C46: movq mm6, qword ptr [edx + ebx*8] */
    mmx[6] = ((uint64_t)U32((edx + ebx * 8), 0) | ((uint64_t)U32((edx + ebx * 8), 4) << 32));
    /* 2D2C4A: movq mm5, mm7 */
    mmx[5] = mmx[7];
    /* 2D2C4D: movq mm4, mm6 */
    mmx[4] = mmx[6];
    /* 2D2C50: paddw mm7, mm6 */
    mmx[7] = lf_mm_paddw(mmx[7], mmx[6]);
    /* 2D2C53: movq mm6, mm7 */
    mmx[6] = mmx[7];
    /* 2D2C56: punpcklwd mm7, mm0 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[0]);
    /* 2D2C59: punpckhwd mm6, mm0 */
    mmx[6] = lf_mm_punpckhwd(mmx[6], mmx[0]);
    /* 2D2C5C: movq mm1, mm7 */
    mmx[1] = mmx[7];
    /* 2D2C5F: movq mm2, mm6 */
    mmx[2] = mmx[6];
    /* 2D2C62: pslld mm1, 2 */
    mmx[1] = lf_mm_pslld(mmx[1], 2);
    /* 2D2C66: pslld mm2, 2 */
    mmx[2] = lf_mm_pslld(mmx[2], 2);
    /* 2D2C6A: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D2C6D: paddd mm6, mm2 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[2]);
    /* 2D2C70: pslld mm1, 2 */
    mmx[1] = lf_mm_pslld(mmx[1], 2);
    /* 2D2C74: pslld mm2, 2 */
    mmx[2] = lf_mm_pslld(mmx[2], 2);
    /* 2D2C78: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D2C7B: paddd mm6, mm2 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[2]);
    /* 2D2C7E: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D2C81: paddd mm6, mm2 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[2]);
    /* 2D2C84: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D2C87: paddd mm6, mm2 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[2]);
    /* 2D2C8A: pslld mm1, 3 */
    mmx[1] = lf_mm_pslld(mmx[1], 3);
    /* 2D2C8E: pslld mm2, 3 */
    mmx[2] = lf_mm_pslld(mmx[2], 3);
    /* 2D2C92: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 2D2C95: paddd mm6, mm2 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[2]);
    /* 2D2C98: paddd mm7, mm3 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[3]);
    /* 2D2C9B: paddd mm6, mm3 */
    mmx[6] = lf_mm_add2(mmx[6], mmx[3]);
    /* 2D2C9E: psrad mm7, 8 */
    mmx[7] = lf_mm_psrad(mmx[7], 8);
    /* 2D2CA2: psrad mm6, 8 */
    mmx[6] = lf_mm_psrad(mmx[6], 8);
    /* 2D2CA6: packssdw mm7, mm6 */
    mmx[7] = lf_mm_packssdw(mmx[7], mmx[6]);
    /* 2D2CA9: movq mm1, mm3 */
    mmx[1] = mmx[3];
    /* 2D2CAC: movq mm6, mm5 */
    mmx[6] = mmx[5];
    /* 2D2CAF: pcmpgtw mm1, mm0 */
    mmx[1] = lf_mm_pcmpgtw(mmx[1], mmx[0]);
    /* 2D2CB2: pand mm6, mm1 */
    mmx[6] &= mmx[1];
    /* 2D2CB5: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D2CB8: pandn mm2, mm4 */
    mmx[2] = ~mmx[2] & mmx[4];
    /* 2D2CBB: por mm6, mm2 */
    mmx[6] |= mmx[2];
    /* 2D2CBE: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D2CC1: pand mm4, mm1 */
    mmx[4] &= mmx[1];
    /* 2D2CC4: pandn mm1, mm5 */
    mmx[1] = ~mmx[1] & mmx[5];
    /* 2D2CC7: por mm1, mm4 */
    mmx[1] |= mmx[4];
    /* 2D2CCA: psraw mm1, 1 */
    mmx[1] = lf_mm_psraw(mmx[1], 1);
    /* 2D2CCE: paddw mm6, mm1 */
    mmx[6] = lf_mm_paddw(mmx[6], mmx[1]);
    /* 2D2CD1: movq mm5, mm6 */
    mmx[5] = mmx[6];
    /* 2D2CD4: psrlq mm5, 0x10 */
    mmx[5] = lf_mm_psrlq(mmx[5], 16);
    /* 2D2CD8: pand mm5, mm2 */
    mmx[5] &= mmx[2];
    /* 2D2CDB: psllq mm6, 0x10 */
    mmx[6] = lf_mm_psllq(mmx[6], 16);
    /* 2D2CDF: pandn mm2, mm6 */
    mmx[2] = ~mmx[2] & mmx[6];
    /* 2D2CE2: por mm2, mm5 */
    mmx[2] |= mmx[5];
    /* 2D2CE5: paddw mm7, mm2 */
    mmx[7] = lf_mm_paddw(mmx[7], mmx[2]);
    /* 2D2CE8: movd dword ptr [esi + ebx*4 - 2], mm7 */
    U32((esi + ebx * 4 + 0xFFFFFFFEu), 0) = (uint32_t)((uint32_t)mmx[7]);
    /* 2D2CED: psrlq mm7, 0x20 */
    mmx[7] = lf_mm_psrlq(mmx[7], 32);
    /* 2D2CF1: movd dword ptr [edi + ebx*4 - 2], mm7 */
    U32((edi + ebx * 4 + 0xFFFFFFFEu), 0) = (uint32_t)((uint32_t)mmx[7]);
    /* 2D2CF6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2CF7: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2CFA: jl 0x2d2c42 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D2C42; }
    /* 2D2D00: emms  */
    /* 2D2D02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D2D03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D2D04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D2D05: add ebp, 0x68 */
    ebp = lf_add(&fl, ebp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2D08: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D2D09: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
