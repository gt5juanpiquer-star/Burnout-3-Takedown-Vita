/* 0x001697D0 — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — functions, `FUN_00169490`/`FUN_00169540`, and it is now fully recovered. || exactly the `+0x21`, `+0x22`, `+0x48` fields `FUN_00169490` initialises. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001697D0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3437);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_1697D0: ;
    /* 1697D0: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1697D8: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
    /* 1697DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1697DD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1697DF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1697E2: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 1697E6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1697E9: movss dword ptr [ecx + 0x30], xmm1 */
    U32((ecx + 0x30u), 0) = xm1.u[0];
    /* 1697EE: mov byte ptr [ecx + 0x20], al */
    U8((ecx + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 1697F1: mov byte ptr [ecx + 0x21], al */
    U8((ecx + 0x21u), 0) = (uint8_t)(LO8(eax));
    /* 1697F4: mov byte ptr [ecx + 0x22], al */
    U8((ecx + 0x22u), 0) = (uint8_t)(LO8(eax));
    /* 1697F7: mov byte ptr [ecx + 0x24], al */
    U8((ecx + 0x24u), 0) = (uint8_t)(LO8(eax));
    /* 1697FA: movss dword ptr [ecx + 0x2c], xmm1 */
    U32((ecx + 0x2Cu), 0) = xm1.u[0];
    /* 1697FF: mov byte ptr [ecx + 0x23], 1 */
    U8((ecx + 0x23u), 0) = (uint8_t)(0x1u);
    /* 169803: movss dword ptr [ecx + 0x28], xmm1 */
    U32((ecx + 0x28u), 0) = xm1.u[0];
    /* 169808: movss dword ptr [ecx + 0x34], xmm0 */
    U32((ecx + 0x34u), 0) = xm0.u[0];
    /* 16980D: mov dword ptr [0x47a4fc], 0x2b9d6f8 */
    U32(0x0047A4FCu, 0) = (uint32_t)(0x2B9D6F8u);
    /* 169817: mov dword ptr [0x47a4f8], 0xfd462907 */
    U32(0x0047A4F8u, 0) = (uint32_t)(0xFD462907u);
    /* 169821: mov dword ptr [ecx + 0x54], eax */
    U32((ecx + 0x54u), 0) = (uint32_t)(eax);
    /* 169824: mov dword ptr [ecx + 0x48], eax */
    U32((ecx + 0x48u), 0) = (uint32_t)(eax);
    /* 169827: mov byte ptr [ecx + 0x58], al */
    U8((ecx + 0x58u), 0) = (uint8_t)(LO8(eax));
    /* 16982A: mov byte ptr [ecx + 0x40], al */
    U8((ecx + 0x40u), 0) = (uint8_t)(LO8(eax));
    /* 16982D: mov byte ptr [ecx + 0x41], al */
    U8((ecx + 0x41u), 0) = (uint8_t)(LO8(eax));
    /* 169830: mov byte ptr [ecx + 0x42], al */
    U8((ecx + 0x42u), 0) = (uint8_t)(LO8(eax));
    /* 169833: movss dword ptr [ecx + 0x4c], xmm0 */
    U32((ecx + 0x4Cu), 0) = xm0.u[0];
    /* 169838: movss dword ptr [ecx + 0x50], xmm0 */
    U32((ecx + 0x50u), 0) = xm0.u[0];
    /* 16983D: movss dword ptr [ecx + 0x38], xmm0 */
    U32((ecx + 0x38u), 0) = xm0.u[0];
    /* 169842: movss dword ptr [ecx + 0x3c], xmm0 */
    U32((ecx + 0x3Cu), 0) = xm0.u[0];
    /* 169847: movss xmm0, dword ptr [0x47a5e8] */
    xm0.u[0] = U32(0x0047A5E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16984F: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 169852: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 169853: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 169856: mov dword ptr [ecx], 5 */
    U32((ecx), 0) = (uint32_t)(0x5u);
    /* 16985C: movss xmm2, dword ptr [0x60edd0] */
    xm2.u[0] = U32(0x0060EDD0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 169864: movss dword ptr [ecx + 0x30], xmm2 */
    U32((ecx + 0x30u), 0) = xm2.u[0];
    /* 169869: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16986B: jnp 0x169877 */
    if (CC_NP(fl)) goto L_169877;
    /* 16986D: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 169871: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* 169876: ret  */
    goto Lret;
L_169877: ;
    /* 169877: movss dword ptr [ecx + 0x2c], xmm1 */
    U32((ecx + 0x2Cu), 0) = xm1.u[0];
    /* 16987C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
