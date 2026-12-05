/* 0x00174D90 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00174D90(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(3522);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_174D90: ;
    /* 174D90: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 174D93: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 174D97: movzx eax, word ptr [esp + 4] */
    eax = P_U16((esp + 0x4u), 0);
    /* 174D9C: movzx esi, si */
    esi = LO16(esi);
    /* 174D9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174DA0: mov bl, byte ptr [edx + 0xe] */
    SET_LO8(ebx, U8((edx + 0xEu), 0));
    /* 174DA3: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 174DA5: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 174DA7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 174DA9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174DAA: je 0x174dba */
    if (CC_E(fl)) goto L_174DBA;
    /* 174DAC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 174DAE: jge 0x174db2 */
    if (CC_GE(fl)) goto L_174DB2;
    /* 174DB0: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
L_174DB2: ;
    /* 174DB2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 174DB4: setl al */
    SET_LO8(eax, (CC_L(fl) ? 1u : 0u));
    /* 174DB7: ret 4 */
    goto Lret;
L_174DBA: ;
    /* 174DBA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 174DBC: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 174DBF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
