/* 0x002549C6 — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002549C6(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6871);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2549C6: ;
    /* 2549C6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2549C7: mov ebp, esp */
    ebp = esp;
    /* 2549C9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2549CC: mov ax, word ptr [ecx + 0x1e0] */
    SET_LO16(eax, U16((ecx + 0x1E0u), 0));
    /* 2549D3: add ax, word ptr [ecx + 0x10c] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((ecx + 0x10Cu), 0), 0xFFFFu, 0x8000u));
    /* 2549DA: mov ecx, dword ptr [ecx + 0x260] */
    ecx = U32((ecx + 0x260u), 0);
    /* 2549E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2549E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2549E2: movzx esi, ax */
    esi = LO16(eax);
    /* 2549E5: mov edx, esi */
    edx = esi;
    /* 2549E7: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2549EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2549EB: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2549EE: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2549F0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2549F2: cmp di, ax */
    (void)lf_sub(&fl, LO16(edi), LO16(eax), 0xFFFFu, 0x8000u);
    /* 2549F5: jbe 0x254a1e */
    if (CC_BE(fl)) goto L_254A1E;
    /* 2549F7: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2549F9: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 2549FC: jbe 0x254a6c */
    if (CC_BE(fl)) goto L_254A6C;
L_2549FE: ;
    /* 2549FE: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 254A01: lea esi, [edi + edx] */
    esi = (edi + edx);
    /* 254A04: movzx esi, si */
    esi = LO16(esi);
    /* 254A07: movsx esi, word ptr [ebx + esi*2] */
    esi = SX16(U16((ebx + esi * 2), 0));
    /* 254A0B: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 254A0E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254A0F: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 254A12: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 254A14: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 254A17: cmp dx, ax */
    (void)lf_sub(&fl, LO16(edx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 254A1A: jb 0x2549fe */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2549FE; }
    /* 254A1C: jmp 0x254a6c */
    goto L_254A6C;
L_254A1E: ;
    /* 254A1E: movzx ebx, di */
    ebx = LO16(edi);
    /* 254A21: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254A23: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 254A25: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 254A28: jle 0x254a41 */
    if (CC_LE(fl)) goto L_254A41;
    /* 254A2A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_254A2C: ;
    /* 254A2C: lea ebx, [edx + edi] */
    ebx = (edx + edi);
    /* 254A2F: movzx ebx, bx */
    ebx = LO16(ebx);
    /* 254A32: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254A33: fld dword ptr [ecx + ebx*4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + ebx * 4), 0)));
    /* 254A36: fstp dword ptr [ecx + esi*4] */
    U32((ecx + esi * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 254A39: movzx esi, dx */
    esi = LO16(edx);
    /* 254A3C: cmp esi, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 254A3F: jl 0x254a2c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_254A2C; }
L_254A41: ;
    /* 254A41: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 254A43: cmp dx, ax */
    (void)lf_sub(&fl, LO16(edx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 254A46: jae 0x254a6c */
    if (CC_AE(fl)) goto L_254A6C;
    /* 254A48: movzx edi, dx */
    edi = LO16(edx);
    /* 254A4B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 254A4D: lea ecx, [ecx + edi*4] */
    ecx = (ecx + edi * 4);
    /* 254A50: movzx eax, ax */
    eax = LO16(eax);
L_254A53: ;
    /* 254A53: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 254A56: movzx edx, si */
    edx = LO16(esi);
    /* 254A59: movsx edx, word ptr [edi + edx*2] */
    edx = SX16(U16((edi + edx * 2), 0));
    /* 254A5D: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 254A60: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 254A63: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 254A65: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 254A68: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254A69: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254A6A: jne 0x254a53 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_254A53; }
L_254A6C: ;
    /* 254A6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 254A6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 254A6E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254A70: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 254A71: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 254A72: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
