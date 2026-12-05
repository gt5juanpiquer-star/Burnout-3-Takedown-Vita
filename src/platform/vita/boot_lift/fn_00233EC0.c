/* 0x00233EC0 — elevado automáticamente de 512 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00233EC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6226);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_233EC0: ;
    /* 233EC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233EC1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 233EC5: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 233EC9: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 233ECD: test ecx, 0xffffffc0 */
    (void)lf_logic(&fl, ecx & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 233ED3: je 0x234053 */
    if (CC_E(fl)) goto L_234053;
    /* 233ED9: test edx, 0xf */
    (void)lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 233EDF: je 0x233f01 */
    if (CC_E(fl)) goto L_233F01;
    /* 233EE1: movups xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 233EE4: mov ebx, edx */
    ebx = edx;
    /* 233EE6: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 233EE9: movups xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 233EEC: sub ebx, 0x10 */
    ebx = lf_sub(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 233EEF: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233EF1: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233EF3: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233EF5: test ecx, 0xffffffc0 */
    (void)lf_logic(&fl, ecx & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 233EFB: je 0x234053 */
    if (CC_E(fl)) goto L_234053;
L_233F01: ;
    /* 233F01: test eax, 3 */
    (void)lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F06: jne 0x233f63 */
    if (CC_NE(fl)) goto L_233F63;
    /* 233F08: test eax, 4 */
    (void)lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F0D: jne 0x233fe2 */
    if (CC_NE(fl)) goto L_233FE2;
    /* 233F13: test eax, 8 */
    (void)lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F18: jne 0x233f83 */
    if (CC_NE(fl)) goto L_233F83;
    /* 233F1A: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F1D: lea ecx, [ecx] */
    ecx = (ecx);
    /* 233F20: nop  */
    /* 233F21: nop  */
L_233F22: ;
    /* 233F22: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F25: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F28: movaps xmm0, xmmword ptr [eax - 0x40] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFC0u));
    /* 233F2C: movaps xmmword ptr [edx - 0x40], xmm0 */
    lf_store_ps((edx + 0xFFFFFFC0u), &xm0);
    /* 233F30: movaps xmm0, xmmword ptr [eax - 0x30] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFD0u));
    /* 233F34: movaps xmmword ptr [edx - 0x30], xmm0 */
    lf_store_ps((edx + 0xFFFFFFD0u), &xm0);
    /* 233F38: movaps xmm0, xmmword ptr [eax - 0x20] */
    lf_load_ps(&xm0, (eax + 0xFFFFFFE0u));
    /* 233F3C: movaps xmm1, xmmword ptr [eax - 0x10] */
    lf_load_ps(&xm1, (eax + 0xFFFFFFF0u));
    /* 233F40: movaps xmmword ptr [edx - 0x20], xmm0 */
    lf_store_ps((edx + 0xFFFFFFE0u), &xm0);
    /* 233F44: movaps xmmword ptr [edx - 0x10], xmm1 */
    lf_store_ps((edx + 0xFFFFFFF0u), &xm1);
    /* 233F48: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F4B: jge 0x233f22 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_233F22; }
    /* 233F4D: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F50: je 0x2340c5 */
    if (CC_E(fl)) goto L_2340C5;
    /* 233F56: jmp 0x234053 */
    goto L_234053;
L_233F63: ;
    /* 233F63: movq mm0, qword ptr [eax] */
    mmx[0] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 233F66: mov ebx, eax */
    ebx = eax;
    /* 233F68: and ebx, 7 */
    ebx = lf_logic(&fl, ebx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F6B: movq qword ptr [edx], mm0 */
    U32((edx), 0) = (uint32_t)mmx[0]; U32((edx), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233F6E: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F71: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233F73: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233F75: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 233F77: test ecx, 0xffffffc0 */
    (void)lf_logic(&fl, ecx & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F7D: je 0x234053 */
    if (CC_E(fl)) goto L_234053;
L_233F83: ;
    /* 233F83: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_233F86: ;
    /* 233F86: movq mm0, qword ptr [eax] */
    mmx[0] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 233F89: movq qword ptr [edx], mm0 */
    U32((edx), 0) = (uint32_t)mmx[0]; U32((edx), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233F8C: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F8F: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233F92: movq mm0, qword ptr [eax - 0x38] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFC8u), 0) | ((uint64_t)U32((eax + 0xFFFFFFC8u), 4) << 32));
    /* 233F96: movq qword ptr [edx - 0x38], mm0 */
    U32((edx + 0xFFFFFFC8u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFC8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233F9A: movq mm0, qword ptr [eax - 0x30] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFD0u), 0) | ((uint64_t)U32((eax + 0xFFFFFFD0u), 4) << 32));
    /* 233F9E: movq qword ptr [edx - 0x30], mm0 */
    U32((edx + 0xFFFFFFD0u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFD0u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233FA2: movq mm0, qword ptr [eax - 0x28] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFD8u), 0) | ((uint64_t)U32((eax + 0xFFFFFFD8u), 4) << 32));
    /* 233FA6: movq qword ptr [edx - 0x28], mm0 */
    U32((edx + 0xFFFFFFD8u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFD8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233FAA: movq mm0, qword ptr [eax - 0x20] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFE0u), 0) | ((uint64_t)U32((eax + 0xFFFFFFE0u), 4) << 32));
    /* 233FAE: movq qword ptr [edx - 0x20], mm0 */
    U32((edx + 0xFFFFFFE0u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFE0u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233FB2: movq mm0, qword ptr [eax - 0x18] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFE8u), 0) | ((uint64_t)U32((eax + 0xFFFFFFE8u), 4) << 32));
    /* 233FB6: movq qword ptr [edx - 0x18], mm0 */
    U32((edx + 0xFFFFFFE8u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFE8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233FBA: movq mm0, qword ptr [eax - 0x10] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFF0u), 0) | ((uint64_t)U32((eax + 0xFFFFFFF0u), 4) << 32));
    /* 233FBE: movq qword ptr [edx - 0x10], mm0 */
    U32((edx + 0xFFFFFFF0u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFF0u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233FC2: movq mm0, qword ptr [eax - 8] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFF8u), 0) | ((uint64_t)U32((eax + 0xFFFFFFF8u), 4) << 32));
    /* 233FC6: movq qword ptr [edx - 8], mm0 */
    U32((edx + 0xFFFFFFF8u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFF8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233FCA: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233FCD: jge 0x233f86 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_233F86; }
    /* 233FCF: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 233FD2: je 0x2340c5 */
    if (CC_E(fl)) goto L_2340C5;
    /* 233FD8: jmp 0x234053 */
    goto L_234053;
L_233FE2: ;
    /* 233FE2: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_233FE5: ;
    /* 233FE5: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 233FE7: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 233FE9: movq mm0, qword ptr [eax + 4] */
    mmx[0] = ((uint64_t)U32((eax + 0x4u), 0) | ((uint64_t)U32((eax + 0x4u), 4) << 32));
    /* 233FED: movq qword ptr [edx + 4], mm0 */
    U32((edx + 0x4u), 0) = (uint32_t)mmx[0]; U32((edx + 0x4u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 233FF1: mov ebx, dword ptr [eax + 0xc] */
    ebx = U32((eax + 0xCu), 0);
    /* 233FF4: mov dword ptr [edx + 0xc], ebx */
    U32((edx + 0xCu), 0) = (uint32_t)(ebx);
    /* 233FF7: mov ebx, dword ptr [eax + 0x10] */
    ebx = U32((eax + 0x10u), 0);
    /* 233FFA: mov dword ptr [edx + 0x10], ebx */
    U32((edx + 0x10u), 0) = (uint32_t)(ebx);
    /* 233FFD: movq mm0, qword ptr [eax + 0x14] */
    mmx[0] = ((uint64_t)U32((eax + 0x14u), 0) | ((uint64_t)U32((eax + 0x14u), 4) << 32));
    /* 234001: movq qword ptr [edx + 0x14], mm0 */
    U32((edx + 0x14u), 0) = (uint32_t)mmx[0]; U32((edx + 0x14u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 234005: mov ebx, dword ptr [eax + 0x1c] */
    ebx = U32((eax + 0x1Cu), 0);
    /* 234008: mov dword ptr [edx + 0x1c], ebx */
    U32((edx + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 23400B: mov ebx, dword ptr [eax + 0x20] */
    ebx = U32((eax + 0x20u), 0);
    /* 23400E: mov dword ptr [edx + 0x20], ebx */
    U32((edx + 0x20u), 0) = (uint32_t)(ebx);
    /* 234011: movq mm0, qword ptr [eax + 0x24] */
    mmx[0] = ((uint64_t)U32((eax + 0x24u), 0) | ((uint64_t)U32((eax + 0x24u), 4) << 32));
    /* 234015: movq qword ptr [edx + 0x24], mm0 */
    U32((edx + 0x24u), 0) = (uint32_t)mmx[0]; U32((edx + 0x24u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 234019: mov ebx, dword ptr [eax + 0x2c] */
    ebx = U32((eax + 0x2Cu), 0);
    /* 23401C: mov dword ptr [edx + 0x2c], ebx */
    U32((edx + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 23401F: mov ebx, dword ptr [eax + 0x30] */
    ebx = U32((eax + 0x30u), 0);
    /* 234022: mov dword ptr [edx + 0x30], ebx */
    U32((edx + 0x30u), 0) = (uint32_t)(ebx);
    /* 234025: movq mm0, qword ptr [eax + 0x34] */
    mmx[0] = ((uint64_t)U32((eax + 0x34u), 0) | ((uint64_t)U32((eax + 0x34u), 4) << 32));
    /* 234029: movq qword ptr [edx + 0x34], mm0 */
    U32((edx + 0x34u), 0) = (uint32_t)mmx[0]; U32((edx + 0x34u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 23402D: mov ebx, dword ptr [eax + 0x3c] */
    ebx = U32((eax + 0x3Cu), 0);
    /* 234030: mov dword ptr [edx + 0x3c], ebx */
    U32((edx + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 234033: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 234036: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 234039: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23403C: jge 0x233fe5 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_233FE5; }
    /* 23403E: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 234041: je 0x2340c5 */
    if (CC_E(fl)) goto L_2340C5;
    /* 234047: lea esp, [esp] */
    esp = (esp);
    /* 23404E: mov edi, edi */
    edi = edi;
    /* 234050: nop  */
    /* 234051: nop  */
    /* 234052: nop  */
L_234053: ;
    /* 234053: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 234055: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 234058: jl 0x234072 */
    if (CC_L(fl)) goto L_234072;
L_23405A: ;
    /* 23405A: movq mm0, qword ptr [eax] */
    mmx[0] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 23405D: movq qword ptr [edx + eax], mm0 */
    U32((edx + eax), 0) = (uint32_t)mmx[0]; U32((edx + eax), 4) = (uint32_t)(mmx[0] >> 32);
    /* 234061: movq mm1, qword ptr [eax + 8] */
    mmx[1] = ((uint64_t)U32((eax + 0x8u), 0) | ((uint64_t)U32((eax + 0x8u), 4) << 32));
    /* 234065: movq qword ptr [edx + eax + 8], mm1 */
    U32((edx + eax + 0x8u), 0) = (uint32_t)mmx[1]; U32((edx + eax + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 23406A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23406D: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 234070: jge 0x23405a */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_23405A; }
L_234072: ;
    /* 234072: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 234075: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 234077: je 0x2340c5 */
    if (CC_E(fl)) goto L_2340C5;
    /* 234079: test ecx, 8 */
    (void)lf_logic(&fl, ecx & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23407F: je 0x23408e */
    if (CC_E(fl)) goto L_23408E;
    /* 234081: movq mm0, qword ptr [eax] */
    mmx[0] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 234084: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 234087: movq qword ptr [edx + eax], mm0 */
    U32((edx + eax), 0) = (uint32_t)mmx[0]; U32((edx + eax), 4) = (uint32_t)(mmx[0] >> 32);
    /* 23408B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_23408E: ;
    /* 23408E: test ecx, 4 */
    (void)lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 234094: je 0x2340a3 */
    if (CC_E(fl)) goto L_2340A3;
    /* 234096: movd mm0, dword ptr [eax] */
    mmx[0] = (uint64_t)(uint32_t)(U32((eax), 0));
    /* 234099: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23409C: movd dword ptr [edx + eax], mm0 */
    U32((edx + eax), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2340A0: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2340A3: ;
    /* 2340A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2340A5: je 0x2340c5 */
    if (CC_E(fl)) goto L_2340C5;
    /* 2340A7: test ecx, 2 */
    (void)lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2340AD: je 0x2340bc */
    if (CC_E(fl)) goto L_2340BC;
    /* 2340AF: mov bx, word ptr [eax] */
    SET_LO16(ebx, U16((eax), 0));
    /* 2340B2: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2340B5: mov word ptr [edx + eax], bx */
    U16((edx + eax), 0) = (uint16_t)(LO16(ebx));
    /* 2340B9: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_2340BC: ;
    /* 2340BC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2340BE: je 0x2340c5 */
    if (CC_E(fl)) goto L_2340C5;
    /* 2340C0: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 2340C2: mov byte ptr [edx + eax], bl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ebx));
L_2340C5: ;
    /* 2340C5: emms  */
    /* 2340C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2340C8: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 2340CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
