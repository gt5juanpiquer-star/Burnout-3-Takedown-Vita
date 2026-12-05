/* 0x0016AC90 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 1 | approach | `FUN_0016A950` retaliation first; `+0x22 = +0x42`; if `+0x40` (can slam) → the fork; else `FUN_0016A0A0` positioning aim, and if `+0x41` → state 7 for `(BlockMax−BlockMin)×aggression + BlockMin` | || * `racecar+0x1650` (the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016AB10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0016AC90(uint32_t esi)
{
    XB_COV(3450);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_16AC90: ;
    /* 16AC90: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 16AC93: mov ecx, dword ptr [eax + 0x2450] */
    ecx = U32((eax + 0x2450u), 0);
    /* 16AC99: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16AC9B: jne 0x16ad29 */
    if (CC_NE(fl)) goto L_16AD29;
    /* 16ACA1: mov eax, dword ptr [eax + 0x1650] */
    eax = U32((eax + 0x1650u), 0);
    /* 16ACA7: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16ACAA: je 0x16ad29 */
    if (CC_E(fl)) goto L_16AD29;
    /* 16ACAC: mov eax, dword ptr [eax*4 + 0x73a558] */
    eax = U32((eax * 4 + 0x73A558u), 0);
    /* 16ACB3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16ACB5: je 0x16ad29 */
    if (CC_E(fl)) goto L_16AD29;
    /* 16ACB7: cmp dword ptr [eax + 0x1920], 1 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16ACBE: jne 0x16ad29 */
    if (CC_NE(fl)) goto L_16AD29;
    /* 16ACC0: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 16ACC3: mov eax, esi */
    eax = esi;
    /* 16ACC5: call 0x16ab10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016AB10)(eax);
    /* 16ACCA: movss xmm0, dword ptr [esi + 0x38] */
    xm0.u[0] = U32((esi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16ACCF: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 16ACD6: mov byte ptr [esi + 0x40], 1 */
    U8((esi + 0x40u), 0) = (uint8_t)(0x1u);
    /* 16ACDA: jbe 0x16acec */
    if (CC_BE(fl)) goto L_16ACEC;
    /* 16ACDC: movss xmm0, dword ptr [0x47a614] */
    xm0.u[0] = U32(0x0047A614u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16ACE4: mov dword ptr [esi], 4 */
    U32((esi), 0) = (uint32_t)(0x4u);
    /* 16ACEA: jmp 0x16acfa */
    goto L_16ACFA;
L_16ACEC: ;
    /* 16ACEC: movss xmm0, dword ptr [0x47a610] */
    xm0.u[0] = U32(0x0047A610u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16ACF4: mov dword ptr [esi], 3 */
    U32((esi), 0) = (uint32_t)(0x3u);
L_16ACFA: ;
    /* 16ACFA: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16AD02: movss dword ptr [esi + 0x30], xmm1 */
    U32((esi + 0x30u), 0) = xm1.u[0];
    /* 16AD07: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16AD0F: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16AD12: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16AD13: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16AD16: jnp 0x16ad21 */
    if (CC_NP(fl)) goto L_16AD21;
    /* 16AD18: movss xmm1, dword ptr [esi + 0x30] */
    xm1.u[0] = U32((esi + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16AD1D: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
L_16AD21: ;
    /* 16AD21: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
    /* 16AD26: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16AD28: ret  */
    goto Lret;
L_16AD29: ;
    /* 16AD29: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16AD2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
