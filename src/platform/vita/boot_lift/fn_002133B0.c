/* 0x002133B0 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002133B0(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(5708);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2133B0: ;
    /* 2133B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2133B1: mov edi, ecx */
    edi = ecx;
    /* 2133B3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2133B5: jg 0x2133bc */
    if (CC_G(fl)) goto L_2133BC;
    /* 2133B7: mov edi, 0x100 */
    edi = 0x100u;
L_2133BC: ;
    /* 2133BC: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 2133C2: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2133C4: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 2133C7: jl 0x2133f3 */
    if (CC_L(fl)) goto L_2133F3;
    /* 2133C9: lea esp, [esp] */
    esp = (esp);
L_2133D0: ;
    /* 2133D0: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 2133D3: jg 0x2133f3 */
    if (CC_G(fl)) goto L_2133F3;
    /* 2133D5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2133D7: jle 0x2133f3 */
    if (CC_LE(fl)) goto L_2133F3;
    /* 2133D9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2133DB: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 2133DD: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2133DF: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 2133E2: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2133E5: lea edx, [edx + ecx*2] */
    edx = (edx + ecx * 2);
    /* 2133E8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2133E9: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 2133EB: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2133ED: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2133EE: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 2133F1: jge 0x2133d0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_2133D0; }
L_2133F3: ;
    /* 2133F3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2133F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
