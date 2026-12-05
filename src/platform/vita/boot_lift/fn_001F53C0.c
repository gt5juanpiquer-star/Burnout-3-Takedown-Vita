/* 0x001F53C0 — elevado automáticamente de 392 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034DAF0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001F53C0(uint32_t a_s0)
{
    XB_COV(4894);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F53C0: ;
    /* 1F53C0: mov eax, dword ptr [0x41b7b0] */
    eax = U32(0x0041B7B0u, 0);
    /* 1F53C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F53C7: je 0x1f5547 */
    if (CC_E(fl)) goto L_1F5547;
    /* 1F53CD: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1F53D1: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 1F53D4: mov ecx, dword ptr [0x41b7c0] */
    ecx = U32(0x0041B7C0u, 0);
    /* 1F53DA: cmp ecx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F53DD: jne 0x1f53f9 */
    if (CC_NE(fl)) goto L_1F53F9;
    /* 1F53DF: mov edx, dword ptr [0x3c13d8] */
    edx = U32(0x003C13D8u, 0);
    /* 1F53E5: cmp edx, dword ptr [eax + 0xc] */
    (void)lf_sub(&fl, edx, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F53E8: jne 0x1f53f9 */
    if (CC_NE(fl)) goto L_1F53F9;
    /* 1F53EA: mov ecx, dword ptr [0x3c13dc] */
    ecx = U32(0x003C13DCu, 0);
    /* 1F53F0: cmp ecx, dword ptr [eax + 0x14] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F53F3: je 0x1f5547 */
    if (CC_E(fl)) goto L_1F5547;
L_1F53F9: ;
    /* 1F53F9: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F53FE: mov edx, dword ptr [0x41b7b4] */
    edx = U32(0x0041B7B4u, 0);
    /* 1F5404: movss dword ptr [0x3c13d8], xmm0 */
    U32(0x003C13D8u, 0) = xm0.u[0];
    /* 1F540C: movss xmm1, dword ptr [eax + 0x14] */
    xm1.u[0] = U32((eax + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F5411: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5414: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5416: movss dword ptr [0x3c13dc], xmm1 */
    U32(0x003C13DCu, 0) = xm1.u[0];
    /* 1F541E: je 0x1f54ef */
    if (CC_E(fl)) goto L_1F54EF;
    /* 1F5424: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1F5427: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5429: je 0x1f54ef */
    if (CC_E(fl)) goto L_1F54EF;
    /* 1F542F: movss xmm2, dword ptr [0x3b1a6c] */
    xm2.u[0] = U32(0x003B1A6Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F5437: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F543B: movzx ecx, dl */
    ecx = LO8(edx);
    /* 1F543E: cvtsi2ss xmm3, ecx */
    xm3.f[0] = (float)(int32_t)ecx;
    /* 1F5442: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F5446: movss dword ptr [0x3c13e0], xmm3 */
    U32(0x003C13E0u, 0) = xm3.u[0];
    /* 1F544E: mov dword ptr [0x41b7c0], edx */
    U32(0x0041B7C0u, 0) = (uint32_t)(edx);
    /* 1F5454: movzx edx, byte ptr [eax + 5] */
    edx = U8((eax + 0x5u), 0);
    /* 1F5458: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 1F545C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F5460: movss dword ptr [0x3c13e4], xmm3 */
    U32(0x003C13E4u, 0) = xm3.u[0];
    /* 1F5468: movzx ecx, byte ptr [eax + 6] */
    ecx = U8((eax + 0x6u), 0);
    /* 1F546C: cvtsi2ss xmm3, ecx */
    xm3.f[0] = (float)(int32_t)ecx;
    /* 1F5470: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F5474: movss dword ptr [0x3c13e8], xmm3 */
    U32(0x003C13E8u, 0) = xm3.u[0];
    /* 1F547C: movzx edx, byte ptr [eax + 7] */
    edx = U8((eax + 0x7u), 0);
    /* 1F5480: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1F5484: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F5488: movss dword ptr [0x3c13ec], xmm1 */
    U32(0x003C13ECu, 0) = xm1.u[0];
    /* 1F5490: movzx ecx, byte ptr [eax + 4] */
    ecx = U8((eax + 0x4u), 0);
    /* 1F5494: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F5498: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1F549C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F54A0: movss dword ptr [0x3c13f0], xmm1 */
    U32(0x003C13F0u, 0) = xm1.u[0];
    /* 1F54A8: movzx edx, byte ptr [eax + 5] */
    edx = U8((eax + 0x5u), 0);
    /* 1F54AC: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1F54B0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F54B4: movss dword ptr [0x3c13f4], xmm1 */
    U32(0x003C13F4u, 0) = xm1.u[0];
    /* 1F54BC: movzx ecx, byte ptr [eax + 6] */
    ecx = U8((eax + 0x6u), 0);
    /* 1F54C0: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1F54C4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F54C8: movss dword ptr [0x3c13f8], xmm1 */
    U32(0x003C13F8u, 0) = xm1.u[0];
    /* 1F54D0: movzx edx, byte ptr [eax + 7] */
    edx = U8((eax + 0x7u), 0);
    /* 1F54D4: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1F54D8: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F54DC: push 0x3c13e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C13E0u;
    /* 1F54E1: movss dword ptr [0x3c13fc], xmm0 */
    U32(0x003C13FCu, 0) = xm0.u[0];
    /* 1F54E9: call 0x34daf0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0034DAF0)(P_U32(esp, 0)); esp += 4;
    /* 1F54EE: ret  */
    goto Lret;
L_1F54EF: ;
    /* 1F54EF: movss dword ptr [0x3c13e0], xmm1 */
    U32(0x003C13E0u, 0) = xm1.u[0];
    /* 1F54F7: movss dword ptr [0x3c13e4], xmm1 */
    U32(0x003C13E4u, 0) = xm1.u[0];
    /* 1F54FF: movss dword ptr [0x3c13e8], xmm1 */
    U32(0x003C13E8u, 0) = xm1.u[0];
    /* 1F5507: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F550F: push 0x3c13e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C13E0u;
    /* 1F5514: mov dword ptr [0x41b7c0], ecx */
    U32(0x0041B7C0u, 0) = (uint32_t)(ecx);
    /* 1F551A: movss dword ptr [0x3c13ec], xmm1 */
    U32(0x003C13ECu, 0) = xm1.u[0];
    /* 1F5522: movss dword ptr [0x3c13f0], xmm0 */
    U32(0x003C13F0u, 0) = xm0.u[0];
    /* 1F552A: movss dword ptr [0x3c13f4], xmm0 */
    U32(0x003C13F4u, 0) = xm0.u[0];
    /* 1F5532: movss dword ptr [0x3c13f8], xmm0 */
    U32(0x003C13F8u, 0) = xm0.u[0];
    /* 1F553A: movss dword ptr [0x3c13fc], xmm1 */
    U32(0x003C13FCu, 0) = xm1.u[0];
    /* 1F5542: call 0x34daf0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0034DAF0)(P_U32(esp, 0)); esp += 4;
L_1F5547: ;
    /* 1F5547: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
