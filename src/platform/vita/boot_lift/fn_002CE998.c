/* 0x002CE998 — elevado automáticamente de 316 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CE998(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7009);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 144 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_2CE998: ;
    /* 2CE998: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE999: mov ebp, esp */
    ebp = esp;
    /* 2CE99B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE99C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE99D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE99E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CE9A1: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2CE9A4: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2CE9A7: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2CE9AA: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9AE: je 0x2cea9d */
    if (CC_E(fl)) goto L_2CEA9D;
    /* 2CE9B4: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 2CE9B7: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9BA: movd mm7, ebx */
    mmx[7] = (uint64_t)(uint32_t)(ebx);
    /* 2CE9BD: mov eax, 0x40 */
    eax = 0x40u;
    /* 2CE9C2: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9C4: movd mm6, eax */
    mmx[6] = (uint64_t)(uint32_t)(eax);
    /* 2CE9C7: mov eax, ebx */
    eax = ebx;
    /* 2CE9C9: sub eax, 0x40 */
    eax = lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9CC: movd mm5, eax */
    mmx[5] = (uint64_t)(uint32_t)(eax);
    /* 2CE9CF: mov eax, 0x80 */
    eax = 0x80u;
    /* 2CE9D4: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9D6: movd mm4, eax */
    mmx[4] = (uint64_t)(uint32_t)(eax);
    /* 2CE9D9: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 2CE9DC: cmp ebx, 0x40 */
    (void)lf_sub(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9DF: jle 0x2ce9e6 */
    if (CC_LE(fl)) goto L_2CE9E6;
    /* 2CE9E1: mov ebx, 0x40 */
    ebx = 0x40u;
L_2CE9E6: ;
    /* 2CE9E6: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9E8: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9EB: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE9EF: jl 0x2cea47 */
    if (CC_L(fl)) goto L_2CEA47;
L_2CE9F1: ;
    /* 2CE9F1: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2CE9F4: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2CE9F8: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2CE9FB: psrlq mm2, 0x38 */
    mmx[2] = lf_mm_psrlq(mmx[2], 56);
    /* 2CE9FF: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2CEA02: psllq mm3, 8 */
    mmx[3] = lf_mm_psllq(mmx[3], 8);
    /* 2CEA06: por mm2, mm3 */
    mmx[2] |= mmx[3];
    /* 2CEA09: pshufw mm2, mm2, 0 */
    mmx[2] = lf_mm_pshufw(mmx[2], 0);
    /* 2CEA0D: psrlq mm0, mm7 */
    mmx[0] = lf_mm_psrlq(mmx[0], mmx[7]);
    /* 2CEA10: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2CEA13: psllq mm3, mm6 */
    mmx[3] = lf_mm_psllq(mmx[3], mmx[6]);
    /* 2CEA16: por mm0, mm3 */
    mmx[0] |= mmx[3];
    /* 2CEA19: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2CEA1C: psrlq mm3, mm5 */
    mmx[3] = lf_mm_psrlq(mmx[3], mmx[5]);
    /* 2CEA1F: por mm0, mm3 */
    mmx[0] |= mmx[3];
    /* 2CEA22: psrlq mm1, mm7 */
    mmx[1] = lf_mm_psrlq(mmx[1], mmx[7]);
    /* 2CEA25: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2CEA28: psllq mm3, mm4 */
    mmx[3] = lf_mm_psllq(mmx[3], mmx[4]);
    /* 2CEA2B: por mm0, mm3 */
    mmx[0] |= mmx[3];
    /* 2CEA2E: movd mm3, ebx */
    mmx[3] = (uint64_t)(uint32_t)(ebx);
    /* 2CEA31: psllq mm2, mm3 */
    mmx[2] = lf_mm_psllq(mmx[2], mmx[3]);
    /* 2CEA34: por mm1, mm2 */
    mmx[1] |= mmx[2];
    /* 2CEA37: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CEA3A: movq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CEA3E: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEA40: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEA42: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEA43: jne 0x2ce9f1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CE9F1; }
    /* 2CEA45: jmp 0x2ceab5 */
    goto L_2CEAB5;
L_2CEA47: ;
    /* 2CEA47: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2CEA4A: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2CEA4E: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2CEA51: psllq mm2, 0x38 */
    mmx[2] = lf_mm_psllq(mmx[2], 56);
    /* 2CEA55: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2CEA58: psrlq mm3, 8 */
    mmx[3] = lf_mm_psrlq(mmx[3], 8);
    /* 2CEA5C: por mm2, mm3 */
    mmx[2] |= mmx[3];
    /* 2CEA5F: pshufw mm2, mm2, 0xff */
    mmx[2] = lf_mm_pshufw(mmx[2], 255);
    /* 2CEA63: psllq mm1, mm7 */
    mmx[1] = lf_mm_psllq(mmx[1], mmx[7]);
    /* 2CEA66: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2CEA69: psrlq mm3, mm6 */
    mmx[3] = lf_mm_psrlq(mmx[3], mmx[6]);
    /* 2CEA6C: por mm1, mm3 */
    mmx[1] |= mmx[3];
    /* 2CEA6F: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2CEA72: psllq mm3, mm5 */
    mmx[3] = lf_mm_psllq(mmx[3], mmx[5]);
    /* 2CEA75: por mm1, mm3 */
    mmx[1] |= mmx[3];
    /* 2CEA78: psllq mm0, mm7 */
    mmx[0] = lf_mm_psllq(mmx[0], mmx[7]);
    /* 2CEA7B: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2CEA7E: psrlq mm3, mm4 */
    mmx[3] = lf_mm_psrlq(mmx[3], mmx[4]);
    /* 2CEA81: por mm1, mm3 */
    mmx[1] |= mmx[3];
    /* 2CEA84: movd mm3, ebx */
    mmx[3] = (uint64_t)(uint32_t)(ebx);
    /* 2CEA87: psrlq mm2, mm3 */
    mmx[2] = lf_mm_psrlq(mmx[2], mmx[3]);
    /* 2CEA8A: por mm0, mm2 */
    mmx[0] |= mmx[2];
    /* 2CEA8D: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CEA90: movq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CEA94: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEA96: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEA98: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEA99: jne 0x2cea47 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CEA47; }
    /* 2CEA9B: jmp 0x2ceab5 */
    goto L_2CEAB5;
L_2CEA9D: ;
    /* 2CEA9D: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
L_2CEAA0: ;
    /* 2CEAA0: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2CEAA3: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2CEAA7: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CEAAA: movq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CEAAE: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEAB0: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEAB2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEAB3: jne 0x2ceaa0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CEAA0; }
L_2CEAB5: ;
    /* 2CEAB5: mov eax, 0xb */
    eax = 0xBu;
    /* 2CEABA: sub eax, dword ptr [ebp + 0x20] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
L_2CEABD: ;
    /* 2CEABD: je 0x2ceacb */
    if (CC_E(fl)) goto L_2CEACB;
    /* 2CEABF: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CEAC2: movq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CEAC6: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEAC8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEAC9: jmp 0x2ceabd */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2CEABD; }
L_2CEACB: ;
    /* 2CEACB: emms  */
    /* 2CEACD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CEACE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CEACF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CEAD0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2CEAD1: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
