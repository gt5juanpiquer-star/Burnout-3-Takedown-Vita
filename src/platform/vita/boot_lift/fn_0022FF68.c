// @difftest args=s0:u32,s1:u32 ret=f32 zonas=16 cases=1500 min=150 finitos=1
/* 0x0022FF68 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

float fn_0022FF68(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6183);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    XMM xm0 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_22FF68: ;
    /* 22FF68: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22FF69: mov ebx, esp */
    ebx = esp;
    /* 22FF6B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 22FF6E: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 22FF71: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 22FF74: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 22FF78: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 22FF7D: movss xmm4, xmm3 */
    xm4.u[0] = xm3.u[0];
    /* 22FF81: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 22FF85: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 22FF89: movss dword ptr [edx], xmm3 */
    U32((edx), 0) = xm3.u[0];
    /* 22FF8D: movss dword ptr [edx + 4], xmm4 */
    U32((edx + 0x4u), 0) = xm4.u[0];
    /* 22FF92: mov esp, ebx */
    esp = ebx;
    /* 22FF94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22FF95: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
