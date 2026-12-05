/* 0x002D314A — elevado automáticamente de 277 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D314A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7039);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2D314A: ;
    /* 2D314A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D314B: mov ebp, esp */
    ebp = esp;
    /* 2D314D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D314E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D314F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3150: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3151: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3152: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 2D3155: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D3158: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D315B: mov eax, 0x80808080 */
    eax = 0x80808080u;
    /* 2D3160: movd mm7, eax */
    mmx[7] = (uint64_t)(uint32_t)(eax);
    /* 2D3163: punpcklbw mm7, mm7 */
    mmx[7] = lf_mm_punpcklbw(mmx[7], mmx[7]);
    /* 2D3166: movq mm1, qword ptr [esi] */
    mmx[1] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D3169: movq mm2, qword ptr [edi] */
    mmx[2] = ((uint64_t)U32((edi), 0) | ((uint64_t)U32((edi), 4) << 32));
    /* 2D316C: psubb mm1, mm7 */
    mmx[1] = lf_mm_psubb(mmx[1], mmx[7]);
    /* 2D316F: psubb mm2, mm7 */
    mmx[2] = lf_mm_psubb(mmx[2], mmx[7]);
    /* 2D3172: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2D3175: movq mm4, mm2 */
    mmx[4] = mmx[2];
    /* 2D3178: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D317B: pcmpgtb mm1, mm2 */
    mmx[1] = lf_mm_pcmpgtb(mmx[1], mmx[2]);
    /* 2D317E: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2D3181: pand mm5, mm1 */
    mmx[5] &= mmx[1];
    /* 2D3184: pand mm4, mm1 */
    mmx[4] &= mmx[1];
    /* 2D3187: pandn mm1, mm2 */
    mmx[1] = ~mmx[1] & mmx[2];
    /* 2D318A: pandn mm7, mm3 */
    mmx[7] = ~mmx[7] & mmx[3];
    /* 2D318D: por mm5, mm1 */
    mmx[5] |= mmx[1];
    /* 2D3190: por mm4, mm7 */
    mmx[4] |= mmx[7];
    /* 2D3193: pxor mm6, mm6 */
    mmx[6] ^= mmx[6];
    /* 2D3196: pcmpeqb mm6, mm6 */
    mmx[6] = lf_mm_pcmpeqb(mmx[6], mmx[6]);
    /* 2D3199: pxor mm1, mm1 */
    mmx[1] ^= mmx[1];
    /* 2D319C: psubb mm1, mm4 */
    mmx[1] = lf_mm_psubb(mmx[1], mmx[4]);
    /* 2D319F: paddb mm1, mm6 */
    mmx[1] = lf_mm_paddb(mmx[1], mmx[6]);
    /* 2D31A2: movq mm4, mm1 */
    mmx[4] = mmx[1];
    /* 2D31A5: punpckldq mm4, mm5 */
    mmx[4] = lf_mm_punpckldq(mmx[4], mmx[5]);
    /* 2D31A8: punpckhdq mm1, mm5 */
    mmx[1] = lf_mm_punpckhdq(mmx[1], mmx[5]);
    /* 2D31AB: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2D31AE: pcmpgtb mm7, mm4 */
    mmx[7] = lf_mm_pcmpgtb(mmx[7], mmx[4]);
    /* 2D31B1: pand mm1, mm7 */
    mmx[1] &= mmx[7];
    /* 2D31B4: pandn mm7, mm4 */
    mmx[7] = ~mmx[7] & mmx[4];
    /* 2D31B7: por mm1, mm7 */
    mmx[1] |= mmx[7];
    /* 2D31BA: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2D31BD: psrld mm1, 0x10 */
    mmx[1] = lf_mm_psrld(mmx[1], 16);
    /* 2D31C1: movq mm4, mm1 */
    mmx[4] = mmx[1];
    /* 2D31C4: pcmpgtb mm4, mm7 */
    mmx[4] = lf_mm_pcmpgtb(mmx[4], mmx[7]);
    /* 2D31C7: pand mm1, mm4 */
    mmx[1] &= mmx[4];
    /* 2D31CA: pandn mm4, mm7 */
    mmx[4] = ~mmx[4] & mmx[7];
    /* 2D31CD: por mm1, mm4 */
    mmx[1] |= mmx[4];
    /* 2D31D0: movq mm7, mm1 */
    mmx[7] = mmx[1];
    /* 2D31D3: psrld mm1, 8 */
    mmx[1] = lf_mm_psrld(mmx[1], 8);
    /* 2D31D7: movq mm4, mm1 */
    mmx[4] = mmx[1];
    /* 2D31DA: pcmpgtb mm4, mm7 */
    mmx[4] = lf_mm_pcmpgtb(mmx[4], mmx[7]);
    /* 2D31DD: pand mm1, mm4 */
    mmx[1] &= mmx[4];
    /* 2D31E0: pandn mm4, mm7 */
    mmx[4] = ~mmx[4] & mmx[7];
    /* 2D31E3: por mm1, mm4 */
    mmx[1] |= mmx[4];
    /* 2D31E6: pslld mm1, 0x18 */
    mmx[1] = lf_mm_pslld(mmx[1], 24);
    /* 2D31EA: psrad mm1, 0x18 */
    mmx[1] = lf_mm_psrad(mmx[1], 24);
    /* 2D31EE: movq mm4, mm1 */
    mmx[4] = mmx[1];
    /* 2D31F1: psrlq mm4, 0x20 */
    mmx[4] = lf_mm_psrlq(mmx[4], 32);
    /* 2D31F5: paddd mm1, mm4 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[4]);
    /* 2D31F8: movd ebx, mm1 */
    ebx = (uint32_t)mmx[1];
    /* 2D31FB: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D31FC: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 2D31FF: movd mm7, eax */
    mmx[7] = (uint64_t)(uint32_t)(eax);
    /* 2D3202: punpcklbw mm7, mm7 */
    mmx[7] = lf_mm_punpcklbw(mmx[7], mmx[7]);
    /* 2D3205: paddb mm2, mm7 */
    mmx[2] = lf_mm_paddb(mmx[2], mmx[7]);
    /* 2D3208: paddb mm3, mm7 */
    mmx[3] = lf_mm_paddb(mmx[3], mmx[7]);
    /* 2D320B: movq mm1, mm3 */
    mmx[1] = mmx[3];
    /* 2D320E: punpcklbw mm1, mm0 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[0]);
    /* 2D3211: punpckhbw mm3, mm0 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[0]);
    /* 2D3214: paddw mm3, mm1 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[1]);
    /* 2D3217: movq mm1, mm2 */
    mmx[1] = mmx[2];
    /* 2D321A: punpcklbw mm1, mm0 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[0]);
    /* 2D321D: punpckhbw mm2, mm0 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[0]);
    /* 2D3220: paddw mm2, mm1 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[1]);
    /* 2D3223: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D3226: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D3229: psrlq mm3, 0x20 */
    mmx[3] = lf_mm_psrlq(mmx[3], 32);
    /* 2D322D: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D3230: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D3233: psrlq mm3, 0x10 */
    mmx[3] = lf_mm_psrlq(mmx[3], 16);
    /* 2D3237: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D323A: movd eax, mm2 */
    eax = (uint32_t)mmx[2];
    /* 2D323D: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3240: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3243: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2D3246: emms  */
    /* 2D3248: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2D324B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D324E: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2D3250: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D3253: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2D3256: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D3257: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D3258: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2D325A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D325B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D325C: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
