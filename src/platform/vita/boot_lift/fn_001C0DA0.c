/* 0x001C0DA0 — elevado automáticamente de 481 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00162600(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001C0DA0(uint32_t esi, uint32_t edi, uint32_t a_s0)
{
    XB_COV(4030);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1C0DA0: ;
    /* 1C0DA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0DA1: mov ebp, esp */
    ebp = esp;
    /* 1C0DA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0DA6: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0DA9: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0DAD: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1C0DB3: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0DB8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1C0DBE: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0DC3: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1C0DC9: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0DCE: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1C0DD4: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0DD9: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1C0DDF: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0DE4: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1C0DEA: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0DEF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0DF0: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1C0DF3: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1C0DF7: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1C0DFD: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0E03: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 1C0E07: mov edx, 0x4183b0 */
    edx = 0x4183B0u;
    /* 1C0E0C: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 1C0E12: call 0x162600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00162600)(ecx, edx, P_U32(esp, 0));
    /* 1C0E17: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1C0E1A: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1C0E1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0E1F: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 1C0E23: mov edx, 0x4183b0 */
    edx = 0x4183B0u;
    /* 1C0E28: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 1C0E2D: call 0x162600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00162600)(ecx, edx, P_U32(esp, 0));
    /* 1C0E32: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1C0E35: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 1C0E3A: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E40: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 1C0E44: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E4A: movss dword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0];
    /* 1C0E4F: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E55: movss dword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[0];
    /* 1C0E5A: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E60: movss dword ptr [edi + 0xc], xmm0 */
    U32((edi + 0xCu), 0) = xm0.u[0];
    /* 1C0E65: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E6B: movss dword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0];
    /* 1C0E70: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E76: movss dword ptr [edi + 0x14], xmm0 */
    U32((edi + 0x14u), 0) = xm0.u[0];
    /* 1C0E7B: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E81: movss dword ptr [edi + 0x18], xmm0 */
    U32((edi + 0x18u), 0) = xm0.u[0];
    /* 1C0E86: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E8C: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 1C0E91: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0E96: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1C0E99: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1C0E9F: movss xmm1, dword ptr [esi + 0x24] */
    xm1.u[0] = U32((esi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C0EA4: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1C0EA8: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1C0EAC: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 1C0EB4: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C0EB8: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1C0EBC: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1C0EC2: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1C0EC6: mov dword ptr [edi + 0x20], edx */
    U32((edi + 0x20u), 0) = (uint32_t)(edx);
    /* 1C0EC9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0ECA: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 1C0ECE: mov edx, 0x4183f0 */
    edx = 0x4183F0u;
    /* 1C0ED3: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 1C0ED6: call 0x162600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00162600)(ecx, edx, P_U32(esp, 0));
    /* 1C0EDB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1C0EDE: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 1C0EE2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0EE3: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 1C0EE7: mov edx, 0x4183f0 */
    edx = 0x4183F0u;
    /* 1C0EEC: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1C0EF1: call 0x162600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00162600)(ecx, edx, P_U32(esp, 0));
    /* 1C0EF6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1C0EF9: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1C0EFE: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F04: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 1C0F08: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F0E: movss dword ptr [ebx + 4], xmm0 */
    U32((ebx + 0x4u), 0) = xm0.u[0];
    /* 1C0F13: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F19: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0F1C: movss dword ptr [ebx + 8], xmm0 */
    U32((ebx + 0x8u), 0) = xm0.u[0];
    /* 1C0F21: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F27: movss dword ptr [ebx + 0xc], xmm0 */
    U32((ebx + 0xCu), 0) = xm0.u[0];
    /* 1C0F2C: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F32: movss dword ptr [ebx + 0x10], xmm0 */
    U32((ebx + 0x10u), 0) = xm0.u[0];
    /* 1C0F37: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F3D: movss dword ptr [ebx + 0x14], xmm0 */
    U32((ebx + 0x14u), 0) = xm0.u[0];
    /* 1C0F42: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F48: movss dword ptr [ebx + 0x18], xmm0 */
    U32((ebx + 0x18u), 0) = xm0.u[0];
    /* 1C0F4D: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F53: movss dword ptr [ebx + 0x1c], xmm0 */
    U32((ebx + 0x1Cu), 0) = xm0.u[0];
    /* 1C0F58: movss xmm0, dword ptr [edi + 0x24] */
    xm0.u[0] = U32((edi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F5D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C0F63: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C0F68: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1C0F6C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C0F72: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C0F76: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 1C0F79: mov dword ptr [ebx + 0x24], ecx */
    U32((ebx + 0x24u), 0) = (uint32_t)(ecx);
    /* 1C0F7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C0F7D: mov esp, ebp */
    esp = ebp;
    /* 1C0F7F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C0F80: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
