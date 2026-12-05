/* 0x0021C420 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021C420(uint32_t a_s0)
{
    XB_COV(5840);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21C420: ;
    /* 21C420: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 21C424: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 21C427: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C429: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C42B: jle 0x21c447 */
    if (CC_LE(fl)) goto L_21C447;
    /* 21C42D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C42E: mov edi, edi */
    edi = edi;
L_21C430: ;
    /* 21C430: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 21C433: mov edx, dword ptr [edx + ecx*4] */
    edx = U32((edx + ecx * 4), 0);
    /* 21C436: mov edi, dword ptr [eax + 0x38] */
    edi = U32((eax + 0x38u), 0);
    /* 21C439: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 21C43B: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* 21C43E: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 21C441: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C442: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C444: jl 0x21c430 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21C430; }
    /* 21C446: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_21C447: ;
    /* 21C447: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 21C44A: add dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 21C44D: mov dword ptr [eax + 0x14], 0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x0u);
    /* 21C454: mov dword ptr [eax + 0x18], 0 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x0u);
    /* 21C45B: mov dword ptr [eax + 8], 1 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x1u);
    /* 21C462: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
