/* 0x002D1870 — elevado automáticamente de 511 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D1870(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7031);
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
L_2D1870: ;
    /* 2D1870: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1871: mov ebp, esp */
    ebp = esp;
    /* 2D1873: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D1874: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1876: cmp dword ptr [ebp + 0x1c], eax */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1879: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D187A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D187B: jne 0x2d194a */
    if (CC_NE(fl)) goto L_2D194A;
    /* 2D1881: cmp dword ptr [ebp + 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1884: jne 0x2d18d4 */
    if (CC_NE(fl)) goto L_2D18D4;
    /* 2D1886: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D1889: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D188C: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D1891: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D1894: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 2D1897: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D189A: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D189D: ;
    /* 2D189D: movq mm0, qword ptr [ebx] */
    mmx[0] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D18A0: movq mm1, qword ptr [edx] */
    mmx[1] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D18A3: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D18A6: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D18A9: paddw mm1, mm2 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[2]);
    /* 2D18AC: packuswb mm1, mm7 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[7]);
    /* 2D18AF: movd dword ptr [eax], mm1 */
    U32((eax), 0) = (uint32_t)((uint32_t)mmx[1]);
    /* 2D18B2: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D18B6: punpckhbw mm0, mm7 */
    mmx[0] = lf_mm_punpckhbw(mmx[0], mmx[7]);
    /* 2D18B9: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D18BC: packuswb mm1, mm7 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[7]);
    /* 2D18BF: movd dword ptr [eax + 4], mm1 */
    U32((eax + 0x4u), 0) = (uint32_t)((uint32_t)mmx[1]);
    /* 2D18C3: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D18C5: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D18C7: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D18CA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D18CB: jne 0x2d189d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D189D; }
    /* 2D18CD: emms  */
    /* 2D18CF: jmp 0x2d1a68 */
    goto L_2D1A68;
L_2D18D4: ;
    /* 2D18D4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D18D7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D18DA: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D18DF: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D18E2: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 2D18E5: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D18E8: movq mm6, qword ptr [0x2d4b08] */
    mmx[6] = ((uint64_t)U32(0x002D4B08u, 0) | ((uint64_t)U32(0x002D4B08u, 4) << 32));
    /* 2D18EF: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D18F2: ;
    /* 2D18F2: movq mm0, qword ptr [ebx] */
    mmx[0] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D18F5: movq mm1, qword ptr [ebx + 1] */
    mmx[1] = ((uint64_t)U32((ebx + 0x1u), 0) | ((uint64_t)U32((ebx + 0x1u), 4) << 32));
    /* 2D18F9: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D18FC: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2D18FF: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D1902: punpcklbw mm3, mm7 */
    mmx[3] = lf_mm_punpcklbw(mmx[3], mmx[7]);
    /* 2D1905: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D1908: paddw mm2, mm6 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[6]);
    /* 2D190B: psrlw mm2, 1 */
    mmx[2] = lf_mm_psrlw(mmx[2], 1);
    /* 2D190F: movq mm3, qword ptr [edx] */
    mmx[3] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D1912: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D1915: packuswb mm2, mm7 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[7]);
    /* 2D1918: movd dword ptr [eax], mm2 */
    U32((eax), 0) = (uint32_t)((uint32_t)mmx[2]);
    /* 2D191B: punpckhbw mm0, mm7 */
    mmx[0] = lf_mm_punpckhbw(mmx[0], mmx[7]);
    /* 2D191E: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1921: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1924: paddw mm0, mm6 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[6]);
    /* 2D1927: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D192B: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D192F: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1932: packuswb mm0, mm7 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[7]);
    /* 2D1935: movd dword ptr [eax + 4], mm0 */
    U32((eax + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2D1939: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D193B: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D193D: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1940: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1941: jne 0x2d18f2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D18F2; }
    /* 2D1943: emms  */
    /* 2D1945: jmp 0x2d1a68 */
    goto L_2D1A68;
L_2D194A: ;
    /* 2D194A: cmp dword ptr [ebp + 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D194D: jne 0x2d19c5 */
    if (CC_NE(fl)) goto L_2D19C5;
    /* 2D194F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D1952: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D1955: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D195A: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D195D: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 2D1960: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D1963: movq mm6, qword ptr [0x2d4b08] */
    mmx[6] = ((uint64_t)U32(0x002D4B08u, 0) | ((uint64_t)U32(0x002D4B08u, 4) << 32));
    /* 2D196A: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D196D: ;
    /* 2D196D: movq mm0, qword ptr [ebx] */
    mmx[0] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D1970: movq mm1, qword ptr [ebx + edi] */
    mmx[1] = ((uint64_t)U32((ebx + edi), 0) | ((uint64_t)U32((ebx + edi), 4) << 32));
    /* 2D1974: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D1977: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2D197A: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D197D: punpcklbw mm3, mm7 */
    mmx[3] = lf_mm_punpcklbw(mmx[3], mmx[7]);
    /* 2D1980: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D1983: paddw mm2, mm6 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[6]);
    /* 2D1986: psrlw mm2, 1 */
    mmx[2] = lf_mm_psrlw(mmx[2], 1);
    /* 2D198A: movq mm3, qword ptr [edx] */
    mmx[3] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D198D: paddw mm2, mm3 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[3]);
    /* 2D1990: packuswb mm2, mm7 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[7]);
    /* 2D1993: movd dword ptr [eax], mm2 */
    U32((eax), 0) = (uint32_t)((uint32_t)mmx[2]);
    /* 2D1996: punpckhbw mm0, mm7 */
    mmx[0] = lf_mm_punpckhbw(mmx[0], mmx[7]);
    /* 2D1999: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D199C: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D199F: paddw mm0, mm6 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[6]);
    /* 2D19A2: psrlw mm0, 1 */
    mmx[0] = lf_mm_psrlw(mmx[0], 1);
    /* 2D19A6: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D19AA: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D19AD: packuswb mm0, mm7 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[7]);
    /* 2D19B0: movd dword ptr [eax + 4], mm0 */
    U32((eax + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2D19B4: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D19B6: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D19B8: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D19BB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D19BC: jne 0x2d196d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D196D; }
    /* 2D19BE: emms  */
    /* 2D19C0: jmp 0x2d1a68 */
    goto L_2D1A68;
L_2D19C5: ;
    /* 2D19C5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D19C8: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D19CB: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D19D0: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D19D3: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 2D19D6: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2D19D9: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D19DC: ;
    /* 2D19DC: movq mm0, qword ptr [ebx] */
    mmx[0] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D19DF: movq mm1, qword ptr [ebx + 1] */
    mmx[1] = ((uint64_t)U32((ebx + 0x1u), 0) | ((uint64_t)U32((ebx + 0x1u), 4) << 32));
    /* 2D19E3: movq mm2, qword ptr [ebx + edi] */
    mmx[2] = ((uint64_t)U32((ebx + edi), 0) | ((uint64_t)U32((ebx + edi), 4) << 32));
    /* 2D19E7: movq mm3, qword ptr [ebx + edi + 1] */
    mmx[3] = ((uint64_t)U32((ebx + edi + 0x1u), 0) | ((uint64_t)U32((ebx + edi + 0x1u), 4) << 32));
    /* 2D19EC: movq mm4, mm0 */
    mmx[4] = mmx[0];
    /* 2D19EF: movq mm5, mm1 */
    mmx[5] = mmx[1];
    /* 2D19F2: movq mm6, mm2 */
    mmx[6] = mmx[2];
    /* 2D19F5: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D19F8: punpcklbw mm5, mm7 */
    mmx[5] = lf_mm_punpcklbw(mmx[5], mmx[7]);
    /* 2D19FB: punpcklbw mm6, mm7 */
    mmx[6] = lf_mm_punpcklbw(mmx[6], mmx[7]);
    /* 2D19FE: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1A01: paddw mm4, mm6 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[6]);
    /* 2D1A04: movq mm5, mm3 */
    mmx[5] = mmx[3];
    /* 2D1A07: punpcklbw mm5, mm7 */
    mmx[5] = lf_mm_punpcklbw(mmx[5], mmx[7]);
    /* 2D1A0A: paddw mm4, mm5 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[5]);
    /* 2D1A0D: paddw mm4, qword ptr [0x2d4b00] */
    mmx[4] = lf_mm_paddw(mmx[4], ((uint64_t)U32(0x002D4B00u, 0) | ((uint64_t)U32(0x002D4B00u, 4) << 32)));
    /* 2D1A14: psrlw mm4, 2 */
    mmx[4] = lf_mm_psrlw(mmx[4], 2);
    /* 2D1A18: movq mm6, qword ptr [edx] */
    mmx[6] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D1A1B: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
    /* 2D1A1E: paddw mm4, mm6 */
    mmx[4] = lf_mm_paddw(mmx[4], mmx[6]);
    /* 2D1A21: packuswb mm4, mm7 */
    mmx[4] = lf_mm_packuswb(mmx[4], mmx[7]);
    /* 2D1A24: movd dword ptr [eax], mm4 */
    U32((eax), 0) = (uint32_t)((uint32_t)mmx[4]);
    /* 2D1A27: punpckhbw mm0, mm7 */
    mmx[0] = lf_mm_punpckhbw(mmx[0], mmx[7]);
    /* 2D1A2A: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D1A2D: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D1A30: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D1A33: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1A36: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D1A39: paddw mm0, mm3 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[3]);
    /* 2D1A3C: paddw mm0, qword ptr [0x2d4b00] */
    mmx[0] = lf_mm_paddw(mmx[0], ((uint64_t)U32(0x002D4B00u, 0) | ((uint64_t)U32(0x002D4B00u, 4) << 32)));
    /* 2D1A43: psrlw mm0, 2 */
    mmx[0] = lf_mm_psrlw(mmx[0], 2);
    /* 2D1A47: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D1A4B: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
    /* 2D1A4E: paddw mm0, mm1 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[1]);
    /* 2D1A51: packuswb mm0, mm7 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[7]);
    /* 2D1A54: movd dword ptr [eax + 4], mm0 */
    U32((eax + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2D1A58: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1A5A: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1A5C: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D1A5F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D1A60: jne 0x2d19dc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D19DC; }
    /* 2D1A66: emms  */
L_2D1A68: ;
    /* 2D1A68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D1A69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D1A6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D1A6B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D1A6C: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
