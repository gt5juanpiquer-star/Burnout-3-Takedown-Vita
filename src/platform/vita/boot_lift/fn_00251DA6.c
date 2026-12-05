/* 0x00251DA6 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00251DA6(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6832);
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
L_251DA6: ;
    /* 251DA6: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 251DAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251DAB: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 251DAF: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 251DB2: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 251DB6: jle 0x251deb */
    if (CC_LE(fl)) goto L_251DEB;
    /* 251DB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_251DB9: ;
    /* 251DB9: mov edi, dword ptr [eax + 0x14] */
    edi = U32((eax + 0x14u), 0);
    /* 251DBC: cmp edi, 0x18 */
    (void)lf_sub(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 251DBF: ja 0x251dea */
    if (CC_A(fl)) goto L_251DEA;
    /* 251DC1: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 251DC4: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 251DC6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251DC7: dec dword ptr [eax + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 251DCA: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 251DCD: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 251DD0: movzx edx, dl */
    edx = LO8(edx);
    /* 251DD3: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 251DD6: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251DD8: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 251DDB: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 251DDE: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 251DE1: add dword ptr [esi], 8 */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 251DE4: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 251DE8: jg 0x251db9 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_251DB9; }
L_251DEA: ;
    /* 251DEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_251DEB: ;
    /* 251DEB: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 251DEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251DF0: jl 0x251dfb */
    if (CC_L(fl)) goto L_251DFB;
    /* 251DF2: cmp dword ptr [eax + 0x14], 0x20 */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 251DF6: ja 0x251dfb */
    if (CC_A(fl)) goto L_251DFB;
    /* 251DF8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251DFA: ret  */
    goto Lret;
L_251DFB: ;
    /* 251DFB: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 251E00: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
