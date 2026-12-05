/* 0x001C5B80 — elevado automáticamente de 216 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001C5B80(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4076);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C5B80: ;
    /* 1C5B80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5B81: mov ebp, esp */
    ebp = esp;
    /* 1C5B83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5B86: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5B89: mov dl, byte ptr [esi + 0x61] */
    SET_LO8(edx, U8((esi + 0x61u), 0));
    /* 1C5B8C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1C5B8E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5B8F: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1C5B92: je 0x1c5b98 */
    if (CC_E(fl)) goto L_1C5B98;
    /* 1C5B94: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5B96: jmp 0x1c5ba0 */
    goto L_1C5BA0;
L_1C5B98: ;
    /* 1C5B98: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 1C5B9B: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5B9E: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
L_1C5BA0: ;
    /* 1C5BA0: cvtsi2ss xmm0, dword ptr [edx + 0x18] */
    xm0.f[0] = (float)(int32_t)U32((edx + 0x18u), 0);
    /* 1C5BA5: cvtsi2ss xmm1, dword ptr [edx + 0x1c] */
    xm1.f[0] = (float)(int32_t)U32((edx + 0x1Cu), 0);
    /* 1C5BAA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1C5BAD: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 1C5BB1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C5BB7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C5BBB: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 1C5BBE: mov dword ptr [eax + 0x30], esi */
    U32((eax + 0x30u), 0) = (uint32_t)(esi);
    /* 1C5BC1: mov byte ptr [eax + 0x34], 0 */
    U8((eax + 0x34u), 0) = (uint8_t)(0x0u);
    /* 1C5BC5: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1C5BC8: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 1C5BCC: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C5BD2: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1C5BD6: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 1C5BD9: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5BDD: mulss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] * F32((ecx), 0);
    /* 1C5BE1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C5BE7: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5BEC: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* 1C5BF1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C5BF5: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C5BFB: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5BFF: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1C5C03: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1C5C07: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 1C5C0D: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1C5C11: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C5C17: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5C1C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C5C20: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 1C5C26: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1C5C28: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C5C2E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1C5C32: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C5C35: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1C5C37: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1C5C3A: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1C5C3D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1C5C40: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1C5C43: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 1C5C46: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1C5C4A: mov dword ptr [eax + 0x3c], 0x1c5d60 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C5D60u);
    /* 1C5C51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C5C52: mov esp, ebp */
    esp = ebp;
    /* 1C5C54: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C5C55: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
