/* 0x00033950 — elevado automáticamente de 2002 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000115C0(void);
extern void fn_00015810(void);
extern void fn_000315B0(void);
extern void fn_001D8110(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034CAF0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_00033950(void)
{
    XB_COV(1505);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_33950: ;
    /* 33950: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33951: mov ebp, esp */
    ebp = esp;
    /* 33953: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33956: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 33959: mov al, byte ptr [0x45d528] */
    SET_LO8(eax, U8(0x0045D528u, 0));
    /* 3395E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33960: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33961: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33962: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33963: jne 0x3411b */
    if (CC_NE(fl)) goto L_3411B;
    /* 33969: movss xmm0, dword ptr [0x4d95c0] */
    xm0.u[0] = U32(0x004D95C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33971: mulss xmm0, dword ptr [0x4d97c8] */
    xm0.f[0] = xm0.f[0] * F32(0x004D97C8u, 0);
    /* 33979: movss xmm2, dword ptr [0x45d53c] */
    xm2.u[0] = U32(0x0045D53Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33981: mulss xmm2, dword ptr [0x45d52c] */
    xm2.f[0] = xm2.f[0] * F32(0x0045D52Cu, 0);
    /* 33989: movss xmm1, dword ptr [0x4d95c4] */
    xm1.u[0] = U32(0x004D95C4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 33991: mulss xmm1, dword ptr [0x4d97cc] */
    xm1.f[0] = xm1.f[0] * F32(0x004D97CCu, 0);
    /* 33999: movss xmm3, dword ptr [0x45d538] */
    xm3.u[0] = U32(0x0045D538u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 339A1: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 339A5: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 339AB: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 339AE: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 339B2: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 339B8: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 339BB: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 339BF: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 339C2: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 339C6: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 339CC: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 339CF: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 339D3: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 339D9: movss xmm2, dword ptr [0x3b2208] */
    xm2.u[0] = U32(0x003B2208u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 339E1: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 339E4: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 339EA: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 339F0: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 339F6: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 339FC: jae 0x3411b */
    if (CC_AE(fl)) goto L_3411B;
    /* 33A02: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 33A05: jae 0x3411b */
    if (CC_AE(fl)) goto L_3411B;
    /* 33A0B: mov edi, dword ptr [0x45d4ec] */
    edi = U32(0x0045D4ECu, 0);
    /* 33A11: movss xmm2, dword ptr [0x3b21e8] */
    xm2.u[0] = U32(0x003B21E8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33A19: cvtsi2ss xmm3, edi */
    xm3.f[0] = (float)(int32_t)edi;
    /* 33A1D: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 33A21: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 33A24: jae 0x3411b */
    if (CC_AE(fl)) goto L_3411B;
    /* 33A2A: mov ebx, dword ptr [0x45d4f0] */
    ebx = U32(0x0045D4F0u, 0);
    /* 33A30: cvtsi2ss xmm3, ebx */
    xm3.f[0] = (float)(int32_t)ebx;
    /* 33A34: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 33A38: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 33A3B: jae 0x3411b */
    if (CC_AE(fl)) goto L_3411B;
    /* 33A41: movss xmm2, dword ptr [0x3b1ac8] */
    xm2.u[0] = U32(0x003B1AC8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33A49: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 33A4C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 33A50: cvttss2si ecx, xmm0 */
    ecx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 33A54: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 33A58: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 33A5B: cvttss2si edx, xmm3 */
    edx = (uint32_t)x86_cvtt(xm3.f[0]);
    /* 33A5F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A61: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 33A65: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 33A69: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 33A6D: cvttss2si eax, xmm1 */
    eax = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 33A71: jge 0x33a75 */
    if (CC_GE(fl)) goto L_33A75;
    /* 33A73: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_33A75: ;
    /* 33A75: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A77: cmovg ecx, edi */
    if (CC_G(fl)) { ecx = edi; }
    /* 33A7A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A7C: jge 0x33a80 */
    if (CC_GE(fl)) goto L_33A80;
    /* 33A7E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_33A80: ;
    /* 33A80: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33A88: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8A: cmovg eax, ebx */
    if (CC_G(fl)) { eax = ebx; }
    /* 33A8D: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A8F: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A91: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33A94: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 33A9A: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 33A9E: mulss xmm0, dword ptr [0x3b2204] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2204u, 0);
    /* 33AA6: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 33AAC: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33AB2: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 33AB8: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 33ABE: mov eax, dword ptr [0x45d4f8] */
    eax = U32(0x0045D4F8u, 0);
    /* 33AC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC5: je 0x33ad2 */
    if (CC_E(fl)) goto L_33AD2;
    /* 33AC7: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 33ACC: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 33ACF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AD0: jmp 0x33ade */
    goto L_33ADE;
L_33AD2: ;
    /* 33AD2: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 33ADC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_33ADE: ;
    /* 33ADE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33AE0: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33AE5: movss xmm1, dword ptr [0x3a6d80] */
    xm1.u[0] = U32(0x003A6D80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 33AED: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33AF3: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33AFB: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 33B01: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 33B07: movss dword ptr [0x4d96e0], xmm2 */
    U32(0x004D96E0u, 0) = xm2.u[0];
    /* 33B0F: movss dword ptr [0x4d96e8], xmm1 */
    U32(0x004D96E8u, 0) = xm1.u[0];
    /* 33B17: movss dword ptr [0x4d9710], xmm2 */
    U32(0x004D9710u, 0) = xm2.u[0];
    /* 33B1F: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33B25: movss dword ptr [0x4d9718], xmm1 */
    U32(0x004D9718u, 0) = xm1.u[0];
    /* 33B2D: movss dword ptr [0x4d9748], xmm1 */
    U32(0x004D9748u, 0) = xm1.u[0];
    /* 33B35: movss dword ptr [0x4d9778], xmm1 */
    U32(0x004D9778u, 0) = xm1.u[0];
    /* 33B3D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 33B40: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 33B46: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 33B4A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 33B50: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 33B54: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 33B5A: movss dword ptr [0x4d96ec], xmm0 */
    U32(0x004D96ECu, 0) = xm0.u[0];
    /* 33B62: movss dword ptr [0x4d971c], xmm0 */
    U32(0x004D971Cu, 0) = xm0.u[0];
    /* 33B6A: movss dword ptr [0x4d974c], xmm0 */
    U32(0x004D974Cu, 0) = xm0.u[0];
    /* 33B72: movss dword ptr [0x4d977c], xmm0 */
    U32(0x004D977Cu, 0) = xm0.u[0];
    /* 33B7A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33B82: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 33B88: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 33B8C: mov dword ptr [0x4d96f4], ecx */
    U32(0x004D96F4u, 0) = (uint32_t)(ecx);
    /* 33B92: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 33B98: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 33B9C: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 33BA2: mov dword ptr [0x4d96f8], edx */
    U32(0x004D96F8u, 0) = (uint32_t)(edx);
    /* 33BA8: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 33BAC: mov dword ptr [0x4d9724], eax */
    U32(0x004D9724u, 0) = (uint32_t)(eax);
    /* 33BB1: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 33BB5: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 33BBB: movaps xmm0, xmmword ptr [0x4d96c0] */
    lf_load_ps(&xm0, 0x004D96C0u);
    /* 33BC2: mov dword ptr [0x4d9728], ecx */
    U32(0x004D9728u, 0) = (uint32_t)(ecx);
    /* 33BC8: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 33BCE: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 33BD2: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 33BD7: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33BDD: mulss xmm0, dword ptr [0x45d540] */
    xm0.f[0] = xm0.f[0] * F32(0x0045D540u, 0);
    /* 33BE5: mov dword ptr [0x4d9754], edx */
    U32(0x004D9754u, 0) = (uint32_t)(edx);
    /* 33BEB: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 33BEF: mov dword ptr [0x4d9758], eax */
    U32(0x004D9758u, 0) = (uint32_t)(eax);
    /* 33BF4: mov dword ptr [0x4d9784], ecx */
    U32(0x004D9784u, 0) = (uint32_t)(ecx);
    /* 33BFA: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 33BFE: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 33C02: movss dword ptr [0x4d96e4], xmm3 */
    U32(0x004D96E4u, 0) = xm3.u[0];
    /* 33C0A: movss dword ptr [0x4d9714], xmm4 */
    U32(0x004D9714u, 0) = xm4.u[0];
    /* 33C12: movss dword ptr [0x4d9740], xmm2 */
    U32(0x004D9740u, 0) = xm2.u[0];
    /* 33C1A: movss dword ptr [0x4d9744], xmm4 */
    U32(0x004D9744u, 0) = xm4.u[0];
    /* 33C22: movss dword ptr [0x4d9770], xmm2 */
    U32(0x004D9770u, 0) = xm2.u[0];
    /* 33C2A: movss dword ptr [0x4d9774], xmm3 */
    U32(0x004D9774u, 0) = xm3.u[0];
    /* 33C32: mov dword ptr [0x4d9788], edx */
    U32(0x004D9788u, 0) = (uint32_t)(edx);
    /* 33C38: movss dword ptr [0x45d540], xmm0 */
    U32(0x0045D540u, 0) = xm0.u[0];
    /* 33C40: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 33C45: fld dword ptr [esp + 0x50] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x50u), 0)));
    /* 33C49: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 33C4E: fld dword ptr [esp + 0x54] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x54u), 0)));
    /* 33C52: mov ebx, eax */
    ebx = eax;
    /* 33C54: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 33C58: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 33C5D: fld dword ptr [esp + 0x58] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x58u), 0)));
    /* 33C61: mov esi, eax */
    esi = eax;
    /* 33C63: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 33C67: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 33C6C: fld dword ptr [0x45d540] */
    fp[0] = x87_ld(xb_u2f(U32(0x0045D540u, 0)));
    /* 33C72: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 33C78: mov edi, eax */
    edi = eax;
    /* 33C7A: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 33C7E: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 33C83: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C86: mov ecx, ebx */
    ecx = ebx;
    /* 33C88: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C8E: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33C90: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C93: and esi, 0xff */
    esi = lf_logic(&fl, esi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C99: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9B: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C9E: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA4: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CA6: mov dword ptr [0x4d96f0], eax */
    U32(0x004D96F0u, 0) = (uint32_t)(eax);
    /* 33CAB: mov dword ptr [0x4d9720], eax */
    U32(0x004D9720u, 0) = (uint32_t)(eax);
    /* 33CB0: mov dword ptr [0x4d9750], eax */
    U32(0x004D9750u, 0) = (uint32_t)(eax);
    /* 33CB5: mov dword ptr [0x4d9780], eax */
    U32(0x004D9780u, 0) = (uint32_t)(eax);
    /* 33CBA: mov al, byte ptr [0x45d548] */
    SET_LO8(eax, U8(0x0045D548u, 0));
    /* 33CBF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33CC1: mov eax, 0x8f */
    eax = 0x8Fu;
    /* 33CC6: je 0x33ccc */
    if (CC_E(fl)) goto L_33CCC;
    /* 33CC8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CCA: jmp 0x33cd1 */
    goto L_33CD1;
L_33CCC: ;
    /* 33CCC: mov edx, 1 */
    edx = 0x1u;
L_33CD1: ;
    /* 33CD1: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 33CD6: mov edx, 1 */
    edx = 0x1u;
    /* 33CDB: mov eax, 0x3b */
    eax = 0x3Bu;
    /* 33CE0: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 33CE5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CE7: mov eax, 0x3c */
    eax = 0x3Cu;
    /* 33CEC: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 33CF1: mov edx, 1 */
    edx = 0x1u;
    /* 33CF6: mov eax, 0x3e */
    eax = 0x3Eu;
    /* 33CFB: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 33D00: mov edx, 1 */
    edx = 0x1u;
    /* 33D05: mov eax, 0x3f */
    eax = 0x3Fu;
    /* 33D0A: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 33D0F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D11: mov eax, 0x93 */
    eax = 0x93u;
    /* 33D16: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 33D1B: mov edi, 5 */
    edi = 0x5u;
    /* 33D20: mov esi, 0xc */
    esi = 0xCu;
    /* 33D25: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D27: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33D2C: mov edi, 2 */
    edi = 0x2u;
    /* 33D31: mov esi, 0xe */
    esi = 0xEu;
    /* 33D36: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D38: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33D3D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D3F: mov esi, 0xf */
    esi = 0xFu;
    /* 33D44: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D46: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33D4B: mov edi, 2 */
    edi = 0x2u;
    /* 33D50: mov esi, 0x10 */
    esi = 0x10u;
    /* 33D55: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D57: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33D5C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D5E: mov esi, 0x12 */
    esi = 0x12u;
    /* 33D63: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D65: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33D6A: push 0x144 */
    esp -= 4;
    P_U32(esp, 0) = 0x144u;
    /* 33D6F: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 33D74: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D75: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 33D7A: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 33D7C: push 0x4d96e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D96E0u;
    /* 33D81: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33D83: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 33D85: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 33D8A: mov al, byte ptr [0x41a874] */
    SET_LO8(eax, U8(0x0041A874u, 0));
    /* 33D8F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33D94: je 0x34076 */
    if (CC_E(fl)) goto L_34076;
    /* 33D9A: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33DA2: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 33DA6: mulss xmm0, dword ptr [0x3b2200] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2200u, 0);
    /* 33DAE: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 33DB2: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 33DB6: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 33DBA: mov edi, 2 */
    edi = 0x2u;
    /* 33DBF: mov esi, 0xe */
    esi = 0xEu;
    /* 33DC4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DC6: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 33DCC: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33DD1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD3: mov esi, 0xf */
    esi = 0xFu;
    /* 33DD8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DDA: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33DDF: mov esi, 0x386e34 */
    esi = 0x386E34u;
    /* 33DE4: jmp 0x33df0 */
    goto L_33DF0;
L_33DE6: ;
    /* 33DE6: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 33DEA: lea ebx, [ebx] */
    ebx = (ebx);
L_33DF0: ;
    /* 33DF0: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33DF6: subss xmm0, dword ptr [0x3b2200] */
    xm0.f[0] = xm0.f[0] - F32(0x003B2200u, 0);
    /* 33DFE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 33E01: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 33E05: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 33E0B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 33E0F: mov ecx, eax */
    ecx = eax;
    /* 33E11: sar ecx, 8 */
    ecx = lf_sar(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E14: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E16: sar ecx, 8 */
    ecx = lf_sar(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E19: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E1B: mov eax, dword ptr [0x45d4ec] */
    eax = U32(0x0045D4ECu, 0);
    /* 33E20: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 33E21: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E23: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E25: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 33E29: mov eax, dword ptr [0x45d4f0] */
    eax = U32(0x0045D4F0u, 0);
    /* 33E2E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 33E2F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E31: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33E37: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33E3D: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E3F: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 33E43: mov edi, 0x3fc */
    edi = 0x3FCu;
    /* 33E48: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E4A: mov ecx, ebx */
    ecx = ebx;
    /* 33E4C: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 33E50: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E53: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 33E5B: imul ecx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33E5E: imul ebx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33E61: movss xmm3, dword ptr [esi] */
    xm3.u[0] = U32((esi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 33E65: mulss xmm3, dword ptr [esp + 0x44] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x44u), 0);
    /* 33E6B: mov eax, 0x80808081 */
    eax = 0x80808081u;
    /* 33E70: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 33E72: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E74: sar edx, 0xf */
    edx = lf_sar(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33E77: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 33E7B: mulss xmm0, dword ptr [esi - 4] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0xFFFFFFFCu), 0);
    /* 33E80: mov eax, edx */
    eax = edx;
    /* 33E82: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33E85: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E87: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 33E8B: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 33E91: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 33E95: mulss xmm1, dword ptr [esi - 4] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0xFFFFFFFCu), 0);
    /* 33E9A: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 33E9E: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 33EA2: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33EA6: mulss xmm2, dword ptr [esp + 0x40] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x40u), 0);
    /* 33EAC: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 33EB0: cvtsi2ss xmm4, eax */
    xm4.f[0] = (float)(int32_t)eax;
    /* 33EB4: mulss xmm4, dword ptr [esi + 4] */
    xm4.f[0] = xm4.f[0] * F32((esi + 0x4u), 0);
    /* 33EB9: mov eax, 0x80808081 */
    eax = 0x80808081u;
    /* 33EBE: imul ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 33EC0: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EC2: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 33EC6: sar edx, 0xf */
    edx = lf_sar(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33EC9: imul ebx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33ECC: mov eax, edx */
    eax = edx;
    /* 33ECE: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED1: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33ED3: cvttss2si ecx, xmm4 */
    ecx = (uint32_t)x86_cvtt(xm4.f[0]);
    /* 33ED7: cvtsi2ss xmm4, eax */
    xm4.f[0] = (float)(int32_t)eax;
    /* 33EDB: mulss xmm4, dword ptr [esi + 8] */
    xm4.f[0] = xm4.f[0] * F32((esi + 0x8u), 0);
    /* 33EE0: cvttss2si edx, xmm4 */
    edx = (uint32_t)x86_cvtt(xm4.f[0]);
    /* 33EE4: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 33EE8: mov eax, 0x80808081 */
    eax = 0x80808081u;
    /* 33EED: imul ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 33EEF: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF1: sar edx, 0xf */
    edx = lf_sar(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF4: mov eax, edx */
    eax = edx;
    /* 33EF6: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33EF9: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33EFB: cvtsi2ss xmm4, eax */
    xm4.f[0] = (float)(int32_t)eax;
    /* 33EFF: mulss xmm4, dword ptr [esi + 0xc] */
    xm4.f[0] = xm4.f[0] * F32((esi + 0xCu), 0);
    /* 33F04: cvttss2si edx, xmm4 */
    edx = (uint32_t)x86_cvtt(xm4.f[0]);
    /* 33F08: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 33F0B: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 33F0F: movss dword ptr [0x4d96e0], xmm4 */
    U32(0x004D96E0u, 0) = xm4.u[0];
    /* 33F17: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 33F1A: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 33F1D: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F20: mov edi, dword ptr [eax + 0x3fbdb0] */
    edi = U32((eax + 0x3FBDB0u), 0);
    /* 33F26: mov dword ptr [0x4d96f4], edi */
    U32(0x004D96F4u, 0) = (uint32_t)(edi);
    /* 33F2C: mov edi, dword ptr [eax + 0x3fbdb4] */
    edi = U32((eax + 0x3FBDB4u), 0);
    /* 33F32: movss xmm6, dword ptr [0x3a6d80] */
    xm6.u[0] = U32(0x003A6D80u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 33F3A: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 33F42: mov dword ptr [0x4d96f8], edi */
    U32(0x004D96F8u, 0) = (uint32_t)(edi);
    /* 33F48: mov edi, dword ptr [eax + 0x3fbdb8] */
    edi = U32((eax + 0x3FBDB8u), 0);
    /* 33F4E: mov dword ptr [0x4d9724], edi */
    U32(0x004D9724u, 0) = (uint32_t)(edi);
    /* 33F54: mov edi, dword ptr [eax + 0x3fbdbc] */
    edi = U32((eax + 0x3FBDBCu), 0);
    /* 33F5A: mov dword ptr [0x4d9728], edi */
    U32(0x004D9728u, 0) = (uint32_t)(edi);
    /* 33F60: mov edi, dword ptr [eax + 0x3fbdc0] */
    edi = U32((eax + 0x3FBDC0u), 0);
    /* 33F66: mov dword ptr [0x4d9754], edi */
    U32(0x004D9754u, 0) = (uint32_t)(edi);
    /* 33F6C: mov edi, dword ptr [eax + 0x3fbdc4] */
    edi = U32((eax + 0x3FBDC4u), 0);
    /* 33F72: mov dword ptr [0x4d9758], edi */
    U32(0x004D9758u, 0) = (uint32_t)(edi);
    /* 33F78: mov edi, dword ptr [eax + 0x3fbdc8] */
    edi = U32((eax + 0x3FBDC8u), 0);
    /* 33F7E: mov eax, dword ptr [eax + 0x3fbdcc] */
    eax = U32((eax + 0x3FBDCCu), 0);
    /* 33F84: mov dword ptr [0x4d9788], eax */
    U32(0x004D9788u, 0) = (uint32_t)(eax);
    /* 33F89: mov eax, dword ptr [0x45d530] */
    eax = U32(0x0045D530u, 0);
    /* 33F8E: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33F94: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F97: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F99: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 33F9D: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA0: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA5: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 33FA7: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA9: push 0x4d96e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D96E0u;
    /* 33FAE: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 33FB2: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FB5: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33FBB: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FBD: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 33FC1: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 33FC5: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33FC7: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 33FC9: movss dword ptr [0x4d96e4], xmm5 */
    U32(0x004D96E4u, 0) = xm5.u[0];
    /* 33FD1: movss dword ptr [0x4d96e8], xmm6 */
    U32(0x004D96E8u, 0) = xm6.u[0];
    /* 33FD9: movss dword ptr [0x4d96ec], xmm7 */
    U32(0x004D96ECu, 0) = xm7.u[0];
    /* 33FE1: movss dword ptr [0x4d9710], xmm4 */
    U32(0x004D9710u, 0) = xm4.u[0];
    /* 33FE9: movss dword ptr [0x4d9714], xmm3 */
    U32(0x004D9714u, 0) = xm3.u[0];
    /* 33FF1: movss dword ptr [0x4d9718], xmm6 */
    U32(0x004D9718u, 0) = xm6.u[0];
    /* 33FF9: movss dword ptr [0x4d971c], xmm7 */
    U32(0x004D971Cu, 0) = xm7.u[0];
    /* 34001: movss dword ptr [0x4d9740], xmm2 */
    U32(0x004D9740u, 0) = xm2.u[0];
    /* 34009: movss dword ptr [0x4d9744], xmm3 */
    U32(0x004D9744u, 0) = xm3.u[0];
    /* 34011: movss dword ptr [0x4d9748], xmm6 */
    U32(0x004D9748u, 0) = xm6.u[0];
    /* 34019: movss dword ptr [0x4d974c], xmm7 */
    U32(0x004D974Cu, 0) = xm7.u[0];
    /* 34021: movss dword ptr [0x4d9770], xmm2 */
    U32(0x004D9770u, 0) = xm2.u[0];
    /* 34029: movss dword ptr [0x4d9774], xmm5 */
    U32(0x004D9774u, 0) = xm5.u[0];
    /* 34031: movss dword ptr [0x4d9778], xmm6 */
    U32(0x004D9778u, 0) = xm6.u[0];
    /* 34039: movss dword ptr [0x4d977c], xmm7 */
    U32(0x004D977Cu, 0) = xm7.u[0];
    /* 34041: mov dword ptr [0x4d9784], edi */
    U32(0x004D9784u, 0) = (uint32_t)(edi);
    /* 34047: mov dword ptr [0x4d96f0], ecx */
    U32(0x004D96F0u, 0) = (uint32_t)(ecx);
    /* 3404D: mov dword ptr [0x4d9720], ecx */
    U32(0x004D9720u, 0) = (uint32_t)(ecx);
    /* 34053: mov dword ptr [0x4d9750], ecx */
    U32(0x004D9750u, 0) = (uint32_t)(ecx);
    /* 34059: mov dword ptr [0x4d9780], ecx */
    U32(0x004D9780u, 0) = (uint32_t)(ecx);
    /* 3405F: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 34064: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34067: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3406A: cmp esi, 0x386f54 */
    (void)lf_sub(&fl, esi, 0x386F54u, 0xFFFFFFFFu, 0x80000000u);
    /* 34070: jl 0x33de6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_33DE6; }
L_34076: ;
    /* 34076: mov edi, 1 */
    edi = 0x1u;
    /* 3407B: mov esi, 0xc */
    esi = 0xCu;
    /* 34080: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34082: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 34087: mov ecx, edi */
    ecx = edi;
    /* 34089: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 3408E: mov esi, 0x10 */
    esi = 0x10u;
    /* 34093: mov ecx, edi */
    ecx = edi;
    /* 34095: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 3409A: mov edx, edi */
    edx = edi;
    /* 3409C: mov eax, 0x8f */
    eax = 0x8Fu;
    /* 340A1: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 340A6: mov edx, 0x900 */
    edx = 0x900u;
    /* 340AB: mov eax, 0x93 */
    eax = 0x93u;
    /* 340B0: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 340B5: mov edx, 0x302 */
    edx = 0x302u;
    /* 340BA: mov eax, 0x3e */
    eax = 0x3Eu;
    /* 340BF: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 340C4: mov edx, 0x303 */
    edx = 0x303u;
    /* 340C9: mov eax, 0x3f */
    eax = 0x3Fu;
    /* 340CE: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 340D3: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 340D9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 340DB: mov dword ptr [0x75df30], ebx */
    U32(0x0075DF30u, 0) = (uint32_t)(ebx);
    /* 340E1: mov dword ptr [0x75df34], ebx */
    U32(0x0075DF34u, 0) = (uint32_t)(ebx);
    /* 340E7: mov eax, dword ptr [esi + 0xf98] */
    eax = U32((esi + 0xF98u), 0);
    /* 340ED: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 340EF: je 0x34115 */
    if (CC_E(fl)) goto L_34115;
    /* 340F1: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 340F4: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 340F7: mov edi, dword ptr [esi + 0xf98] */
    edi = U32((esi + 0xF98u), 0);
    /* 340FD: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 340FF: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34105: mov eax, ecx */
    eax = ecx;
    /* 34107: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3410C: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 3410E: jne 0x34115 */
    if (CC_NE(fl)) goto L_34115;
    /* 34110: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_34115: ;
    /* 34115: mov dword ptr [esi + 0xf98], ebx */
    U32((esi + 0xF98u), 0) = (uint32_t)(ebx);
L_3411B: ;
    /* 3411B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3411C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3411D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3411E: mov esp, ebp */
    esp = ebp;
    /* 34120: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34121: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
