/* 0x001C46E0 — elevado automáticamente de 495 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001C46E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4063);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1C46E0: ;
    /* 1C46E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C46E1: mov ebp, esp */
    ebp = esp;
    /* 1C46E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C46E6: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C46EC: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1C46EF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C46F7: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C46FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C46FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C46FC: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1C4702: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1C4708: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1C470E: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1C4714: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4718: mulss xmm0, dword ptr [eax + 0x18] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x18u), 0);
    /* 1C471D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C4723: movss xmm0, dword ptr [eax + 0x1c] */
    xm0.u[0] = U32((eax + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4728: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* 1C472D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1C4731: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 1C4734: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1C4738: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1C473B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C4741: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4745: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 1C474B: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1C474F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C4755: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C475A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1C475E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C4760: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1C4764: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 1C4767: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4768: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 1C476B: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1C476F: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 1C4775: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4776: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1C477C: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1C4780: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4781: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1C4785: lea edx, [eax + 0x28] */
    edx = (eax + 0x28u);
    /* 1C4788: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 1C478B: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 1C478F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4790: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 1C4797: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4798: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1C479D: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* 1C47A1: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* 1C47A5: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 1C47A9: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 1C47B1: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1C47B5: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* 1C47B9: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1C47BD: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1C47C0: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C47C5: mulss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x20u), 0);
    /* 1C47CB: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C47D1: movss xmm1, dword ptr [eax + 0x2c] */
    xm1.u[0] = U32((eax + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C47D6: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1C47DA: mulss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x24u), 0);
    /* 1C47E0: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C47E4: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C47EA: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1C47EE: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C47F2: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1C47F6: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C47FC: addss xmm1, dword ptr [eax + 0x20] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x20u), 0);
    /* 1C4801: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C4807: movss xmm1, dword ptr [eax + 0x24] */
    xm1.u[0] = U32((eax + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C480C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C4810: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1C4814: addss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 1C481A: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C4820: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4825: mulss xmm1, dword ptr [esp + 0x28] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x28u), 0);
    /* 1C482B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C482F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C4835: movss xmm1, dword ptr [eax + 0x2c] */
    xm1.u[0] = U32((eax + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C483A: mulss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x2Cu), 0);
    /* 1C4840: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1C4845: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1C4849: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 1C484D: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C4853: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C4857: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 1C485B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C485F: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1C4863: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 1C4867: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1C486B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1C486E: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1C4872: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1C4877: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1C487B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1C487F: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1C4883: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1C4887: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1C488A: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 1C488D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1C4892: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 1C4896: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 1C489A: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 1C489E: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1C48A2: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 1C48A9: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1C48AD: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1C48B1: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 1C48B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C48B6: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1C48BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C48BB: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 1C48BF: call dword ptr [esp + 0xb4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, P_U32((esp + 0xB4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1C48C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C48C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C48CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C48CB: mov esp, ebp */
    esp = ebp;
    /* 1C48CD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C48CE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
