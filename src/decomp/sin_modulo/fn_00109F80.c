// @difftest args=eax:ptr ret=void calls=fn_00109560:eax,xmm0,xmm1,fs0:pop 
/* 0x00109F80 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00109BB0` silently drops two of three axes. When a claim rests on || | inertia | `FUN_00109BB0`→`FUN_00109190` | `1/((e_j²+e_k²)·m·0.5)` per axis | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

void fn_00109F80(uint32_t eax)
{
    XB_COV(356);
    XB_SIN_ENT("fn_00109F80"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
    /* 109F80: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 109F81: mov ebp, esp */
    ebp = esp;
    /* 109F83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 109F86: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 109F89: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 109F8C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 109F8F: subss xmm0, dword ptr [eax + 0x1e0] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x1E0u), 0);
    /* 109F97: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 109F9D: movss xmm0, dword ptr [eax + 0x1d0] */
    xm0.u[0] = U32((eax + 0x1D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109FA5: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 109FAB: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109FB1: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0xCu), 0));
    /* 109FB7: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 109FBD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 109FC0: subss xmm0, dword ptr [eax + 0x1e4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x1E4u), 0);
    /* 109FC8: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 109FCE: movss xmm0, dword ptr [eax + 0x1d4] */
    xm0.u[0] = U32((eax + 0x1D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109FD6: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 109FDC: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109FE2: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 109FE8: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 109FEE: subss xmm1, dword ptr [eax + 0x1e8] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x1E8u), 0);
    /* 109FF6: movss xmm0, dword ptr [eax + 0x1d8] */
    xm0.u[0] = U32((eax + 0x1D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109FFE: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 10A004: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10A00A: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A010: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 10A016: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10A01C: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 10A022: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10A028: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 10A030: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 10A038: mulss xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    /* 10A03C: mulss xmm3, xmm3 */
    xm3.f[0] = xm3.f[0] * xm3.f[0];
    /* 10A040: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 10A043: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 10A047: mulss xmm2, dword ptr [eax + 0x1f0] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x1F0u), 0);
    /* 10A04F: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 10A053: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 10A056: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 10A05A: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10A060: mulss xmm2, xmm2 */
    xm2.f[0] = xm2.f[0] * xm2.f[0];
    /* 10A064: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 10A067: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 10A06B: mulss xmm6, dword ptr [eax + 0x1f0] */
    xm6.f[0] = xm6.f[0] * F32((eax + 0x1F0u), 0);
    /* 10A073: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 10A077: mulss xmm2, dword ptr [eax + 0x1f0] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x1F0u), 0);
    /* 10A07F: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 10A082: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 10A086: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 10A087: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 10A08B: divss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] / xm2.f[0];
    /* 10A08F: divss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] / xm6.f[0];
    /* 10A093: movss dword ptr [esp], xmm4 */
    U32((esp), 0) = xm4.u[0];
    /* 10A098: call 0x109560 */
    xb_pila_sp = esp - 16;
    fn_00109560(eax, xm0.f[0], xm1.f[0], F32(esp, 0));
    esp += 4;
    /* 10A09D: mov esp, ebp */
    esp = ebp;
    /* 10A09F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10A0A0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}