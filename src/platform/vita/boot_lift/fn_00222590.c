/* 0x00222590 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00222590(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5965);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_222590: ;
    /* 222590: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222591: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222592: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 222596: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 222598: mov eax, edi */
    eax = edi;
    /* 22259A: jge 0x22259e */
    if (CC_GE(fl)) goto L_22259E;
    /* 22259C: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
L_22259E: ;
    /* 22259E: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2225A2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2225A3: idiv dword ptr [esi + 0x10] */
    { int32_t lf_d = (int32_t)U32((esi + 0x10u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2225A6: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 2225A9: mov ecx, dword ptr [eax + edx*4] */
    ecx = U32((eax + edx * 4), 0);
    /* 2225AC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2225AE: lea eax, [eax + edx*4] */
    eax = (eax + edx * 4);
    /* 2225B1: je 0x2225c2 */
    if (CC_E(fl)) goto L_2225C2;
L_2225B3: ;
    /* 2225B3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2225B5: cmp dword ptr [edx + 8], edi */
    (void)lf_sub(&fl, U32((edx + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2225B8: je 0x2225c7 */
    if (CC_E(fl)) goto L_2225C7;
    /* 2225BA: mov eax, edx */
    eax = edx;
    /* 2225BC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2225BE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2225C0: jne 0x2225b3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2225B3; }
L_2225C2: ;
    /* 2225C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2225C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2225C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2225C6: ret  */
    goto Lret;
L_2225C7: ;
    /* 2225C7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2225C9: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2225CB: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2225CE: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2225D0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2225D2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2225D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2225D4: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2225D7: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2225D9: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 2225DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2225DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
