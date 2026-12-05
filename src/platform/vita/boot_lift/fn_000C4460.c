/* 0x000C4460 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000C4460(uint32_t eax, uint32_t ecx)
{
    XB_COV(2582);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_C4460: ;
    /* C4460: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4461: mov ebp, esp */
    ebp = esp;
    /* C4463: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C4466: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C4469: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C446A: mov bl, byte ptr [0x754bb0] */
    SET_LO8(ebx, U8(0x00754BB0u, 0));
    /* C4470: mov edx, 1 */
    edx = 0x1u;
    /* C4475: test dl, bl */
    (void)lf_logic(&fl, LO8(edx) & LO8(ebx), 0xFFu, 0x80u);
    /* C4477: jne 0xc44a1 */
    if (CC_NE(fl)) goto L_C44A1;
    /* C4479: mov ebx, dword ptr [0x754bb0] */
    ebx = U32(0x00754BB0u, 0);
    /* C447F: movss xmm0, dword ptr [0x5707d0] */
    xm0.u[0] = U32(0x005707D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4487: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C448F: or ebx, edx */
    ebx = lf_logic(&fl, ebx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* C4491: mov dword ptr [0x754bb0], ebx */
    U32(0x00754BB0u, 0) = (uint32_t)(ebx);
    /* C4497: movss dword ptr [0x754bac], xmm0 */
    U32(0x00754BACu, 0) = xm0.u[0];
    /* C449F: jmp 0xc44a9 */
    goto L_C44A9;
L_C44A1: ;
    /* C44A1: movss xmm0, dword ptr [0x754bac] */
    xm0.u[0] = U32(0x00754BACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_C44A9: ;
    /* C44A9: movss xmm1, dword ptr [0x3984b8] */
    xm1.u[0] = U32(0x003984B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C44B1: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* C44B4: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* C44B8: subss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x8u), 0);
    /* C44BD: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* C44C3: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C44C8: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* C44CC: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C44CE: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C44D4: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C44D8: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C44DB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* C44DF: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* C44E5: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C44EA: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* C44EE: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C44F4: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C44F8: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* C44FA: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* C44FD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C44FE: mov esp, ebp */
    esp = ebp;
    /* C4500: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C4501: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
