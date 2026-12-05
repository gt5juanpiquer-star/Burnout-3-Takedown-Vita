/* 0x002D3362 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D3362(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7042);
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
L_2D3362: ;
    /* 2D3362: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3363: mov ebp, esp */
    ebp = esp;
    /* 2D3365: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3366: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3367: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D336A: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 2D336D: pcmpeqw mm5, mm5 */
    mmx[5] = lf_mm_pcmpeqw(mmx[5], mmx[5]);
    /* 2D3370: movq mm7, qword ptr [esi] */
    mmx[7] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D3373: movq mm1, qword ptr [esi + 0x10] */
    mmx[1] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D3377: movq mm6, mm7 */
    mmx[6] = mmx[7];
    /* 2D337A: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D337D: punpcklbw mm7, mm0 */
    mmx[7] = lf_mm_punpcklbw(mmx[7], mmx[0]);
    /* 2D3380: punpcklbw mm1, mm0 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[0]);
    /* 2D3383: punpckhbw mm6, mm0 */
    mmx[6] = lf_mm_punpckhbw(mmx[6], mmx[0]);
    /* 2D3386: paddw mm7, mm1 */
    mmx[7] = lf_mm_paddw(mmx[7], mmx[1]);
    /* 2D3389: punpckhbw mm2, mm0 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[0]);
    /* 2D338C: psubw mm7, mm5 */
    mmx[7] = lf_mm_psubw(mmx[7], mmx[5]);
    /* 2D338F: paddw mm6, mm2 */
    mmx[6] = lf_mm_paddw(mmx[6], mmx[2]);
    /* 2D3392: psraw mm7, 1 */
    mmx[7] = lf_mm_psraw(mmx[7], 1);
    /* 2D3396: psubw mm6, mm5 */
    mmx[6] = lf_mm_psubw(mmx[6], mmx[5]);
    /* 2D3399: mov ecx, 4 */
    ecx = 0x4u;
    /* 2D339E: psraw mm6, 1 */
    mmx[6] = lf_mm_psraw(mmx[6], 1);
    /* 2D33A2: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2D33A5: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D33A8: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
L_2D33AB: ;
    /* 2D33AB: movq mm2, qword ptr [ebx] */
    mmx[2] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D33AE: paddw mm2, mm7 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[7]);
    /* 2D33B1: movq mm3, qword ptr [ebx + 8] */
    mmx[3] = ((uint64_t)U32((ebx + 0x8u), 0) | ((uint64_t)U32((ebx + 0x8u), 4) << 32));
    /* 2D33B5: paddw mm3, mm6 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[6]);
    /* 2D33B8: packuswb mm2, mm3 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[3]);
    /* 2D33BB: movq qword ptr [edx], mm2 */
    U32((edx), 0) = (uint32_t)mmx[2]; U32((edx), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D33BE: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D33C0: movq mm2, qword ptr [ebx + 0x10] */
    mmx[2] = ((uint64_t)U32((ebx + 0x10u), 0) | ((uint64_t)U32((ebx + 0x10u), 4) << 32));
    /* 2D33C4: paddw mm2, mm7 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[7]);
    /* 2D33C7: movq mm3, qword ptr [ebx + 0x18] */
    mmx[3] = ((uint64_t)U32((ebx + 0x18u), 0) | ((uint64_t)U32((ebx + 0x18u), 4) << 32));
    /* 2D33CB: paddw mm3, mm6 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[6]);
    /* 2D33CE: packuswb mm2, mm3 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[3]);
    /* 2D33D1: movq qword ptr [edx], mm2 */
    U32((edx), 0) = (uint32_t)mmx[2]; U32((edx), 4) = (uint32_t)(mmx[2] >> 32);
    /* 2D33D4: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D33D7: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D33D9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D33DA: jne 0x2d33ab */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D33AB; }
    /* 2D33DC: emms  */
    /* 2D33DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D33DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D33E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D33E1: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
