/* 0x000A2D40 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000A2D40(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2309);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_A2D40: ;
    /* A2D40: mov ecx, dword ptr [edx + 0x1390] */
    ecx = U32((edx + 0x1390u), 0);
    /* A2D46: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2D48: jl 0xa2df2 */
    if (CC_L(fl)) goto L_A2DF2;
    /* A2D4E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2D50: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2D53: jge 0xa2df2 */
    if (CC_GE(fl)) goto L_A2DF2;
    /* A2D59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2D5A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* A2D5E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2D5F: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* A2D63: mov ecx, esi */
    ecx = esi;
    /* A2D65: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* A2D67: jne 0xa2d94 */
    if (CC_NE(fl)) goto L_A2D94;
    /* A2D69: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* A2D6C: lea eax, [edx + eax*8] */
    eax = (edx + eax * 8);
    /* A2D6F: add edx, 0x320 */
    edx = lf_add(&fl, edx, 0x320u, 0xFFFFFFFFu, 0x80000000u);
    /* A2D75: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A2D76: mov dword ptr [eax + 0x194], 0x1c3b10 */
    U32((eax + 0x194u), 0) = (uint32_t)(0x1C3B10u);
    /* A2D80: mov dword ptr [eax + 0x198], 0x1c4b10 */
    U32((eax + 0x198u), 0) = (uint32_t)(0x1C4B10u);
    /* A2D8A: mov dword ptr [eax + 0x19c], edx */
    U32((eax + 0x19Cu), 0) = (uint32_t)(edx);
    /* A2D90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2D91: ret 0xc */
    goto Lret;
L_A2D94: ;
    /* A2D94: mov ecx, esi */
    ecx = esi;
    /* A2D96: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* A2D98: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A2D9B: jne 0xa2db6 */
    if (CC_NE(fl)) goto L_A2DB6;
    /* A2D9D: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* A2DA0: lea eax, [edx + eax*8] */
    eax = (edx + eax * 8);
    /* A2DA3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2DA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A2DA6: mov dword ptr [eax + 0x194], ecx */
    U32((eax + 0x194u), 0) = (uint32_t)(ecx);
    /* A2DAC: mov dword ptr [eax + 0x198], ecx */
    U32((eax + 0x198u), 0) = (uint32_t)(ecx);
    /* A2DB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A2DB3: ret 0xc */
    goto Lret;
L_A2DB6: ;
    /* A2DB6: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* A2DB9: lea ecx, [edx + ecx*8] */
    ecx = (edx + ecx * 8);
    /* A2DBC: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A2DBF: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2DC1: lea eax, [edx + 0x7d0] */
    eax = (edx + 0x7D0u);
    /* A2DC7: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* A2DC9: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* A2DCC: mov dword ptr [ecx + 0x19c], eax */
    U32((ecx + 0x19Cu), 0) = (uint32_t)(eax);
    /* A2DD2: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* A2DD6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A2DD7: mov dword ptr [ecx + 0x194], 0xed680 */
    U32((ecx + 0x194u), 0) = (uint32_t)(0xED680u);
    /* A2DE1: mov dword ptr [ecx + 0x198], 0xedaa0 */
    U32((ecx + 0x198u), 0) = (uint32_t)(0xEDAA0u);
    /* A2DEB: mov dword ptr [edx + 0x7d8], eax */
    U32((edx + 0x7D8u), 0) = (uint32_t)(eax);
    /* A2DF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_A2DF2: ;
    /* A2DF2: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
