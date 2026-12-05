/* 0x00121F50 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00121F50_elev(float a_s0, float xmm2, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    xm2.f[0] = xmm2;
    esp = lf_base + 80 - 8;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
L_121F50: ;
    /* 121F50: mov edx, dword ptr [ecx + 0x84] */
    edx = U32((ecx + 0x84u), 0);
    /* 121F56: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121F5B: mulss xmm1, dword ptr [0x3b1b78] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B78u, 0);
    /* 121F63: divss xmm2, dword ptr [esp + 4] */
    xm2.f[0] = xm2.f[0] / F32((esp + 0x4u), 0);
    /* 121F69: mov eax, 1 */
    eax = 0x1u;
    /* 121F6E: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 121F70: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 121F71: jle 0x121fa9 */
    if (CC_LE(fl)) goto L_121FA9;
    /* 121F73: lea edx, [ecx + 8] */
    edx = (ecx + 0x8u);
    /* 121F76: jmp 0x121f80 */
    goto L_121F80;
L_121F80: ;
    /* 121F80: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121F84: mulss xmm0, dword ptr [ecx + 0x20] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x20u), 0);
    /* 121F89: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 121F8D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 121F90: jbe 0x121faf */
    if (CC_BE(fl)) goto L_121FAF;
    /* 121F92: mov esi, dword ptr [ecx + 0x84] */
    esi = U32((ecx + 0x84u), 0);
    /* 121F98: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 121F99: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 121F9C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 121F9E: jl 0x121f80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_121F80; }
    /* 121FA0: movss dword ptr [ecx + 0x54], xmm0 */
    U32((ecx + 0x54u), 0) = xm0.u[0];
    /* 121FA5: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 121FA6: ret 4 */
    goto Lret;
L_121FA9: ;
    /* 121FA9: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_121FAF: ;
    /* 121FAF: movss dword ptr [ecx + 0x54], xmm0 */
    U32((ecx + 0x54u), 0) = xm0.u[0];
    /* 121FB4: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 121FB5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
int32_t fn_00121F50_nat(uint32_t o, float v, float d);
int32_t fn_00121F50(uint32_t o, float v, float d) { if (xk_elev_cal(0x00121F50U)) return (int32_t)fn_00121F50_elev((uint32_t)d, (uint32_t)v, (uint32_t)o); return fn_00121F50_nat(o, v, d); }
