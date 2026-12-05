/* 0x00158BE0 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00158BE0(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(3303);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_158BE0: ;
    /* 158BE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158BE1: mov ebp, esp */
    ebp = esp;
    /* 158BE3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 158BE6: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 158BE9: je 0x158bff */
    if (CC_E(fl)) goto L_158BFF;
    /* 158BEB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158BEC: je 0x158bf8 */
    if (CC_E(fl)) goto L_158BF8;
    /* 158BEE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158BEF: jne 0x158bff */
    if (CC_NE(fl)) goto L_158BFF;
    /* 158BF1: mov ecx, 0x15 */
    ecx = 0x15u;
    /* 158BF6: jmp 0x158c01 */
    goto L_158C01;
L_158BF8: ;
    /* 158BF8: mov ecx, 9 */
    ecx = 0x9u;
    /* 158BFD: jmp 0x158c01 */
    goto L_158C01;
L_158BFF: ;
    /* 158BFF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_158C01: ;
    /* 158C01: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 158C03: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 158C06: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 158C08: movsx edx, word ptr [ecx + 0x39fc90] */
    edx = SX16(U16((ecx + 0x39FC90u), 0));
    /* 158C0F: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 158C13: movsx edx, word ptr [ecx + 0x39fc92] */
    edx = SX16(U16((ecx + 0x39FC92u), 0));
    /* 158C1A: movsx ecx, word ptr [ecx + 0x39fc94] */
    ecx = SX16(U16((ecx + 0x39FC94u), 0));
    /* 158C21: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 158C25: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 158C28: mulss xmm0, dword ptr [0x3b1dd0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DD0u, 0);
    /* 158C30: mulss xmm0, dword ptr [0x3b1dcc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DCCu, 0);
    /* 158C38: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 158C3C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 158C40: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 158C44: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 158C49: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 158C4C: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 158C51: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 158C54: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 158C56: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 158C59: mov esp, ebp */
    esp = ebp;
    /* 158C5B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 158C5C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
