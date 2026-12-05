/* 0x002D329D — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D329D(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7041);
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
    esp = lf_base + 128 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_2D329D: ;
    /* 2D329D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D329E: mov ebp, esp */
    ebp = esp;
    /* 2D32A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D32A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D32A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D32A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D32A4: mov dword ptr [ebp - 4], 0x2f41b8 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x2F41B8u);
    /* 2D32AB: mov eax, 0x8000 */
    eax = 0x8000u;
    /* 2D32B0: movd mm7, eax */
    mmx[7] = (uint64_t)(uint32_t)(eax);
    /* 2D32B3: punpckldq mm7, mm7 */
    mmx[7] = lf_mm_punpckldq(mmx[7], mmx[7]);
    /* 2D32B6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D32B8: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 2D32BB: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D32BE: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D32C1: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 2D32C4: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
L_2D32C7: ;
    /* 2D32C7: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2D32CA: mov ax, word ptr [eax + ecx*2] */
    SET_LO16(eax, U16((eax + ecx * 2), 0));
    /* 2D32CE: movd mm2, eax */
    mmx[2] = (uint64_t)(uint32_t)(eax);
    /* 2D32D1: punpcklwd mm2, mm2 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[2]);
    /* 2D32D4: movq mm5, qword ptr [ebx] */
    mmx[5] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D32D7: movq mm1, qword ptr [esi] */
    mmx[1] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D32DA: movd mm3, dword ptr [edi] */
    mmx[3] = (uint64_t)(uint32_t)(U32((edi), 0));
    /* 2D32DD: punpcklwd mm3, mm2 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[2]);
    /* 2D32E0: pmaddwd mm3, mm1 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[1]);
    /* 2D32E3: paddd mm3, mm7 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[7]);
    /* 2D32E6: psrad mm3, 0x10 */
    mmx[3] = lf_mm_psrad(mmx[3], 16);
    /* 2D32EA: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D32EE: movd mm4, dword ptr [edi + 4] */
    mmx[4] = (uint64_t)(uint32_t)(U32((edi + 0x4u), 0));
    /* 2D32F2: punpcklwd mm4, mm2 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[2]);
    /* 2D32F5: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2D32F8: paddd mm4, mm7 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[7]);
    /* 2D32FB: psrad mm4, 0x10 */
    mmx[4] = lf_mm_psrad(mmx[4], 16);
    /* 2D32FF: packssdw mm3, mm4 */
    mmx[3] = lf_mm_packssdw(mmx[3], mmx[4]);
    /* 2D3302: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D3305: packuswb mm3, mm3 */
    mmx[3] = lf_mm_packuswb(mmx[3], mmx[3]);
    /* 2D3308: movd dword ptr [edx], mm3 */
    U32((edx), 0) = (uint32_t)((uint32_t)mmx[3]);
    /* 2D330B: movq mm5, qword ptr [ebx + 8] */
    mmx[5] = ((uint64_t)U32((ebx + 0x8u), 0) | ((uint64_t)U32((ebx + 0x8u), 4) << 32));
    /* 2D330F: movq mm1, qword ptr [esi + 0x10] */
    mmx[1] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D3313: movd mm3, dword ptr [edi + 8] */
    mmx[3] = (uint64_t)(uint32_t)(U32((edi + 0x8u), 0));
    /* 2D3317: punpcklwd mm3, mm2 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[2]);
    /* 2D331A: pmaddwd mm3, mm1 */
    mmx[3] = lf_mm_pmaddwd(mmx[3], mmx[1]);
    /* 2D331D: paddd mm3, mm7 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[7]);
    /* 2D3320: psrad mm3, 0x10 */
    mmx[3] = lf_mm_psrad(mmx[3], 16);
    /* 2D3324: movq mm1, qword ptr [esi + 0x18] */
    mmx[1] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 2D3328: movd mm4, dword ptr [edi + 0xc] */
    mmx[4] = (uint64_t)(uint32_t)(U32((edi + 0xCu), 0));
    /* 2D332C: punpcklwd mm4, mm2 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[2]);
    /* 2D332F: pmaddwd mm4, mm1 */
    mmx[4] = lf_mm_pmaddwd(mmx[4], mmx[1]);
    /* 2D3332: paddd mm4, mm7 */
    mmx[4] = lf_mm_add2(mmx[4], mmx[7]);
    /* 2D3335: psrad mm4, 0x10 */
    mmx[4] = lf_mm_psrad(mmx[4], 16);
    /* 2D3339: packssdw mm3, mm4 */
    mmx[3] = lf_mm_packssdw(mmx[3], mmx[4]);
    /* 2D333C: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D333F: packuswb mm3, mm3 */
    mmx[3] = lf_mm_packuswb(mmx[3], mmx[3]);
    /* 2D3342: movd dword ptr [edx + 4], mm3 */
    U32((edx + 0x4u), 0) = (uint32_t)((uint32_t)mmx[3]);
    /* 2D3346: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3349: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D334C: add edx, dword ptr [ebp + 0x20] */
    edx = lf_add(&fl, edx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D334F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3350: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3353: jne 0x2d32c7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D32C7; }
    /* 2D3359: emms  */
    /* 2D335B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D335C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D335D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D335E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D335F: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
