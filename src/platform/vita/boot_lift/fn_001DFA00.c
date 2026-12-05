/* 0x001DFA00 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001DFA00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4545);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1DFA00: ;
    /* 1DFA00: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA01: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 1DFA05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA07: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA08: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 1DFA0E: mov edi, eax */
    edi = eax;
    /* 1DFA10: mov eax, dword ptr [0x41af74] */
    eax = U32(0x0041AF74u, 0);
    /* 1DFA15: mov esi, dword ptr [eax + 0x75987c] */
    esi = U32((eax + 0x75987Cu), 0);
    /* 1DFA1B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA1E: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA20: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA22: je 0x1dfa5a */
    if (CC_E(fl)) goto L_1DFA5A;
L_1DFA24: ;
    /* 1DFA24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA26: call dword ptr [0x759758] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759758u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DFA2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA2D: call dword ptr [0x759724] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759724u, 0))(P_U32(esp, 0));
    /* 1DFA33: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA38: jne 0x1dfa60 */
    if (CC_NE(fl)) goto L_1DFA60;
    /* 1DFA3A: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 1DFA3D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA3E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA3F: call dword ptr [0x759758] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759758u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DFA45: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFA46: call dword ptr [0x759724] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759724u, 0))(P_U32(esp, 0));
    /* 1DFA4C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA51: jne 0x1dfa6c */
    if (CC_NE(fl)) goto L_1DFA6C;
    /* 1DFA53: mov esi, dword ptr [esi + 0x30] */
    esi = U32((esi + 0x30u), 0);
    /* 1DFA56: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA58: jne 0x1dfa24 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DFA24; }
L_1DFA5A: ;
    /* 1DFA5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DFA5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DFA5C: mov eax, ebx */
    eax = ebx;
    /* 1DFA5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DFA5F: ret  */
    goto Lret;
L_1DFA60: ;
    /* 1DFA60: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1DFA64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DFA65: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1DFA67: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DFA68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DFA6B: ret  */
    goto Lret;
L_1DFA6C: ;
    /* 1DFA6C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1DFA70: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DFA74: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1DFA76: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DFA77: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFA79: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DFA7A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
