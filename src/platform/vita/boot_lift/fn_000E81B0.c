/* 0x000E81B0 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E81B0(uint32_t esi, float xmm0, uint32_t a_s0)
{
    XB_COV(2835);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E81B0: ;
    /* E81B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E81B1: mov ebp, esp */
    ebp = esp;
    /* E81B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E81B6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E81B9: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* E81BE: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* E81C4: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* E81CA: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* E81CD: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* E81D2: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* E81D6: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E81DC: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* E81E0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E81E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E81E4: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* E81E8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* E81EE: jle 0xe8238 */
    if (CC_LE(fl)) goto L_E8238;
    /* E81F0: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E81F5: movaps xmm1, xmmword ptr [esp] */
    lf_load_ps(&xm1, (esp));
    /* E81F9: lea eax, [esi + 0x2c] */
    eax = (esi + 0x2Cu);
    /* E81FC: lea esp, [esp] */
    esp = (esp);
L_E8200: ;
    /* E8200: mov cl, byte ptr [esi + edx + 0x1c8] */
    SET_LO8(ecx, U8((esi + edx + 0x1C8u), 0));
    /* E8207: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E8209: jne 0xe822a */
    if (CC_NE(fl)) goto L_E822A;
    /* E820B: mov ecx, dword ptr [eax - 8] */
    ecx = U32((eax + 0xFFFFFFF8u), 0);
    /* E820E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E8210: je 0xe821b */
    if (CC_E(fl)) goto L_E821B;
    /* E8212: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* E8217: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_E821B: ;
    /* E821B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E821D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E821F: je 0xe822a */
    if (CC_E(fl)) goto L_E822A;
    /* E8221: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* E8226: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_E822A: ;
    /* E822A: mov ecx, dword ptr [esi + 0x138] */
    ecx = U32((esi + 0x138u), 0);
    /* E8230: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E8231: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E8234: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E8236: jl 0xe8200 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E8200; }
L_E8238: ;
    /* E8238: mov esp, ebp */
    esp = ebp;
    /* E823A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E823B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
