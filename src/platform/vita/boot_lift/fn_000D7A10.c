/* 0x000D7A10 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern float xb_xm0_ret;

uint32_t fn_000D7A10(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2738);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_D7A10: ;
    /* D7A10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D7A11: mov ebp, esp */
    ebp = esp;
    /* D7A13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D7A16: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D7A19: mov dl, byte ptr [ebp + 0x14] */
    SET_LO8(edx, U8((ebp + 0x14u), 0));
    /* D7A1C: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7A21: mov byte ptr [eax + 0x34], dl */
    U8((eax + 0x34u), 0) = (uint8_t)(LO8(edx));
    /* D7A24: mov dl, byte ptr [ebp + 0x18] */
    SET_LO8(edx, U8((ebp + 0x18u), 0));
    /* D7A27: mov byte ptr [eax + 0x35], dl */
    U8((eax + 0x35u), 0) = (uint8_t)(LO8(edx));
    /* D7A2A: mov dl, byte ptr [ebp + 0x1c] */
    SET_LO8(edx, U8((ebp + 0x1Cu), 0));
    /* D7A2D: mov byte ptr [eax + 0x36], dl */
    U8((eax + 0x36u), 0) = (uint8_t)(LO8(edx));
    /* D7A30: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* D7A33: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* D7A38: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D7A3B: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* D7A3E: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* D7A43: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* D7A48: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7A4C: mulss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] * F32((ecx), 0);
    /* D7A50: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* D7A55: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7A5A: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* D7A5F: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* D7A62: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* D7A68: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7A6C: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* D7A70: subss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x8u), 0);
    /* D7A76: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* D7A7A: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* D7A7E: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* D7A83: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7A88: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* D7A8E: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* D7A91: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D7A93: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* D7A99: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* D7A9D: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D7AA0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* D7AA2: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* D7AA5: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* D7AA8: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D7AAB: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* D7AAE: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* D7AB1: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D7AB5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D7ABD: mov dword ptr [eax + 0x3c], 0xd7ba0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xD7BA0u);
    /* D7AC4: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* D7AC9: mov esp, ebp */
    esp = ebp;
    /* D7ACB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D7ACC: ret 0x18 */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
