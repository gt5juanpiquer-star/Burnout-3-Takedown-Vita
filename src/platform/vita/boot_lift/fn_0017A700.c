/* 0x0017A700 — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — **Boost record** (racecar+0x119C; constructor **FUN_0017A3C0** proves every || After generic constructor `FUN_0017A3C0`, the Burning Lap initializer */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0017A700(uint32_t esi)
{
    XB_COV(3575);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_17A700: ;
    /* 17A700: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17A702: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 17A705: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 17A708: movss xmm0, dword ptr [0x3f76b4] */
    xm0.u[0] = U32(0x003F76B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A710: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 17A715: movss xmm0, dword ptr [0x3f76d4] */
    xm0.u[0] = U32(0x003F76D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A71D: movss dword ptr [esi + 0x40], xmm0 */
    U32((esi + 0x40u), 0) = xm0.u[0];
    /* 17A722: movss xmm0, dword ptr [0x3f76c4] */
    xm0.u[0] = U32(0x003F76C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A72A: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 17A72F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17A732: movss dword ptr [esi + 0x4c], xmm0 */
    U32((esi + 0x4Cu), 0) = xm0.u[0];
    /* 17A737: movss xmm1, dword ptr [0x3f76ac] */
    xm1.u[0] = U32(0x003F76ACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A73F: mulss xmm1, dword ptr [esi + 0x40] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0x40u), 0);
    /* 17A744: movss dword ptr [esi + 0x44], xmm1 */
    U32((esi + 0x44u), 0) = xm1.u[0];
    /* 17A749: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A751: mov byte ptr [esi + 0x52], al */
    U8((esi + 0x52u), 0) = (uint8_t)(LO8(eax));
    /* 17A754: mov byte ptr [esi + 0x53], al */
    U8((esi + 0x53u), 0) = (uint8_t)(LO8(eax));
    /* 17A757: mov byte ptr [esi + 0x50], al */
    U8((esi + 0x50u), 0) = (uint8_t)(LO8(eax));
    /* 17A75A: mov byte ptr [esi + 0x51], al */
    U8((esi + 0x51u), 0) = (uint8_t)(LO8(eax));
    /* 17A75D: mov byte ptr [esi + 0x54], al */
    U8((esi + 0x54u), 0) = (uint8_t)(LO8(eax));
    /* 17A760: mov byte ptr [esi + 0x55], al */
    U8((esi + 0x55u), 0) = (uint8_t)(LO8(eax));
    /* 17A763: mov byte ptr [esi + 0x56], al */
    U8((esi + 0x56u), 0) = (uint8_t)(LO8(eax));
    /* 17A766: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 17A76B: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
    /* 17A770: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
    /* 17A775: movss dword ptr [esi + 0x24], xmm1 */
    U32((esi + 0x24u), 0) = xm1.u[0];
    /* 17A77A: movss dword ptr [esi + 0x28], xmm1 */
    U32((esi + 0x28u), 0) = xm1.u[0];
    /* 17A77F: mov dword ptr [esi], esi */
    U32((esi), 0) = (uint32_t)(esi);
    /* 17A781: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 17A786: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 17A78B: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 17A790: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 17A795: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 17A79A: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 17A79F: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 17A7A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17A7A6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17A7A8: je 0x17a7b1 */
    if (CC_E(fl)) goto L_17A7B1;
    /* 17A7AA: mov dword ptr [esi + 0x30], 2 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x2u);
L_17A7B1: ;
    /* 17A7B1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
