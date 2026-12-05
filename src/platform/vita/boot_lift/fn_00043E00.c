/* 0x00043E00 — elevado automáticamente de 322 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00043E00(uint32_t eax)
{
    XB_COV(1569);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_43E00: ;
    /* 43E00: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 43E02: mov ecx, 1 */
    ecx = 0x1u;
    /* 43E07: je 0x43ecc */
    if (CC_E(fl)) goto L_43ECC;
    /* 43E0D: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 43E12: mov eax, dword ptr [0x75dd20] */
    eax = U32(0x0075DD20u, 0);
    /* 43E17: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 43E19: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 43E1E: jne 0x43e3b */
    if (CC_NE(fl)) goto L_43E3B;
    /* 43E20: mov edx, eax */
    edx = eax;
    /* 43E22: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43E25: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43E26: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 43E2C: mov dword ptr [edx + 0x75d660], 0 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x0u);
    /* 43E36: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_43E3B: ;
    /* 43E3B: mov edx, dword ptr [0x75dd30] */
    edx = U32(0x0075DD30u, 0);
    /* 43E41: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 43E43: mov dword ptr [0x75db00], ecx */
    U32(0x0075DB00u, 0) = (uint32_t)(ecx);
    /* 43E49: jne 0x43e62 */
    if (CC_NE(fl)) goto L_43E62;
    /* 43E4B: mov edx, eax */
    edx = eax;
    /* 43E4D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43E50: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43E51: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 43E57: mov dword ptr [edx + 0x75d660], ecx */
    U32((edx + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 43E5D: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_43E62: ;
    /* 43E62: mov edx, dword ptr [0x75dde0] */
    edx = U32(0x0075DDE0u, 0);
    /* 43E68: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 43E6A: mov dword ptr [0x75db10], ecx */
    U32(0x0075DB10u, 0) = (uint32_t)(ecx);
    /* 43E70: jne 0x43e8d */
    if (CC_NE(fl)) goto L_43E8D;
    /* 43E72: mov edx, eax */
    edx = eax;
    /* 43E74: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43E77: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43E78: mov dword ptr [0x75dde0], ecx */
    U32(0x0075DDE0u, 0) = (uint32_t)(ecx);
    /* 43E7E: mov dword ptr [edx + 0x75d660], 0xc */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 43E88: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_43E8D: ;
    /* 43E8D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43E8E: mov esi, dword ptr [0x75de20] */
    esi = U32(0x0075DE20u, 0);
    /* 43E94: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 43E96: mov edx, 4 */
    edx = 0x4u;
    /* 43E9B: mov dword ptr [0x75dbc0], edx */
    U32(0x0075DBC0u, 0) = (uint32_t)(edx);
    /* 43EA1: jne 0x43ebe */
    if (CC_NE(fl)) goto L_43EBE;
    /* 43EA3: mov esi, eax */
    esi = eax;
    /* 43EA5: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43EA8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43EA9: mov dword ptr [0x75de20], ecx */
    U32(0x0075DE20u, 0) = (uint32_t)(ecx);
    /* 43EAF: mov dword ptr [esi + 0x75d660], 0x10 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 43EB9: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_43EBE: ;
    /* 43EBE: mov dword ptr [0x75dc00], edx */
    U32(0x0075DC00u, 0) = (uint32_t)(edx);
    /* 43EC4: mov byte ptr [0x4a20ea], cl */
    U8(0x004A20EAu, 0) = (uint8_t)(LO8(ecx));
    /* 43ECA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 43ECB: ret  */
    goto Lret;
L_43ECC: ;
    /* 43ECC: mov eax, dword ptr [0x75dde0] */
    eax = U32(0x0075DDE0u, 0);
    /* 43ED1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 43ED3: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 43EDD: jne 0x43eff */
    if (CC_NE(fl)) goto L_43EFF;
    /* 43EDF: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 43EE4: mov edx, eax */
    edx = eax;
    /* 43EE6: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43EE9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43EEA: mov dword ptr [0x75dde0], ecx */
    U32(0x0075DDE0u, 0) = (uint32_t)(ecx);
    /* 43EF0: mov dword ptr [edx + 0x75d660], 0xc */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 43EFA: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_43EFF: ;
    /* 43EFF: mov edx, dword ptr [0x75de20] */
    edx = U32(0x0075DE20u, 0);
    /* 43F05: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 43F07: mov eax, 2 */
    eax = 0x2u;
    /* 43F0C: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 43F11: jne 0x43f35 */
    if (CC_NE(fl)) goto L_43F35;
    /* 43F13: mov dword ptr [0x75de20], ecx */
    U32(0x0075DE20u, 0) = (uint32_t)(ecx);
    /* 43F19: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 43F1F: mov edx, ecx */
    edx = ecx;
    /* 43F21: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43F24: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43F25: mov dword ptr [edx + 0x75d660], 0x10 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 43F2F: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_43F35: ;
    /* 43F35: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 43F3A: mov byte ptr [0x4a20ea], 0 */
    U8(0x004A20EAu, 0) = (uint8_t)(0x0u);
    /* 43F41: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
