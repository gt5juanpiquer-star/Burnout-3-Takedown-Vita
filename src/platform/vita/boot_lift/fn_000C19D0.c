/* 0x000C19D0 — elevado automáticamente de 815 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C2590(void);
extern void fn_000FB130(void);
extern void fn_001C3680(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C19D0(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2566);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_C19D0: ;
    /* C19D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C19D1: mov ebp, esp */
    ebp = esp;
    /* C19D3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* C19D6: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C19D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C19DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C19DB: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* C19E2: ja 0xc1be8 */
    if (CC_A(fl)) goto L_C1BE8;
    /* C19E8: jmp dword ptr [eax*4 + 0xc1d00] */
    switch (eax) {
    case 0: goto L_C19EF;
    case 1: goto L_C1A6E;
    case 2: goto L_C1AF1;
    case 3: goto L_C1B6A;
    default: goto Lret;
    }
L_C19EF: ;
    /* C19EF: mov eax, dword ptr [0x407030] */
    eax = U32(0x00407030u, 0);
    /* C19F4: mov dword ptr [edi + 0x840], eax */
    U32((edi + 0x840u), 0) = (uint32_t)(eax);
    /* C19FA: mov ecx, dword ptr [0x407034] */
    ecx = U32(0x00407034u, 0);
    /* C1A00: movss xmm0, dword ptr [0x3984b8] */
    xm0.u[0] = U32(0x003984B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1A08: mov dword ptr [edi + 0x844], ecx */
    U32((edi + 0x844u), 0) = (uint32_t)(ecx);
    /* C1A0E: mov edx, dword ptr [0x407038] */
    edx = U32(0x00407038u, 0);
    /* C1A14: mov dword ptr [edi + 0x848], edx */
    U32((edi + 0x848u), 0) = (uint32_t)(edx);
    /* C1A1A: mov eax, dword ptr [0x40703c] */
    eax = U32(0x0040703Cu, 0);
    /* C1A1F: mov dword ptr [edi + 0x84c], eax */
    U32((edi + 0x84Cu), 0) = (uint32_t)(eax);
    /* C1A25: mov ecx, dword ptr [0x407040] */
    ecx = U32(0x00407040u, 0);
    /* C1A2B: mov dword ptr [edi + 0x850], ecx */
    U32((edi + 0x850u), 0) = (uint32_t)(ecx);
    /* C1A31: mov edx, dword ptr [0x407044] */
    edx = U32(0x00407044u, 0);
    /* C1A37: mov dword ptr [edi + 0x854], edx */
    U32((edi + 0x854u), 0) = (uint32_t)(edx);
    /* C1A3D: mov eax, dword ptr [0x407048] */
    eax = U32(0x00407048u, 0);
    /* C1A42: mov dword ptr [edi + 0x858], eax */
    U32((edi + 0x858u), 0) = (uint32_t)(eax);
    /* C1A48: mov ecx, dword ptr [0x40704c] */
    ecx = U32(0x0040704Cu, 0);
    /* C1A4E: mov dword ptr [edi + 0x85c], ecx */
    U32((edi + 0x85Cu), 0) = (uint32_t)(ecx);
    /* C1A54: mov edx, dword ptr [0x407048] */
    edx = U32(0x00407048u, 0);
    /* C1A5A: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* C1A5D: mov eax, dword ptr [0x40704c] */
    eax = U32(0x0040704Cu, 0);
    /* C1A62: mov dword ptr [ebp - 4], 0x1d */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1Du);
    /* C1A69: jmp 0xc1bdd */
    goto L_C1BDD;
L_C1A6E: ;
    /* C1A6E: mov ecx, dword ptr [0x407050] */
    ecx = U32(0x00407050u, 0);
    /* C1A74: mov dword ptr [edi + 0x840], ecx */
    U32((edi + 0x840u), 0) = (uint32_t)(ecx);
    /* C1A7A: mov edx, dword ptr [0x407054] */
    edx = U32(0x00407054u, 0);
    /* C1A80: movss xmm0, dword ptr [0x3b07bc] */
    xm0.u[0] = U32(0x003B07BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1A88: mov dword ptr [edi + 0x844], edx */
    U32((edi + 0x844u), 0) = (uint32_t)(edx);
    /* C1A8E: mov eax, dword ptr [0x4a3630] */
    eax = U32(0x004A3630u, 0);
    /* C1A93: mov dword ptr [edi + 0x848], eax */
    U32((edi + 0x848u), 0) = (uint32_t)(eax);
    /* C1A99: mov ecx, dword ptr [0x4a3634] */
    ecx = U32(0x004A3634u, 0);
    /* C1A9F: mov dword ptr [edi + 0x84c], ecx */
    U32((edi + 0x84Cu), 0) = (uint32_t)(ecx);
    /* C1AA5: mov edx, dword ptr [0x407058] */
    edx = U32(0x00407058u, 0);
    /* C1AAB: mov dword ptr [edi + 0x850], edx */
    U32((edi + 0x850u), 0) = (uint32_t)(edx);
    /* C1AB1: mov eax, dword ptr [0x40705c] */
    eax = U32(0x0040705Cu, 0);
    /* C1AB6: mov dword ptr [edi + 0x854], eax */
    U32((edi + 0x854u), 0) = (uint32_t)(eax);
    /* C1ABC: mov ecx, dword ptr [0x407058] */
    ecx = U32(0x00407058u, 0);
    /* C1AC2: mov dword ptr [edi + 0x858], ecx */
    U32((edi + 0x858u), 0) = (uint32_t)(ecx);
    /* C1AC8: mov edx, dword ptr [0x40705c] */
    edx = U32(0x0040705Cu, 0);
    /* C1ACE: mov dword ptr [edi + 0x85c], edx */
    U32((edi + 0x85Cu), 0) = (uint32_t)(edx);
    /* C1AD4: mov eax, dword ptr [0x407058] */
    eax = U32(0x00407058u, 0);
    /* C1AD9: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* C1ADC: mov ecx, dword ptr [0x40705c] */
    ecx = U32(0x0040705Cu, 0);
    /* C1AE2: mov dword ptr [edi + 0x14], ecx */
    U32((edi + 0x14u), 0) = (uint32_t)(ecx);
    /* C1AE5: mov dword ptr [ebp - 4], 0x1e */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1Eu);
    /* C1AEC: jmp 0xc1be0 */
    goto L_C1BE0;
L_C1AF1: ;
    /* C1AF1: mov edx, dword ptr [0x407060] */
    edx = U32(0x00407060u, 0);
    /* C1AF7: mov dword ptr [edi + 0x840], edx */
    U32((edi + 0x840u), 0) = (uint32_t)(edx);
    /* C1AFD: mov eax, dword ptr [0x407064] */
    eax = U32(0x00407064u, 0);
    /* C1B02: movss xmm0, dword ptr [0x5705a8] */
    xm0.u[0] = U32(0x005705A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1B0A: mov dword ptr [edi + 0x844], eax */
    U32((edi + 0x844u), 0) = (uint32_t)(eax);
    /* C1B10: mov ecx, dword ptr [0x407068] */
    ecx = U32(0x00407068u, 0);
    /* C1B16: mov dword ptr [edi + 0x848], ecx */
    U32((edi + 0x848u), 0) = (uint32_t)(ecx);
    /* C1B1C: mov edx, dword ptr [0x40706c] */
    edx = U32(0x0040706Cu, 0);
    /* C1B22: mov dword ptr [edi + 0x84c], edx */
    U32((edi + 0x84Cu), 0) = (uint32_t)(edx);
    /* C1B28: mov eax, dword ptr [0x407070] */
    eax = U32(0x00407070u, 0);
    /* C1B2D: mov dword ptr [edi + 0x850], eax */
    U32((edi + 0x850u), 0) = (uint32_t)(eax);
    /* C1B33: mov ecx, dword ptr [0x407074] */
    ecx = U32(0x00407074u, 0);
    /* C1B39: mov dword ptr [edi + 0x854], ecx */
    U32((edi + 0x854u), 0) = (uint32_t)(ecx);
    /* C1B3F: mov edx, dword ptr [0x407078] */
    edx = U32(0x00407078u, 0);
    /* C1B45: mov dword ptr [edi + 0x858], edx */
    U32((edi + 0x858u), 0) = (uint32_t)(edx);
    /* C1B4B: mov eax, dword ptr [0x40707c] */
    eax = U32(0x0040707Cu, 0);
    /* C1B50: mov dword ptr [edi + 0x85c], eax */
    U32((edi + 0x85Cu), 0) = (uint32_t)(eax);
    /* C1B56: mov ecx, dword ptr [0x407078] */
    ecx = U32(0x00407078u, 0);
    /* C1B5C: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* C1B5F: mov edx, dword ptr [0x40707c] */
    edx = U32(0x0040707Cu, 0);
    /* C1B65: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* C1B68: jmp 0xc1be0 */
    goto L_C1BE0;
L_C1B6A: ;
    /* C1B6A: mov eax, dword ptr [0x407080] */
    eax = U32(0x00407080u, 0);
    /* C1B6F: mov dword ptr [edi + 0x840], eax */
    U32((edi + 0x840u), 0) = (uint32_t)(eax);
    /* C1B75: mov ecx, dword ptr [0x407084] */
    ecx = U32(0x00407084u, 0);
    /* C1B7B: movss xmm0, dword ptr [0x5705b4] */
    xm0.u[0] = U32(0x005705B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1B83: mov dword ptr [edi + 0x844], ecx */
    U32((edi + 0x844u), 0) = (uint32_t)(ecx);
    /* C1B89: mov edx, dword ptr [0x407088] */
    edx = U32(0x00407088u, 0);
    /* C1B8F: mov dword ptr [edi + 0x848], edx */
    U32((edi + 0x848u), 0) = (uint32_t)(edx);
    /* C1B95: mov eax, dword ptr [0x40708c] */
    eax = U32(0x0040708Cu, 0);
    /* C1B9A: mov dword ptr [edi + 0x84c], eax */
    U32((edi + 0x84Cu), 0) = (uint32_t)(eax);
    /* C1BA0: mov ecx, dword ptr [0x407090] */
    ecx = U32(0x00407090u, 0);
    /* C1BA6: mov dword ptr [edi + 0x850], ecx */
    U32((edi + 0x850u), 0) = (uint32_t)(ecx);
    /* C1BAC: mov edx, dword ptr [0x407094] */
    edx = U32(0x00407094u, 0);
    /* C1BB2: mov dword ptr [edi + 0x854], edx */
    U32((edi + 0x854u), 0) = (uint32_t)(edx);
    /* C1BB8: mov eax, dword ptr [0x407098] */
    eax = U32(0x00407098u, 0);
    /* C1BBD: mov dword ptr [edi + 0x858], eax */
    U32((edi + 0x858u), 0) = (uint32_t)(eax);
    /* C1BC3: mov ecx, dword ptr [0x40709c] */
    ecx = U32(0x0040709Cu, 0);
    /* C1BC9: mov dword ptr [edi + 0x85c], ecx */
    U32((edi + 0x85Cu), 0) = (uint32_t)(ecx);
    /* C1BCF: mov edx, dword ptr [0x407098] */
    edx = U32(0x00407098u, 0);
    /* C1BD5: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* C1BD8: mov eax, dword ptr [0x40709c] */
    eax = U32(0x0040709Cu, 0);
L_C1BDD: ;
    /* C1BDD: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
L_C1BE0: ;
    /* C1BE0: movss dword ptr [edi + 0xa8], xmm0 */
    U32((edi + 0xA8u), 0) = xm0.u[0];
L_C1BE8: ;
    /* C1BE8: movss xmm0, dword ptr [edi + 0x840] */
    xm0.u[0] = U32((edi + 0x840u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1BF0: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* C1BF5: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* C1BF8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1BF9: mov ecx, dword ptr [edi + 0x860] */
    ecx = U32((edi + 0x860u), 0);
    /* C1BFF: lea edx, [edi + 0x10] */
    edx = (edi + 0x10u);
    /* C1C02: lea esi, [edi + 0x840] */
    esi = (edi + 0x840u);
    /* C1C08: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* C1C0D: movss xmm0, dword ptr [edi + 0x844] */
    xm0.u[0] = U32((edi + 0x844u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1C15: subss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A4Cu, 0);
    /* C1C1D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1C1E: lea ebx, [edi + 0x848] */
    ebx = (edi + 0x848u);
    /* C1C24: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1C25: lea eax, [edi + 0x858] */
    eax = (edi + 0x858u);
    /* C1C2B: mov ecx, ebx */
    ecx = ebx;
    /* C1C2D: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* C1C32: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* C1C37: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1C3B: mulss xmm0, dword ptr [edi + 0x850] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x850u), 0);
    /* C1C43: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C1C48: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1C4D: mulss xmm0, dword ptr [edi + 0x854] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x854u), 0);
    /* C1C55: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* C1C58: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C1C5D: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1C61: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* C1C64: lea ecx, [edi + 0x850] */
    ecx = (edi + 0x850u);
    /* C1C6A: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* C1C6D: subss xmm0, dword ptr [ebp - 0x18] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE8u), 0);
    /* C1C72: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C1C77: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1C7C: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* C1C7F: subss xmm0, dword ptr [ebp - 0x14] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFECu), 0);
    /* C1C84: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* C1C87: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C1C8C: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* C1C8F: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* C1C92: mov edx, dword ptr [edi + 0x868] */
    edx = U32((edi + 0x868u), 0);
    /* C1C98: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1C9D: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* C1CA5: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* C1CA7: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* C1CAC: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* C1CAF: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* C1CB2: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1CB6: mov edx, dword ptr [edi + 0x868] */
    edx = U32((edi + 0x868u), 0);
    /* C1CBC: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* C1CC1: movss xmm0, dword ptr [edi + 0x854] */
    xm0.u[0] = U32((edi + 0x854u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1CC9: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* C1CCC: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* C1CCF: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* C1CD4: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* C1CD7: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* C1CDA: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* C1CDD: mov eax, dword ptr [edi + 0x864] */
    eax = U32((edi + 0x864u), 0);
    /* C1CE3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C1CE5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1CE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1CE7: mov edx, ebx */
    edx = ebx;
    /* C1CE9: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* C1CEE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1CEF: mov eax, 9 */
    eax = 0x9u;
    /* C1CF4: call 0xc2590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C2590)(eax, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* C1CF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C1CFA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C1CFB: mov esp, ebp */
    esp = ebp;
    /* C1CFD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C1CFE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
