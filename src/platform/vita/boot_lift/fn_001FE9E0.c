/* 0x001FE9E0 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FE9E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5231);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FE9E0: ;
    /* 1FE9E0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1FE9E4: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1FE9E7: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1FE9EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FE9EC: lea esp, [esp] */
    esp = (esp);
L_1FE9F0: ;
    /* 1FE9F0: lea esi, [eax + 0xc] */
    esi = (eax + 0xCu);
    /* 1FE9F3: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE9F5: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 1FE9F8: je 0x1fea02 */
    if (CC_E(fl)) goto L_1FEA02;
    /* 1FE9FA: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1FE9FC: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE9FE: jne 0x1fe9f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FE9F0; }
    /* 1FEA00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEA01: ret  */
    goto Lret;
L_1FEA02: ;
    /* 1FEA02: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1FEA05: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEA07: je 0x1fea0d */
    if (CC_E(fl)) goto L_1FEA0D;
    /* 1FEA09: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1FEA0B: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
L_1FEA0D: ;
    /* 1FEA0D: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1FEA0F: cmp edx, dword ptr [ecx + 0xc] */
    (void)lf_sub(&fl, edx, U32((ecx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FEA12: je 0x1fea1a */
    if (CC_E(fl)) goto L_1FEA1A;
    /* 1FEA14: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1FEA17: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_1FEA1A: ;
    /* 1FEA1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEA1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
