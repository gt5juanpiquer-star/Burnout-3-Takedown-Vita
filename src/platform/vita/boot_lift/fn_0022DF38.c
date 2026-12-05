// @difftest args=s0:u32,s1:u32 ret=f32 zonas=16 cases=1500 min=150 finitos=1
/* 0x0022DF38 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

float fn_0022DF38(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6182);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_22DF38: ;
    /* 22DF38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DF39: mov ebx, esp */
    ebx = esp;
    /* 22DF3B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DF3E: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 22DF41: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 22DF44: movss xmm4, dword ptr [eax + 8] */
    xm4.u[0] = U32((eax + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 22DF49: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 22DF4E: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 22DF52: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 22DF56: movss dword ptr [edx + 8], xmm3 */
    U32((edx + 0x8u), 0) = xm3.u[0];
    /* 22DF5B: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 22DF5F: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* 22DF63: movss dword ptr [edx], xmm5 */
    U32((edx), 0) = xm5.u[0];
    /* 22DF67: movss xmm6, dword ptr [eax + 4] */
    xm6.u[0] = U32((eax + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 22DF6C: subss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] - xm0.f[0];
    /* 22DF70: movss dword ptr [edx + 0xc], xmm6 */
    U32((edx + 0xCu), 0) = xm6.u[0];
    /* 22DF75: movss xmm7, dword ptr [eax + 4] */
    xm7.u[0] = U32((eax + 0x4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 22DF7A: addss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    /* 22DF7E: movss dword ptr [edx + 4], xmm7 */
    U32((edx + 0x4u), 0) = xm7.u[0];
    /* 22DF83: mov esp, ebx */
    esp = ebx;
    /* 22DF85: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DF86: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
