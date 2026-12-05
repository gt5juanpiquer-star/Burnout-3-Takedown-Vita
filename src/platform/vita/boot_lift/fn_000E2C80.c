/* 0x000E2C80 — elevado automáticamente de 478 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E2E60(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E2C80(uint32_t eax, uint32_t ecx, float xmm0, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2782);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E2C80: ;
    /* E2C80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2C81: mov ebp, esp */
    ebp = esp;
    /* E2C83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E2C86: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E2C89: movss xmm2, dword ptr [0x3a82f4] */
    xm2.u[0] = U32(0x003A82F4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E2C91: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2C92: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E2C98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2C99: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* E2C9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2CA0: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* E2CA3: movsx ebx, word ptr [edi + 8] */
    ebx = SX16(U16((edi + 0x8u), 0));
    /* E2CA7: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* E2CAA: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* E2CAE: mov byte ptr [edi + 0xb], 0 */
    U8((edi + 0xBu), 0) = (uint8_t)(0x0u);
    /* E2CB2: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* E2CB8: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E2CBC: mov dword ptr [edi + 0x28], edx */
    U32((edi + 0x28u), 0) = (uint32_t)(edx);
    /* E2CBF: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E2CC3: mov dword ptr [edi + 0x2c], edx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(edx);
    /* E2CC6: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2CCA: mulss xmm0, dword ptr [edi + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x28u), 0);
    /* E2CCF: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E2CD5: movss xmm0, dword ptr [edi + 0x2c] */
    xm0.u[0] = U32((edi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2CDA: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* E2CDF: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* E2CE3: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* E2CE7: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* E2CEA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E2CF0: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2CF4: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E2CF8: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* E2CFE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E2D04: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2D09: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* E2D0D: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* E2D11: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* E2D17: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E2D1D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E2D21: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* E2D24: mov dword ptr [edi + 0x24], edx */
    U32((edi + 0x24u), 0) = (uint32_t)(edx);
    /* E2D27: mov dword ptr [edi + 0x30], 0xffffffff */
    U32((edi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* E2D2E: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* E2D32: mov dword ptr [edi + 0x34], eax */
    U32((edi + 0x34u), 0) = (uint32_t)(eax);
    /* E2D35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2D36: mov eax, ebx */
    eax = ebx;
    /* E2D38: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E2D3D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E2D42: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* E2D45: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2D46: mov eax, ebx */
    eax = ebx;
    /* E2D48: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E2D4D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E2D52: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* E2D55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2D56: mov eax, ebx */
    eax = ebx;
    /* E2D58: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E2D5D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E2D62: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E2D64: mov ecx, edi */
    ecx = edi;
    /* E2D66: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* E2D69: call 0xe2e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E2E60)(ecx, esi);
    /* E2D6E: mov esi, 1 */
    esi = 0x1u;
    /* E2D73: mov ecx, edi */
    ecx = edi;
    /* E2D75: call 0xe2e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E2E60)(ecx, esi);
    /* E2D7A: cvtsi2ss xmm1, dword ptr [edi + 0x34] */
    xm1.f[0] = (float)(int32_t)U32((edi + 0x34u), 0);
    /* E2D7F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2D87: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* E2D8B: movss xmm1, dword ptr [edi + 0x2c] */
    xm1.u[0] = U32((edi + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2D90: subss xmm1, dword ptr [0x3b1b88] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1B88u, 0);
    /* E2D98: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E2D9C: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* E2D9F: movss dword ptr [edi + 0x38], xmm1 */
    U32((edi + 0x38u), 0) = xm1.u[0];
    /* E2DA4: jbe 0xe2dbb */
    if (CC_BE(fl)) goto L_E2DBB;
    /* E2DA6: movss xmm3, dword ptr [edi + 0x38] */
    xm3.u[0] = U32((edi + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E2DAB: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* E2DAF: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* E2DB3: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* E2DB6: movss dword ptr [edi + 0x38], xmm3 */
    U32((edi + 0x38u), 0) = xm3.u[0];
L_E2DBB: ;
    /* E2DBB: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* E2DBE: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* E2DC1: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* E2DC4: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* E2DCA: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* E2DCE: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* E2DD4: movss xmm2, dword ptr [edi + 0x20] */
    xm2.u[0] = U32((edi + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E2DD9: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* E2DDF: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* E2DE3: mulss xmm0, dword ptr [edi + 0x38] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x38u), 0);
    /* E2DE8: addss xmm0, dword ptr [edi + 0x24] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x24u), 0);
    /* E2DED: mov edi, dword ptr [edi + 0x10] */
    edi = U32((edi + 0x10u), 0);
    /* E2DF0: addss xmm0, dword ptr [0x3984b8] */
    xm0.f[0] = xm0.f[0] + F32(0x003984B8u, 0);
    /* E2DF8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* E2DFC: subss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x18u), 0);
    /* E2E02: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* E2E06: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* E2E0C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E2E10: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* E2E14: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* E2E1A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* E2E1E: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* E2E24: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* E2E28: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* E2E2A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* E2E2E: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E2E34: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* E2E38: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* E2E3B: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* E2E3E: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* E2E41: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E2E48: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* E2E4C: mov dword ptr [edi + 0x3c], 0x1c1cf0 */
    U32((edi + 0x3Cu), 0) = (uint32_t)(0x1C1CF0u);
    /* E2E53: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E2E54: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E2E55: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E2E57: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E2E58: mov esp, ebp */
    esp = ebp;
    /* E2E5A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E2E5B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
