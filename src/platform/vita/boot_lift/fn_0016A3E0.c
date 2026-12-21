/* 0x0016A3E0 — elevado automáticamente de 615 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 1 | approach | `FUN_0016A950` retaliation first; `+0x22 = +0x42`; if `+0x40` (can slam) → the fork; else `FUN_0016A0A0` positioning aim, and if `+0x41` → state 7 for `(BlockMax−BlockMin)×aggression + BlockMin` | || state 1/2 (positioning) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C1D0(void);
extern void fn_0016A6A0(void);
extern void fn_00194720(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0016A3E0(uint32_t esi)
{
    XB_COV(3442);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_16A3E0: ;
    /* 16A3E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A3E1: mov ebp, esp */
    ebp = esp;
    /* 16A3E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A3E6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A3E9: movss xmm1, dword ptr [0x47a5d8] */
    xm1.u[0] = U32(0x0047A5D8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A3F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A3F2: mov ebx, dword ptr [esi + 0x48] */
    ebx = U32((esi + 0x48u), 0);
    /* 16A3F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A3F6: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* 16A3F9: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 16A400: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16A403: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A406: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 16A40C: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 16A413: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 16A416: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A419: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 16A41F: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A427: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 16A42F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16A432: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 16A436: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 16A43A: jbe 0x16a4b0 */
    if (CC_BE(fl)) goto L_16A4B0;
    /* 16A43C: movss xmm0, dword ptr [edi + 0x23e0] */
    xm0.u[0] = U32((edi + 0x23E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A444: mulss xmm0, dword ptr [0x47a5cc] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5CCu, 0);
    /* 16A44C: mov dword ptr [esi], 5 */
    U32((esi), 0) = (uint32_t)(0x5u);
    /* 16A452: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A45A: movss dword ptr [esi + 0x30], xmm1 */
    U32((esi + 0x30u), 0) = xm1.u[0];
    /* 16A45F: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A467: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16A46A: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16A46B: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16A46E: jnp 0x16a479 */
    if (CC_NP(fl)) goto L_16A479;
    /* 16A470: movss xmm1, dword ptr [esi + 0x30] */
    xm1.u[0] = U32((esi + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A475: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
L_16A479: ;
    /* 16A479: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A47C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16A47E: mov byte ptr [esi + 0x20], al */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 16A481: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
    /* 16A486: mov byte ptr [edi + 0x1bf1], al */
    U8((edi + 0x1BF1u), 0) = (uint8_t)(LO8(eax));
    /* 16A48C: mov byte ptr [esi + 0x21], al */
    U8((esi + 0x21u), 0) = (uint8_t)(LO8(eax));
    /* 16A48F: mov byte ptr [esi + 0x22], al */
    U8((esi + 0x22u), 0) = (uint8_t)(LO8(eax));
    /* 16A492: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 16A495: mov byte ptr [esi + 0x40], al */
    U8((esi + 0x40u), 0) = (uint8_t)(LO8(eax));
    /* 16A498: mov byte ptr [esi + 0x41], al */
    U8((esi + 0x41u), 0) = (uint8_t)(LO8(eax));
    /* 16A49B: mov byte ptr [esi + 0x42], al */
    U8((esi + 0x42u), 0) = (uint8_t)(LO8(eax));
    /* 16A49E: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
    /* 16A4A3: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
    /* 16A4A8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16A4AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A4AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A4AC: mov esp, ebp */
    esp = ebp;
    /* 16A4AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16A4AF: ret  */
    goto Lret;
L_16A4B0: ;
    /* 16A4B0: movaps xmm0, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm0, (ebx + 0x40u));
    /* 16A4B4: movaps xmm1, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm1, (edi + 0x40u));
    /* 16A4B8: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 16A4BB: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 16A4BF: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16A4C4: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 16A4C9: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 16A4CE: lea ecx, [ebx + 0x10d0] */
    ecx = (ebx + 0x10D0u);
    /* 16A4D4: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A4D9: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 16A4DD: movss xmm5, dword ptr [0x3b1af0] */
    xm5.u[0] = U32(0x003B1AF0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 16A4E5: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 16A4E8: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A4F0: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 16A4F4: lea ecx, [edi + 0x10d0] */
    ecx = (edi + 0x10D0u);
    /* 16A4FA: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 16A4FE: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A503: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 16A507: movss xmm1, dword ptr [ecx + 0xbc] */
    xm1.u[0] = U32((ecx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A50F: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 16A513: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16A517: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 16A51B: comiss xmm4, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm4.f[0], F32(0x003B1AA0u, 0));
    /* 16A522: jbe 0x16a531 */
    if (CC_BE(fl)) goto L_16A531;
    /* 16A524: addss xmm4, dword ptr [0x3b1a78] */
    xm4.f[0] = xm4.f[0] + F32(0x003B1A78u, 0);
    /* 16A52C: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 16A52F: jmp 0x16a53d */
    goto L_16A53D;
L_16A531: ;
    /* 16A531: movss xmm3, dword ptr [0x3b1a78] */
    xm3.u[0] = U32(0x003B1A78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16A539: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
L_16A53D: ;
    /* 16A53D: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A542: movaps xmm1, xmmword ptr [ebx + 0x18e0] */
    lf_load_ps(&xm1, (ebx + 0x18E0u));
    /* 16A549: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 16A54F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 16A553: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 16A55A: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 16A55E: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 16A561: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A567: shufps xmm4, xmm1, 0xd2 */
    lf_shufps(&xm4, &xm1, 0xD2);
    /* 16A56B: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A571: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 16A575: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 16A579: movss xmm2, dword ptr [esp + 8] */
    xm2.u[0] = P_U32((esp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16A57F: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 16A585: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 16A588: shufps xmm5, xmm0, 0xc9 */
    lf_shufps(&xm5, &xm0, 0xC9);
    /* 16A58C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16A58F: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 16A593: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16A597: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 16A59B: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 16A5A1: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 16A5A5: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A5A9: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 16A5AD: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 16A5B0: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 16A5B3: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 16A5B6: movaps xmm2, xmmword ptr [edi + 0x18e0] */
    lf_load_ps(&xm2, (edi + 0x18E0u));
    /* 16A5BD: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 16A5C0: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 16A5C5: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 16A5C8: movaps xmmword ptr [esi + 0x10], xmm1 */
    lf_store_ps((esi + 0x10u), &xm1);
    /* 16A5CC: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A5D4: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 16A5DA: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 16A5DE: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A5E2: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 16A5E6: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16A5E9: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 16A5ED: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 16A5F0: mov edx, esi */
    edx = esi;
    /* 16A5F2: movaps xmmword ptr [esi + 0x10], xmm1 */
    lf_store_ps((esi + 0x10u), &xm1);
    /* 16A5F6: call 0x16a6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A6A0)(edx);
    /* 16A5FB: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 16A5FE: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 16A603: mov byte ptr [esi + 0x20], al */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 16A606: mov byte ptr [ecx + 0x1bf1], al */
    U8((ecx + 0x1BF1u), 0) = (uint8_t)(LO8(eax));
    /* 16A60C: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 16A60F: movaps xmm1, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm1, (edx + 0x10u));
    /* 16A613: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16A616: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16A619: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16A61D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16A620: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16A624: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 16A628: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16A62C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16A630: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 16A634: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A63A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A63B: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 16A640: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16A642: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A643: mov esp, ebp */
    esp = ebp;
    /* 16A645: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16A646: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
