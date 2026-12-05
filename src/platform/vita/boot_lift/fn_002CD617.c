/* 0x002CD617 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CD617(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6998);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(656), esp;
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
    esp = lf_base + 656 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_2CD617: ;
    /* 2CD617: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD618: mov ebp, esp */
    ebp = esp;
    /* 2CD61A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD61B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD61C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CD61F: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 2CD622: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2CD625: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2CD628: mov eax, 8 */
    eax = 0x8u;
L_2CD62D: ;
    /* 2CD62D: movq mm2, qword ptr [ecx] */
    mmx[2] = ((uint64_t)U32((ecx), 0) | ((uint64_t)U32((ecx), 4) << 32));
    /* 2CD630: movq mm3, qword ptr [edx] */
    mmx[3] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 2CD633: pxor mm4, mm4 */
    mmx[4] ^= mmx[4];
    /* 2CD636: pxor mm6, mm6 */
    mmx[6] ^= mmx[6];
    /* 2CD639: pxor mm0, mm0 */
    mmx[0] ^= mmx[0];
    /* 2CD63C: pxor mm1, mm1 */
    mmx[1] ^= mmx[1];
    /* 2CD63F: punpcklbw mm4, mm2 */
    mmx[4] = lf_mm_punpcklbw(mmx[4], mmx[2]);
    /* 2CD642: punpckhbw mm6, mm2 */
    mmx[6] = lf_mm_punpckhbw(mmx[6], mmx[2]);
    /* 2CD645: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2CD648: movq mm7, mm6 */
    mmx[7] = mmx[6];
    /* 2CD64B: punpckhwd mm5, mm0 */
    mmx[5] = lf_mm_punpckhwd(mmx[5], mmx[0]);
    /* 2CD64E: punpckhwd mm7, mm0 */
    mmx[7] = lf_mm_punpckhwd(mmx[7], mmx[0]);
    /* 2CD651: punpcklwd mm4, mm0 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[0]);
    /* 2CD654: punpcklwd mm6, mm0 */
    mmx[6] = lf_mm_punpcklwd(mmx[6], mmx[0]);
    /* 2CD657: pxor mm2, mm2 */
    mmx[2] ^= mmx[2];
    /* 2CD65A: add ecx, dword ptr [ebp + 0x18] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD65D: add edx, dword ptr [ebp + 0x18] */
    edx = lf_add(&fl, edx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD660: punpcklbw mm0, mm3 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[3]);
    /* 2CD663: punpcklwd mm1, mm0 */
    mmx[1] = lf_mm_punpcklwd(mmx[1], mmx[0]);
    /* 2CD666: punpckhwd mm2, mm0 */
    mmx[2] = lf_mm_punpckhwd(mmx[2], mmx[0]);
    /* 2CD669: por mm4, mm1 */
    mmx[4] |= mmx[1];
    /* 2CD66C: por mm5, mm2 */
    mmx[5] |= mmx[2];
    /* 2CD66F: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2CD672: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2CD676: pxor mm2, mm2 */
    mmx[2] ^= mmx[2];
    /* 2CD679: punpckhbw mm2, mm3 */
    mmx[2] = lf_mm_punpckhbw(mmx[2], mmx[3]);
    /* 2CD67C: pxor mm3, mm3 */
    mmx[3] ^= mmx[3];
    /* 2CD67F: punpcklwd mm3, mm2 */
    mmx[3] = lf_mm_punpcklwd(mmx[3], mmx[2]);
    /* 2CD682: por mm6, mm3 */
    mmx[6] |= mmx[3];
    /* 2CD685: pxor mm3, mm3 */
    mmx[3] ^= mmx[3];
    /* 2CD688: punpckhwd mm3, mm2 */
    mmx[3] = lf_mm_punpckhwd(mmx[3], mmx[2]);
    /* 2CD68B: por mm7, mm3 */
    mmx[7] |= mmx[3];
    /* 2CD68E: add esi, dword ptr [ebp + 0x14] */
    esi = lf_add(&fl, esi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD691: pxor mm2, mm2 */
    mmx[2] ^= mmx[2];
    /* 2CD694: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2CD697: punpcklbw mm0, mm2 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[2]);
    /* 2CD69A: por mm0, mm4 */
    mmx[0] |= mmx[4];
    /* 2CD69D: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD6A0: punpckhbw mm3, mm2 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[2]);
    /* 2CD6A3: por mm3, mm5 */
    mmx[3] |= mmx[5];
    /* 2CD6A6: movq qword ptr [edi + 8], mm3 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[3]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 2CD6AA: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2CD6AD: punpcklbw mm1, mm2 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[2]);
    /* 2CD6B0: por mm1, mm6 */
    mmx[1] |= mmx[6];
    /* 2CD6B3: movq qword ptr [edi + 0x10], mm1 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[1]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CD6B7: punpckhbw mm3, mm2 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[2]);
    /* 2CD6BA: por mm3, mm7 */
    mmx[3] |= mmx[7];
    /* 2CD6BD: movq qword ptr [edi + 0x18], mm3 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[3]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 2CD6C1: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 2CD6C4: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 2CD6C8: add edi, dword ptr [ebp + 0x20] */
    edi = lf_add(&fl, edi, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD6CB: pxor mm2, mm2 */
    mmx[2] ^= mmx[2];
    /* 2CD6CE: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2CD6D1: punpcklbw mm0, mm2 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[2]);
    /* 2CD6D4: por mm0, mm4 */
    mmx[0] |= mmx[4];
    /* 2CD6D7: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD6DA: punpckhbw mm3, mm2 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[2]);
    /* 2CD6DD: por mm3, mm5 */
    mmx[3] |= mmx[5];
    /* 2CD6E0: movq qword ptr [edi + 8], mm3 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[3]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 2CD6E4: movq mm3, mm1 */
    mmx[3] = mmx[1];
    /* 2CD6E7: punpcklbw mm1, mm2 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[2]);
    /* 2CD6EA: por mm1, mm6 */
    mmx[1] |= mmx[6];
    /* 2CD6ED: movq qword ptr [edi + 0x10], mm1 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[1]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CD6F1: punpckhbw mm3, mm2 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[2]);
    /* 2CD6F4: por mm3, mm7 */
    mmx[3] |= mmx[7];
    /* 2CD6F7: movq qword ptr [edi + 0x18], mm3 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[3]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 2CD6FB: add esi, dword ptr [ebp + 0x14] */
    esi = lf_add(&fl, esi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD6FE: add edi, dword ptr [ebp + 0x20] */
    edi = lf_add(&fl, edi, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD701: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CD702: jne 0x2cd62d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CD62D; }
    /* 2CD708: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CD709: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CD70A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2CD70B: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
