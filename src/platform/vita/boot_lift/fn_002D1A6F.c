/* 0x002D1A6F — elevado automáticamente de 485 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D1A6F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7032);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_2D1A6F: ;
    /* 2D1A6F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1A70: mov ebp, esp */
    ebp = esp;
    /* 2D1A72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1A73: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1A75: cmp dword ptr [ebp + 0x1c], eax */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1A78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1A79: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1A7A: jne 0x2d1b3c */
    if (CC_NE(fl)) goto L_2D1B3C;
    /* 2D1A80: cmp dword ptr [ebp + 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1A83: jne 0x2d1ad3 */
    if (CC_NE(fl)) goto L_2D1AD3;
    /* 2D1A85: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D1A88: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D1A8B: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1A90: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D1A93: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D1A96: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2D1A99: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D1A9C: ;
    /* 2D1A9C: movq mm0, qword ptr [ebx] */
    mmx[0] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D1A9F: movq mm1, qword ptr [edx] */
    mmx[1] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D1AA2: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D1AA5: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1AA8: paddw mm1, mm2 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[2]);
    /* 2D1AAB: packuswb mm1, mm7 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[7]);
    /* 2D1AAE: movd dword ptr [eax], mm1 */
    U32((eax), 0) = (uint32_t)((uint32_t)mmx[1]);
    /* 2D1AB1: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D1AB5: punpckhbw mm0, mm7 */
    mmx[0] = lf_mm_punpckhbw(mmx[0], mmx[7]);
    /* 2D1AB8: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D1ABB: packuswb mm1, mm7 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[7]);
    /* 2D1ABE: movd dword ptr [eax + 4], mm1 */
    U32((eax + 0x4u), 0) = (uint32_t)((uint32_t)mmx[1]);
    /* 2D1AC2: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1AC4: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1AC6: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1AC9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1ACA: jne 0x2d1a9c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1A9C; }
    /* 2D1ACC: emms  */
    /* 2D1ACE: jmp 0x2d1c4d */
    goto L_2D1C4D;
L_2D1AD3: ;
    /* 2D1AD3: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D1AD6: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D1AD9: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1ADE: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D1AE1: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D1AE4: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2D1AE7: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D1AEA: ;
    /* 2D1AEA: movq mm0, qword ptr [ebx] */
    mmx[0] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D1AED: movq mm1, qword ptr [ebx + 1] */
    mmx[1] = ((uint64_t)U32((ebx + 0x1u), 0) | ((uint64_t)U32((ebx + 0x1u), 4) << 32));
    /* 2D1AF1: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D1AF4: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2D1AF7: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1AFA: punpcklbw mm3, mm7 */
    mmx[3] = lf_mm_punpcklbw(mmx[3], mmx[7]);
    /* 2D1AFD: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D1B00: psrlw mm2, 1 */
    mmx[2] = lf_mm_psrlw(mmx[2], 1);
    /* 2D1B04: movq mm3, qword ptr [edx] */
    mmx[3] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D1B07: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D1B0A: packuswb mm2, mm7 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[7]);
    /* 2D1B0D: movd dword ptr [eax], mm2 */
    U32((eax), 0) = (uint32_t)((uint32_t)mmx[2]);
    /* 2D1B10: punpckhbw mm0, mm7 */
    mmx[0] = lf_mm_punpckhbw(mmx[0], mmx[7]);
    /* 2D1B13: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1B16: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1B19: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D1B1D: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D1B21: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1B24: packuswb mm0, mm7 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[7]);
    /* 2D1B27: movd dword ptr [eax + 4], mm0 */
    U32((eax + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2D1B2B: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1B2D: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1B2F: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1B32: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1B33: jne 0x2d1aea */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1AEA; }
    /* 2D1B35: emms  */
    /* 2D1B37: jmp 0x2d1c4d */
    goto L_2D1C4D;
L_2D1B3C: ;
    /* 2D1B3C: cmp dword ptr [ebp + 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1B3F: jne 0x2d1baa */
    if (CC_NE(fl)) goto L_2D1BAA;
    /* 2D1B41: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D1B44: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D1B47: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1B4C: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D1B4F: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D1B52: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2D1B55: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D1B58: ;
    /* 2D1B58: movq mm0, qword ptr [ebx] */
    mmx[0] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D1B5B: movq mm1, qword ptr [ebx + esi] */
    mmx[1] = ((uint64_t)U32((ebx + esi), 0) | ((uint64_t)U32((ebx + esi), 4) << 32));
    /* 2D1B5F: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D1B62: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2D1B65: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1B68: punpcklbw mm3, mm7 */
    mmx[3] = lf_mm_punpcklbw(mmx[3], mmx[7]);
    /* 2D1B6B: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D1B6E: psrlw mm2, 1 */
    mmx[2] = lf_mm_psrlw(mmx[2], 1);
    /* 2D1B72: movq mm3, qword ptr [edx] */
    mmx[3] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D1B75: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D1B78: packuswb mm2, mm7 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[7]);
    /* 2D1B7B: movd dword ptr [eax], mm2 */
    U32((eax), 0) = (uint32_t)((uint32_t)mmx[2]);
    /* 2D1B7E: punpckhbw mm0, mm7 */
    mmx[0] = lf_mm_punpckhbw(mmx[0], mmx[7]);
    /* 2D1B81: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1B84: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1B87: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D1B8B: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D1B8F: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1B92: packuswb mm0, mm7 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[7]);
    /* 2D1B95: movd dword ptr [eax + 4], mm0 */
    U32((eax + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2D1B99: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1B9B: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1B9D: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1BA0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1BA1: jne 0x2d1b58 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1B58; }
    /* 2D1BA3: emms  */
    /* 2D1BA5: jmp 0x2d1c4d */
    goto L_2D1C4D;
L_2D1BAA: ;
    /* 2D1BAA: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D1BAD: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D1BB0: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1BB5: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D1BB8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D1BBB: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2D1BBE: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D1BC1: ;
    /* 2D1BC1: movq mm0, qword ptr [ebx] */
    mmx[0] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D1BC4: movq mm1, qword ptr [ebx + 1] */
    mmx[1] = ((uint64_t)U32((ebx + 0x1u), 0) | ((uint64_t)U32((ebx + 0x1u), 4) << 32));
    /* 2D1BC8: movq mm2, qword ptr [ebx + esi] */
    mmx[2] = ((uint64_t)U32((ebx + esi), 0) | ((uint64_t)U32((ebx + esi), 4) << 32));
    /* 2D1BCC: movq mm3, qword ptr [ebx + esi + 1] */
    mmx[3] = ((uint64_t)U32((ebx + esi + 0x1u), 0) | ((uint64_t)U32((ebx + esi + 0x1u), 4) << 32));
    /* 2D1BD1: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D1BD4: movq mm5, mm1 */
    mmx[5] = mmx[1];
    /* 2D1BD7: movq mm6, mm2 */
    mmx[6] = mmx[2];
    /* 2D1BDA: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D1BDD: punpcklbw mm5, mm7 */
    mmx[5] = lf_mm_punpcklbw(mmx[5], mmx[7]);
    /* 2D1BE0: punpcklbw mm6, mm7 */
    mmx[6] = lf_mm_punpcklbw(mmx[6], mmx[7]);
    /* 2D1BE3: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1BE6: paddw mm4, mm6 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[6]);
    /* 2D1BE9: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D1BEC: punpcklbw mm5, mm7 */
    mmx[5] = lf_mm_punpcklbw(mmx[5], mmx[7]);
    /* 2D1BEF: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1BF2: paddw mm4, qword ptr [0x2d4b08] */
    mmx[4] = lf_mm_paddw(mmx[4], ((uint64_t)U32(0x002D4B08u, 0) | ((uint64_t)U32(0x002D4B08u, 4) << 32)));
    /* 2D1BF9: psrlw mm4, 2 */
    mmx[4] = lf_mm_psrlw(mmx[4], 2);
    /* 2D1BFD: movq mm6, qword ptr [edx] */
    mmx[6] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D1C00: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
    /* 2D1C03: paddw mm4, mm6 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[6]);
    /* 2D1C06: packuswb mm4, mm7 */
    mmx[4] = lf_mm_packuswb(mmx[4], mmx[7]);
    /* 2D1C09: movd dword ptr [eax], mm4 */
    U32((eax), 0) = (uint32_t)((uint32_t)mmx[4]);
    /* 2D1C0C: punpckhbw mm0, mm7 */
    mmx[0] = lf_mm_punpckhbw(mmx[0], mmx[7]);
    /* 2D1C0F: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1C12: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D1C15: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1C18: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1C1B: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1C1E: paddw mm0, mm3 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[3]);
    /* 2D1C21: paddw mm0, qword ptr [0x2d4b08] */
    mmx[0] = lf_mm_paddw(mmx[0], ((uint64_t)U32(0x002D4B08u, 0) | ((uint64_t)U32(0x002D4B08u, 4) << 32)));
    /* 2D1C28: psrlw mm0, 2 */
    mmx[0] = lf_mm_psrlw(mmx[0], 2);
    /* 2D1C2C: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D1C30: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
    /* 2D1C33: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1C36: packuswb mm0, mm7 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[7]);
    /* 2D1C39: movd dword ptr [eax + 4], mm0 */
    U32((eax + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2D1C3D: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C3F: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C41: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1C44: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1C45: jne 0x2d1bc1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D1BC1; }
    /* 2D1C4B: emms  */
L_2D1C4D: ;
    /* 2D1C4D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D1C4E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D1C4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D1C50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D1C51: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
