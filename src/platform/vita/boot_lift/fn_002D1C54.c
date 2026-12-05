/* 0x002D1C54 — elevado automáticamente de 1645 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D1C54(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7033);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_2D1C54: ;
    /* 2D1C54: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1C55: mov ebp, esp */
    ebp = esp;
    /* 2D1C57: sub esp, 0x6c */
    esp = lf_sub(&fl, esp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C5A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1C5B: lea eax, [ebp - 0x5d] */
    eax = (ebp + 0xFFFFFFA3u);
    /* 2D1C5E: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C61: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C63: cmp dword ptr [ebp + 0x1c], edx */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1C67: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2D1C6A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D1C6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1C6E: jne 0x2d1dc8 */
    if (CC_NE(fl)) goto L_2D1DC8;
    /* 2D1C74: cmp dword ptr [ebp + 0x18], edx */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C77: jne 0x2d1c97 */
    if (CC_NE(fl)) goto L_2D1C97;
    /* 2D1C79: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2D1C7C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2D1C7E: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2D1C7F: ;
    /* 2D1C7F: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 2D1C81: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 2D1C83: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 2D1C86: add eax, dword ptr [ebp + 0xc] */
    eax = lf_add(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C89: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 2D1C8C: add ecx, dword ptr [ebp + 0x14] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C8F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1C90: jne 0x2d1c7f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1C7F; }
    /* 2D1C92: jmp 0x2d22ba */
    goto L_2D22BA;
L_2D1C97: ;
    /* 2D1C97: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1C98: cmp dword ptr [ebp + 0x20], edx */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C9B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2D1C9E: jne 0x2d1d33 */
    if (CC_NE(fl)) goto L_2D1D33;
    /* 2D1CA4: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1CA7: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1CAA: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2D1CAD: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2D1CB0: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1CB5: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D1CB8: ;
    /* 2D1CB8: movq mm0, qword ptr [esi - 1] */
    mmx[0] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D1CBC: movq mm2, qword ptr [esi] */
    mmx[2] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1CBF: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D1CC2: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1CC5: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D1CC8: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1CCB: movq mm4, qword ptr [esi - 2] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFEu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFEu), 4) << 32));
    /* 2D1CCF: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D1CD2: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1CD5: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1CD8: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D1CDF: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1CE2: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D1CE5: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D1CE8: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D1CEB: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D1CEE: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D1CF1: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D1CF5: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1CF8: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1CFB: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1CFE: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D1D01: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D1D04: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D1D0B: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D1D0E: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D1D11: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D1D14: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D1D17: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D1D1B: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D1D1F: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D1D22: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1D25: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1D27: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1D29: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1D2A: jne 0x2d1cb8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1CB8; }
    /* 2D1D2C: emms  */
    /* 2D1D2E: jmp 0x2d22ba */
    goto L_2D22BA;
L_2D1D33: ;
    /* 2D1D33: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1D36: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1D39: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2D1D3C: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2D1D3F: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1D44: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D1D47: ;
    /* 2D1D47: movq mm0, qword ptr [esi - 1] */
    mmx[0] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D1D4B: movq mm2, qword ptr [esi] */
    mmx[2] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1D4E: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D1D51: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1D54: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D1D57: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1D5A: movq mm4, qword ptr [esi - 2] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFEu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFEu), 4) << 32));
    /* 2D1D5E: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D1D61: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1D64: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1D67: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D1D6E: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1D71: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D1D74: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D1D77: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D1D7A: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D1D7D: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D1D80: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D1D84: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1D87: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1D8A: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1D8D: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D1D90: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D1D93: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D1D9A: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D1D9D: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D1DA0: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D1DA3: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D1DA6: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D1DAA: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D1DAE: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D1DB1: movq mm1, qword ptr [esi] */
    mmx[1] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1DB4: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D1DB7: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1DBA: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1DBC: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1DBE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1DBF: jne 0x2d1d47 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1D47; }
    /* 2D1DC1: emms  */
    /* 2D1DC3: jmp 0x2d22ba */
    goto L_2D22BA;
L_2D1DC8: ;
    /* 2D1DC8: cmp dword ptr [ebp + 0x18], edx */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1DCB: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D1DCE: jne 0x2d200a */
    if (CC_NE(fl)) goto L_2D200A;
    /* 2D1DD4: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1DD6: lea esi, [eax + ecx] */
    esi = (eax + ecx);
    /* 2D1DD9: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1DDB: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1DDD: cmp dword ptr [ebp + 0x20], edx */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1DE0: mov dword ptr [ebp + 0x18], esi */
    U32((ebp + 0x18u), 0) = (uint32_t)(esi);
    /* 2D1DE3: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2D1DE6: jne 0x2d1e7f */
    if (CC_NE(fl)) goto L_2D1E7F;
    /* 2D1DEC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1DEF: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2D1DF2: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1DF5: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2D1DF8: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2D1DFB: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1E00: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D1E03: ;
    /* 2D1E03: movq mm0, qword ptr [esi + ebx] */
    mmx[0] = ((uint64_t)U32((esi + ebx), 0) | ((uint64_t)U32((esi + ebx), 4) << 32));
    /* 2D1E07: movq mm2, qword ptr [esi + ebx*2] */
    mmx[2] = ((uint64_t)U32((esi + ebx * 2), 0) | ((uint64_t)U32((esi + ebx * 2), 4) << 32));
    /* 2D1E0B: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D1E0E: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1E11: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D1E14: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1E17: movq mm4, qword ptr [esi] */
    mmx[4] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1E1A: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D1E1D: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1E20: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1E23: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D1E2A: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1E2D: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D1E30: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D1E33: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D1E36: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D1E39: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D1E3C: movq mm2, qword ptr [eax] */
    mmx[2] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 2D1E3F: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1E42: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1E45: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1E48: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D1E4B: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D1E4E: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D1E55: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D1E58: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D1E5B: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D1E5E: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D1E61: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D1E65: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D1E69: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D1E6C: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1E6F: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1E71: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1E73: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1E75: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1E76: jne 0x2d1e03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1E03; }
    /* 2D1E78: emms  */
    /* 2D1E7A: jmp 0x2d22ba */
    goto L_2D22BA;
L_2D1E7F: ;
    /* 2D1E7F: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D1E82: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D1E85: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D1E88: mov ecx, 0xb */
    ecx = 0xBu;
    /* 2D1E8D: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D1E90: ;
    /* 2D1E90: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1E93: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D1E97: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D1E9A: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1E9D: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D1EA0: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1EA3: movq mm4, qword ptr [esi - 1] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D1EA7: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D1EAA: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1EAD: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1EB0: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D1EB7: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1EBA: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D1EBD: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D1EC0: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D1EC3: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D1EC6: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D1EC9: movq mm2, qword ptr [esi + 2] */
    mmx[2] = ((uint64_t)U32((esi + 0x2u), 0) | ((uint64_t)U32((esi + 0x2u), 4) << 32));
    /* 2D1ECD: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1ED0: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1ED3: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1ED6: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D1ED9: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D1EDC: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D1EE3: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D1EE6: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D1EE9: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D1EEC: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D1EEF: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D1EF3: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D1EF7: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D1EFA: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1EFD: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1EFF: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1F02: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1F03: jne 0x2d1e90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1E90; }
    /* 2D1F05: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D1F08: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D1F0B: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1F10: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D1F13: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
L_2D1F16: ;
    /* 2D1F16: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D1F1A: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D1F1E: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D1F21: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1F24: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D1F27: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1F2A: movq mm4, qword ptr [esi] */
    mmx[4] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D1F2D: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D1F30: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1F33: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1F36: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D1F3D: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1F40: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D1F43: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D1F46: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D1F49: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D1F4C: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D1F4F: movq mm2, qword ptr [esi + 0x18] */
    mmx[2] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 2D1F53: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1F56: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1F59: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1F5C: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D1F5F: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D1F62: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D1F69: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D1F6C: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D1F6F: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D1F72: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D1F75: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D1F79: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D1F7D: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D1F80: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 2D1F83: movq mm0, qword ptr [eax + edx] */
    mmx[0] = ((uint64_t)U32((eax + edx), 0) | ((uint64_t)U32((eax + edx), 4) << 32));
    /* 2D1F87: movq mm2, qword ptr [eax + edx*2] */
    mmx[2] = ((uint64_t)U32((eax + edx * 2), 0) | ((uint64_t)U32((eax + edx * 2), 4) << 32));
    /* 2D1F8B: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D1F8E: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1F91: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D1F94: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1F97: movq mm4, qword ptr [eax] */
    mmx[4] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 2D1F9A: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D1F9D: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1FA0: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1FA3: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D1FAA: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1FAD: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D1FB0: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D1FB3: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D1FB6: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D1FB9: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D1FBC: movq mm2, qword ptr [ebx] */
    mmx[2] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D1FBF: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D1FC2: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1FC5: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1FC8: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D1FCB: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D1FCE: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D1FD5: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D1FD8: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D1FDB: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D1FDE: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D1FE1: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D1FE5: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D1FE9: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D1FEC: pavgb mm0, mm6 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[6]);
    /* 2D1FEF: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D1FF2: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1FF5: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1FF7: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1FF9: add edi, dword ptr [ebp + 0x14] */
    edi = lf_add(&fl, edi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D1FFC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1FFD: jne 0x2d1f16 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1F16; }
    /* 2D2003: emms  */
    /* 2D2005: jmp 0x2d22ba */
    goto L_2D22BA;
L_2D200A: ;
    /* 2D200A: lea eax, [eax + ecx + 1] */
    eax = (eax + ecx + 0x1u);
    /* 2D200E: lea esi, [eax + ecx] */
    esi = (eax + ecx);
    /* 2D2011: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2013: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2015: cmp dword ptr [ebp + 0x20], edx */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2018: mov dword ptr [ebp + 0x18], esi */
    U32((ebp + 0x18u), 0) = (uint32_t)(esi);
    /* 2D201B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2D201E: jne 0x2d2134 */
    if (CC_NE(fl)) goto L_2D2134;
    /* 2D2024: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D2027: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D202A: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D202D: mov ecx, 0xb */
    ecx = 0xBu;
    /* 2D2032: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D2035: ;
    /* 2D2035: movq mm0, qword ptr [esi - 1] */
    mmx[0] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D2039: movq mm2, qword ptr [esi] */
    mmx[2] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D203C: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D203F: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2042: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2045: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2048: movq mm4, qword ptr [esi - 2] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFEu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFEu), 4) << 32));
    /* 2D204C: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D204F: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2052: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2055: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D205C: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D205F: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2062: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2065: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D2068: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D206B: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D206E: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D2072: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2075: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2078: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D207B: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D207E: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2081: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D2088: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D208B: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D208E: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2091: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D2094: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D2098: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D209C: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D209F: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D20A2: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D20A4: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D20A7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D20A8: jne 0x2d2035 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2035; }
    /* 2D20AA: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D20AD: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D20B0: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2D20B3: mov ecx, 8 */
    ecx = 0x8u;
L_2D20B8: ;
    /* 2D20B8: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D20BC: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D20C0: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D20C3: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D20C6: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D20C9: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D20CC: movq mm4, qword ptr [esi] */
    mmx[4] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D20CF: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D20D2: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D20D5: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D20D8: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D20DF: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D20E2: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D20E5: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D20E8: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D20EB: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D20EE: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D20F1: movq mm2, qword ptr [esi + 0x18] */
    mmx[2] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 2D20F5: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D20F8: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D20FB: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D20FE: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2101: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2104: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D210B: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D210E: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D2111: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2114: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D2117: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D211B: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D211F: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2122: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D2125: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2128: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D212A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D212B: jne 0x2d20b8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D20B8; }
    /* 2D212D: emms  */
    /* 2D212F: jmp 0x2d22ba */
    goto L_2D22BA;
L_2D2134: ;
    /* 2D2134: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D2137: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D213A: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D213D: mov ecx, 0xb */
    ecx = 0xBu;
    /* 2D2142: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D2145: ;
    /* 2D2145: movq mm0, qword ptr [esi - 1] */
    mmx[0] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D2149: movq mm2, qword ptr [esi] */
    mmx[2] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D214C: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D214F: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2152: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2155: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2158: movq mm4, qword ptr [esi - 2] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFEu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFEu), 4) << 32));
    /* 2D215C: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D215F: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2162: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2165: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D216C: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D216F: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2172: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2175: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D2178: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D217B: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D217E: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D2182: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2185: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2188: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D218B: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D218E: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2191: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D2198: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D219B: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D219E: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D21A1: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D21A4: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D21A8: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D21AC: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D21AF: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D21B2: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D21B4: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D21B7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D21B8: jne 0x2d2145 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2145; }
    /* 2D21BA: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D21BD: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D21C0: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D21C5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D21C8: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
L_2D21CB: ;
    /* 2D21CB: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D21CF: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D21D3: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D21D6: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D21D9: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D21DC: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D21DF: movq mm4, qword ptr [esi] */
    mmx[4] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D21E2: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D21E5: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D21E8: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D21EB: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D21F2: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D21F5: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D21F8: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D21FB: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D21FE: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D2201: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2204: movq mm2, qword ptr [esi + 0x18] */
    mmx[2] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 2D2208: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D220B: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D220E: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2211: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2214: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2217: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D221E: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D2221: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D2224: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2227: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D222A: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D222E: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D2232: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2235: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 2D2238: movq mm0, qword ptr [eax + edx] */
    mmx[0] = ((uint64_t)U32((eax + edx), 0) | ((uint64_t)U32((eax + edx), 4) << 32));
    /* 2D223C: movq mm2, qword ptr [eax + edx*2] */
    mmx[2] = ((uint64_t)U32((eax + edx * 2), 0) | ((uint64_t)U32((eax + edx * 2), 4) << 32));
    /* 2D2240: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D2243: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2246: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2249: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D224C: movq mm4, qword ptr [eax] */
    mmx[4] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 2D224F: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D2252: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2255: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2258: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D225F: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2262: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2265: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2268: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D226B: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D226E: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2271: movq mm2, qword ptr [ebx] */
    mmx[2] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D2274: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2277: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D227A: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D227D: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2280: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2283: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D228A: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D228D: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D2290: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2293: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D2296: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D229A: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D229E: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D22A1: pavgb mm0, mm6 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[6]);
    /* 2D22A4: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D22A7: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22AA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22AC: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22AE: add edi, dword ptr [ebp + 0x14] */
    edi = lf_add(&fl, edi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D22B1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D22B2: jne 0x2d21cb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D21CB; }
    /* 2D22B8: emms  */
L_2D22BA: ;
    /* 2D22BA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D22BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D22BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D22BD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D22BE: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
