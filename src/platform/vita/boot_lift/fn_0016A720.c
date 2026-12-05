/* 0x0016A720 — elevado automáticamente de 251 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `+0x41` = `FUN_0016A3E0` — block range: `|Δmph| <= 20`, and we are ahead by */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00194720(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_0016A720(uint32_t eax)
{
    XB_COV(3445);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_16A720: ;
    /* 16A720: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A721: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A722: mov esi, eax */
    esi = eax;
    /* 16A724: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 16A727: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16A729: je 0x16a797 */
    if (CC_E(fl)) goto L_16A797;
    /* 16A72B: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 16A732: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 16A735: movss xmm0, dword ptr [0x389d0c] */
    xm0.u[0] = U32(0x00389D0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A73D: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16A740: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A743: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 16A749: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 16A750: movss xmm1, dword ptr [ecx + 0xbc] */
    xm1.u[0] = U32((ecx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A758: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16A75B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A75E: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 16A764: movss xmm2, dword ptr [ecx + 0xbc] */
    xm2.u[0] = U32((ecx + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16A76C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 16A770: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 16A774: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 16A778: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 16A77E: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 16A782: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16A784: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16A788: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A78E: comiss xmm0, dword ptr [0x3a7d10] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A7D10u, 0));
    /* 16A795: jbe 0x16a79c */
    if (CC_BE(fl)) goto L_16A79C;
L_16A797: ;
    /* 16A797: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16A799: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16A79A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 16A79B: ret  */
    goto Lret;
L_16A79C: ;
    /* 16A79C: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 16A79F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A7A0: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* 16A7A3: add ecx, 0x10d0 */
    ecx = lf_add(&fl, ecx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A7A9: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A7AE: lea ecx, [edi + 0x10d0] */
    ecx = (edi + 0x10D0u);
    /* 16A7B4: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 16A7B7: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A7BC: movss xmm1, dword ptr [edi + 0x2448] */
    xm1.u[0] = U32((edi + 0x2448u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A7C4: addss xmm1, dword ptr [0x3b1c4c] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1C4Cu, 0);
    /* 16A7CC: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 16A7D0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A7D3: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 16A7D7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16A7DA: ja 0x16a815 */
    if (CC_A(fl)) goto L_16A815;
    /* 16A7DC: movss xmm1, dword ptr [edi + 0x2448] */
    xm1.u[0] = U32((edi + 0x2448u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A7E4: addss xmm1, dword ptr [0x47a5f8] */
    xm1.f[0] = xm1.f[0] + F32(0x0047A5F8u, 0);
    /* 16A7EC: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16A7EF: ja 0x16a815 */
    if (CC_A(fl)) goto L_16A815;
    /* 16A7F1: mov esi, edi */
    esi = edi;
    /* 16A7F3: movzx eax, word ptr [esi + 0x18c8] */
    eax = U16((esi + 0x18C8u), 0);
    /* 16A7FA: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16A7FD: mov eax, dword ptr [esi + 0x18c4] */
    eax = U32((esi + 0x18C4u), 0);
    /* 16A803: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 16A806: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16A809: cmp byte ptr [eax + edx*2 + 2], 0xff */
    (void)lf_sub(&fl, U8((eax + edx * 2 + 0x2u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 16A80E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A80F: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 16A812: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16A813: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 16A814: ret  */
    goto Lret;
L_16A815: ;
    /* 16A815: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A816: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16A818: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16A819: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 16A81A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
