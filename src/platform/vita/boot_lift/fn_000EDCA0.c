/* 0x000EDCA0 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000EDCA0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2869);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_EDCA0: ;
    /* EDCA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDCA1: mov ebp, esp */
    ebp = esp;
    /* EDCA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EDCA6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* EDCA9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EDCB1: mov eax, dword ptr [0x4a2130] */
    eax = U32(0x004A2130u, 0);
    /* EDCB6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EDCB8: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* EDCBD: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* EDCC3: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* EDCC9: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* EDCCF: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* EDCD5: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* EDCDB: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* EDCE1: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EDCE9: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* EDCEF: je 0xedd4b */
    if (CC_E(fl)) goto L_EDD4B;
    /* EDCF1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EDCF4: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* EDCF7: je 0xedd39 */
    if (CC_E(fl)) goto L_EDD39;
    /* EDCF9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EDCFA: je 0xedd1c */
    if (CC_E(fl)) goto L_EDD1C;
    /* EDCFC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EDCFD: jne 0xedd4b */
    if (CC_NE(fl)) goto L_EDD4B;
    /* EDCFF: mov eax, dword ptr [ecx + 0x34] */
    eax = U32((ecx + 0x34u), 0);
    /* EDD02: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* EDD07: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EDD0B: mov ecx, dword ptr [ecx + 0x38] */
    ecx = U32((ecx + 0x38u), 0);
    /* EDD0E: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* EDD12: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* EDD16: mov esp, ebp */
    esp = ebp;
    /* EDD18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EDD19: ret 4 */
    goto Lret;
L_EDD1C: ;
    /* EDD1C: mov edx, dword ptr [ecx + 0x34] */
    edx = U32((ecx + 0x34u), 0);
    /* EDD1F: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* EDD23: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* EDD27: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* EDD2A: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* EDD2F: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EDD33: mov esp, ebp */
    esp = ebp;
    /* EDD35: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EDD36: ret 4 */
    goto Lret;
L_EDD39: ;
    /* EDD39: mov edx, dword ptr [ecx + 0x34] */
    edx = U32((ecx + 0x34u), 0);
    /* EDD3C: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* EDD40: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* EDD44: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* EDD47: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_EDD4B: ;
    /* EDD4B: mov esp, ebp */
    esp = ebp;
    /* EDD4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EDD4E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
