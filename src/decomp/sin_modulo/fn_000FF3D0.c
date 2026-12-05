// @difftest args=s0:f32 ret=f32 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x000FF3D0 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

float fn_000FF3D0(float a_s0)
{
    XB_COV(299);
    XB_SIN_ENT("fn_000FF3D0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 112 - 8;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
    /* FF3D0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FF3D3: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FF3D9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FF3DC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* FF3E0: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FF3E8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* FF3EC: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* FF3F1: sqrtss xmm0, dword ptr [esp] */
    xm0.f[0] = sse_sqrt(F32((esp), 0));
    /* FF3F6: movss dword ptr [esp + 4], xmm0 */
    U32((esp + 0x4u), 0) = xm0.u[0];
    /* FF3FC: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FF402: movss dword ptr [esp + 4], xmm0 */
    U32((esp + 0x4u), 0) = xm0.u[0];
    /* FF408: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0xCu), 0)));
    /* FF40C: fld dword ptr [esp + 4] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x4u), 0)));
    /* FF410: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* FF412: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32(fp[0]));
    /* FF415: movss xmm0, dword ptr [0x39a61c] */
    xm0.u[0] = U32(0x0039A61Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FF41D: subss xmm0, dword ptr [esp] */
    xm0.f[0] = xm0.f[0] - F32((esp), 0);
    /* FF422: mulss xmm0, dword ptr [0x396138] */
    xm0.f[0] = xm0.f[0] * F32(0x00396138u, 0);
    /* FF42A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FF42D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
