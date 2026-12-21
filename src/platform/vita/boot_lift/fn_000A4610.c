/* 0x000A4610 — elevado automáticamente de 1381 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_000A4610(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(2324);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_A4610: ;
    /* A4610: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4611: mov ebp, esp */
    ebp = esp;
    /* A4613: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A4616: sub esp, 0xf4 */
    esp = lf_sub(&fl, esp, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* A461C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A461D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A461E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A461F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* A4622: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A4626: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A462E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A4636: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* A463A: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* A4640: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A4645: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* A4649: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* A464D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* A4650: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* A4654: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* A465A: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A465E: addss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x18u), 0);
    /* A4664: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* A4668: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* A466C: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* A4672: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A4677: addss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x1Cu), 0);
    /* A467D: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* A4681: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* A4685: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A468B: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* A4691: movss xmm2, dword ptr [0x3b07bc] */
    xm2.u[0] = U32(0x003B07BCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A4699: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* A469D: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* A46A3: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* A46A9: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* A46AF: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* A46B5: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* A46B9: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* A46BD: movss xmm0, dword ptr [0x3b1f04] */
    xm0.u[0] = U32(0x003B1F04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A46C5: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* A46CB: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A46D2: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* A46D6: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* A46DC: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* A46E0: mov dword ptr [esp + 0x90], ecx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ecx);
    /* A46E7: mov ecx, dword ptr [0x557a94] */
    ecx = U32(0x00557A94u, 0);
    /* A46ED: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* A46F1: mov eax, dword ptr [0x557a90] */
    eax = U32(0x00557A90u, 0);
    /* A46F6: mov dword ptr [esp + 0xa4], ecx */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(ecx);
    /* A46FD: mov dword ptr [esp + 0x94], edx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(edx);
    /* A4704: mov edx, dword ptr [0x557a98] */
    edx = U32(0x00557A98u, 0);
    /* A470A: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* A4712: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A4715: mov dword ptr [esp + 0xa0], eax */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(eax);
    /* A471C: mov eax, dword ptr [0x557a9c] */
    eax = U32(0x00557A9Cu, 0);
    /* A4721: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* A4727: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* A472B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A472D: mov dword ptr [esp + 0x9c], ecx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* A4734: mov dword ptr [esp + 0xac], edx */
    P_U32((esp + 0xACu), 0) = (uint32_t)(edx);
    /* A473B: mov dword ptr [esp + 0xb0], eax */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(eax);
    /* A4742: mov eax, dword ptr [0x464a5c] */
    eax = U32(0x00464A5Cu, 0);
    /* A4747: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* A474E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A474F: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* A4755: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* A4759: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A475A: mov dword ptr [esp + 0xa8], edx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(edx);
    /* A4761: lea edx, [esp + 0x8c] */
    edx = (esp + 0x8Cu);
    /* A4768: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4769: mov dword ptr [esp + 0xc0], eax */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(eax);
    /* A4770: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* A4774: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4775: lea ecx, [esp + 0xd4] */
    ecx = (esp + 0xD4u);
    /* A477C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A477D: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* A4784: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* A478B: lea edi, [esp + 0xb0] */
    edi = (esp + 0xB0u);
    /* A4792: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* A4798: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A479D: mov edx, dword ptr [esp + 0xc0] */
    edx = P_U32((esp + 0xC0u), 0);
    /* A47A4: mov eax, dword ptr [esp + 0xc4] */
    eax = P_U32((esp + 0xC4u), 0);
    /* A47AB: mov ecx, dword ptr [esp + 0xc8] */
    ecx = P_U32((esp + 0xC8u), 0);
    /* A47B2: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* A47B6: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* A47BA: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* A47BD: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A47C3: mulss xmm1, dword ptr [ebx + 0x28] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x28u), 0);
    /* A47C8: mov edx, dword ptr [esp + 0xcc] */
    edx = P_U32((esp + 0xCCu), 0);
    /* A47CF: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* A47D7: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* A47DD: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* A47E1: movss xmm1, dword ptr [ebx + 0x2c] */
    xm1.u[0] = U32((ebx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A47E6: mulss xmm1, dword ptr [esp + 0x34] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x34u), 0);
    /* A47EC: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* A47F2: movss xmm1, dword ptr [ebx + 0x20] */
    xm1.u[0] = U32((ebx + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A47F7: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* A47FB: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* A47FF: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* A4803: addss xmm1, dword ptr [esp + 0x28] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x28u), 0);
    /* A4809: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* A480F: movss xmm1, dword ptr [ebx + 0x24] */
    xm1.u[0] = U32((ebx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4814: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* A4818: addss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x2Cu), 0);
    /* A481E: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* A4824: movss xmm1, dword ptr [ebx + 0x28] */
    xm1.u[0] = U32((ebx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4829: mulss xmm1, dword ptr [esp + 0x38] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x38u), 0);
    /* A482F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* A4833: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* A4837: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* A483B: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* A4841: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* A4845: movss xmm1, dword ptr [ebx + 0x2c] */
    xm1.u[0] = U32((ebx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A484A: mulss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x3Cu), 0);
    /* A4850: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* A4856: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* A485A: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* A485E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* A4862: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* A4866: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* A486A: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* A486F: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* A4873: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* A4877: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* A487A: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* A487E: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* A4883: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* A4887: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* A488B: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* A488F: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* A4893: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* A4896: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* A4899: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* A489E: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* A48A2: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* A48A6: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* A48AA: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* A48AE: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* A48B5: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* A48B9: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* A48BD: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* A48C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A48C2: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* A48C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A48C7: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* A48CB: call dword ptr [esp + 0x104] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x104u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* A48D2: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* A48D5: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A48D9: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A48E1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* A48E5: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* A48EB: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A48F0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* A48F4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* A48F8: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* A48FE: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* A4902: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* A4906: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* A4909: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A490D: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* A4911: addss xmm1, dword ptr [esp + 0x30] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x30u), 0);
    /* A4917: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* A491D: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4922: addss xmm1, dword ptr [esp + 0x34] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x34u), 0);
    /* A4928: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* A492C: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* A4932: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* A4936: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A4939: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* A493D: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* A4941: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4947: addss xmm1, dword ptr [0x3a82f4] */
    xm1.f[0] = xm1.f[0] + F32(0x003A82F4u, 0);
    /* A494F: mov edx, dword ptr [0x557aa0] */
    edx = U32(0x00557AA0u, 0);
    /* A4955: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* A495B: movss xmm1, dword ptr [0x3b07bc] */
    xm1.u[0] = U32(0x003B07BCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4963: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* A4969: movss xmm1, dword ptr [0x3b1f04] */
    xm1.u[0] = U32(0x003B1F04u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4971: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* A4975: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* A497B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* A497F: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* A4986: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* A498D: mov ecx, dword ptr [0x557aa8] */
    ecx = U32(0x00557AA8u, 0);
    /* A4993: mov dword ptr [esp + 0xa8], ecx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(ecx);
    /* A499A: mov dword ptr [esp + 0xa0], edx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(edx);
    /* A49A1: mov edx, dword ptr [0x557aac] */
    edx = U32(0x00557AACu, 0);
    /* A49A7: movaps xmmword ptr [esp + 0x80], xmm1 */
    lf_store_ps_p((esp + 0x80u), &xm1);
    /* A49AF: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A49B7: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* A49BE: mov eax, dword ptr [0x557aa4] */
    eax = U32(0x00557AA4u, 0);
    /* A49C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A49C5: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* A49CB: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* A49CF: mov dword ptr [esp + 0x9c], ecx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* A49D6: mov dword ptr [esp + 0xb0], edx */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(edx);
    /* A49DD: mov dword ptr [esp + 0xa8], eax */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(eax);
    /* A49E4: mov eax, dword ptr [0x464a5c] */
    eax = U32(0x00464A5Cu, 0);
    /* A49E9: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* A49EF: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* A49F3: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* A49FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A49FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A49FC: mov dword ptr [esp + 0xa8], edx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(edx);
    /* A4A03: lea edx, [esp + 0x8c] */
    edx = (esp + 0x8Cu);
    /* A4A0A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4A0B: mov dword ptr [esp + 0xc0], eax */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(eax);
    /* A4A12: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* A4A16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4A17: lea ecx, [esp + 0xd4] */
    ecx = (esp + 0xD4u);
    /* A4A1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4A1F: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* A4A26: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* A4A2D: lea edi, [esp + 0xb0] */
    edi = (esp + 0xB0u);
    /* A4A34: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A4A39: mov edx, dword ptr [esp + 0xc0] */
    edx = P_U32((esp + 0xC0u), 0);
    /* A4A40: mov eax, dword ptr [esp + 0xc4] */
    eax = P_U32((esp + 0xC4u), 0);
    /* A4A47: movss xmm1, dword ptr [ebx + 0x28] */
    xm1.u[0] = U32((ebx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4A4C: mov ecx, dword ptr [esp + 0xc8] */
    ecx = P_U32((esp + 0xC8u), 0);
    /* A4A53: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* A4A5B: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* A4A5F: mulss xmm1, dword ptr [esp + 0x30] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x30u), 0);
    /* A4A65: mov edx, dword ptr [esp + 0xcc] */
    edx = P_U32((esp + 0xCCu), 0);
    /* A4A6C: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* A4A72: movss xmm1, dword ptr [ebx + 0x2c] */
    xm1.u[0] = U32((ebx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4A77: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* A4A7B: mulss xmm1, dword ptr [esp + 0x34] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x34u), 0);
    /* A4A81: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* A4A85: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* A4A8B: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* A4A8F: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* A4A93: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* A4A97: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4A9D: addss xmm1, dword ptr [ebx + 0x20] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x20u), 0);
    /* A4AA2: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* A4AA8: movss xmm1, dword ptr [ebx + 0x24] */
    xm1.u[0] = U32((ebx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4AAD: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* A4AB1: addss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x1Cu), 0);
    /* A4AB7: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* A4ABD: movss xmm1, dword ptr [ebx + 0x28] */
    xm1.u[0] = U32((ebx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4AC2: mulss xmm1, dword ptr [esp + 0x38] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x38u), 0);
    /* A4AC8: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* A4ACC: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* A4AD0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* A4AD4: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* A4ADA: movss xmm1, dword ptr [ebx + 0x2c] */
    xm1.u[0] = U32((ebx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4ADF: mulss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x3Cu), 0);
    /* A4AE5: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* A4AE9: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* A4AEE: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* A4AF2: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* A4AF6: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* A4AFC: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* A4B00: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* A4B04: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* A4B08: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* A4B0C: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* A4B10: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* A4B13: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* A4B17: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* A4B1C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* A4B20: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* A4B24: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* A4B28: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* A4B2C: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* A4B2F: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* A4B32: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* A4B37: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* A4B3B: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* A4B3F: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* A4B43: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* A4B47: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* A4B4E: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* A4B52: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* A4B56: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* A4B5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4B5B: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* A4B5F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4B60: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* A4B64: call dword ptr [esp + 0x104] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x104u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* A4B6B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A4B6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4B6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A4B70: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A4B71: mov esp, ebp */
    esp = ebp;
    /* A4B73: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A4B74: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
