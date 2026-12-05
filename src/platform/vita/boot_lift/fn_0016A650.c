/* 0x0016A650 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 5 | cooldown | on expiry `FUN_0016A310` → idle | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0016A650(uint32_t eax)
{
    XB_COV(3443);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_16A650: ;
    /* 16A650: mov edx, dword ptr [eax + 0x44] */
    edx = U32((eax + 0x44u), 0);
    /* 16A653: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16A655: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 16A657: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A65F: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 16A664: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A66C: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* 16A671: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A674: mov byte ptr [eax + 0x20], cl */
    U8((eax + 0x20u), 0) = (uint8_t)(LO8(ecx));
    /* 16A677: mov byte ptr [eax + 0x21], cl */
    U8((eax + 0x21u), 0) = (uint8_t)(LO8(ecx));
    /* 16A67A: mov byte ptr [eax + 0x22], cl */
    U8((eax + 0x22u), 0) = (uint8_t)(LO8(ecx));
    /* 16A67D: mov byte ptr [edx + 0x1bf1], cl */
    U8((edx + 0x1BF1u), 0) = (uint8_t)(LO8(ecx));
    /* 16A683: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 16A686: movss dword ptr [eax + 0x38], xmm0 */
    U32((eax + 0x38u), 0) = xm0.u[0];
    /* 16A68B: movss dword ptr [eax + 0x3c], xmm0 */
    U32((eax + 0x3Cu), 0) = xm0.u[0];
    /* 16A690: mov byte ptr [eax + 0x40], cl */
    U8((eax + 0x40u), 0) = (uint8_t)(LO8(ecx));
    /* 16A693: mov byte ptr [eax + 0x41], cl */
    U8((eax + 0x41u), 0) = (uint8_t)(LO8(ecx));
    /* 16A696: mov byte ptr [eax + 0x42], cl */
    U8((eax + 0x42u), 0) = (uint8_t)(LO8(ecx));
    /* 16A699: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
