/* 0x00197CC0 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — routing every `mark` case through `FUN_00197920` instead of `FUN_001979E0`. || | `score` | **live** | `FUN_00197920` / `FUN_001979E0` | 22 score-object ranges | */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00197CC0(uint32_t ecx, uint32_t edx)
{
    XB_COV(3704);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_197CC0: ;
    /* 197CC0: cmp dword ptr [ecx + 0x27c], 3 */
    (void)lf_sub(&fl, U32((ecx + 0x27Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 197CC7: je 0x197d7d */
    if (CC_E(fl)) goto L_197D7D;
    /* 197CCD: mov eax, dword ptr [ecx + 0xc8] */
    eax = U32((ecx + 0xC8u), 0);
    /* 197CD3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197CD4: mov bl, byte ptr [eax + 0x18fa] */
    SET_LO8(ebx, U8((eax + 0x18FAu), 0));
    /* 197CDA: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 197CDC: jne 0x197d7c */
    if (CC_NE(fl)) goto L_197D7C;
    /* 197CE2: movss xmm0, dword ptr [ecx + 0x5f0] */
    xm0.u[0] = U32((ecx + 0x5F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197CEA: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 197CF1: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 197CF2: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 197CF5: jnp 0x197d2a */
    if (CC_NP(fl)) goto L_197D2A;
    /* 197CF7: addss xmm0, dword ptr [0x3f77d4] */
    xm0.f[0] = xm0.f[0] + F32(0x003F77D4u, 0);
    /* 197CFF: movss xmm1, dword ptr [ecx + 0xc] */
    xm1.u[0] = U32((ecx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 197D04: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 197D07: ja 0x197d2a */
    if (CC_A(fl)) goto L_197D2A;
    /* 197D09: mov eax, dword ptr [ecx + 0x5ec] */
    eax = U32((ecx + 0x5ECu), 0);
    /* 197D0F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197D11: je 0x197d2a */
    if (CC_E(fl)) goto L_197D2A;
    /* 197D13: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 197D15: mov byte ptr [ecx + 0x5e5], al */
    U8((ecx + 0x5E5u), 0) = (uint8_t)(LO8(eax));
    /* 197D1B: mov byte ptr [ecx + 0x5e6], al */
    U8((ecx + 0x5E6u), 0) = (uint8_t)(LO8(eax));
    /* 197D21: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 197D24: mov dword ptr [ecx + 0x5e8], eax */
    U32((ecx + 0x5E8u), 0) = (uint32_t)(eax);
L_197D2A: ;
    /* 197D2A: mov eax, dword ptr [edx + 0x10c] */
    eax = U32((edx + 0x10Cu), 0);
    /* 197D30: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197D32: cmovne edx, eax */
    if (CC_NE(fl)) { edx = eax; }
    /* 197D35: mov dl, byte ptr [edx + 0x177] */
    SET_LO8(edx, U8((edx + 0x177u), 0));
    /* 197D3B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197D3D: lea ecx, [ecx] */
    ecx = (ecx);
L_197D40: ;
    /* 197D40: cmp byte ptr [ecx + eax + 0x3e8], dl */
    (void)lf_sub(&fl, U8((ecx + eax + 0x3E8u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 197D47: je 0x197d74 */
    if (CC_E(fl)) goto L_197D74;
    /* 197D49: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 197D4A: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 197D4D: jl 0x197d40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_197D40; }
    /* 197D4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_197D51: ;
    /* 197D51: cmp byte ptr [ecx + eax + 0x3e8], 0xff */
    (void)lf_sub(&fl, U8((ecx + eax + 0x3E8u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 197D59: je 0x197d63 */
    if (CC_E(fl)) goto L_197D63;
    /* 197D5B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 197D5C: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 197D5F: jl 0x197d51 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_197D51; }
    /* 197D61: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 197D62: ret  */
    goto Lret;
L_197D63: ;
    /* 197D63: mov byte ptr [eax + ecx + 0x3e8], dl */
    U8((eax + ecx + 0x3E8u), 0) = (uint8_t)(LO8(edx));
    /* 197D6A: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 197D6D: mov dword ptr [ecx + eax*4 + 0x3f0], edx */
    U32((ecx + eax * 4 + 0x3F0u), 0) = (uint32_t)(edx);
L_197D74: ;
    /* 197D74: mov byte ptr [eax + ecx + 0x410], 0 */
    U8((eax + ecx + 0x410u), 0) = (uint8_t)(0x0u);
L_197D7C: ;
    /* 197D7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_197D7D: ;
    /* 197D7D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
