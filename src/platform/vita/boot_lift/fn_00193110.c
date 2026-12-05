/* 0x00193110 — elevado automáticamente de 294 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00193110(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3678);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_193110: ;
    /* 193110: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193118: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 19311B: mov cx, word ptr [esp + 4] */
    SET_LO16(ecx, P_U16((esp + 0x4u), 0));
    /* 193120: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 193123: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 193125: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 193128: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* 19312D: movss dword ptr [eax + 0x10], xmm1 */
    U32((eax + 0x10u), 0) = xm1.u[0];
    /* 193132: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 193135: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 193138: mov word ptr [eax + 2], dx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 19313C: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 19313F: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 193144: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 193149: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 19314E: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 193153: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* 193158: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 19315D: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* 193162: movss dword ptr [eax + 0x38], xmm0 */
    U32((eax + 0x38u), 0) = xm0.u[0];
    /* 193167: movss dword ptr [eax + 0x3c], xmm0 */
    U32((eax + 0x3Cu), 0) = xm0.u[0];
    /* 19316C: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193174: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* 193177: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193178: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 19317E: mov dword ptr [eax + 0x44], esi */
    U32((eax + 0x44u), 0) = (uint32_t)(esi);
    /* 193181: movss dword ptr [eax + 0x48], xmm0 */
    U32((eax + 0x48u), 0) = xm0.u[0];
    /* 193186: mov dword ptr [eax + 0x4c], ecx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 193189: movss dword ptr [eax + 0x50], xmm1 */
    U32((eax + 0x50u), 0) = xm1.u[0];
    /* 19318E: movss dword ptr [eax + 0x54], xmm1 */
    U32((eax + 0x54u), 0) = xm1.u[0];
    /* 193193: movss dword ptr [eax + 0x58], xmm1 */
    U32((eax + 0x58u), 0) = xm1.u[0];
    /* 193198: movss dword ptr [eax + 0x5c], xmm1 */
    U32((eax + 0x5Cu), 0) = xm1.u[0];
    /* 19319D: movss dword ptr [eax + 0x60], xmm1 */
    U32((eax + 0x60u), 0) = xm1.u[0];
    /* 1931A2: movss dword ptr [eax + 0x64], xmm1 */
    U32((eax + 0x64u), 0) = xm1.u[0];
    /* 1931A7: mov dword ptr [eax + 0x68], ecx */
    U32((eax + 0x68u), 0) = (uint32_t)(ecx);
    /* 1931AA: mov dword ptr [eax + 0x6c], ecx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 1931AD: mov dword ptr [eax + 0x7c], ecx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 1931B0: mov dword ptr [eax + 0x80], ecx */
    U32((eax + 0x80u), 0) = (uint32_t)(ecx);
    /* 1931B6: mov dword ptr [eax + 0x84], edx */
    U32((eax + 0x84u), 0) = (uint32_t)(edx);
    /* 1931BC: mov dword ptr [eax + 0x88], edx */
    U32((eax + 0x88u), 0) = (uint32_t)(edx);
    /* 1931C2: mov dword ptr [eax + 0x8c], ecx */
    U32((eax + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 1931C8: mov dword ptr [eax + 0x90], ecx */
    U32((eax + 0x90u), 0) = (uint32_t)(ecx);
    /* 1931CE: mov byte ptr [eax + 0x94], cl */
    U8((eax + 0x94u), 0) = (uint8_t)(LO8(ecx));
    /* 1931D4: mov byte ptr [eax + 0x95], cl */
    U8((eax + 0x95u), 0) = (uint8_t)(LO8(ecx));
    /* 1931DA: mov dword ptr [eax + 0x98], ecx */
    U32((eax + 0x98u), 0) = (uint32_t)(ecx);
    /* 1931E0: mov dword ptr [eax + 0x9c], ecx */
    U32((eax + 0x9Cu), 0) = (uint32_t)(ecx);
    /* 1931E6: mov byte ptr [eax + 0xa0], cl */
    U8((eax + 0xA0u), 0) = (uint8_t)(LO8(ecx));
    /* 1931EC: mov byte ptr [eax + 0xa1], cl */
    U8((eax + 0xA1u), 0) = (uint8_t)(LO8(ecx));
    /* 1931F2: mov byte ptr [eax + 0xa2], cl */
    U8((eax + 0xA2u), 0) = (uint8_t)(LO8(ecx));
    /* 1931F8: mov esi, 4 */
    esi = 0x4u;
    /* 1931FD: mov dword ptr [eax + 0x70], esi */
    U32((eax + 0x70u), 0) = (uint32_t)(esi);
    /* 193200: mov dword ptr [eax + 0x74], esi */
    U32((eax + 0x74u), 0) = (uint32_t)(esi);
    /* 193203: mov dword ptr [eax + 0x78], esi */
    U32((eax + 0x78u), 0) = (uint32_t)(esi);
    /* 193206: mov dword ptr [eax + 0xac], ecx */
    U32((eax + 0xACu), 0) = (uint32_t)(ecx);
    /* 19320C: mov dword ptr [eax + 0xb0], ecx */
    U32((eax + 0xB0u), 0) = (uint32_t)(ecx);
    /* 193212: mov dword ptr [eax + 0xb4], ecx */
    U32((eax + 0xB4u), 0) = (uint32_t)(ecx);
    /* 193218: mov dword ptr [eax + 0xb8], ecx */
    U32((eax + 0xB8u), 0) = (uint32_t)(ecx);
    /* 19321E: mov dword ptr [eax + 0xbc], ecx */
    U32((eax + 0xBCu), 0) = (uint32_t)(ecx);
    /* 193224: mov dword ptr [eax + 0xc0], ecx */
    U32((eax + 0xC0u), 0) = (uint32_t)(ecx);
    /* 19322A: mov dword ptr [eax + 0xc4], ecx */
    U32((eax + 0xC4u), 0) = (uint32_t)(ecx);
    /* 193230: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 193232: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 193233: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
