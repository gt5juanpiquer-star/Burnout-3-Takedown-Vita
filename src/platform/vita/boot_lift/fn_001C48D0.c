/* 0x001C48D0 — elevado automáticamente de 566 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001C48D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4064);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C48D0: ;
    /* 1C48D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C48D1: mov ebp, esp */
    ebp = esp;
    /* 1C48D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C48D6: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C48DC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C48E4: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1C48E7: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1C48ED: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1C48F3: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1C48F9: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1C48FF: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4903: mulss xmm0, dword ptr [eax + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x10u), 0);
    /* 1C4908: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1C490D: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4912: mulss xmm0, dword ptr [edx + 4] */
    xm0.f[0] = xm0.f[0] * F32((edx + 0x4u), 0);
    /* 1C4917: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1C491A: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1C4920: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4925: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1C4929: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C492D: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1C4931: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4932: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C4935: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4939: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 1C493F: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1C4945: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C4949: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C494E: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x28u), 0);
    /* 1C4954: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1C495A: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C495F: mulss xmm0, dword ptr [eax + 0x18] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x18u), 0);
    /* 1C4964: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1C4968: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1C496C: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1C4972: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4977: mulss xmm0, dword ptr [eax + 0x1c] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x1Cu), 0);
    /* 1C497C: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1C4980: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C4984: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1C498A: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4990: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1C4994: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 1C499A: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1C499E: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1C49A2: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1C49A8: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C49AC: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C49B2: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 1C49B8: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1C49BC: mulss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x2Cu), 0);
    /* 1C49C2: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1C49C8: movss xmm1, dword ptr [ecx + 0x2c] */
    xm1.u[0] = U32((ecx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C49CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C49CE: mov edi, dword ptr [eax + 0x18] */
    edi = U32((eax + 0x18u), 0);
    /* 1C49D1: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* 1C49D5: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1C49D8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1C49DE: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1C49E2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1C49E5: mov dword ptr [esp + 0x78], edi */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edi);
    /* 1C49E9: mov edi, dword ptr [eax + 0x1c] */
    edi = U32((eax + 0x1Cu), 0);
    /* 1C49EC: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1C49F0: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C49F4: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 1C49F8: mulss xmm1, dword ptr [esp + 0x34] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x34u), 0);
    /* 1C49FE: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C4A04: mov eax, edi */
    eax = edi;
    /* 1C4A06: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1C4A0A: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4A10: addss xmm1, dword ptr [ecx + 0x20] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x20u), 0);
    /* 1C4A15: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1C4A19: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1C4A1D: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C4A23: movss xmm1, dword ptr [ecx + 0x24] */
    xm1.u[0] = U32((ecx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4A28: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C4A2C: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1C4A30: addss xmm1, dword ptr [esp + 0xc] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0xCu), 0);
    /* 1C4A36: mov dword ptr [esp + 0x74], esi */
    P_U32((esp + 0x74u), 0) = (uint32_t)(esi);
    /* 1C4A3A: mov dword ptr [esp + 0x7c], edi */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edi);
    /* 1C4A3E: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 1C4A46: mov dword ptr [esp + 0xac], 0x1c1cf0 */
    P_U32((esp + 0xACu), 0) = (uint32_t)(0x1C1CF0u);
    /* 1C4A51: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1C4A56: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C4A5C: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1C4A60: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4A65: mulss xmm1, dword ptr [esp + 0x38] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x38u), 0);
    /* 1C4A6B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1C4A6F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C4A75: movss xmm1, dword ptr [ecx + 0x2c] */
    xm1.u[0] = U32((ecx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4A7A: mulss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x3Cu), 0);
    /* 1C4A80: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C4A84: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C4A8A: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 1C4A8E: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 1C4A92: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1C4A96: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1C4A9A: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 1C4A9E: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 1C4AA2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1C4AA5: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1C4AA9: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1C4AAE: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1C4AB2: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1C4AB6: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1C4ABA: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 1C4ABE: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1C4AC1: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 1C4AC4: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1C4AC9: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C4ACD: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1C4AD1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1C4AD5: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 1C4AD9: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 1C4AE0: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 1C4AE4: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 1C4AE8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1C4AEC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4AED: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 1C4AF1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4AF2: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 1C4AF6: call dword ptr [esp + 0xb4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0xB4u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1C4AFD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4B00: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C4B01: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C4B02: mov esp, ebp */
    esp = ebp;
    /* 1C4B04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C4B05: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
