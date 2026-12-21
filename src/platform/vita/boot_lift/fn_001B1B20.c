/* 0x001B1B20 — elevado automáticamente de 1459 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B25D0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B1B20(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3790);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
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
    esp = lf_base + 544 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1B1B20: ;
    /* 1B1B20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1B21: mov ebp, esp */
    ebp = esp;
    /* 1B1B23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1B26: sub esp, 0x184 */
    esp = lf_sub(&fl, esp, 0x184u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1B2C: movzx ecx, byte ptr [eax + 0xc] */
    ecx = U8((eax + 0xCu), 0);
    /* 1B1B30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1B31: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1B1B33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1B34: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 1B1B37: movzx eax, byte ptr [eax + 0xd] */
    eax = U8((eax + 0xDu), 0);
    /* 1B1B3B: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B1B3E: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1B40: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1B42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1B43: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1B1B4B: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1B1B4F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1B1B53: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1B1B57: jae 0x1b20bf */
    if (CC_AE(fl)) goto L_1B20BF;
    /* 1B1B5D: lea ecx, [ecx] */
    ecx = (ecx);
L_1B1B60: ;
    /* 1B1B60: movzx eax, byte ptr [ebx + 2] */
    eax = U8((ebx + 0x2u), 0);
    /* 1B1B64: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1B1B67: movss xmm0, dword ptr [esi + eax*4] */
    xm0.u[0] = U32((esi + eax * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1B6C: lea eax, [esi + eax*4] */
    eax = (esi + eax * 4);
    /* 1B1B6F: movss dword ptr [esp + 0xd0], xmm0 */
    P_U32((esp + 0xD0u), 0) = xm0.u[0];
    /* 1B1B78: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1B7D: movss dword ptr [esp + 0xd4], xmm0 */
    P_U32((esp + 0xD4u), 0) = xm0.u[0];
    /* 1B1B86: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1B8B: movzx eax, byte ptr [ebx + 1] */
    eax = U8((ebx + 0x1u), 0);
    /* 1B1B8F: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1B1B92: lea eax, [esi + ecx*4] */
    eax = (esi + ecx * 4);
    /* 1B1B95: movss dword ptr [esp + 0xd8], xmm0 */
    P_U32((esp + 0xD8u), 0) = xm0.u[0];
    /* 1B1B9E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1BA2: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1B1BA5: movss dword ptr [esp + 0x100], xmm0 */
    P_U32((esp + 0x100u), 0) = xm0.u[0];
    /* 1B1BAE: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1BB3: movss dword ptr [esp + 0x104], xmm0 */
    P_U32((esp + 0x104u), 0) = xm0.u[0];
    /* 1B1BBC: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1BC1: movzx eax, byte ptr [ebx] */
    eax = U8((ebx), 0);
    /* 1B1BC4: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1B1BC7: lea eax, [esi + edx*4] */
    eax = (esi + edx * 4);
    /* 1B1BCA: movss dword ptr [esp + 0x108], xmm0 */
    P_U32((esp + 0x108u), 0) = xm0.u[0];
    /* 1B1BD3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1BD7: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 1B1BDD: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1BE2: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 1B1BE8: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1BED: lea eax, [esp + 0x178] */
    eax = (esp + 0x178u);
    /* 1B1BF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1BF5: lea ecx, [esp + 0x178] */
    ecx = (esp + 0x178u);
    /* 1B1BFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1BFD: lea edx, [esp + 0x178] */
    edx = (esp + 0x178u);
    /* 1B1C04: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1C05: lea eax, [esp + 0xdc] */
    eax = (esp + 0xDCu);
    /* 1B1C0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1C0D: lea ecx, [esp + 0x110] */
    ecx = (esp + 0x110u);
    /* 1B1C14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1C15: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 1B1C19: mov eax, edi */
    eax = edi;
    /* 1B1C1B: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 1B1C21: call 0x1b25d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B25D0)(ecx, eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1B1C26: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1C29: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B1C2B: je 0x1b1e05 */
    if (CC_E(fl)) goto L_1B1E05;
    /* 1B1C31: movss xmm0, dword ptr [esp + 0x170] */
    xm0.u[0] = P_U32((esp + 0x170u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1C3A: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1C3D: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1B1C43: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1B1C47: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1B1C4A: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1B1C4E: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1B1C51: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1B1C54: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B1C5A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B1C5E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B1C61: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1B1C64: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1B1C69: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 1B1C6D: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 1B1C71: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 1B1C75: mov dword ptr [esp + 0x120], edx */
    P_U32((esp + 0x120u), 0) = (uint32_t)(edx);
    /* 1B1C7C: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 1B1C80: mov dword ptr [esp + 0x124], eax */
    P_U32((esp + 0x124u), 0) = (uint32_t)(eax);
    /* 1B1C87: mov dword ptr [esp + 0x128], ecx */
    P_U32((esp + 0x128u), 0) = (uint32_t)(ecx);
    /* 1B1C8E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1B1C92: mov dword ptr [esp + 0x12c], edx */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(edx);
    /* 1B1C99: movzx eax, byte ptr [ebx + 2] */
    eax = U8((ebx + 0x2u), 0);
    /* 1B1C9D: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1B1CA0: movss xmm0, dword ptr [ecx + eax*4] */
    xm0.u[0] = U32((ecx + eax * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1CA5: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 1B1CAE: movss xmm0, dword ptr [ecx + eax*4 + 4] */
    xm0.u[0] = U32((ecx + eax * 4 + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1CB4: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 1B1CB7: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 1B1CC0: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1CC5: movzx eax, byte ptr [ebx + 1] */
    eax = U8((ebx + 0x1u), 0);
    /* 1B1CC9: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 1B1CD2: movaps xmm1, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm1, (esp + 0xB0u));
    /* 1B1CDA: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1B1CDD: movss xmm0, dword ptr [ecx + edx*4] */
    xm0.u[0] = U32((ecx + edx * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1CE2: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* 1B1CEB: movss xmm0, dword ptr [ecx + edx*4 + 4] */
    xm0.u[0] = U32((ecx + edx * 4 + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1CF1: lea eax, [ecx + edx*4] */
    eax = (ecx + edx * 4);
    /* 1B1CF4: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 1B1CFD: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1D02: movzx eax, byte ptr [ebx] */
    eax = U8((ebx), 0);
    /* 1B1D05: movss dword ptr [esp + 0x118], xmm0 */
    P_U32((esp + 0x118u), 0) = xm0.u[0];
    /* 1B1D0E: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1B1D11: movss xmm0, dword ptr [ecx + eax*4] */
    xm0.u[0] = U32((ecx + eax * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1D16: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 1B1D1F: movss xmm0, dword ptr [ecx + eax*4 + 4] */
    xm0.u[0] = U32((ecx + eax * 4 + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1D25: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 1B1D28: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 1B1D31: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1D36: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1B1D39: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 1B1D42: movaps xmm2, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm2, (esp + 0x90u));
    /* 1B1D4A: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 1B1D52: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 1B1D55: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1B1D58: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1B1D5C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B1D5F: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1B1D63: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1B1D67: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1B1D6A: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1B1D6E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B1D71: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1B1D74: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1B1D77: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1B1D7A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1B1D7D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B1D80: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1B1D84: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1B1D88: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1B1D8B: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1B1D8F: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1B1D93: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 1B1D98: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 1B1D9C: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 1B1DA2: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 1B1DA7: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B1DAA: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 1B1DAF: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B1DB3: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B1DB7: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 1B1DBB: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B1DBE: shufps xmm2, xmm1, 0 */
    lf_shufps(&xm2, &xm1, 0x0);
    /* 1B1DC2: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1B1DC5: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 1B1DCD: mov dword ptr [esp + 0x180], ebx */
    P_U32((esp + 0x180u), 0) = (uint32_t)(ebx);
    /* 1B1DD4: mov dword ptr [esp + 0x184], 0 */
    P_U32((esp + 0x184u), 0) = (uint32_t)(0x0u);
    /* 1B1DDF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1DE0: lea eax, [esp + 0x124] */
    eax = (esp + 0x124u);
    /* 1B1DE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1DE8: call dword ptr [ebp + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((ebp + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1B1DEB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1DEE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B1DF0: je 0x1b20ca */
    if (CC_E(fl)) goto L_1B20CA;
    /* 1B1DF6: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1B1DFA: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1B1DFD: mov dword ptr [esp + 0x18], 1 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
L_1B1E05: ;
    /* 1B1E05: mov al, byte ptr [ebx + 3] */
    SET_LO8(eax, U8((ebx + 0x3u), 0));
    /* 1B1E08: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1B1E0A: jae 0x1b20ad */
    if (CC_AE(fl)) goto L_1B20AD;
    /* 1B1E10: movzx eax, al */
    eax = LO8(eax);
    /* 1B1E13: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1B1E16: movss xmm0, dword ptr [esi + ecx*4] */
    xm0.u[0] = U32((esi + ecx * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E1B: lea eax, [esi + ecx*4] */
    eax = (esi + ecx * 4);
    /* 1B1E1E: movss dword ptr [esp + 0xf0], xmm0 */
    P_U32((esp + 0xF0u), 0) = xm0.u[0];
    /* 1B1E27: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E2C: movss dword ptr [esp + 0xf4], xmm0 */
    P_U32((esp + 0xF4u), 0) = xm0.u[0];
    /* 1B1E35: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E3A: movzx eax, byte ptr [ebx + 1] */
    eax = U8((ebx + 0x1u), 0);
    /* 1B1E3E: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1B1E41: lea eax, [esi + edx*4] */
    eax = (esi + edx * 4);
    /* 1B1E44: movss dword ptr [esp + 0xf8], xmm0 */
    P_U32((esp + 0xF8u), 0) = xm0.u[0];
    /* 1B1E4D: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E51: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 1B1E57: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E5C: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 1B1E62: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E67: movzx eax, byte ptr [ebx + 2] */
    eax = U8((ebx + 0x2u), 0);
    /* 1B1E6B: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1B1E6E: lea eax, [esi + eax*4] */
    eax = (esi + eax * 4);
    /* 1B1E71: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 1B1E77: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E7B: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 1B1E84: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E89: lea ecx, [esp + 0x178] */
    ecx = (esp + 0x178u);
    /* 1B1E90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1E91: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 1B1E9A: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1E9F: lea edx, [esp + 0x178] */
    edx = (esp + 0x178u);
    /* 1B1EA6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1EA7: lea eax, [esp + 0x178] */
    eax = (esp + 0x178u);
    /* 1B1EAE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1EAF: lea ecx, [esp + 0xfc] */
    ecx = (esp + 0xFCu);
    /* 1B1EB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1EB7: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 1B1EBE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1EBF: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 1B1EC6: mov eax, edi */
    eax = edi;
    /* 1B1EC8: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 1B1ED1: call 0x1b25d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B25D0)(ecx, eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1B1ED6: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1ED9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B1EDB: je 0x1b20ad */
    if (CC_E(fl)) goto L_1B20AD;
    /* 1B1EE1: movss xmm0, dword ptr [esp + 0x170] */
    xm0.u[0] = P_U32((esp + 0x170u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1EEA: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1EED: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1B1EF3: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1B1EF7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1B1EFA: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1B1EFE: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1B1F01: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1B1F04: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B1F0A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B1F0E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B1F11: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1B1F14: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1B1F19: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 1B1F1D: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 1B1F21: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 1B1F25: mov dword ptr [esp + 0x120], eax */
    P_U32((esp + 0x120u), 0) = (uint32_t)(eax);
    /* 1B1F2C: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 1B1F30: mov dword ptr [esp + 0x12c], eax */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(eax);
    /* 1B1F37: mov dword ptr [esp + 0x124], ecx */
    P_U32((esp + 0x124u), 0) = (uint32_t)(ecx);
    /* 1B1F3E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1B1F42: mov dword ptr [esp + 0x128], edx */
    P_U32((esp + 0x128u), 0) = (uint32_t)(edx);
    /* 1B1F49: movzx eax, byte ptr [ebx + 3] */
    eax = U8((ebx + 0x3u), 0);
    /* 1B1F4D: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1B1F50: movss xmm0, dword ptr [ecx + edx*4] */
    xm0.u[0] = U32((ecx + edx * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1F55: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 1B1F5E: movss xmm0, dword ptr [ecx + edx*4 + 4] */
    xm0.u[0] = U32((ecx + edx * 4 + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1F64: movss dword ptr [esp + 0xe4], xmm0 */
    P_U32((esp + 0xE4u), 0) = xm0.u[0];
    /* 1B1F6D: movss xmm0, dword ptr [ecx + edx*4 + 8] */
    xm0.u[0] = U32((ecx + edx * 4 + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1F73: lea eax, [ecx + edx*4] */
    eax = (ecx + edx * 4);
    /* 1B1F76: movzx eax, byte ptr [ebx + 1] */
    eax = U8((ebx + 0x1u), 0);
    /* 1B1F7A: movss dword ptr [esp + 0xe8], xmm0 */
    P_U32((esp + 0xE8u), 0) = xm0.u[0];
    /* 1B1F83: movaps xmm1, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm1, (esp + 0xE0u));
    /* 1B1F8B: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1B1F8E: movss xmm0, dword ptr [ecx + eax*4] */
    xm0.u[0] = U32((ecx + eax * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1F93: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 1B1F9C: movss xmm0, dword ptr [ecx + eax*4 + 4] */
    xm0.u[0] = U32((ecx + eax * 4 + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1FA2: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 1B1FA5: movss dword ptr [esp + 0xc4], xmm0 */
    P_U32((esp + 0xC4u), 0) = xm0.u[0];
    /* 1B1FAE: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1FB3: movzx eax, byte ptr [ebx + 2] */
    eax = U8((ebx + 0x2u), 0);
    /* 1B1FB7: movss dword ptr [esp + 0xc8], xmm0 */
    P_U32((esp + 0xC8u), 0) = xm0.u[0];
    /* 1B1FC0: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1B1FC3: movss xmm0, dword ptr [ecx + edx*4] */
    xm0.u[0] = U32((ecx + edx * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1FC8: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 1B1FD1: movss xmm0, dword ptr [ecx + edx*4 + 4] */
    xm0.u[0] = U32((ecx + edx * 4 + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1FD7: lea eax, [ecx + edx*4] */
    eax = (ecx + edx * 4);
    /* 1B1FDA: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* 1B1FE3: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B1FE8: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1B1FEB: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 1B1FF4: movaps xmm2, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm2, (esp + 0xA0u));
    /* 1B1FFC: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 1B2004: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 1B2007: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1B200A: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1B200E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B2011: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1B2015: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1B2019: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1B201C: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1B2020: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B2023: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1B2026: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1B2029: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1B202C: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1B202F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B2032: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1B2036: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1B203A: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1B203D: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1B2041: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1B2045: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 1B204A: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 1B204E: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 1B2054: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 1B2059: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B205C: mov eax, 0x38364c */
    eax = 0x38364Cu;
    /* 1B2061: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B2065: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B2069: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 1B206D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B2070: shufps xmm2, xmm1, 0 */
    lf_shufps(&xm2, &xm1, 0x0);
    /* 1B2074: mov esi, 1 */
    esi = 0x1u;
    /* 1B2079: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1B207C: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 1B2084: mov dword ptr [esp + 0x180], ebx */
    P_U32((esp + 0x180u), 0) = (uint32_t)(ebx);
    /* 1B208B: mov dword ptr [esp + 0x184], esi */
    P_U32((esp + 0x184u), 0) = (uint32_t)(esi);
    /* 1B2092: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2093: lea edx, [esp + 0x124] */
    edx = (esp + 0x124u);
    /* 1B209A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B209B: call dword ptr [ebp + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ebp + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B209E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B20A1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B20A3: je 0x1b20ca */
    if (CC_E(fl)) goto L_1B20CA;
    /* 1B20A5: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1B20A9: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
L_1B20AD: ;
    /* 1B20AD: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1B20B1: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1B20B5: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B20B7: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B20B9: jb 0x1b1b60 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B1B60; }
L_1B20BF: ;
    /* 1B20BF: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1B20C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B20C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B20C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B20C6: mov esp, ebp */
    esp = ebp;
    /* 1B20C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B20C9: ret  */
    goto Lret;
L_1B20CA: ;
    /* 1B20CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B20CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B20CC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B20CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B20CF: mov esp, ebp */
    esp = ebp;
    /* 1B20D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B20D2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
