/* 0x0004B3D0 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0004B1C0`, a second custom-drawn HUD box (**210 x 26**, 0x003FCBE0/ || > `FUN_0004B1C0`, a second custom-drawn HUD box (**210 x 26**, 0x003FCBE0/ */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0004B3D0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi)
{
    XB_COV(1601);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_4B3D0: ;
    /* 4B3D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4B3D1: mov ebp, esp */
    ebp = esp;
    /* 4B3D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B3D6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B3D9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B3E1: mov dword ptr [eax + 0x20], esi */
    U32((eax + 0x20u), 0) = (uint32_t)(esi);
    /* 4B3E4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4B3EA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 4B3F0: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4B3F6: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4B3FC: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B400: mulss xmm0, dword ptr [0x3fcfb0] */
    xm0.f[0] = xm0.f[0] * F32(0x003FCFB0u, 0);
    /* 4B408: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 4B40D: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B412: mulss xmm0, dword ptr [0x3fcfb4] */
    xm0.f[0] = xm0.f[0] * F32(0x003FCFB4u, 0);
    /* 4B41A: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 4B41D: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 4B423: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B427: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 4B42B: subss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x8u), 0);
    /* 4B431: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 4B435: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 4B43A: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4B43F: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 4B442: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 4B446: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 4B44C: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 4B452: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 4B456: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 4B45B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 4B45D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 4B460: mov edx, dword ptr [0x3fcfb0] */
    edx = U32(0x003FCFB0u, 0);
    /* 4B466: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 4B469: mov ecx, dword ptr [0x3fcfb4] */
    ecx = U32(0x003FCFB4u, 0);
    /* 4B46F: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 4B472: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 4B476: mov dword ptr [eax + 0x3c], 0x4b6e0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x4B6E0u);
    /* 4B47D: mov esp, ebp */
    esp = ebp;
    /* 4B47F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4B480: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
