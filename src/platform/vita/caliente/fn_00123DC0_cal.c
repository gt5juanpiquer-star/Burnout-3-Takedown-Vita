/* 0x00123DC0 — elevado automáticamente de 1537 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00123DC0_elev(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 464 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_123DC0: ;
    /* 123DC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123DC1: mov ebx, esp */
    ebx = esp;
    /* 123DC3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123DC4: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123DC7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 123DCA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123DCB: mov ebp, esp */
    ebp = esp;
    /* 123DCD: sub esp, 0x148 */
    esp = lf_sub(&fl, esp, 0x148u, 0xFFFFFFFFu, 0x80000000u);
    /* 123DD3: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 123DD6: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 123DDC: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 123DDF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 123DE1: mov dword ptr [ebp - 0x30], edx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edx);
    /* 123DE4: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 123DE7: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* 123DEA: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 123DED: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 123DF0: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 123DF3: mov cl, byte ptr [eax + 0x1169] */
    SET_LO8(ecx, U8((eax + 0x1169u), 0));
    /* 123DF9: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* 123DFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123DFD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 123DFF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 123E01: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123E02: jle 0x123e31 */
    if (CC_LE(fl)) goto L_123E31;
    /* 123E04: lea ecx, [eax + 0x850] */
    ecx = (eax + 0x850u);
    /* 123E0A: lea ebx, [ebx] */
    ebx = (ebx);
L_123E10: ;
    /* 123E10: movaps xmm0, xmmword ptr [ecx - 0x30] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFD0u));
    /* 123E14: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 123E17: movaps xmm0, xmmword ptr [ecx - 0x20] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFE0u));
    /* 123E1B: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 123E1F: movsx esi, byte ptr [eax + 0x1169] */
    esi = SX8(U8((eax + 0x1169u), 0));
    /* 123E26: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123E27: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123E2D: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 123E2F: jl 0x123e10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123E10; }
L_123E31: ;
    /* 123E31: movsx ecx, byte ptr [eax + 0x1169] */
    ecx = SX8(U8((eax + 0x1169u), 0));
    /* 123E38: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 123E3A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 123E3C: jle 0x123f39 */
    if (CC_LE(fl)) goto L_123F39;
    /* 123E42: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 123E48: movss xmm3, dword ptr [0x3a59b8] */
    xm3.u[0] = U32(0x003A59B8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 123E50: movss xmm4, dword ptr [0x3b1af0] */
    xm4.u[0] = U32(0x003B1AF0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 123E58: add ecx, 0x4ac */
    ecx = lf_add(&fl, ecx, 0x4ACu, 0xFFFFFFFFu, 0x80000000u);
    /* 123E5E: lea esi, [eax + 0xcc8] */
    esi = (eax + 0xCC8u);
    /* 123E64: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 123E67: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 123E6A: lea ecx, [eax + 0x870] */
    ecx = (eax + 0x870u);
    /* 123E70: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_123E72: ;
    /* 123E72: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 123E75: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 123E78: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 123E7A: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 123E7E: movaps xmmword ptr [ebp + esi - 0x140], xmm0 */
    lf_store_ps((ebp + esi + 0xFFFFFEC0u), &xm0);
    /* 123E86: movaps xmm0, xmmword ptr [ebp + esi - 0x140] */
    lf_load_ps(&xm0, (ebp + esi + 0xFFFFFEC0u));
    /* 123E8E: movaps xmmword ptr [ebp + esi - 0xe0], xmm0 */
    lf_store_ps((ebp + esi + 0xFFFFFF20u), &xm0);
    /* 123E96: jge 0x123ea2 */
    if (CC_GE(fl)) goto L_123EA2;
    /* 123E98: movss xmm2, dword ptr [eax + 0xcac] */
    xm2.u[0] = U32((eax + 0xCACu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 123EA0: jmp 0x123eaa */
    goto L_123EAA;
L_123EA2: ;
    /* 123EA2: movss xmm2, dword ptr [eax + 0xcbc] */
    xm2.u[0] = U32((eax + 0xCBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_123EAA: ;
    /* 123EAA: movss xmm0, dword ptr [ecx + 0x24] */
    xm0.u[0] = U32((ecx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123EAF: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 123EB3: addss xmm1, dword ptr [ecx + 0x24] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x24u), 0);
    /* 123EB8: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 123EBB: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 123EBF: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 123EC3: subss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] - F32((ecx), 0);
    /* 123EC7: movss dword ptr [ebp + esi - 0x13c], xmm1 */
    U32((ebp + esi + 0xFFFFFEC4u), 0) = xm1.u[0];
    /* 123ED0: movss dword ptr [ebp + esi - 0xdc], xmm0 */
    U32((ebp + esi + 0xFFFFFF24u), 0) = xm0.u[0];
    /* 123ED9: cmp byte ptr [edi], 2 */
    (void)lf_sub(&fl, U8((edi), 0), 0x2u, 0xFFu, 0x80u);
    /* 123EDC: movss dword ptr [ebp + edx*4 - 0x78], xmm1 */
    U32((ebp + edx * 4 + 0xFFFFFF88u), 0) = xm1.u[0];
    /* 123EE2: movss dword ptr [ebp + edx*4 - 0x58], xmm0 */
    U32((ebp + edx * 4 + 0xFFFFFFA8u), 0) = xm0.u[0];
    /* 123EE8: jne 0x123f15 */
    if (CC_NE(fl)) goto L_123F15;
    /* 123EEA: movaps xmm1, xmmword ptr [ebp + esi - 0xe0] */
    lf_load_ps(&xm1, (ebp + esi + 0xFFFFFF20u));
    /* 123EF2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 123EF5: movaps xmmword ptr [ebp - 0x40], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFC0u), &xm0);
    /* 123EF9: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123EFD: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 123F01: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* 123F06: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 123F0A: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 123F0D: movaps xmmword ptr [ebp + esi - 0xe0], xmm1 */
    lf_store_ps((ebp + esi + 0xFFFFFF20u), &xm1);
L_123F15: ;
    /* 123F15: add dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 123F19: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 123F1C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123F1D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123F1E: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 123F21: movsx edi, byte ptr [eax + 0x1169] */
    edi = SX8(U8((eax + 0x1169u), 0));
    /* 123F28: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123F2E: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 123F31: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 123F33: jl 0x123e72 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123E72; }
L_123F39: ;
    /* 123F39: movsx ecx, byte ptr [eax + 0x1169] */
    ecx = SX8(U8((eax + 0x1169u), 0));
    /* 123F40: lea edx, [ebp - 0x140] */
    edx = (ebp + 0xFFFFFEC0u);
    /* 123F46: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 123F49: mov ecx, edx */
    ecx = edx;
    /* 123F4B: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 123F4E: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 123F54: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 123F57: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 123F5A: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 123F5D: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 123F60: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 123F64: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 123F68: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 123F6C: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 123F6F: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 123F72: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
L_123F75: ;
    /* 123F75: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123F79: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 123F7D: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 123F80: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 123F83: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 123F88: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 123F8C: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 123F8F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 123F92: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 123F97: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 123F9B: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 123F9E: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 123FA1: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 123FA4: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 123FA7: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 123FAA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123FAB: jne 0x123f75 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_123F75; }
    /* 123FAD: movsx ecx, byte ptr [eax + 0x1169] */
    ecx = SX8(U8((eax + 0x1169u), 0));
    /* 123FB4: lea edx, [ebp - 0xe0] */
    edx = (ebp + 0xFFFFFF20u);
    /* 123FBA: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 123FBD: mov ecx, edx */
    ecx = edx;
    /* 123FBF: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 123FC2: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 123FC8: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 123FCB: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 123FCE: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 123FD1: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 123FD4: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 123FD8: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 123FDC: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 123FE0: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 123FE3: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 123FE6: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
L_123FE9: ;
    /* 123FE9: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123FED: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 123FF1: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 123FF4: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 123FF7: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 123FFC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 124000: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 124003: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 124006: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12400B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12400F: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 124012: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 124015: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 124018: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12401B: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12401E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12401F: jne 0x123fe9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_123FE9; }
    /* 124021: movsx ecx, byte ptr [eax + 0x1169] */
    ecx = SX8(U8((eax + 0x1169u), 0));
    /* 124028: movss xmm0, dword ptr [ebp + ecx*4 - 0x7c] */
    xm0.u[0] = U32((ebp + ecx * 4 + 0xFFFFFF84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12402E: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* 124033: movss xmm0, dword ptr [ebp - 0x74] */
    xm0.u[0] = U32((ebp + 0xFFFFFF8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124038: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 12403D: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124042: maxss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFF0u), 0));
    /* 124047: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 12404C: movsx edx, byte ptr [eax + 0x1169] */
    edx = SX8(U8((eax + 0x1169u), 0));
    /* 124053: movss xmm0, dword ptr [ebp + edx*4 - 0x5c] */
    xm0.u[0] = U32((ebp + edx * 4 + 0xFFFFFFA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124059: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* 12405E: movss xmm0, dword ptr [ebp - 0x54] */
    xm0.u[0] = U32((ebp + 0xFFFFFFACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124063: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 124068: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12406D: minss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFF0u), 0));
    /* 124072: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 124077: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12407C: subss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFFCu), 0);
    /* 124081: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 124084: mov dl, byte ptr [eax + 0x1169] */
    SET_LO8(edx, U8((eax + 0x1169u), 0));
    /* 12408A: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 12408E: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* 124093: movaps xmm1, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFD0u));
    /* 124097: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 12409A: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12409E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1240A0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1240A2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1240A6: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1240A9: movaps xmmword ptr [ebp - 0x30], xmm1 */
    lf_store_ps((ebp + 0xFFFFFFD0u), &xm1);
    /* 1240AD: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 1240B0: jle 0x124271 */
    if (CC_LE(fl)) goto L_124271;
    /* 1240B6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1240B8: lea edi, [eax + 0x8d3] */
    edi = (eax + 0x8D3u);
    /* 1240BE: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_1240C1: ;
    /* 1240C1: mov esi, dword ptr [eax + 0xcc4] */
    esi = U32((eax + 0xCC4u), 0);
    /* 1240C7: cmp byte ptr [esi + ecx + 0x4ac], 3 */
    (void)lf_sub(&fl, U8((esi + ecx + 0x4ACu), 0), 0x3u, 0xFFu, 0x80u);
    /* 1240CF: je 0x124201 */
    if (CC_E(fl)) goto L_124201;
    /* 1240D5: lea esi, [ebp - 0x20] */
    esi = (ebp + 0xFFFFFFE0u);
    /* 1240D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1240D9: lea ecx, [ebp + edx - 0x140] */
    ecx = (ebp + edx + 0xFFFFFEC0u);
    /* 1240E0: lea esi, [ebp - 0x10] */
    esi = (ebp + 0xFFFFFFF0u);
    /* 1240E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1240E4: lea edx, [ebp + edx - 0xe0] */
    edx = (ebp + edx + 0xFFFFFF20u);
    /* 1240EB: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1240EC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1240ED: mov esi, eax */
    esi = eax;
    /* 1240EF: call 0x123b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00123B90)(esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 1240F4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1240F6: je 0x1241fe */
    if (CC_E(fl)) goto L_1241FE;
    /* 1240FC: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1240FF: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 124102: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12410A: mov byte ptr [edi], 1 */
    U8((edi), 0) = (uint8_t)(0x1u);
    /* 12410D: mov eax, dword ptr [ecx + 0x200] */
    eax = U32((ecx + 0x200u), 0);
    /* 124113: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 124116: mov esi, edx */
    esi = edx;
    /* 124118: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12411B: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 12411D: comiss xmm0, dword ptr [eax + 0x34] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x34u), 0));
    /* 124121: jbe 0x12412f */
    if (CC_BE(fl)) goto L_12412F;
    /* 124123: mov eax, dword ptr [ecx + 0x204] */
    eax = U32((ecx + 0x204u), 0);
    /* 124129: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12412D: jmp 0x124133 */
    goto L_124133;
L_12412F: ;
    /* 12412F: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
L_124133: ;
    /* 124133: movaps xmmword ptr [edi - 0x93], xmm0 */
    lf_store_ps((edi + 0xFFFFFF6Du), &xm0);
    /* 12413A: mov ecx, dword ptr [ecx + 0x200] */
    ecx = U32((ecx + 0x200u), 0);
    /* 124140: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 124143: mov dx, word ptr [eax + edx*2] */
    SET_LO16(edx, U16((eax + edx * 2), 0));
    /* 124147: mov word ptr [ebp - 8], dx */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(edx));
    /* 12414B: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 12414E: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 124153: jl 0x12415a */
    if (CC_L(fl)) goto L_12415A;
    /* 124155: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 124158: jle 0x12416a */
    if (CC_LE(fl)) goto L_12416A;
L_12415A: ;
    /* 12415A: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 12415D: jl 0x124164 */
    if (CC_L(fl)) goto L_124164;
    /* 12415F: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 124162: jle 0x12416a */
    if (CC_LE(fl)) goto L_12416A;
L_124164: ;
    /* 124164: cmp byte ptr [ebp - 8], 0x26 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFF8u), 0), 0x26u, 0xFFu, 0x80u);
    /* 124168: jne 0x12416e */
    if (CC_NE(fl)) goto L_12416E;
L_12416A: ;
    /* 12416A: mov word ptr [edi - 3], dx */
    U16((edi + 0xFFFFFFFDu), 0) = (uint16_t)(LO16(edx));
L_12416E: ;
    /* 12416E: movaps xmm2, xmmword ptr [ebp - 0x30] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFFD0u));
    /* 124172: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 124175: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 124178: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 12417B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 12417E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 124182: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 124186: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 124189: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 12418D: movss xmm1, dword ptr [ebp - 0x20] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 124192: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 124196: movaps xmmword ptr [ebp - 0x40], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFC0u), &xm0);
    /* 12419A: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 12419E: movss dword ptr [ebp - 0x40], xmm0 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm0.u[0];
    /* 1241A3: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 1241A7: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 1241AA: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1241AE: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1241B1: divss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = xm0.f[0] / F32((ebp + 0xFFFFFFE4u), 0);
    /* 1241B6: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1241BB: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* 1241BE: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1241C2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1241C6: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1241C9: movaps xmm0, xmmword ptr [ebp + eax - 0x140] */
    lf_load_ps(&xm0, (ebp + eax + 0xFFFFFEC0u));
    /* 1241D1: lea eax, [ebp + eax - 0x140] */
    eax = (ebp + eax + 0xFFFFFEC0u);
    /* 1241D8: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1241DB: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1241DE: movaps xmmword ptr [edi - 0xa3], xmm0 */
    lf_store_ps((edi + 0xFFFFFF5Du), &xm0);
    /* 1241E5: movss xmm0, dword ptr [ebp + eax*4 - 0x78] */
    xm0.u[0] = U32((ebp + eax * 4 + 0xFFFFFF88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1241EB: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1241EE: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1241F2: addss xmm0, dword ptr [edi - 0x63] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0xFFFFFF9Du), 0);
    /* 1241F7: movss dword ptr [edi - 0x4f], xmm0 */
    U32((edi + 0xFFFFFFB1u), 0) = xm0.u[0];
    /* 1241FC: jmp 0x12424c */
    goto L_12424C;
L_1241FE: ;
    /* 1241FE: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
L_124201: ;
    /* 124201: movss xmm0, dword ptr [edi - 0x63] */
    xm0.u[0] = U32((edi + 0xFFFFFF9Du), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124206: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 124209: mov byte ptr [edi + 1], 0 */
    U8((edi + 0x1u), 0) = (uint8_t)(0x0u);
    /* 12420D: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 124213: movaps xmm1, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm1, (edx + 0x10u));
    /* 124217: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 12421C: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 12421F: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124223: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 124227: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 12422A: movaps xmm0, xmmword ptr [edi - 0xb3] */
    lf_load_ps(&xm0, (edi + 0xFFFFFF4Du));
    /* 124231: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 124234: movaps xmmword ptr [edi - 0xa3], xmm0 */
    lf_store_ps((edi + 0xFFFFFF5Du), &xm0);
    /* 12423B: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 124241: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 124245: movaps xmmword ptr [edi - 0x93], xmm0 */
    lf_store_ps((edi + 0xFFFFFF6Du), &xm0);
L_12424C: ;
    /* 12424C: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 12424F: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 124252: movsx esi, byte ptr [eax + 0x1169] */
    esi = SX8(U8((eax + 0x1169u), 0));
    /* 124259: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12425A: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12425D: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 124263: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 124265: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 124268: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 12426B: jl 0x1240c1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1240C1; }
L_124271: ;
    /* 124271: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 124277: mov dx, word ptr [eax + 0x8d0] */
    SET_LO16(edx, U16((eax + 0x8D0u), 0));
    /* 12427E: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124286: mov word ptr [eax + 0x1160], dx */
    U16((eax + 0x1160u), 0) = (uint16_t)(LO16(edx));
    /* 12428D: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 124292: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 124296: movaps xmmword ptr [ebp - 0x50], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFB0u), &xm0);
    /* 12429A: movaps xmmword ptr [ebp - 0x60], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFA0u), &xm0);
    /* 12429E: movss xmm0, dword ptr [ecx + 0x34] */
    xm0.u[0] = U32((ecx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1242A3: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 1242AB: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 1242B1: movss dword ptr [ebp - 0x4c], xmm0 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm0.u[0];
    /* 1242B6: movss xmm0, dword ptr [0x3b1ddc] */
    xm0.u[0] = U32(0x003B1DDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1242BE: movss dword ptr [ecx + 0x49c], xmm0 */
    U32((ecx + 0x49Cu), 0) = xm0.u[0];
    /* 1242C6: mov esi, dword ptr [eax + 0x200] */
    esi = U32((eax + 0x200u), 0);
    /* 1242CC: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1242CE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1242D0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1242D2: jle 0x1243b2 */
    if (CC_LE(fl)) goto L_1243B2;
    /* 1242D8: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 1242DB: jmp 0x1242e0 */
    goto L_1242E0;
L_1242E0: ;
    /* 1242E0: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1242E3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1242E6: lea ecx, [edx + eax] */
    ecx = (edx + eax);
    /* 1242E9: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* 1242EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1242ED: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1242F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1242F1: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* 1242F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1242F5: lea eax, [ecx + 0x20] */
    eax = (ecx + 0x20u);
    /* 1242F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1242F9: lea edx, [ecx + 0x10] */
    edx = (ecx + 0x10u);
    /* 1242FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1242FD: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 124300: call 0x1b25d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B25D0)(ecx, eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 124305: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 124308: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12430A: je 0x124380 */
    if (CC_E(fl)) goto L_124380;
    /* 124310: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124315: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12431A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 12431D: jbe 0x124380 */
    if (CC_BE(fl)) goto L_124380;
    /* 12431F: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 124322: mov eax, dword ptr [ecx + 0xcc4] */
    eax = U32((ecx + 0xCC4u), 0);
    /* 124328: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 12432D: mulss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D24u, 0);
    /* 124335: movss dword ptr [eax + 0x49c], xmm0 */
    U32((eax + 0x49Cu), 0) = xm0.u[0];
    /* 12433D: mov edx, dword ptr [ecx + 0x200] */
    edx = U32((ecx + 0x200u), 0);
    /* 124343: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 124346: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 124349: mov esi, dword ptr [eax + edx + 0x30] */
    esi = U32((eax + edx + 0x30u), 0);
    /* 12434D: lea edx, [eax + edx + 0x30] */
    edx = (eax + edx + 0x30u);
    /* 124351: mov eax, dword ptr [ecx + 0xcc4] */
    eax = U32((ecx + 0xCC4u), 0);
    /* 124357: add eax, 0x490 */
    eax = lf_add(&fl, eax, 0x490u, 0xFFFFFFFFu, 0x80000000u);
    /* 12435C: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 12435E: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 124361: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 124364: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 124367: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 12436A: mov esi, dword ptr [ecx + 0x200] */
    esi = U32((ecx + 0x200u), 0);
    /* 124370: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 124373: mov dx, word ptr [eax + edi*2] */
    SET_LO16(edx, U16((eax + edi * 2), 0));
    /* 124377: mov word ptr [ecx + 0x1160], dx */
    U16((ecx + 0x1160u), 0) = (uint16_t)(LO16(edx));
    /* 12437E: jmp 0x124383 */
    goto L_124383;
L_124380: ;
    /* 124380: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
L_124383: ;
    /* 124383: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 124386: mov eax, dword ptr [ecx + 0x200] */
    eax = U32((ecx + 0x200u), 0);
    /* 12438C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 12438E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12438F: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 124392: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 124394: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 124397: jl 0x1242e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1242E0; }
    /* 12439D: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1243A0: mov byte ptr [ecx + 0x1352], 1 */
    U8((ecx + 0x1352u), 0) = (uint8_t)(0x1u);
    /* 1243A7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1243A8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1243A9: mov esp, ebp */
    esp = ebp;
    /* 1243AB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1243AC: mov esp, ebx */
    esp = ebx;
    /* 1243AE: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1243AF: ret 4 */
    goto Lret;
L_1243B2: ;
    /* 1243B2: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1243B3: mov byte ptr [eax + 0x1352], 1 */
    U8((eax + 0x1352u), 0) = (uint8_t)(0x1u);
    /* 1243BA: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1243BB: mov esp, ebp */
    esp = ebp;
    /* 1243BD: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1243BE: mov esp, ebx */
    esp = ebx;
    /* 1243C0: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1243C1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00123DC0_nat(uint32_t o);
void fn_00123DC0(uint32_t o) { if (xk_elev_cal(0x00123DC0U)) { fn_00123DC0_elev((uint32_t)o); return; } fn_00123DC0_nat(o); }
