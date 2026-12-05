/* 0x000B6C80 — elevado automáticamente de 454 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B6C80(uint32_t eax)
{
    XB_COV(2477);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_B6C80: ;
    /* B6C80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6C81: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6C82: movsx ebx, word ptr [eax + 8] */
    ebx = SX16(U16((eax + 0x8u), 0));
    /* B6C86: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6C87: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6C88: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6C89: lea ecx, [eax + 0x80] */
    ecx = (eax + 0x80u);
    /* B6C8F: mov dword ptr [esp + 0x10], 2 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x2u);
    /* B6C97: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6C99: lea esp, [esp] */
    esp = (esp);
L_B6CA0: ;
    /* B6CA0: mov eax, dword ptr [ecx - 4] */
    eax = U32((ecx + 0xFFFFFFFCu), 0);
    /* B6CA3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6CA5: je 0xb6cf0 */
    if (CC_E(fl)) goto L_B6CF0;
    /* B6CA7: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B6CAD: mov edx, ebx */
    edx = ebx;
    /* B6CAF: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B6CB2: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B6CB5: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B6CB9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6CBB: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6CBD: je 0xb6cc5 */
    if (CC_E(fl)) goto L_B6CC5;
    /* B6CBF: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* B6CC2: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
L_B6CC5: ;
    /* B6CC5: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B6CC8: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6CCA: je 0xb6cd5 */
    if (CC_E(fl)) goto L_B6CD5;
    /* B6CCC: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* B6CCE: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* B6CD0: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B6CD3: jmp 0xb6cda */
    goto L_B6CDA;
L_B6CD5: ;
    /* B6CD5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6CD7: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B6CDA: ;
    /* B6CDA: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6CDC: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B6CDF: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6CE1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B6CE3: je 0xb6ce8 */
    if (CC_E(fl)) goto L_B6CE8;
    /* B6CE5: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B6CE8: ;
    /* B6CE8: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6CEA: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B6CED: mov dword ptr [ecx - 4], edi */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
L_B6CF0: ;
    /* B6CF0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* B6CF2: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6CF4: je 0xb6d3e */
    if (CC_E(fl)) goto L_B6D3E;
    /* B6CF6: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B6CFC: mov edx, ebx */
    edx = ebx;
    /* B6CFE: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B6D01: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B6D04: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B6D08: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6D0A: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6D0C: je 0xb6d14 */
    if (CC_E(fl)) goto L_B6D14;
    /* B6D0E: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* B6D11: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
L_B6D14: ;
    /* B6D14: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B6D17: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6D19: je 0xb6d24 */
    if (CC_E(fl)) goto L_B6D24;
    /* B6D1B: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* B6D1D: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* B6D1F: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B6D22: jmp 0xb6d29 */
    goto L_B6D29;
L_B6D24: ;
    /* B6D24: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6D26: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B6D29: ;
    /* B6D29: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6D2B: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B6D2E: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6D30: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B6D32: je 0xb6d37 */
    if (CC_E(fl)) goto L_B6D37;
    /* B6D34: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B6D37: ;
    /* B6D37: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6D39: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B6D3C: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
L_B6D3E: ;
    /* B6D3E: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* B6D41: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6D43: je 0xb6d8e */
    if (CC_E(fl)) goto L_B6D8E;
    /* B6D45: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B6D4B: mov edx, ebx */
    edx = ebx;
    /* B6D4D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B6D50: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B6D53: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B6D57: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6D59: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6D5B: je 0xb6d63 */
    if (CC_E(fl)) goto L_B6D63;
    /* B6D5D: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* B6D60: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
L_B6D63: ;
    /* B6D63: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B6D66: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6D68: je 0xb6d73 */
    if (CC_E(fl)) goto L_B6D73;
    /* B6D6A: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* B6D6C: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* B6D6E: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B6D71: jmp 0xb6d78 */
    goto L_B6D78;
L_B6D73: ;
    /* B6D73: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6D75: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B6D78: ;
    /* B6D78: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6D7A: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B6D7D: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6D7F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B6D81: je 0xb6d86 */
    if (CC_E(fl)) goto L_B6D86;
    /* B6D83: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B6D86: ;
    /* B6D86: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6D88: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B6D8B: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_B6D8E: ;
    /* B6D8E: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* B6D91: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6D93: je 0xb6dde */
    if (CC_E(fl)) goto L_B6DDE;
    /* B6D95: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B6D9B: mov edx, ebx */
    edx = ebx;
    /* B6D9D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B6DA0: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B6DA3: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B6DA7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6DA9: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6DAB: je 0xb6db3 */
    if (CC_E(fl)) goto L_B6DB3;
    /* B6DAD: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* B6DB0: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
L_B6DB3: ;
    /* B6DB3: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B6DB6: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6DB8: je 0xb6dc3 */
    if (CC_E(fl)) goto L_B6DC3;
    /* B6DBA: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* B6DBC: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* B6DBE: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B6DC1: jmp 0xb6dc8 */
    goto L_B6DC8;
L_B6DC3: ;
    /* B6DC3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6DC5: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B6DC8: ;
    /* B6DC8: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6DCA: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B6DCD: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6DCF: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B6DD1: je 0xb6dd6 */
    if (CC_E(fl)) goto L_B6DD6;
    /* B6DD3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B6DD6: ;
    /* B6DD6: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6DD8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B6DDB: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
L_B6DDE: ;
    /* B6DDE: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* B6DE1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6DE3: je 0xb6e2e */
    if (CC_E(fl)) goto L_B6E2E;
    /* B6DE5: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B6DEB: mov edx, ebx */
    edx = ebx;
    /* B6DED: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B6DF0: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B6DF3: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B6DF7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6DF9: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6DFB: je 0xb6e03 */
    if (CC_E(fl)) goto L_B6E03;
    /* B6DFD: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* B6E00: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
L_B6E03: ;
    /* B6E03: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B6E06: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6E08: je 0xb6e13 */
    if (CC_E(fl)) goto L_B6E13;
    /* B6E0A: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* B6E0C: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* B6E0E: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B6E11: jmp 0xb6e18 */
    goto L_B6E18;
L_B6E13: ;
    /* B6E13: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B6E15: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B6E18: ;
    /* B6E18: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6E1A: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B6E1D: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6E1F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B6E21: je 0xb6e26 */
    if (CC_E(fl)) goto L_B6E26;
    /* B6E23: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B6E26: ;
    /* B6E26: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B6E28: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B6E2B: mov dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(edi);
L_B6E2E: ;
    /* B6E2E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* B6E32: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B6E35: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B6E36: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* B6E3A: jne 0xb6ca0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B6CA0; }
    /* B6E40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B6E41: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B6E42: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B6E43: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B6E44: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B6E45: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
