/* 0x002D0E6F — elevado automáticamente de 361 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D0E6F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7025);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2D0E6F: ;
    /* 2D0E6F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0E70: mov ebp, esp */
    ebp = esp;
    /* 2D0E72: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0E75: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0E76: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0E77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0E78: mov eax, 0xfffe0005 */
    eax = 0xFFFE0005u;
    /* 2D0E7D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2D0E7F: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 2D0E82: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 2D0E85: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2D0E88: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D0E89: mov ecx, 0xfffb0002 */
    ecx = 0xFFFB0002u;
    /* 2D0E8E: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2D0E90: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2D0E93: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2D0E96: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D0E97: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 2D0E9A: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 2D0E9D: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2D0EA0: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2D0EA3: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2D0EA6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2D0EA9: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2D0EAC: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D0EAF: pxor mm7, mm7 */
    mmx[7] ^= mmx[7];
L_2D0EB2: ;
    /* 2D0EB2: movzx ecx, byte ptr [esi + 4] */
    ecx = U8((esi + 0x4u), 0);
    /* 2D0EB6: mov eax, ecx */
    eax = ecx;
    /* 2D0EB8: movzx ebx, byte ptr [esi + 5] */
    ebx = U8((esi + 0x5u), 0);
    /* 2D0EBC: movq mm0, qword ptr [esi + 1] */
    mmx[0] = ((uint64_t)U32((esi + 0x1u), 0) | ((uint64_t)U32((esi + 0x1u), 4) << 32));
    /* 2D0EC0: movq mm5, qword ptr [ebp - 0x28] */
    mmx[5] = ((uint64_t)U32((ebp + 0xFFFFFFD8u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFD8u), 4) << 32));
    /* 2D0EC4: movq mm6, qword ptr [ebp - 0x20] */
    mmx[6] = ((uint64_t)U32((ebp + 0xFFFFFFE0u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFE0u), 4) << 32));
    /* 2D0EC8: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D0ECB: punpcklbw mm1, mm7 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[7]);
    /* 2D0ECE: pmaddwd mm1, mm5 */
    mmx[1] = lf_mm_pmaddwd(mmx[1], mmx[5]);
    /* 2D0ED1: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 2D0ED4: psrlq mm2, 0x10 */
    mmx[2] = lf_mm_psrlq(mmx[2], 16);
    /* 2D0ED8: punpcklbw mm2, mm7 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[7]);
    /* 2D0EDB: movq mm3, mm2 */
    mmx[3] = mmx[2];
    /* 2D0EDE: pmaddwd mm2, mm6 */
    mmx[2] = lf_mm_pmaddwd(mmx[2], mmx[6]);
    /* 2D0EE1: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 2D0EE4: paddd mm1, qword ptr [ebp - 0x18] */
    mmx[1] = lf_mm_add2(mmx[1], ((uint64_t)U32((ebp + 0xFFFFFFE8u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFE8u), 4) << 32)));
    /* 2D0EE8: psrad mm1, 3 */
    mmx[1] = lf_mm_psrad(mmx[1], 3);
    /* 2D0EEC: pxor mm6, mm6 */
    mmx[6] ^= mmx[6];
    /* 2D0EEF: pcmpgtb mm6, mm1 */
    mmx[6] = lf_mm_pcmpgtb(mmx[6], mmx[1]);
    /* 2D0EF2: pxor mm1, mm6 */
    mmx[1] ^= mmx[6];
    /* 2D0EF5: psubd mm1, mm6 */
    mmx[1] = lf_mm_sub2(mmx[1], mmx[6]);
    /* 2D0EF8: movq mm4, mm1 */
    mmx[4] = mmx[1];
    /* 2D0EFB: psrlq mm1, 0x20 */
    mmx[1] = lf_mm_psrlq(mmx[1], 32);
    /* 2D0EFF: movd edx, mm1 */
    edx = (uint32_t)mmx[1];
    /* 2D0F02: cmp edx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0F05: jge 0x2d0fc3 */
    if (CC_GE(fl)) goto L_2D0FC3;
    /* 2D0F0B: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0F0D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D0F0E: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0F10: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0F12: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0F14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0F16: je 0x2d0fc3 */
    if (CC_E(fl)) goto L_2D0FC3;
    /* 2D0F1C: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2D0F1F: punpckhbw mm3, mm7 */
    mmx[3] = lf_mm_punpckhbw(mmx[3], mmx[7]);
    /* 2D0F22: pmaddwd mm3, qword ptr [ebp - 0x10] */
    mmx[3] = lf_mm_pmaddwd(mmx[3], ((uint64_t)U32((ebp + 0xFFFFFFF0u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFF0u), 4) << 32)));
    /* 2D0F26: movq mm2, mm3 */
    mmx[2] = mmx[3];
    /* 2D0F29: psrlq mm2, 0x20 */
    mmx[2] = lf_mm_psrlq(mmx[2], 32);
    /* 2D0F2D: paddd mm3, mm2 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[2]);
    /* 2D0F30: paddd mm3, qword ptr [ebp - 0x18] */
    mmx[3] = lf_mm_add2(mmx[3], ((uint64_t)U32((ebp + 0xFFFFFFE8u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFE8u), 4) << 32)));
    /* 2D0F34: psrad mm3, 3 */
    mmx[3] = lf_mm_psrad(mmx[3], 3);
    /* 2D0F38: movq mm2, mm1 */
    mmx[2] = mmx[1];
    /* 2D0F3B: pxor mm5, mm5 */
    mmx[5] ^= mmx[5];
    /* 2D0F3E: pcmpgtd mm5, mm3 */
    mmx[5] = lf_mm_pcmpgtd(mmx[5], mmx[3]);
    /* 2D0F41: pxor mm3, mm5 */
    mmx[3] ^= mmx[5];
    /* 2D0F44: psubd mm3, mm5 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[5]);
    /* 2D0F47: movq mm5, mm2 */
    mmx[5] = mmx[2];
    /* 2D0F4A: pcmpgtd mm5, mm3 */
    mmx[5] = lf_mm_pcmpgtd(mmx[5], mmx[3]);
    /* 2D0F4D: pand mm3, mm5 */
    mmx[3] &= mmx[5];
    /* 2D0F50: pandn mm5, mm2 */
    mmx[5] = ~mmx[5] & mmx[2];
    /* 2D0F53: por mm3, mm5 */
    mmx[3] |= mmx[5];
    /* 2D0F56: movq mm5, mm4 */
    mmx[5] = mmx[4];
    /* 2D0F59: pcmpgtd mm5, mm3 */
    mmx[5] = lf_mm_pcmpgtd(mmx[5], mmx[3]);
    /* 2D0F5C: pand mm3, mm5 */
    mmx[3] &= mmx[5];
    /* 2D0F5F: pandn mm5, mm4 */
    mmx[5] = ~mmx[5] & mmx[4];
    /* 2D0F62: por mm3, mm5 */
    mmx[3] |= mmx[5];
    /* 2D0F65: psubd mm3, mm1 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[1]);
    /* 2D0F68: pxor mm4, mm4 */
    mmx[4] ^= mmx[4];
    /* 2D0F6B: pcmpgtd mm4, mm3 */
    mmx[4] = lf_mm_pcmpgtd(mmx[4], mmx[3]);
    /* 2D0F6E: pxor mm3, mm4 */
    mmx[3] ^= mmx[4];
    /* 2D0F71: psubd mm3, mm4 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[4]);
    /* 2D0F74: pmaddwd mm3, qword ptr [ebp - 8] */
    mmx[3] = lf_mm_pmaddwd(mmx[3], ((uint64_t)U32((ebp + 0xFFFFFFF8u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFF8u), 4) << 32)));
    /* 2D0F78: psrad mm3, 3 */
    mmx[3] = lf_mm_psrad(mmx[3], 3);
    /* 2D0F7C: pxor mm3, mm4 */
    mmx[3] ^= mmx[4];
    /* 2D0F7F: psubd mm3, mm4 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[4]);
    /* 2D0F82: psrlq mm6, 0x20 */
    mmx[6] = lf_mm_psrlq(mmx[6], 32);
    /* 2D0F86: pxor mm3, mm6 */
    mmx[3] ^= mmx[6];
    /* 2D0F89: psubd mm3, mm6 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[6]);
    /* 2D0F8C: movd mm5, edx */
    mmx[5] = (uint64_t)(uint32_t)(edx);
    /* 2D0F8F: pxor mm3, mm5 */
    mmx[3] ^= mmx[5];
    /* 2D0F92: psubd mm3, mm5 */
    mmx[3] = lf_mm_sub2(mmx[3], mmx[5]);
    /* 2D0F95: movd mm0, eax */
    mmx[0] = (uint64_t)(uint32_t)(eax);
    /* 2D0F98: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2D0F9B: pcmpgtd mm1, mm3 */
    mmx[1] = lf_mm_pcmpgtd(mmx[1], mmx[3]);
    /* 2D0F9E: pand mm3, mm1 */
    mmx[3] &= mmx[1];
    /* 2D0FA1: pandn mm1, mm0 */
    mmx[1] = ~mmx[1] & mmx[0];
    /* 2D0FA4: por mm3, mm1 */
    mmx[3] |= mmx[1];
    /* 2D0FA7: pxor mm1, mm1 */
    mmx[1] ^= mmx[1];
    /* 2D0FAA: pcmpgtd mm1, mm3 */
    mmx[1] = lf_mm_pcmpgtd(mmx[1], mmx[3]);
    /* 2D0FAD: pandn mm1, mm3 */
    mmx[1] = ~mmx[1] & mmx[3];
    /* 2D0FB0: pxor mm1, mm5 */
    mmx[1] ^= mmx[5];
    /* 2D0FB3: psubd mm1, mm5 */
    mmx[1] = lf_mm_sub2(mmx[1], mmx[5]);
    /* 2D0FB6: movd eax, mm1 */
    eax = (uint32_t)mmx[1];
    /* 2D0FB9: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0FBB: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0FBD: mov byte ptr [esi + 4], cl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 2D0FC0: mov byte ptr [esi + 5], bl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ebx));
L_2D0FC3: ;
    /* 2D0FC3: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D0FC6: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0FC8: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D0FC9: jne 0x2d0eb2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D0EB2; }
    /* 2D0FCF: emms  */
    /* 2D0FD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D0FD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D0FD3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D0FD4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D0FD5: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
