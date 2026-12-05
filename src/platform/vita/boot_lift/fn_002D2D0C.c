/* 0x002D2D0C — elevado automáticamente de 172 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D2D0C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7036);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2D2D0C: ;
    /* 2D2D0C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2D0D: mov ebp, esp */
    ebp = esp;
    /* 2D2D0F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2D10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2D11: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D2D12: mov dword ptr [ebp - 4], 0x2f41b8 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x2F41B8u);
    /* 2D2D19: mov eax, 0x8000 */
    eax = 0x8000u;
    /* 2D2D1E: movd mm7, eax */
    mmx[7] = (uint64_t)(uint32_t)(eax);
    /* 2D2D21: punpckldq mm7, mm7 */
    mmx[7] = lf_mm_punpckldq(mmx[7], mmx[7]);
    /* 2D2D24: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2D26: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 2D2D29: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2D2D2C: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D2D2F: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
L_2D2D32: ;
    /* 2D2D32: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D2D35: mov ax, word ptr [eax + ecx*2] */
    SET_LO16(eax, U16((eax + ecx * 2), 0));
    /* 2D2D39: movd mm2, eax */
    mmx[2] = (uint64_t)(uint32_t)(eax);
    /* 2D2D3C: punpcklwd mm2, mm2 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[2]);
    /* 2D2D3F: movq mm1, qword ptr [esi] */
    mmx[1] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D2D42: movd mm3, dword ptr [edi] */
    mmx[3] = (uint64_t)(uint32_t)(U32((edi), 0));
    /* 2D2D45: punpcklwd mm3, mm2 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[2]);
    /* 2D2D48: pmaddwd mm3, mm1 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[1]);
    /* 2D2D4B: paddd mm3, mm7 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[7]);
    /* 2D2D4E: psrad mm3, 0x10 */
    mmx[3] = lf_mm_psrad(mmx[3], 16);
    /* 2D2D52: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D2D56: movd mm4, dword ptr [edi + 4] */
    mmx[4] = (uint64_t)(uint32_t)(U32((edi + 0x4u), 0));
    /* 2D2D5A: punpcklwd mm4, mm2 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[2]);
    /* 2D2D5D: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2D2D60: paddd mm4, mm7 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[7]);
    /* 2D2D63: psrad mm4, 0x10 */
    mmx[4] = lf_mm_psrad(mmx[4], 16);
    /* 2D2D67: packssdw mm3, mm4 */
    mmx[3] = lf_mm_packssdw(mmx[3], mmx[4]);
    /* 2D2D6A: packuswb mm3, mm3 */
    mmx[3] = lf_mm_packuswb(mmx[3], mmx[3]);
    /* 2D2D6D: movd dword ptr [edx], mm3 */
    U32((edx), 0) = (uint32_t)((uint32_t)mmx[3]);
    /* 2D2D70: movq mm1, qword ptr [esi + 0x10] */
    mmx[1] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D2D74: movd mm3, dword ptr [edi + 8] */
    mmx[3] = (uint64_t)(uint32_t)(U32((edi + 0x8u), 0));
    /* 2D2D78: punpcklwd mm3, mm2 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[2]);
    /* 2D2D7B: pmaddwd mm3, mm1 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[1]);
    /* 2D2D7E: paddd mm3, mm7 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[7]);
    /* 2D2D81: psrad mm3, 0x10 */
    mmx[3] = lf_mm_psrad(mmx[3], 16);
    /* 2D2D85: movq mm1, qword ptr [esi + 0x18] */
    mmx[1] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 2D2D89: movd mm4, dword ptr [edi + 0xc] */
    mmx[4] = (uint64_t)(uint32_t)(U32((edi + 0xCu), 0));
    /* 2D2D8D: punpcklwd mm4, mm2 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[2]);
    /* 2D2D90: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2D2D93: paddd mm4, mm7 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[7]);
    /* 2D2D96: psrad mm4, 0x10 */
    mmx[4] = lf_mm_psrad(mmx[4], 16);
    /* 2D2D9A: packssdw mm3, mm4 */
    mmx[3] = lf_mm_packssdw(mmx[3], mmx[4]);
    /* 2D2D9D: packuswb mm3, mm3 */
    mmx[3] = lf_mm_packuswb(mmx[3], mmx[3]);
    /* 2D2DA0: movd dword ptr [edx + 4], mm3 */
    U32((edx + 0x4u), 0) = (uint32_t)((uint32_t)mmx[3]);
    /* 2D2DA4: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2DA7: add edx, dword ptr [ebp + 0x14] */
    edx = lf_add(&fl, edx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D2DAA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2DAB: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2DAE: jne 0x2d2d32 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2D32; }
    /* 2D2DB0: emms  */
    /* 2D2DB2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D2DB3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D2DB4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D2DB5: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
