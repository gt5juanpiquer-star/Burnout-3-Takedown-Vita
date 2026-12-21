#include "platform/vita/efectos_carrera.h"
/* 0x00187580 — elevado automáticamente de 2047 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — closed for type 8: type 8 IS the exhaust.** `FUN_001871E0` reads exactly || and `…,2` @`0x00179F5C`. `FUN_001871E0` turns it into the pool pointer with */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00042D10(void);
extern void fn_0017A270(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00187580(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3613);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(976), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 976 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_187580: ;
    /* 187580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187581: mov ebp, esp */
    ebp = esp;
    /* 187583: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 187586: sub esp, 0x2e4 */
    esp = lf_sub(&fl, esp, 0x2E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18758C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18758D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18758E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 187591: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 187593: mov al, byte ptr [esi + 0x1901] */
    SET_LO8(eax, U8((esi + 0x1901u), 0));
    /* 187599: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18759A: mov edi, ecx */
    edi = ecx;
    /* 18759C: lea ecx, [esi + 0x119c] */
    ecx = (esi + 0x119Cu);
    /* 1875A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1875A3: lea eax, [esp + 0x164] */
    eax = (esp + 0x164u);
    /* 1875AA: call 0x17a270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0017A270)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1875AF: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1875B7: movss xmm6, dword ptr [esp + 0x170] */
    xm6.u[0] = P_U32((esp + 0x170u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1875C0: comiss xmm0, xmm6 */
    lf_comiss(&fl, xm0.f[0], xm6.f[0]);
    /* 1875C3: jae 0x187d76 */
    if (CC_AE(fl)) goto L_187D76;
    /* 1875C9: mov eax, dword ptr [esp + 0x174] */
    eax = P_U32((esp + 0x174u), 0);
    /* 1875D0: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 1875D4: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1875DC: lea ecx, [eax + eax*2 + 3] */
    ecx = (eax + eax * 2 + 0x3u);
    /* 1875E0: mov eax, dword ptr [edi + 0x64550] */
    eax = U32((edi + 0x64550u), 0);
    /* 1875E6: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1875EA: not eax */
    eax = ~eax;
    /* 1875EC: movss xmm4, dword ptr [0x3a5e18] */
    xm4.u[0] = U32(0x003A5E18u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1875F4: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1875F8: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 1875FB: mov ebx, dword ptr [eax + 0x1684] */
    ebx = U32((eax + 0x1684u), 0);
    /* 187601: mov al, byte ptr [eax + 0x16b4] */
    SET_LO8(eax, U8((eax + 0x16B4u), 0));
    /* 187607: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 187609: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* 187611: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 187615: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 18761D: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 187621: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 187629: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 18762D: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 187635: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 18763C: movaps xmmword ptr [esp + 0x220], xmm0 */
    lf_store_ps_p((esp + 0x220u), &xm0);
    /* 187644: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 18764B: movaps xmmword ptr [esp + 0x230], xmm0 */
    lf_store_ps_p((esp + 0x230u), &xm0);
    /* 187653: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 18765A: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* 187660: movaps xmmword ptr [esp + 0x240], xmm0 */
    lf_store_ps_p((esp + 0x240u), &xm0);
    /* 187668: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 18766F: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 187673: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187677: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18767B: movaps xmmword ptr [esp + 0x250], xmm0 */
    lf_store_ps_p((esp + 0x250u), &xm0);
    /* 187683: movaps xmm0, xmmword ptr [esp + 0x160] */
    lf_load_ps_p(&xm0, (esp + 0x160u));
    /* 18768B: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 18768E: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 187691: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 187694: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 187697: movaps xmmword ptr [esp + 0x2a0], xmm1 */
    lf_store_ps_p((esp + 0x2A0u), &xm1);
    /* 18769F: movss xmm1, dword ptr [0x3b1eec] */
    xm1.u[0] = U32(0x003B1EECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1876A7: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1876AD: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1876B1: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1876B5: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1876B9: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 1876BF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1876C2: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 1876C5: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1876C9: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1876CD: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1876D1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1876D4: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1876D7: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 1876DA: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 1876E0: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1876E4: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1876E8: movaps xmmword ptr [esp + 0x2e0], xmm1 */
    lf_store_ps_p((esp + 0x2E0u), &xm1);
    /* 1876F0: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1876F4: movaps xmmword ptr [esp + 0x1b0], xmm3 */
    lf_store_ps_p((esp + 0x1B0u), &xm3);
    /* 1876FC: movss xmm3, dword ptr [0x3b1ee8] */
    xm3.u[0] = U32(0x003B1EE8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 187704: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 187707: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 18770A: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 18770E: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 187714: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 187718: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 18771C: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 18771F: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 187722: lea ecx, [edi + ecx*4] */
    ecx = (edi + ecx * 4);
    /* 187725: movaps xmmword ptr [esp + 0x210], xmm0 */
    lf_store_ps_p((esp + 0x210u), &xm0);
    /* 18772D: movaps xmmword ptr [esp + 0x2c0], xmm1 */
    lf_store_ps_p((esp + 0x2C0u), &xm1);
    /* 187735: je 0x187d76 */
    if (CC_E(fl)) goto L_187D76;
    /* 18773B: movss xmm0, dword ptr [0x39c52c] */
    xm0.u[0] = U32(0x0039C52Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187743: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 18774A: mov dword ptr [esp + 0x88], edx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(edx);
    /* 187751: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 187758: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 18775C: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* 187763: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 187767: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 18776E: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 187772: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 187776: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 18777A: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 187781: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 187785: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 18778B: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 18778F: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* 187793: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 18779A: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 18779E: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1877A2: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1877A6: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1877AA: movaps xmmword ptr [esp + 0x1c0], xmm0 */
    lf_store_ps_p((esp + 0x1C0u), &xm0);
    /* 1877B2: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 1877B8: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1877BC: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1877C0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1877C4: movaps xmmword ptr [esp + 0x1e0], xmm0 */
    lf_store_ps_p((esp + 0x1E0u), &xm0);
    /* 1877CC: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1877CF: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1877D3: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1877D9: movss xmm0, dword ptr [0x3b1ee4] */
    xm0.u[0] = U32(0x003B1EE4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1877E1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1877E7: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1877EB: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1877EF: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1877F3: movaps xmmword ptr [esp + 0x200], xmm0 */
    lf_store_ps_p((esp + 0x200u), &xm0);
    /* 1877FB: movzx eax, al */
    eax = LO8(eax);
    /* 1877FE: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 187801: mulss xmm0, dword ptr [0x3b1ae8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AE8u, 0);
    /* 187809: mulss xmm6, dword ptr [0x3b1af0] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1AF0u, 0);
    /* 187811: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 18781A: movss dword ptr [esp + 0x44], xmm6 */
    P_U32((esp + 0x44u), 0) = xm6.u[0];
    /* 187820: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 187823: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 187827: jmp 0x187830 */
    goto L_187830;
L_187829: ;
    /* 187829: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 18782C: lea esp, [esp] */
    esp = (esp);
L_187830: ;
    /* 187830: movss xmm2, dword ptr [ebx] */
    xm2.u[0] = U32((ebx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 187834: movss xmm1, dword ptr [ebx - 4] */
    xm1.u[0] = U32((ebx + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187839: mov al, byte ptr [ebx + 5] */
    SET_LO8(eax, U8((ebx + 0x5u), 0));
    /* 18783C: mov dl, byte ptr [ebx + 4] */
    SET_LO8(edx, U8((ebx + 0x4u), 0));
    /* 18783F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187847: movaps xmm4, xmmword ptr [esp + 0x220] */
    lf_load_ps_p(&xm4, (esp + 0x220u));
    /* 18784F: movzx eax, al */
    eax = LO8(eax);
    /* 187852: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 187855: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 187859: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 18785D: movzx edx, dl */
    edx = LO8(edx);
    /* 187860: lea edi, [esp + 0x94] */
    edi = (esp + 0x94u);
    /* 187867: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 18786B: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 187874: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 187878: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 18787C: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 18787F: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 187882: movaps xmm5, xmmword ptr [eax + esi + 0x590] */
    lf_load_ps(&xm5, (eax + esi + 0x590u));
    /* 18788A: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18788C: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* 187890: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 187894: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 18789A: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18789E: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 1878A2: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 1878A5: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1878A8: movaps xmm3, xmmword ptr [edx + esi + 0x590] */
    lf_load_ps(&xm3, (edx + esi + 0x590u));
    /* 1878B0: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1878B2: lea edi, [esp + 0x9c] */
    edi = (esp + 0x9Cu);
    /* 1878B9: movss dword ptr [esp + 0x9c], xmm1 */
    P_U32((esp + 0x9Cu), 0) = xm1.u[0];
    /* 1878C2: movss xmm6, dword ptr [edi] */
    xm6.u[0] = U32((edi), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1878C6: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 1878CA: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 1878CD: addps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] + xm5.f[0];
    xm3.f[1] = xm3.f[1] + xm5.f[1];
    xm3.f[2] = xm3.f[2] + xm5.f[2];
    xm3.f[3] = xm3.f[3] + xm5.f[3];
    /* 1878D0: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 1878D3: movaps xmm4, xmmword ptr [esp + 0x230] */
    lf_load_ps_p(&xm4, (esp + 0x230u));
    /* 1878DB: movaps xmmword ptr [esp + 0x120], xmm3 */
    lf_store_ps_p((esp + 0x120u), &xm3);
    /* 1878E3: movaps xmm5, xmmword ptr [eax + 0x5a0] */
    lf_load_ps(&xm5, (eax + 0x5A0u));
    /* 1878EA: lea edi, [esp + 0x70] */
    edi = (esp + 0x70u);
    /* 1878EE: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 1878F4: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1878F8: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 1878FC: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 1878FF: lea edi, [esp + 0x8c] */
    edi = (esp + 0x8Cu);
    /* 187906: movss dword ptr [esp + 0x8c], xmm2 */
    P_U32((esp + 0x8Cu), 0) = xm2.u[0];
    /* 18790F: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 187913: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 187917: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 18791A: movaps xmm3, xmmword ptr [edx + 0x5a0] */
    lf_load_ps(&xm3, (edx + 0x5A0u));
    /* 187921: lea edi, [esp + 0x50] */
    edi = (esp + 0x50u);
    /* 187925: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 18792B: movss xmm6, dword ptr [edi] */
    xm6.u[0] = U32((edi), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 18792F: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 187933: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 187936: addps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] + xm5.f[0];
    xm3.f[1] = xm3.f[1] + xm5.f[1];
    xm3.f[2] = xm3.f[2] + xm5.f[2];
    xm3.f[3] = xm3.f[3] + xm5.f[3];
    /* 187939: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 18793C: movaps xmm4, xmmword ptr [esp + 0x240] */
    lf_load_ps_p(&xm4, (esp + 0x240u));
    /* 187944: movaps xmmword ptr [esp + 0x130], xmm3 */
    lf_store_ps_p((esp + 0x130u), &xm3);
    /* 18794C: movaps xmm5, xmmword ptr [eax + 0x5b0] */
    lf_load_ps(&xm5, (eax + 0x5B0u));
    /* 187953: lea edi, [esp + 0x78] */
    edi = (esp + 0x78u);
    /* 187957: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 18795D: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 187961: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 187965: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 187968: lea edi, [esp + 0x58] */
    edi = (esp + 0x58u);
    /* 18796C: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 187972: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 187976: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 18797A: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 18797D: movaps xmm3, xmmword ptr [edx + 0x5b0] */
    lf_load_ps(&xm3, (edx + 0x5B0u));
    /* 187984: lea eax, [esp + 0x98] */
    eax = (esp + 0x98u);
    /* 18798B: movss dword ptr [esp + 0x98], xmm1 */
    P_U32((esp + 0x98u), 0) = xm1.u[0];
    /* 187994: movss xmm6, dword ptr [eax] */
    xm6.u[0] = U32((eax), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 187998: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 18799C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 18799F: addps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] + xm5.f[0];
    xm3.f[1] = xm3.f[1] + xm5.f[1];
    xm3.f[2] = xm3.f[2] + xm5.f[2];
    xm3.f[3] = xm3.f[3] + xm5.f[3];
    /* 1879A2: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 1879A5: movaps xmmword ptr [esp + 0x140], xmm3 */
    lf_store_ps_p((esp + 0x140u), &xm3);
    /* 1879AD: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 1879B3: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 1879B7: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1879BB: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 1879BF: movaps xmm3, xmmword ptr [esp + 0x250] */
    lf_load_ps_p(&xm3, (esp + 0x250u));
    /* 1879C7: add edx, 0x17 */
    edx = lf_add(&fl, edx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 1879CA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1879CE: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1879D1: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 1879D4: movss dword ptr [esp + 0x80], xmm2 */
    P_U32((esp + 0x80u), 0) = xm2.u[0];
    /* 1879DD: movaps xmm2, xmmword ptr [edx + esi] */
    lf_load_ps(&xm2, (edx + esi));
    /* 1879E1: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1879E5: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 1879EC: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1879F0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1879F4: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1879F7: add edx, 0x17 */
    edx = lf_add(&fl, edx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 1879FA: movss dword ptr [esp + 0x90], xmm1 */
    P_U32((esp + 0x90u), 0) = xm1.u[0];
    /* 187A03: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 187A0A: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187A0E: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 187A11: movaps xmm0, xmmword ptr [edx + esi] */
    lf_load_ps(&xm0, (edx + esi));
    /* 187A15: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187A19: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 187A1C: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 187A1F: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 187A22: movaps xmmword ptr [esp + 0x150], xmm0 */
    lf_store_ps_p((esp + 0x150u), &xm0);
    /* 187A2A: movaps xmm0, xmmword ptr [ebx - 0x28] */
    lf_load_ps(&xm0, (ebx + 0xFFFFFFD8u));
    /* 187A2E: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 187A36: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* 187A3A: mov edi, dword ptr [esp + 0x88] */
    edi = P_U32((esp + 0x88u), 0);
    /* 187A41: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187A45: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 187A49: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 187A4C: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 187A50: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187A55: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187A59: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 187A5D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187A60: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187A65: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187A69: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 187A6D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187A70: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 187A78: mov eax, dword ptr [esp + 0xb0] */
    eax = P_U32((esp + 0xB0u), 0);
    /* 187A7F: mov edx, dword ptr [esp + 0xb4] */
    edx = P_U32((esp + 0xB4u), 0);
    /* 187A86: movaps xmm0, xmmword ptr [ebx - 0x18] */
    lf_load_ps(&xm0, (ebx + 0xFFFFFFE8u));
    /* 187A8A: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 187A8E: mov eax, dword ptr [esp + 0xb8] */
    eax = P_U32((esp + 0xB8u), 0);
    /* 187A95: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 187A99: mov edx, dword ptr [esp + 0xbc] */
    edx = P_U32((esp + 0xBCu), 0);
    /* 187AA0: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 187AA4: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 187AA8: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 187AB0: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 187AB4: mov edi, dword ptr [esp + 0x54] */
    edi = P_U32((esp + 0x54u), 0);
    /* 187AB8: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187ABC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 187AC0: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 187AC3: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187AC8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187ACC: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 187AD0: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187AD3: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187AD8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187ADC: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 187AE0: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187AE3: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 187AEB: mov eax, dword ptr [esp + 0xa0] */
    eax = P_U32((esp + 0xA0u), 0);
    /* 187AF2: mov edx, dword ptr [esp + 0xa4] */
    edx = P_U32((esp + 0xA4u), 0);
    /* 187AF9: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 187AFD: mov eax, dword ptr [esp + 0xa8] */
    eax = P_U32((esp + 0xA8u), 0);
    /* 187B04: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 187B08: mov edx, dword ptr [esp + 0xac] */
    edx = P_U32((esp + 0xACu), 0);
    /* 187B0F: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 187B13: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 187B17: mov esi, dword ptr [esp + 0x6c] */
    esi = P_U32((esp + 0x6Cu), 0);
    /* 187B1B: mov edi, dword ptr [esp + 0x64] */
    edi = P_U32((esp + 0x64u), 0);
    /* 187B1F: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187B23: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 187B27: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 187B2A: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 187B2E: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187B33: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187B37: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 187B3B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187B3E: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187B43: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187B47: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 187B4B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187B4E: movaps xmmword ptr [esp + 0x260], xmm0 */
    lf_store_ps_p((esp + 0x260u), &xm0);
    /* 187B56: mov esi, dword ptr [esp + 0x7c] */
    esi = P_U32((esp + 0x7Cu), 0);
    /* 187B5A: mov edi, dword ptr [esp + 0x74] */
    edi = P_U32((esp + 0x74u), 0);
    /* 187B5E: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187B62: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 187B66: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 187B69: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187B6E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187B72: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 187B76: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187B79: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 187B7E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 187B82: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 187B86: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187B89: movaps xmmword ptr [esp + 0x1f0], xmm0 */
    lf_store_ps_p((esp + 0x1F0u), &xm0);
    /* 187B91: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 187B95: mov esi, eax */
    esi = eax;
    /* 187B97: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 187B9A: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 187B9D: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 187B9F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 187BA3: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 187BA5: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 187BA7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 187BA9: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 187BAD: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 187BB1: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 187BB5: jge 0x187bbd */
    if (CC_GE(fl)) goto L_187BBD;
    /* 187BB7: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_187BBD: ;
    /* 187BBD: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 187BC3: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 187BC7: movaps xmm1, xmmword ptr [esp + 0x2a0] */
    lf_load_ps_p(&xm1, (esp + 0x2A0u));
    /* 187BCF: movaps xmm2, xmmword ptr [esp + 0x1f0] */
    lf_load_ps_p(&xm2, (esp + 0x1F0u));
    /* 187BD7: movaps xmm3, xmmword ptr [esp + 0x260] */
    lf_load_ps_p(&xm3, (esp + 0x260u));
    /* 187BDF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187BE0: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 187BE4: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 187BE8: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187BEC: mov eax, dword ptr [esp + 0x174] */
    eax = P_U32((esp + 0x174u), 0);
    /* 187BF3: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 187BF7: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 187BFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187BFB: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 187BFE: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187C01: movaps xmmword ptr [esp + 0x288], xmm0 */
    lf_store_ps_p((esp + 0x288u), &xm0);
    /* 187C09: push 0x44480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x44480000u;
    /* 187C0E: lea edx, [esp + 0x28c] */
    edx = (esp + 0x28Cu);
    /* 187C15: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 187C18: mulps xmm0, xmmword ptr [esp + 0x1cc] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x1CCu));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 187C20: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187C21: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 187C24: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 187C27: lea edx, [esp + 0x280] */
    edx = (esp + 0x280u);
    /* 187C2E: movaps xmmword ptr [esp + 0x280], xmm1 */
    lf_store_ps_p((esp + 0x280u), &xm1);
    /* 187C36: call 0x42d10 */
    xb_pila_sp = esp - 16;
    if (xb_efecto(FX_ESCAPE)) eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00042D10)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 187C3B: mov edi, esi */
    edi = esi;
    /* 187C3D: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 187C40: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 187C43: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 187C45: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 187C49: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 187C4B: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 187C4D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 187C4F: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 187C53: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 187C57: jge 0x187c5f */
    if (CC_GE(fl)) goto L_187C5F;
    /* 187C59: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_187C5F: ;
    /* 187C5F: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 187C65: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 187C69: movaps xmm1, xmmword ptr [esp + 0x2e0] */
    lf_load_ps_p(&xm1, (esp + 0x2E0u));
    /* 187C71: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187C72: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 187C76: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 187C7A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187C7E: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 187C82: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 187C86: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 187C89: movaps xmm0, xmmword ptr [esp + 0x1b4] */
    lf_load_ps_p(&xm0, (esp + 0x1B4u));
    /* 187C91: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187C94: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187C95: movaps xmmword ptr [esp + 0x1d8], xmm0 */
    lf_store_ps_p((esp + 0x1D8u), &xm0);
    /* 187C9D: push 0x43c80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43C80000u;
    /* 187CA2: lea edx, [esp + 0x1dc] */
    edx = (esp + 0x1DCu);
    /* 187CA9: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 187CAC: mulps xmm0, xmmword ptr [esp + 0x1ec] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x1ECu));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 187CB4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187CB5: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 187CB8: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 187CBB: lea edx, [esp + 0x190] */
    edx = (esp + 0x190u);
    /* 187CC2: movaps xmmword ptr [esp + 0x190], xmm1 */
    lf_store_ps_p((esp + 0x190u), &xm1);
    /* 187CCA: call 0x42d10 */
    xb_pila_sp = esp - 16;
    if (xb_efecto(FX_ESCAPE)) eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00042D10)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 187CCF: mov eax, edi */
    eax = edi;
    /* 187CD1: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 187CD4: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 187CD7: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 187CD9: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 187CDB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 187CDD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 187CDF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 187CE3: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 187CE7: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 187CEB: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 187CEF: jge 0x187cf7 */
    if (CC_GE(fl)) goto L_187CF7;
    /* 187CF1: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_187CF7: ;
    /* 187CF7: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 187CFD: mov eax, dword ptr [esp + 0x84] */
    eax = P_U32((esp + 0x84u), 0);
    /* 187D04: movaps xmm1, xmmword ptr [esp + 0x2c0] */
    lf_load_ps_p(&xm1, (esp + 0x2C0u));
    /* 187D0C: mulps xmm2, xmmword ptr [esp + 0x200] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x200u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 187D14: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 187D18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187D19: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 187D1D: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 187D21: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 187D25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187D26: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 187D2A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 187D2D: movaps xmm0, xmmword ptr [esp + 0x218] */
    lf_load_ps_p(&xm0, (esp + 0x218u));
    /* 187D35: push 0x43480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43480000u;
    /* 187D3A: lea eax, [esp + 0x19c] */
    eax = (esp + 0x19Cu);
    /* 187D41: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 187D44: addps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    xm3.f[1] = xm3.f[1] + xm2.f[1];
    xm3.f[2] = xm3.f[2] + xm2.f[2];
    xm3.f[3] = xm3.f[3] + xm2.f[3];
    /* 187D47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 187D48: lea edx, [esp + 0x1b0] */
    edx = (esp + 0x1B0u);
    /* 187D4F: movaps xmmword ptr [esp + 0x1a0], xmm0 */
    lf_store_ps_p((esp + 0x1A0u), &xm0);
    /* 187D57: movaps xmmword ptr [esp + 0x1b0], xmm3 */
    lf_store_ps_p((esp + 0x1B0u), &xm3);
    /* 187D5F: call 0x42d10 */
    xb_pila_sp = esp - 16;
    if (xb_efecto(FX_ESCAPE)) eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00042D10)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 187D64: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 187D68: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 187D6B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 187D6C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 187D70: jne 0x187829 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_187829; }
L_187D76: ;
    /* 187D76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 187D77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 187D78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 187D79: mov esp, ebp */
    esp = ebp;
    /* 187D7B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 187D7C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
