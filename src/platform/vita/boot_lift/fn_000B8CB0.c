/* 0x000B8CB0 — elevado automáticamente de 422 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B8CB0(uint32_t ecx)
{
    XB_COV(2497);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_B8CB0: ;
    /* B8CB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8CB1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8CB3: mov byte ptr [ecx + 0xa], bl */
    U8((ecx + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* B8CB6: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* B8CB9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8CBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8CBC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8CBD: je 0xb8d0a */
    if (CC_E(fl)) goto L_B8D0A;
    /* B8CBF: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* B8CC3: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B8CC9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8CCC: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B8CCF: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B8CD3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8CD5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8CD7: je 0xb8cdf */
    if (CC_E(fl)) goto L_B8CDF;
    /* B8CD9: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* B8CDC: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_B8CDF: ;
    /* B8CDF: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B8CE2: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8CE4: je 0xb8cef */
    if (CC_E(fl)) goto L_B8CEF;
    /* B8CE6: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* B8CE8: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* B8CEA: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B8CED: jmp 0xb8cf4 */
    goto L_B8CF4;
L_B8CEF: ;
    /* B8CEF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8CF1: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B8CF4: ;
    /* B8CF4: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8CF6: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B8CF9: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8CFB: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B8CFD: je 0xb8d02 */
    if (CC_E(fl)) goto L_B8D02;
    /* B8CFF: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B8D02: ;
    /* B8D02: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8D04: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B8D07: mov dword ptr [ecx + 0xc], ebx */
    U32((ecx + 0xCu), 0) = (uint32_t)(ebx);
L_B8D0A: ;
    /* B8D0A: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* B8D0D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8D0F: je 0xb8d5c */
    if (CC_E(fl)) goto L_B8D5C;
    /* B8D11: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* B8D15: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B8D1B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8D1E: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B8D21: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B8D25: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8D27: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8D29: je 0xb8d31 */
    if (CC_E(fl)) goto L_B8D31;
    /* B8D2B: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* B8D2E: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_B8D31: ;
    /* B8D31: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B8D34: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8D36: je 0xb8d41 */
    if (CC_E(fl)) goto L_B8D41;
    /* B8D38: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* B8D3A: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* B8D3C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B8D3F: jmp 0xb8d46 */
    goto L_B8D46;
L_B8D41: ;
    /* B8D41: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8D43: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B8D46: ;
    /* B8D46: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8D48: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B8D4B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8D4D: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B8D4F: je 0xb8d54 */
    if (CC_E(fl)) goto L_B8D54;
    /* B8D51: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B8D54: ;
    /* B8D54: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8D56: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B8D59: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
L_B8D5C: ;
    /* B8D5C: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* B8D5F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8D61: je 0xb8dae */
    if (CC_E(fl)) goto L_B8DAE;
    /* B8D63: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* B8D67: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B8D6D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8D70: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B8D73: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B8D77: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8D79: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8D7B: je 0xb8d83 */
    if (CC_E(fl)) goto L_B8D83;
    /* B8D7D: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* B8D80: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_B8D83: ;
    /* B8D83: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B8D86: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8D88: je 0xb8d93 */
    if (CC_E(fl)) goto L_B8D93;
    /* B8D8A: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* B8D8C: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* B8D8E: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B8D91: jmp 0xb8d98 */
    goto L_B8D98;
L_B8D93: ;
    /* B8D93: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8D95: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B8D98: ;
    /* B8D98: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8D9A: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B8D9D: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8D9F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B8DA1: je 0xb8da6 */
    if (CC_E(fl)) goto L_B8DA6;
    /* B8DA3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B8DA6: ;
    /* B8DA6: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8DA8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B8DAB: mov dword ptr [ecx + 0x14], ebx */
    U32((ecx + 0x14u), 0) = (uint32_t)(ebx);
L_B8DAE: ;
    /* B8DAE: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* B8DB1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8DB3: je 0xb8e00 */
    if (CC_E(fl)) goto L_B8E00;
    /* B8DB5: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* B8DB9: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B8DBF: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8DC2: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B8DC5: lea esi, [edx + esi + 0x14] */
    esi = (edx + esi + 0x14u);
    /* B8DC9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8DCB: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8DCD: je 0xb8dd5 */
    if (CC_E(fl)) goto L_B8DD5;
    /* B8DCF: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* B8DD2: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_B8DD5: ;
    /* B8DD5: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B8DD8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8DDA: je 0xb8de5 */
    if (CC_E(fl)) goto L_B8DE5;
    /* B8DDC: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* B8DDE: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* B8DE0: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B8DE3: jmp 0xb8dea */
    goto L_B8DEA;
L_B8DE5: ;
    /* B8DE5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8DE7: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B8DEA: ;
    /* B8DEA: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8DEC: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B8DEF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8DF1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B8DF3: je 0xb8df8 */
    if (CC_E(fl)) goto L_B8DF8;
    /* B8DF5: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B8DF8: ;
    /* B8DF8: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8DFA: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B8DFD: mov dword ptr [ecx + 0x18], ebx */
    U32((ecx + 0x18u), 0) = (uint32_t)(ebx);
L_B8E00: ;
    /* B8E00: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* B8E03: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8E05: je 0xb8e52 */
    if (CC_E(fl)) goto L_B8E52;
    /* B8E07: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* B8E0B: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* B8E11: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8E14: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B8E17: lea esi, [edx + esi + 0x14] */
    esi = (edx + esi + 0x14u);
    /* B8E1B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8E1D: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8E1F: je 0xb8e27 */
    if (CC_E(fl)) goto L_B8E27;
    /* B8E21: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* B8E24: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_B8E27: ;
    /* B8E27: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B8E2A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8E2C: je 0xb8e37 */
    if (CC_E(fl)) goto L_B8E37;
    /* B8E2E: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* B8E30: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* B8E32: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B8E35: jmp 0xb8e3c */
    goto L_B8E3C;
L_B8E37: ;
    /* B8E37: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8E39: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B8E3C: ;
    /* B8E3C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8E3E: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B8E41: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8E43: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B8E45: je 0xb8e4a */
    if (CC_E(fl)) goto L_B8E4A;
    /* B8E47: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B8E4A: ;
    /* B8E4A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8E4C: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B8E4F: mov dword ptr [ecx + 0x1c], ebx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(ebx);
L_B8E52: ;
    /* B8E52: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B8E53: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B8E54: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B8E55: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
