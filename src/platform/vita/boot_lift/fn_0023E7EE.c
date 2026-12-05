/* 0x0023E7EE — elevado automáticamente de 261 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023E7EE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6266);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_23E7EE: ;
    /* 23E7EE: mov edi, edi */
    edi = edi;
    /* 23E7F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E7F1: mov ebp, esp */
    ebp = esp;
    /* 23E7F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E7F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E7F5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23E7F6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 23E7F9: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 23E7FC: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 23E7FF: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
    /* 23E802: pxor mm1, mm1 */
    mmx[1] ^= mmx[1];
    /* 23E805: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E808: jl 0x23e83b */
    if (CC_L(fl)) goto L_23E83B;
    /* 23E80A: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 23E80D: lea ecx, [ecx] */
    ecx = (ecx);
L_23E810: ;
    /* 23E810: pshufw mm2, qword ptr [esi], 0x44 */
    mmx[2] = lf_mm_pshufw(((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32)), 68);
    /* 23E814: pshufw mm3, qword ptr [esi], 0xee */
    mmx[3] = lf_mm_pshufw(((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32)), 238);
    /* 23E818: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E81B: paddd mm7, mm0 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[0]);
    /* 23E81E: pshufw mm0, qword ptr [edi], 0xd8 */
    mmx[0] = lf_mm_pshufw(((uint64_t)U32((edi), 0) | ((uint64_t)U32((edi), 4) << 32)), 216);
    /* 23E822: pmaddwd mm0, mm2 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[2]);
    /* 23E825: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 23E828: pshufw mm1, qword ptr [edi + 8], 0xd8 */
    mmx[1] = lf_mm_pshufw(((uint64_t)U32((edi + 0x8u), 0) | ((uint64_t)U32((edi + 0x8u), 4) << 32)), 216);
    /* 23E82D: pmaddwd mm1, mm3 */
    mmx[1] = lf_mm_pmaddwd(mmx[1], mmx[3]);
    /* 23E830: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E833: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E836: jge 0x23e810 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23E810; }
    /* 23E838: paddd mm7, mm0 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[0]);
L_23E83B: ;
    /* 23E83B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E83E: je 0x23e860 */
    if (CC_E(fl)) goto L_23E860;
L_23E840: ;
    /* 23E840: movsx eax, word ptr [esi] */
    eax = SX16(U16((esi), 0));
    /* 23E843: movd mm0, eax */
    mmx[0] = (uint64_t)(uint32_t)(eax);
    /* 23E846: pshufw mm0, mm0, 0x44 */
    mmx[0] = lf_mm_pshufw(mmx[0], 68);
    /* 23E84A: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 23E84D: movd mm1, dword ptr [edi] */
    mmx[1] = (uint64_t)(uint32_t)(U32((edi), 0));
    /* 23E850: pshufw mm1, mm1, 0xd8 */
    mmx[1] = lf_mm_pshufw(mmx[1], 216);
    /* 23E854: pmaddwd mm1, mm0 */
    mmx[1] = lf_mm_pmaddwd(mmx[1], mmx[0]);
    /* 23E857: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E85A: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E85D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23E85E: jg 0x23e840 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23E840; }
L_23E860: ;
    /* 23E860: paddd mm7, mm1 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[1]);
    /* 23E863: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 23E866: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 23E869: cmp ecx, 0 */
    (void)lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E86C: jg 0x23e8b6 */
    if (CC_G(fl)) goto L_23E8B6;
    /* 23E86E: jl 0x23e884 */
    if (CC_L(fl)) goto L_23E884;
    /* 23E870: packssdw mm7, mm7 */
    mmx[7] = lf_mm_packssdw(mmx[7], mmx[7]);
    /* 23E873: punpcklwd mm7, mm7 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[7]);
    /* 23E876: psrad mm7, 0x10 */
    mmx[7] = lf_mm_psrad(mmx[7], 16);
    /* 23E87A: movq qword ptr [edi], mm7 */
    U32((edi), 0) = (uint32_t)mmx[7]; U32((edi), 4) = (uint32_t)(mmx[7] >> 32);
    /* 23E87D: emms  */
    /* 23E87F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23E880: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23E881: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23E882: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 23E883: ret  */
    goto Lret;
L_23E884: ;
    /* 23E884: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23E886: movd mm0, ecx */
    mmx[0] = (uint64_t)(uint32_t)(ecx);
    /* 23E889: pcmpeqd mm1, mm1 */
    mmx[1] = lf_mm_pcmpeqd(mmx[1], mmx[1]);
    /* 23E88C: psllw mm1, mm0 */
    mmx[1] = lf_mm_psllw(mmx[1], mmx[0]);
    /* 23E88F: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 23E892: psubw mm0, mm1 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[1]);
    /* 23E895: psrld mm0, 0x10 */
    mmx[0] = lf_mm_psrld(mmx[0], 16);
    /* 23E899: packssdw mm7, mm7 */
    mmx[7] = lf_mm_packssdw(mmx[7], mmx[7]);
    /* 23E89C: punpcklwd mm7, mm7 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[7]);
    /* 23E89F: pmaddwd mm7, mm0 */
    mmx[7] = lf_mm_pmaddwd(mmx[7], mmx[0]);
    /* 23E8A2: packssdw mm7, mm7 */
    mmx[7] = lf_mm_packssdw(mmx[7], mmx[7]);
    /* 23E8A5: punpcklwd mm7, mm7 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[7]);
    /* 23E8A8: psrad mm7, 0x10 */
    mmx[7] = lf_mm_psrad(mmx[7], 16);
    /* 23E8AC: movq qword ptr [edi], mm7 */
    U32((edi), 0) = (uint32_t)mmx[7]; U32((edi), 4) = (uint32_t)(mmx[7] >> 32);
    /* 23E8AF: emms  */
    /* 23E8B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23E8B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23E8B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23E8B4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 23E8B5: ret  */
    goto Lret;
L_23E8B6: ;
    /* 23E8B6: movd mm0, ecx */
    mmx[0] = (uint64_t)(uint32_t)(ecx);
    /* 23E8B9: pcmpeqd mm1, mm1 */
    mmx[1] = lf_mm_pcmpeqd(mmx[1], mmx[1]);
    /* 23E8BC: psrld mm1, 0x1f */
    mmx[1] = lf_mm_psrld(mmx[1], 31);
    /* 23E8C0: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 23E8C3: pslld mm1, mm0 */
    mmx[1] = lf_mm_pslld(mmx[1], mmx[0]);
    /* 23E8C6: psrld mm1, 1 */
    mmx[1] = lf_mm_psrld(mmx[1], 1);
    /* 23E8CA: psubd mm1, mm2 */
    mmx[1] = lf_mm_sub2(mmx[1], mmx[2]);
    /* 23E8CD: movq mm3, mm7 */
    mmx[3] = mmx[7];
    /* 23E8D0: psrld mm7, mm0 */
    mmx[7] = lf_mm_psrld(mmx[7], mmx[0]);
    /* 23E8D3: paddd mm3, mm1 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[1]);
    /* 23E8D6: pand mm7, mm2 */
    mmx[7] &= mmx[2];
    /* 23E8D9: paddd mm7, mm3 */
    mmx[7] = lf_mm_add2(mmx[7], mmx[3]);
    /* 23E8DC: psrad mm7, mm0 */
    mmx[7] = lf_mm_psrad(mmx[7], mmx[0]);
    /* 23E8DF: packssdw mm7, mm7 */
    mmx[7] = lf_mm_packssdw(mmx[7], mmx[7]);
    /* 23E8E2: punpcklwd mm7, mm7 */
    mmx[7] = lf_mm_punpcklwd(mmx[7], mmx[7]);
    /* 23E8E5: psrad mm7, 0x10 */
    mmx[7] = lf_mm_psrad(mmx[7], 16);
    /* 23E8E9: movq qword ptr [edi], mm7 */
    U32((edi), 0) = (uint32_t)mmx[7]; U32((edi), 4) = (uint32_t)(mmx[7] >> 32);
    /* 23E8EC: emms  */
    /* 23E8EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23E8EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23E8F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23E8F1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 23E8F2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
