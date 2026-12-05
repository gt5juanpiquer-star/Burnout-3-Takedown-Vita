/* 0x000F28A0 — elevado automáticamente de 208 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000F28A0(uint32_t eax, uint32_t esi, uint32_t edi, uint32_t a_s0)
{
    XB_COV(2903);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_F28A0: ;
    /* F28A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F28A1: mov ebp, esp */
    ebp = esp;
    /* F28A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F28A6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F28A9: mov dl, byte ptr [ebp + 8] */
    SET_LO8(edx, U8((ebp + 0x8u), 0));
    /* F28AC: movss xmm0, dword ptr [0x5727d8] */
    xm0.u[0] = U32(0x005727D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F28B4: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* F28B6: mov byte ptr [eax + 0x20], cl */
    U8((eax + 0x20u), 0) = (uint8_t)(LO8(ecx));
    /* F28B9: mov byte ptr [eax + 0x21], cl */
    U8((eax + 0x21u), 0) = (uint8_t)(LO8(ecx));
    /* F28BC: mov byte ptr [eax + 0x22], cl */
    U8((eax + 0x22u), 0) = (uint8_t)(LO8(ecx));
    /* F28BF: mov byte ptr [eax + 0x23], cl */
    U8((eax + 0x23u), 0) = (uint8_t)(LO8(ecx));
    /* F28C2: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* F28C4: test cl, dl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(edx), 0xFFu, 0x80u);
    /* F28C6: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F28CC: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F28D2: je 0xf28d7 */
    if (CC_E(fl)) goto L_F28D7;
    /* F28D4: mov byte ptr [eax + 0x20], cl */
    U8((eax + 0x20u), 0) = (uint8_t)(LO8(ecx));
L_F28D7: ;
    /* F28D7: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* F28DA: je 0xf28df */
    if (CC_E(fl)) goto L_F28DF;
    /* F28DC: mov byte ptr [eax + 0x21], cl */
    U8((eax + 0x21u), 0) = (uint8_t)(LO8(ecx));
L_F28DF: ;
    /* F28DF: test dl, 4 */
    (void)lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u);
    /* F28E2: je 0xf28e7 */
    if (CC_E(fl)) goto L_F28E7;
    /* F28E4: mov byte ptr [eax + 0x22], cl */
    U8((eax + 0x22u), 0) = (uint8_t)(LO8(ecx));
L_F28E7: ;
    /* F28E7: test dl, 8 */
    (void)lf_logic(&fl, LO8(edx) & 0x8u, 0xFFu, 0x80u);
    /* F28EA: je 0xf28ef */
    if (CC_E(fl)) goto L_F28EF;
    /* F28EC: mov byte ptr [eax + 0x23], cl */
    U8((eax + 0x23u), 0) = (uint8_t)(LO8(ecx));
L_F28EF: ;
    /* F28EF: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F28F3: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F28F7: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* F28FD: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F2902: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F2906: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F290A: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F290E: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* F2912: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* F2918: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F291E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* F2922: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F2928: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F292D: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F2931: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* F2935: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* F293B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F2941: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* F2945: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F2947: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* F294B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F294E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* F2952: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* F2955: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* F2958: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* F295F: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* F2963: mov dword ptr [eax + 0x3c], 0xf2970 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xF2970u);
    /* F296A: mov esp, ebp */
    esp = ebp;
    /* F296C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F296D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
