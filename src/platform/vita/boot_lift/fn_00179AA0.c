/* 0x00179AA0 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > The HEADLINE rollup naming all three as waiting on `FUN_00179760` is stale. || plus reset helper `FUN_00179760` places stalled/off-world cars ~3 nodes back along the `.bgd` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001763D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00179AA0(uint32_t eax)
{
    XB_COV(3570);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_179AA0: ;
    /* 179AA0: mov word ptr [eax + 0x1d8], 0xffff */
    U16((eax + 0x1D8u), 0) = (uint16_t)(0xFFFFu);
    /* 179AA9: mov byte ptr [eax + 0x296], 1 */
    U8((eax + 0x296u), 0) = (uint8_t)(0x1u);
    /* 179AB0: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001763D0)(eax);      /* EAXT: fn_001763D0 no escribe EAX en x86 (17-nov) */
    /* 179AB5: mov edx, dword ptr [eax + 0x1b4] */
    edx = U32((eax + 0x1B4u), 0);
    /* 179ABB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 179ABD: mov dword ptr [eax + 0x170], ecx */
    U32((eax + 0x170u), 0) = (uint32_t)(ecx);
    /* 179AC3: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179ACB: movss dword ptr [eax + 0x1a0], xmm0 */
    U32((eax + 0x1A0u), 0) = xm0.u[0];
    /* 179AD3: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179ADB: movss dword ptr [eax + 0x19c], xmm0 */
    U32((eax + 0x19Cu), 0) = xm0.u[0];
    /* 179AE3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 179AE6: mov byte ptr [eax + 0x190], cl */
    U8((eax + 0x190u), 0) = (uint8_t)(LO8(ecx));
    /* 179AEC: mov byte ptr [eax + 0x191], cl */
    U8((eax + 0x191u), 0) = (uint8_t)(LO8(ecx));
    /* 179AF2: mov byte ptr [eax + 0x192], cl */
    U8((eax + 0x192u), 0) = (uint8_t)(LO8(ecx));
    /* 179AF8: mov byte ptr [edx + 0x1bf1], cl */
    U8((edx + 0x1BF1u), 0) = (uint8_t)(LO8(ecx));
    /* 179AFE: mov dword ptr [eax + 0x1b8], ecx */
    U32((eax + 0x1B8u), 0) = (uint32_t)(ecx);
    /* 179B04: movss dword ptr [eax + 0x1a8], xmm0 */
    U32((eax + 0x1A8u), 0) = xm0.u[0];
    /* 179B0C: movss dword ptr [eax + 0x1ac], xmm0 */
    U32((eax + 0x1ACu), 0) = xm0.u[0];
    /* 179B14: mov byte ptr [eax + 0x1b0], cl */
    U8((eax + 0x1B0u), 0) = (uint8_t)(LO8(ecx));
    /* 179B1A: mov byte ptr [eax + 0x1b1], cl */
    U8((eax + 0x1B1u), 0) = (uint8_t)(LO8(ecx));
    /* 179B20: mov byte ptr [eax + 0x1b2], cl */
    U8((eax + 0x1B2u), 0) = (uint8_t)(LO8(ecx));
    /* 179B26: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
