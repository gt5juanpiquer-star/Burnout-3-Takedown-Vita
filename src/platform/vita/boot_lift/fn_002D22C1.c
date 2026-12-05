/* 0x002D22C1 — elevado automáticamente de 2109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D22C1(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(7034);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_2D22C1: ;
    /* 2D22C1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D22C2: mov ebp, esp */
    ebp = esp;
    /* 2D22C4: sub esp, 0x6c */
    esp = lf_sub(&fl, esp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22C7: lea eax, [ebp - 0x5d] */
    eax = (ebp + 0xFFFFFFA3u);
    /* 2D22CA: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D22CE: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2D22D1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22D3: cmp dword ptr [ebp + 0x1c], eax */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D22D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D22D8: jne 0x2d255f */
    if (CC_NE(fl)) goto L_2D255F;
    /* 2D22DE: cmp dword ptr [ebp + 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22E1: jne 0x2d23eb */
    if (CC_NE(fl)) goto L_2D23EB;
    /* 2D22E7: cmp dword ptr [ebp + 0x20], eax */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D22EA: jne 0x2d2333 */
    if (CC_NE(fl)) goto L_2D2333;
    /* 2D22EC: mov esi, dword ptr [ebp + 0x24] */
    esi = U32((ebp + 0x24u), 0);
    /* 2D22EF: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2D22F2: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D22F5: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D22FA: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
    /* 2D22FD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D2300: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
L_2D2303: ;
    /* 2D2303: movq mm0, qword ptr [edx] */
    mmx[0] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D2306: movq mm1, qword ptr [esi] */
    mmx[1] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D2309: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D230C: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D230F: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D2312: movq mm3, qword ptr [esi + 8] */
    mmx[3] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D2316: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D2319: paddw mm3, mm2 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[2]);
    /* 2D231C: packuswb mm1, mm3 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[3]);
    /* 2D231F: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2322: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2325: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2327: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2329: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D232A: jne 0x2d2303 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2303; }
    /* 2D232C: emms  */
    /* 2D232E: jmp 0x2d2af7 */
    goto L_2D2AF7;
L_2D2333: ;
    /* 2D2333: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D2336: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D2339: mov edx, dword ptr [ebp + 0x24] */
    edx = U32((ebp + 0x24u), 0);
    /* 2D233C: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D2341: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D2344: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D2347: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D234A: ;
    /* 2D234A: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D234D: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D2351: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D2354: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2357: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D235A: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D235D: movq mm4, qword ptr [esi - 1] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D2361: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D2364: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2367: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D236A: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D2371: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2374: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2377: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D237A: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D237D: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D2380: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2383: movq mm2, qword ptr [esi + 2] */
    mmx[2] = ((uint64_t)U32((esi + 0x2u), 0) | ((uint64_t)U32((esi + 0x2u), 4) << 32));
    /* 2D2387: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D238A: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D238D: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2390: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2393: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2396: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D239D: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D23A0: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D23A3: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D23A6: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D23A9: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D23AD: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D23B1: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D23B4: movq mm1, qword ptr [esi] */
    mmx[1] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D23B7: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D23BA: movq mm1, qword ptr [edx] */
    mmx[1] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D23BD: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D23C0: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D23C3: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D23C6: movq mm3, qword ptr [edx + 8] */
    mmx[3] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D23CA: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D23CD: paddw mm3, mm2 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[2]);
    /* 2D23D0: packuswb mm1, mm3 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[3]);
    /* 2D23D3: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D23D6: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D23D8: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D23DA: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D23DD: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D23DE: jne 0x2d234a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D234A; }
    /* 2D23E4: emms  */
    /* 2D23E6: jmp 0x2d2af7 */
    goto L_2D2AF7;
L_2D23EB: ;
    /* 2D23EB: cmp dword ptr [ebp + 0x20], eax */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D23EE: jne 0x2d24a6 */
    if (CC_NE(fl)) goto L_2D24A6;
    /* 2D23F4: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D23F7: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D23FA: mov edx, dword ptr [ebp + 0x24] */
    edx = U32((ebp + 0x24u), 0);
    /* 2D23FD: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D2402: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D2405: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D2408: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D240B: ;
    /* 2D240B: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D240E: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D2412: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D2415: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2418: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D241B: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D241E: movq mm4, qword ptr [esi - 1] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D2422: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D2425: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2428: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D242B: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D2432: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2435: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2438: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D243B: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D243E: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D2441: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2444: movq mm2, qword ptr [esi + 2] */
    mmx[2] = ((uint64_t)U32((esi + 0x2u), 0) | ((uint64_t)U32((esi + 0x2u), 4) << 32));
    /* 2D2448: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D244B: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D244E: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2451: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2454: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2457: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D245E: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D2461: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D2464: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2467: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D246A: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D246E: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D2472: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2475: movq mm1, qword ptr [edx] */
    mmx[1] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D2478: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D247B: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D247E: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D2481: movq mm3, qword ptr [edx + 8] */
    mmx[3] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D2485: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D2488: paddw mm3, mm2 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[2]);
    /* 2D248B: packuswb mm1, mm3 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[3]);
    /* 2D248E: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2491: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2493: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2495: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2498: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2499: jne 0x2d240b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D240B; }
    /* 2D249F: emms  */
    /* 2D24A1: jmp 0x2d2af7 */
    goto L_2D2AF7;
L_2D24A6: ;
    /* 2D24A6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D24A9: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D24AC: mov edx, dword ptr [ebp + 0x24] */
    edx = U32((ebp + 0x24u), 0);
    /* 2D24AF: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D24B4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D24B7: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2D24BA: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D24BD: ;
    /* 2D24BD: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D24C0: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D24C4: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D24C7: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D24CA: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D24CD: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D24D0: movq mm4, qword ptr [esi - 1] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D24D4: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D24D7: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D24DA: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D24DD: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D24E4: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D24E7: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D24EA: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D24ED: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D24F0: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D24F3: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D24F6: movq mm2, qword ptr [esi + 2] */
    mmx[2] = ((uint64_t)U32((esi + 0x2u), 0) | ((uint64_t)U32((esi + 0x2u), 4) << 32));
    /* 2D24FA: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D24FD: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2500: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2503: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2506: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2509: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D2510: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D2513: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D2516: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2519: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D251C: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D2520: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D2524: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2527: movq mm1, qword ptr [esi + 1] */
    mmx[1] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D252B: pavgb mm0, mm1 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[1]);
    /* 2D252E: movq mm1, qword ptr [edx] */
    mmx[1] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2D2531: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D2534: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2537: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D253A: movq mm3, qword ptr [edx + 8] */
    mmx[3] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 2D253E: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D2541: paddw mm3, mm2 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[2]);
    /* 2D2544: packuswb mm1, mm3 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[3]);
    /* 2D2547: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D254A: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D254C: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D254E: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2551: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D2552: jne 0x2d24bd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D24BD; }
    /* 2D2558: emms  */
    /* 2D255A: jmp 0x2d2af7 */
    goto L_2D2AF7;
L_2D255F: ;
    /* 2D255F: cmp dword ptr [ebp + 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2562: jne 0x2d27f5 */
    if (CC_NE(fl)) goto L_2D27F5;
    /* 2D2568: cmp dword ptr [ebp + 0x20], eax */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D256B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D256E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D2571: jne 0x2d2638 */
    if (CC_NE(fl)) goto L_2D2638;
    /* 2D2577: mov edx, eax */
    edx = eax;
    /* 2D2579: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D257B: lea eax, [eax + ecx*2] */
    eax = (eax + ecx * 2);
    /* 2D257E: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 2D2581: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 2D2584: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D2587: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 2D258A: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D258D: mov ebx, dword ptr [ebp + 0x24] */
    ebx = U32((ebp + 0x24u), 0);
    /* 2D2590: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D2593: mov ecx, 8 */
    ecx = 0x8u;
    /* 2D2598: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D259B: ;
    /* 2D259B: movq mm0, qword ptr [esi + edx] */
    mmx[0] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 2D259F: movq mm2, qword ptr [esi + edx*2] */
    mmx[2] = ((uint64_t)U32((esi + edx * 2), 0) | ((uint64_t)U32((esi + edx * 2), 4) << 32));
    /* 2D25A3: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D25A6: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D25A9: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D25AC: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D25AF: movq mm4, qword ptr [esi] */
    mmx[4] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D25B2: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D25B5: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D25B8: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D25BB: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D25C2: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D25C5: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D25C8: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D25CB: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D25CE: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D25D1: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D25D4: movq mm2, qword ptr [eax] */
    mmx[2] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 2D25D7: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D25DA: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D25DD: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D25E0: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D25E3: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D25E6: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D25ED: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D25F0: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D25F3: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D25F6: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D25F9: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D25FD: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D2601: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2604: movq mm1, qword ptr [ebx] */
    mmx[1] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D2607: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D260A: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D260D: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D2610: movq mm3, qword ptr [ebx + 8] */
    mmx[3] = ((uint64_t)U32((ebx + 0x8u), 0) | ((uint64_t)U32((ebx + 0x8u), 4) << 32));
    /* 2D2614: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D2617: paddw mm3, mm2 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[2]);
    /* 2D261A: packuswb mm1, mm3 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[3]);
    /* 2D261D: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2620: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2622: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2624: add edi, dword ptr [ebp + 0x14] */
    edi = lf_add(&fl, edi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D2627: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D262A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D262B: jne 0x2d259b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D259B; }
    /* 2D2631: emms  */
    /* 2D2633: jmp 0x2d2af7 */
    goto L_2D2AF7;
L_2D2638: ;
    /* 2D2638: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D263A: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 2D263D: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D263F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2641: mov dword ptr [ebp + 0x18], 8 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x8u);
    /* 2D2648: mov dword ptr [ebp + 0x20], edx */
    U32((ebp + 0x20u), 0) = (uint32_t)(edx);
    /* 2D264B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2D264E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D2651: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D2654: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D2657: mov ecx, 0xb */
    ecx = 0xBu;
    /* 2D265C: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D265F: ;
    /* 2D265F: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D2662: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D2666: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D2669: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D266C: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D266F: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2672: movq mm4, qword ptr [esi - 1] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D2676: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D2679: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D267C: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D267F: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D2686: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2689: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D268C: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D268F: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D2692: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D2695: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2698: movq mm2, qword ptr [esi + 2] */
    mmx[2] = ((uint64_t)U32((esi + 0x2u), 0) | ((uint64_t)U32((esi + 0x2u), 4) << 32));
    /* 2D269C: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D269F: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D26A2: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D26A5: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D26A8: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D26AB: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D26B2: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D26B5: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D26B8: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D26BB: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D26BE: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D26C2: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D26C6: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D26C9: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D26CC: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D26CE: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D26D1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D26D2: jne 0x2d265f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D265F; }
    /* 2D26D4: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D26D7: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D26DA: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 2D26DD: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D26E0: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
L_2D26E3: ;
    /* 2D26E3: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D26E7: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D26EB: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D26EE: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D26F1: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D26F4: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D26F7: movq mm4, qword ptr [esi] */
    mmx[4] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D26FA: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D26FD: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2700: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2703: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D270A: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D270D: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2710: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2713: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D2716: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D2719: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D271C: movq mm2, qword ptr [esi + 0x18] */
    mmx[2] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 2D2720: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2723: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2726: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2729: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D272C: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D272F: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D2736: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D2739: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D273C: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D273F: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D2742: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D2746: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D274A: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D274D: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 2D2750: movq mm0, qword ptr [eax + edx] */
    mmx[0] = ((uint64_t)U32((eax + edx), 0) | ((uint64_t)U32((eax + edx), 4) << 32));
    /* 2D2754: movq mm2, qword ptr [eax + edx*2] */
    mmx[2] = ((uint64_t)U32((eax + edx * 2), 0) | ((uint64_t)U32((eax + edx * 2), 4) << 32));
    /* 2D2758: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D275B: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D275E: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2761: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2764: movq mm4, qword ptr [eax] */
    mmx[4] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 2D2767: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D276A: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D276D: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2770: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D2777: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D277A: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D277D: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2780: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D2783: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D2786: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2789: movq mm2, qword ptr [ebx] */
    mmx[2] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D278C: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D278F: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2792: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2795: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2798: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D279B: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D27A2: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D27A5: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D27A8: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D27AB: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D27AE: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D27B2: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D27B6: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D27B9: pavgb mm0, mm6 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[6]);
    /* 2D27BC: movq mm1, qword ptr [ecx] */
    mmx[1] = ((uint64_t)U32((ecx), 0) | ((uint64_t)U32((ecx), 4) << 32));
    /* 2D27BF: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D27C2: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D27C5: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D27C8: movq mm3, qword ptr [ecx + 8] */
    mmx[3] = ((uint64_t)U32((ecx + 0x8u), 0) | ((uint64_t)U32((ecx + 0x8u), 4) << 32));
    /* 2D27CC: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D27CF: paddw mm3, mm2 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[2]);
    /* 2D27D2: packuswb mm1, mm3 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[3]);
    /* 2D27D5: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D27D8: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D27DB: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D27DE: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D27E0: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D27E2: add edi, dword ptr [ebp + 0x14] */
    edi = lf_add(&fl, edi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D27E5: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D27E8: jne 0x2d26e3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D26E3; }
    /* 2D27EE: emms  */
    /* 2D27F0: jmp 0x2d2af7 */
    goto L_2D2AF7;
L_2D27F5: ;
    /* 2D27F5: cmp dword ptr [ebp + 0x20], eax */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D27F8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D27FB: jne 0x2d293a */
    if (CC_NE(fl)) goto L_2D293A;
    /* 2D2801: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D2804: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2D2807: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D280A: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D280D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D2810: mov ecx, 0xb */
    ecx = 0xBu;
    /* 2D2815: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D2818: ;
    /* 2D2818: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D281B: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D281F: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D2822: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2825: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2828: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D282B: movq mm4, qword ptr [esi - 1] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D282F: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D2832: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2835: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2838: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D283F: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2842: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2845: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2848: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D284B: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D284E: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2851: movq mm2, qword ptr [esi + 2] */
    mmx[2] = ((uint64_t)U32((esi + 0x2u), 0) | ((uint64_t)U32((esi + 0x2u), 4) << 32));
    /* 2D2855: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2858: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D285B: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D285E: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2861: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2864: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D286B: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D286E: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D2871: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2874: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D2877: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D287B: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D287F: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2882: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D2885: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2887: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D288A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D288B: jne 0x2d2818 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2818; }
    /* 2D288D: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D2890: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D2893: mov ebx, dword ptr [ebp + 0x24] */
    ebx = U32((ebp + 0x24u), 0);
    /* 2D2896: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2D2899: mov ecx, 8 */
    ecx = 0x8u;
L_2D289E: ;
    /* 2D289E: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D28A2: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D28A6: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D28A9: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D28AC: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D28AF: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D28B2: movq mm4, qword ptr [esi] */
    mmx[4] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D28B5: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D28B8: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D28BB: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D28BE: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D28C5: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D28C8: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D28CB: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D28CE: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D28D1: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D28D4: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D28D7: movq mm2, qword ptr [esi + 0x18] */
    mmx[2] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 2D28DB: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D28DE: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D28E1: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D28E4: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D28E7: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D28EA: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D28F1: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D28F4: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D28F7: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D28FA: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D28FD: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D2901: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D2905: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2908: movq mm1, qword ptr [ebx] */
    mmx[1] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D290B: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D290E: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2911: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D2914: movq mm3, qword ptr [ebx + 8] */
    mmx[3] = ((uint64_t)U32((ebx + 0x8u), 0) | ((uint64_t)U32((ebx + 0x8u), 4) << 32));
    /* 2D2918: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D291B: paddw mm3, mm2 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[2]);
    /* 2D291E: packuswb mm1, mm3 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[3]);
    /* 2D2921: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2924: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2927: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D292A: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D292C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D292D: jne 0x2d289e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D289E; }
    /* 2D2933: emms  */
    /* 2D2935: jmp 0x2d2af7 */
    goto L_2D2AF7;
L_2D293A: ;
    /* 2D293A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D293D: lea eax, [eax + ecx + 1] */
    eax = (eax + ecx + 0x1u);
    /* 2D2941: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 2D2944: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2946: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2948: mov dword ptr [ebp + 0x18], 8 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x8u);
    /* 2D294F: mov dword ptr [ebp + 0x20], edx */
    U32((ebp + 0x20u), 0) = (uint32_t)(edx);
    /* 2D2952: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2D2955: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D2958: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D295B: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D295E: mov ecx, 0xb */
    ecx = 0xBu;
    /* 2D2963: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D2966: ;
    /* 2D2966: movq mm0, qword ptr [esi - 1] */
    mmx[0] = ((uint64_t)U32((esi + 0xFFFFFFFFu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFFu), 4) << 32));
    /* 2D296A: movq mm2, qword ptr [esi] */
    mmx[2] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D296D: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D2970: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2973: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2976: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2979: movq mm4, qword ptr [esi - 2] */
    mmx[4] = ((uint64_t)U32((esi + 0xFFFFFFFEu), 0) | ((uint64_t)U32((esi + 0xFFFFFFFEu), 4) << 32));
    /* 2D297D: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D2980: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2983: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2986: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D298D: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2990: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2993: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2996: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D2999: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D299C: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D299F: movq mm2, qword ptr [esi + 1] */
    mmx[2] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D29A3: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D29A6: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D29A9: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D29AC: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D29AF: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D29B2: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D29B9: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D29BC: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D29BF: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D29C2: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D29C5: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D29C9: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D29CD: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D29D0: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2D29D3: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D29D5: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D29D8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D29D9: jne 0x2d2966 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D2966; }
    /* 2D29DB: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D29DE: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2D29E1: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 2D29E4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D29E7: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
L_2D29EA: ;
    /* 2D29EA: movq mm0, qword ptr [esi + 8] */
    mmx[0] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2D29EE: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 2D29F2: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D29F5: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D29F8: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D29FB: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D29FE: movq mm4, qword ptr [esi] */
    mmx[4] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2D2A01: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D2A04: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2A07: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2A0A: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D2A11: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2A14: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2A17: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2A1A: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D2A1D: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D2A20: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2A23: movq mm2, qword ptr [esi + 0x18] */
    mmx[2] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 2D2A27: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2A2A: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2A2D: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2A30: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2A33: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2A36: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D2A3D: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D2A40: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D2A43: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2A46: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D2A49: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D2A4D: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D2A51: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2A54: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 2D2A57: movq mm0, qword ptr [eax + edx] */
    mmx[0] = ((uint64_t)U32((eax + edx), 0) | ((uint64_t)U32((eax + edx), 4) << 32));
    /* 2D2A5B: movq mm2, qword ptr [eax + edx*2] */
    mmx[2] = ((uint64_t)U32((eax + edx * 2), 0) | ((uint64_t)U32((eax + edx * 2), 4) << 32));
    /* 2D2A5F: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D2A62: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2A65: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2A68: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2A6B: movq mm4, qword ptr [eax] */
    mmx[4] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 2D2A6E: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D2A71: paddw mm0, mm2 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[2]);
    /* 2D2A74: punpckhbw mm1, mm7 */
    mmx[1] = lf_mm_punpckhbw(mmx[1], mmx[7]);
    /* 2D2A77: movq mm2, qword ptr [0x2d4b18] */
    mmx[2] = ((uint64_t)U32(0x002D4B18u, 0) | ((uint64_t)U32(0x002D4B18u, 4) << 32));
    /* 2D2A7E: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2A81: pmullw mm0, mm2 */
    mmx[0] = lf_mm_pmullw(mmx[0], mmx[2]);
    /* 2D2A84: paddw mm1, mm3 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[3]);
    /* 2D2A87: pmullw mm1, mm2 */
    mmx[1] = lf_mm_pmullw(mmx[1], mmx[2]);
    /* 2D2A8A: punpcklbw mm4, mm7 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[7]);
    /* 2D2A8D: punpckhbw mm5, mm7 */
    mmx[5] = lf_mm_punpckhbw(mmx[5], mmx[7]);
    /* 2D2A90: movq mm2, qword ptr [ebx] */
    mmx[2] = ((uint64_t)U32((ebx), 0) | ((uint64_t)U32((ebx), 4) << 32));
    /* 2D2A93: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D2A96: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D2A99: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D2A9C: paddw mm2, mm4 */
    mmx[2] = lf_mm_paddw(mmx[2], mmx[4]);
    /* 2D2A9F: paddw mm3, mm5 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[5]);
    /* 2D2AA2: movq mm5, qword ptr [0x2d4b10] */
    mmx[5] = ((uint64_t)U32(0x002D4B10u, 0) | ((uint64_t)U32(0x002D4B10u, 4) << 32));
    /* 2D2AA9: psubw mm0, mm2 */
    mmx[0] = lf_mm_psubw(mmx[0], mmx[2]);
    /* 2D2AAC: psubw mm1, mm3 */
    mmx[1] = lf_mm_psubw(mmx[1], mmx[3]);
    /* 2D2AAF: paddw mm0, mm5 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[5]);
    /* 2D2AB2: paddw mm1, mm5 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[5]);
    /* 2D2AB5: psraw mm0, 4 */
    mmx[0] = lf_mm_psraw(mmx[0], 4);
    /* 2D2AB9: psraw mm1, 4 */
    mmx[1] = lf_mm_psraw(mmx[1], 4);
    /* 2D2ABD: packuswb mm0, mm1 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[1]);
    /* 2D2AC0: pavgb mm0, mm6 */
    mmx[0] = lf_mm_pavgb(mmx[0], mmx[6]);
    /* 2D2AC3: movq mm1, qword ptr [ecx] */
    mmx[1] = ((uint64_t)U32((ecx), 0) | ((uint64_t)U32((ecx), 4) << 32));
    /* 2D2AC6: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D2AC9: punpcklbw mm0, mm7 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[7]);
    /* 2D2ACC: paddw mm1, mm0 */
    mmx[1] = lf_mm_paddw(mmx[1], mmx[0]);
    /* 2D2ACF: movq mm3, qword ptr [ecx + 8] */
    mmx[3] = ((uint64_t)U32((ecx + 0x8u), 0) | ((uint64_t)U32((ecx + 0x8u), 4) << 32));
    /* 2D2AD3: punpckhbw mm2, mm7 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[7]);
    /* 2D2AD6: paddw mm3, mm2 */
    mmx[3] = lf_mm_paddw(mmx[3], mmx[2]);
    /* 2D2AD9: packuswb mm1, mm3 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[3]);
    /* 2D2ADC: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2D2ADF: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2AE2: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2AE5: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2AE7: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D2AE9: add edi, dword ptr [ebp + 0x14] */
    edi = lf_add(&fl, edi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D2AEC: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D2AEF: jne 0x2d29ea */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D29EA; }
    /* 2D2AF5: emms  */
L_2D2AF7: ;
    /* 2D2AF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D2AF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D2AF9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D2AFA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D2AFB: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
