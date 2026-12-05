/* 0x0023EC00 — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0023EC00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6267);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_23EC00: ;
    /* 23EC00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EC01: mov ebp, esp */
    ebp = esp;
    /* 23EC03: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC06: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EC07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EC08: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23EC09: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 23EC0C: fld st(0) */
    fp[1] = fp[0];
    /* 23EC0E: fmul dword ptr [0x373d0c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373D0Cu, 0))));
    /* 23EC14: fistp dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)lf_fist32(fp[1], fcw);
    /* 23EC17: fmul dword ptr [0x373d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373D10u, 0))));
    /* 23EC1D: fistp dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 23EC20: mov eax, 0x10000000 */
    eax = 0x10000000u;
    /* 23EC25: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 23EC26: idiv dword ptr [ebp - 0x14] */
    { int32_t lf_d = (int32_t)U32((ebp + 0xFFFFFFECu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 23EC29: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 23EC2C: mov esi, eax */
    esi = eax;
    /* 23EC2E: movss xmm6, dword ptr [0x373d14] */
    xm6.u[0] = U32(0x00373D14u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 23EC36: movss xmm7, dword ptr [0x373d18] */
    xm7.u[0] = U32(0x00373D18u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 23EC3E: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* 23EC41: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* 23EC44: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 23EC47: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 23EC4A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 23EC4C: imul edx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23EC4F: mov ecx, 0x4000 */
    ecx = 0x4000u;
    /* 23EC54: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC56: jge 0x23ec65 */
    if (CC_GE(fl)) goto L_23EC65;
L_23EC58: ;
    /* 23EC58: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 23EC5B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC5E: imul edx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23EC61: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC63: jl 0x23ec58 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23EC58; }
L_23EC65: ;
    /* 23EC65: add esi, 0x800 */
    esi = lf_add(&fl, esi, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC6B: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 23EC6E: sar esi, 0xc */
    esi = lf_sar(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC71: cmp esi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23EC74: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 23EC77: jge 0x23ece5 */
    if (CC_GE(fl)) goto L_23ECE5;
    /* 23EC79: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
L_23EC7C: ;
    /* 23EC7C: add ecx, 0x8000 */
    ecx = lf_add(&fl, ecx, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC82: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 23EC85: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC87: jge 0x23ecb9 */
    if (CC_GE(fl)) goto L_23ECB9;
    /* 23EC89: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
L_23EC8B: ;
    /* 23EC8B: and edx, 0x7fff */
    edx = lf_logic(&fl, edx & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC91: sar edx, 7 */
    edx = lf_sar(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23EC94: movss xmm0, dword ptr [edx*4 + 0x3736c8] */
    xm0.u[0] = U32((edx * 4 + 0x3736C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23EC9D: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 23ECA1: mulss xmm0, dword ptr [eax + esi*4] */
    xm0.f[0] = xm0.f[0] * F32((eax + esi * 4), 0);
    /* 23ECA6: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 23ECA9: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23ECAC: mov edx, esi */
    edx = esi;
    /* 23ECAE: imul edx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23ECB1: maxss xmm1, xmm0 */
    xm1.f[0] = lf_maxss(xm1.f[0], xm0.f[0]);
    /* 23ECB5: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23ECB7: jl 0x23ec8b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23EC8B; }
L_23ECB9: ;
    /* 23ECB9: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 23ECBC: movss xmm0, dword ptr [eax + esi*4] */
    xm0.u[0] = U32((eax + esi * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 23ECC1: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 23ECC4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 23ECC8: add esi, dword ptr [ebp - 0xc] */
    esi = lf_add(&fl, esi, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23ECCB: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 23ECCE: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 23ECD2: sar esi, 0xc */
    esi = lf_sar(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 23ECD5: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 23ECD9: cmp esi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23ECDC: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 23ECDF: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 23ECE3: jl 0x23ec7c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23EC7C; }
L_23ECE5: ;
    /* 23ECE5: mulss xmm4, dword ptr [0x373d1c] */
    xm4.f[0] = xm4.f[0] * F32(0x00373D1Cu, 0);
    /* 23ECED: mulss xmm5, dword ptr [0x373d20] */
    xm5.f[0] = xm5.f[0] * F32(0x00373D20u, 0);
    /* 23ECF5: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 23ECF9: mulss xmm4, dword ptr [ebp + 0x1c] */
    xm4.f[0] = xm4.f[0] * F32((ebp + 0x1Cu), 0);
    /* 23ECFE: movss dword ptr [ebp - 4], xmm4 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm4.u[0];
    /* 23ED03: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 23ED06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23ED07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23ED08: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23ED09: mov esp, ebp */
    esp = ebp;
    /* 23ED0B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23ED0C: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
