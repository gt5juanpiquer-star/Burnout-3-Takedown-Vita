/* 0x0011ABE0 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0011ABE0(uint32_t eax)
{
    XB_COV(3092);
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
L_11ABE0: ;
    /* 11ABE0: mov ecx, dword ptr [eax + 0x80] */
    ecx = U32((eax + 0x80u), 0);
    /* 11ABE6: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11ABE9: jl 0x11ac06 */
    if (CC_L(fl)) goto L_11AC06;
    /* 11ABEB: movss xmm0, dword ptr [0x39b670] */
    xm0.u[0] = U32(0x0039B670u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11ABF3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11ABF4: mov dword ptr [eax + 0x80], ecx */
    U32((eax + 0x80u), 0) = (uint32_t)(ecx);
    /* 11ABFA: mov dword ptr [eax + 0x5c], 1 */
    U32((eax + 0x5Cu), 0) = (uint32_t)(0x1u);
    /* 11AC01: movss dword ptr [eax + 0x58], xmm0 */
    U32((eax + 0x58u), 0) = xm0.u[0];
L_11AC06: ;
    /* 11AC06: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
