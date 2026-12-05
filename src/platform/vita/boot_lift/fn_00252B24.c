/* 0x00252B24 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00252B24(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6847);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_252B24: ;
    /* 252B24: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252B25: mov ebp, esp */
    ebp = esp;
    /* 252B27: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 252B2A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 252B2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252B2E: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 252B31: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 252B34: movzx eax, si */
    eax = LO16(esi);
    /* 252B37: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 252B3A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 252B3C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252B3E: jle 0x252b58 */
    if (CC_LE(fl)) goto L_252B58;
    /* 252B40: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_252B42: ;
    /* 252B42: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 252B45: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 252B48: fmul dword ptr [ebp + eax - 0x40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFFC0u), 0))));
    /* 252B4C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252B4D: fstp dword ptr [ebp + eax - 0x3c] */
    U32((ebp + eax + 0xFFFFFFC4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 252B51: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 252B54: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252B56: jl 0x252b42 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_252B42; }
L_252B58: ;
    /* 252B58: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252B59: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 252B5C: jl 0x252b89 */
    if (CC_L(fl)) goto L_252B89;
    /* 252B5E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 252B61: lea edx, [ebp - 0x40] */
    edx = (ebp + 0xFFFFFFC0u);
    /* 252B64: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 252B66: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 252B69: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252B6A: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 252B6D: lea edi, [ebp - 0x40] */
    edi = (ebp + 0xFFFFFFC0u);
    /* 252B70: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252B72: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252B73: lea eax, [ebp + eax*4 - 0x40] */
    eax = (ebp + eax * 4 + 0xFFFFFFC0u);
    /* 252B77: movsx esi, si */
    esi = SX16(LO16(esi));
    /* 252B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_252B7B: ;
    /* 252B7B: fld dword ptr [ecx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax), 0)));
    /* 252B7E: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 252B80: fstp dword ptr [edx + eax] */
    U32((edx + eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 252B83: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252B86: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252B87: jne 0x252b7b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252B7B; }
L_252B89: ;
    /* 252B89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 252B8A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 252B8B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
