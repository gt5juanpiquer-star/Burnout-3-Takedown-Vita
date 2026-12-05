// @difftest args=eax:ptr,s0:f32,s1:f32 ret=f32 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x000488F0 — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

float fn_000488F0(uint32_t eax, float a_s0, float a_s1)
{
    XB_COV(196);
    XB_SIN_ENT("fn_000488F0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
    /* 488F0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 488F1: mov ebp, esp */
    ebp = esp;
    /* 488F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 488F6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 488F9: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 488FC: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 488FE: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 48902: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48908: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4890E: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 48911: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 48913: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 48917: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4891D: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 48923: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 48926: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 48928: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 4892C: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48932: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 48938: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 4893B: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 4893D: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 48941: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 48945: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4894B: mov ecx, eax */
    ecx = eax;
    /* 4894D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 4894F: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 48953: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 48956: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 4895A: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 4895D: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 48963: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 48967: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 4896A: mov esp, ebp */
    esp = ebp;
    /* 4896C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4896D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
