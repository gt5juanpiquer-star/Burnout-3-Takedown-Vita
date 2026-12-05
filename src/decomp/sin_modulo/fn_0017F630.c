// @difftest args=esi:ptr ret=void calls=fn_0003B390:edi|fn_00044F80:ebx zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0017F630 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

void fn_0017F630(uint32_t esi)
{
    XB_COV(767);
    XB_SIN_ENT("fn_0017F630"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
    /* 17F630: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17F633: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17F63B: mov eax, dword ptr [esi + 0x64584] */
    eax = U32((esi + 0x64584u), 0);
    /* 17F641: movss xmm1, dword ptr [esi + 0x64578] */
    xm1.u[0] = U32((esi + 0x64578u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17F649: mulss xmm1, dword ptr [0x3b1d80] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1D80u, 0);
    /* 17F651: movss dword ptr [esi + 0x6457c], xmm0 */
    U32((esi + 0x6457Cu), 0) = xm0.u[0];
    /* 17F659: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17F661: divss xmm0, dword ptr [esi + 0x6457c] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x6457Cu), 0);
    /* 17F669: movss dword ptr [esi + 0x64580], xmm0 */
    U32((esi + 0x64580u), 0) = xm0.u[0];
    /* 17F671: movss xmm0, dword ptr [0x3a1608] */
    xm0.u[0] = U32(0x003A1608u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17F679: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 17F67A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17F67B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 17F67F: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 17F680: mov dword ptr [esi + 0x64584], eax */
    U32((esi + 0x64584u), 0) = (uint32_t)(eax);
    /* 17F686: movss dword ptr [esp + 8], xmm1 */
    U32((esp + 0x8u), 0) = xm1.u[0];
    /* 17F68C: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x8u), 0)));
    /* 17F690: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 17F692: fstp dword ptr [esp + 0x10] */
    U32((esp + 0x10u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 17F696: movss xmm1, dword ptr [esi + 0x64578] */
    xm1.u[0] = U32((esi + 0x64578u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17F69E: mulss xmm1, dword ptr [0x3b1d7c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1D7Cu, 0);
    /* 17F6A6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 17F6AA: movss dword ptr [esp + 8], xmm1 */
    U32((esp + 0x8u), 0) = xm1.u[0];
    /* 17F6B0: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x8u), 0)));
    /* 17F6B4: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 17F6B6: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 17F6BA: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17F6C0: movss dword ptr [esi + 0x64570], xmm0 */
    U32((esi + 0x64570u), 0) = xm0.u[0];
    /* 17F6C8: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17F6CE: lea edi, [esi + 0x3a370] */
    edi = (esi + 0x3A370u);
    /* 17F6D4: movss dword ptr [esi + 0x64574], xmm0 */
    U32((esi + 0x64574u), 0) = xm0.u[0];
    /* 17F6DC: call 0x3b390 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0003B390)(edi);
    /* 17F6E1: lea ebx, [esi + 0x5b9b0] */
    ebx = (esi + 0x5B9B0u);
    /* 17F6E7: call 0x44f80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00044F80)(ebx);
    /* 17F6EC: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17F6ED: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17F6EE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17F6F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
