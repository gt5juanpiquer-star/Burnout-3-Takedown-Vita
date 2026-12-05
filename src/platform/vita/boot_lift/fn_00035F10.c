/* 0x00035F10 — elevado automáticamente de 404 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00035F10(uint32_t eax)
{
    XB_COV(1509);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_35F10: ;
    /* 35F10: mov ecx, dword ptr [eax + 0x38] */
    ecx = U32((eax + 0x38u), 0);
    /* 35F13: mov dword ptr [0x75df30], ecx */
    U32(0x0075DF30u, 0) = (uint32_t)(ecx);
    /* 35F19: mov eax, dword ptr [eax + 0xf8] */
    eax = U32((eax + 0xF8u), 0);
    /* 35F1F: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35F22: je 0x36019 */
    if (CC_E(fl)) goto L_36019;
    /* 35F28: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35F29: je 0x35f92 */
    if (CC_E(fl)) goto L_35F92;
    /* 35F2B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35F2C: jne 0x360a3 */
    if (CC_NE(fl)) goto L_360A3;
    /* 35F32: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 35F37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35F39: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 35F3E: mov ecx, 1 */
    ecx = 0x1u;
    /* 35F43: jne 0x35f5c */
    if (CC_NE(fl)) goto L_35F5C;
    /* 35F45: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 35F50: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35F51: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 35F57: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_35F5C: ;
    /* 35F5C: mov edx, dword ptr [0x75e03c] */
    edx = U32(0x0075E03Cu, 0);
    /* 35F62: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35F64: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 35F6E: jne 0x35f87 */
    if (CC_NE(fl)) goto L_35F87;
    /* 35F70: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 35F7B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35F7C: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 35F82: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_35F87: ;
    /* 35F87: mov dword ptr [0x75d95c], ecx */
    U32(0x0075D95Cu, 0) = (uint32_t)(ecx);
    /* 35F8D: jmp 0x36078 */
    goto L_36078;
L_35F92: ;
    /* 35F92: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 35F97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35F99: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 35F9E: mov ecx, 1 */
    ecx = 0x1u;
    /* 35FA3: jne 0x35fbc */
    if (CC_NE(fl)) goto L_35FBC;
    /* 35FA5: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 35FB0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35FB1: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 35FB7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_35FBC: ;
    /* 35FBC: mov edx, dword ptr [0x75e03c] */
    edx = U32(0x0075E03Cu, 0);
    /* 35FC2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35FC4: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 35FCE: jne 0x35fe7 */
    if (CC_NE(fl)) goto L_35FE7;
    /* 35FD0: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 35FDB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35FDC: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 35FE2: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_35FE7: ;
    /* 35FE7: mov edx, dword ptr [0x75e068] */
    edx = U32(0x0075E068u, 0);
    /* 35FED: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35FEF: mov dword ptr [0x75d95c], ecx */
    U32(0x0075D95Cu, 0) = (uint32_t)(ecx);
    /* 35FF5: jne 0x3600e */
    if (CC_NE(fl)) goto L_3600E;
    /* 35FF7: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 36002: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36003: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 36009: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3600E: ;
    /* 3600E: mov dword ptr [0x75d988], 0x800b */
    U32(0x0075D988u, 0) = (uint32_t)(0x800Bu);
    /* 36018: ret  */
    goto Lret;
L_36019: ;
    /* 36019: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 3601E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36020: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 36025: mov ecx, 1 */
    ecx = 0x1u;
    /* 3602A: jne 0x36043 */
    if (CC_NE(fl)) goto L_36043;
    /* 3602C: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 36037: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36038: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 3603E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_36043: ;
    /* 36043: mov edx, dword ptr [0x75e03c] */
    edx = U32(0x0075E03Cu, 0);
    /* 36049: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3604B: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 36055: jne 0x3606e */
    if (CC_NE(fl)) goto L_3606E;
    /* 36057: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 36062: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36063: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 36069: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3606E: ;
    /* 3606E: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
L_36078: ;
    /* 36078: mov edx, dword ptr [0x75e068] */
    edx = U32(0x0075E068u, 0);
    /* 3607E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36080: jne 0x36099 */
    if (CC_NE(fl)) goto L_36099;
    /* 36082: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 3608D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3608E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
    /* 36093: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
L_36099: ;
    /* 36099: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
L_360A3: ;
    /* 360A3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
