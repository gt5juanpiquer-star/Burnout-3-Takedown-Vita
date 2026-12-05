/* 0x001D9D30 — elevado automáticamente de 218 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D9D30(uint32_t ecx)
{
    XB_COV(4430);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_1D9D30: ;
    /* 1D9D30: mov edx, dword ptr [0x41ae54] */
    edx = U32(0x0041AE54u, 0);
    /* 1D9D36: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9D39: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9D3B: mov eax, 1 */
    eax = 0x1u;
    /* 1D9D40: je 0x1d9d7c */
    if (CC_E(fl)) goto L_1D9D7C;
    /* 1D9D42: mov edx, dword ptr [0x75e0b4] */
    edx = U32(0x0075E0B4u, 0);
    /* 1D9D48: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9D4A: jne 0x1d9d69 */
    if (CC_NE(fl)) goto L_1D9D69;
    /* 1D9D4C: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1D9D52: mov dword ptr [edx*4 + 0x75e1e0], 0x5d */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Du);
    /* 1D9D5D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9D5E: mov dword ptr [0x75e0b4], eax */
    U32(0x0075E0B4u, 0) = (uint32_t)(eax);
    /* 1D9D63: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1D9D69: ;
    /* 1D9D69: mov edx, dword ptr [ecx*4 + 0x36c814] */
    edx = U32((ecx * 4 + 0x36C814u), 0);
    /* 1D9D70: mov dword ptr [0x75d9d4], edx */
    U32(0x0075D9D4u, 0) = (uint32_t)(edx);
    /* 1D9D76: mov dword ptr [0x41ae54], ecx */
    U32(0x0041AE54u, 0) = (uint32_t)(ecx);
L_1D9D7C: ;
    /* 1D9D7C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9D7E: jne 0x1d9e06 */
    if (CC_NE(fl)) goto L_1D9E06;
    /* 1D9D84: mov ecx, dword ptr [0x759640] */
    ecx = U32(0x00759640u, 0);
    /* 1D9D8A: movss xmm0, dword ptr [ecx + 0x88] */
    xm0.u[0] = U32((ecx + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D9D92: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1D9D97: movss xmm0, dword ptr [ecx + 0x84] */
    xm0.u[0] = U32((ecx + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D9D9F: mov ecx, dword ptr [0x75e0b8] */
    ecx = U32(0x0075E0B8u, 0);
    /* 1D9DA5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9DA7: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1D9DAD: jne 0x1d9dcc */
    if (CC_NE(fl)) goto L_1D9DCC;
    /* 1D9DAF: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1D9DB5: mov dword ptr [ecx*4 + 0x75e1e0], 0x5e */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Eu);
    /* 1D9DC0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9DC1: mov dword ptr [0x75e0b8], eax */
    U32(0x0075E0B8u, 0) = (uint32_t)(eax);
    /* 1D9DC6: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1D9DCC: ;
    /* 1D9DCC: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 1D9DCF: mov dword ptr [0x75d9d8], ecx */
    U32(0x0075D9D8u, 0) = (uint32_t)(ecx);
    /* 1D9DD5: mov ecx, dword ptr [0x75e0bc] */
    ecx = U32(0x0075E0BCu, 0);
    /* 1D9DDB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9DDD: jne 0x1d9dfc */
    if (CC_NE(fl)) goto L_1D9DFC;
    /* 1D9DDF: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1D9DE5: mov dword ptr [ecx*4 + 0x75e1e0], 0x5f */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Fu);
    /* 1D9DF0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9DF1: mov dword ptr [0x75e0bc], eax */
    U32(0x0075E0BCu, 0) = (uint32_t)(eax);
    /* 1D9DF6: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1D9DFC: ;
    /* 1D9DFC: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1D9E00: mov dword ptr [0x75d9dc], edx */
    U32(0x0075D9DCu, 0) = (uint32_t)(edx);
L_1D9E06: ;
    /* 1D9E06: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9E09: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
