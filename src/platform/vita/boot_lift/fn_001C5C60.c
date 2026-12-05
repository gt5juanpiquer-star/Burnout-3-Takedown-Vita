/* 0x001C5C60 — elevado automáticamente de 253 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001C5C60(uint32_t ecx, uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4077);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 240 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1C5C60: ;
    /* 1C5C60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5C61: mov ebp, esp */
    ebp = esp;
    /* 1C5C63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5C66: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5C69: mov dl, byte ptr [esi + 0x61] */
    SET_LO8(edx, U8((esi + 0x61u), 0));
    /* 1C5C6C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1C5C6E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C5C71: je 0x1c5c77 */
    if (CC_E(fl)) goto L_1C5C77;
    /* 1C5C73: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5C75: jmp 0x1c5c7f */
    goto L_1C5C7F;
L_1C5C77: ;
    /* 1C5C77: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 1C5C7A: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5C7D: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
L_1C5C7F: ;
    /* 1C5C7F: cvtsi2ss xmm0, dword ptr [edx + 0x18] */
    xm0.f[0] = (float)(int32_t)U32((edx + 0x18u), 0);
    /* 1C5C84: cvtsi2ss xmm1, dword ptr [edx + 0x1c] */
    xm1.f[0] = (float)(int32_t)U32((edx + 0x1Cu), 0);
    /* 1C5C89: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1C5C8C: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 1C5C90: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1C5C95: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1C5C98: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 1C5C9B: mov dword ptr [eax + 0x30], esi */
    U32((eax + 0x30u), 0) = (uint32_t)(esi);
    /* 1C5C9E: mov byte ptr [eax + 0x34], 1 */
    U8((eax + 0x34u), 0) = (uint8_t)(0x1u);
    /* 1C5CA2: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1C5CA5: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 1C5CA9: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 1C5CAF: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C5CB3: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 1C5CB6: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5CBA: divss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] / F32((ecx), 0);
    /* 1C5CBE: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1C5CC3: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5CC8: divss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x4u), 0);
    /* 1C5CCD: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1C5CD0: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* 1C5CD3: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1C5CD9: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C5CDD: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1C5CE0: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5CE4: mulss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] * F32((ecx), 0);
    /* 1C5CE8: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1C5CED: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5CF2: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* 1C5CF7: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1C5CFA: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1C5D00: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1C5D04: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C5D08: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1C5D0C: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1C5D0F: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5D13: subss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x8u), 0);
    /* 1C5D19: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1C5D1E: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5D23: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1C5D26: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 1C5D2C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1C5D2E: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1C5D34: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C5D38: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C5D3B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1C5D3D: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1C5D40: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1C5D43: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1C5D46: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1C5D49: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 1C5D4C: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1C5D50: mov dword ptr [eax + 0x3c], 0x1c5d60 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C5D60u);
    /* 1C5D57: mov esp, ebp */
    esp = ebp;
    /* 1C5D59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C5D5A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
