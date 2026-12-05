/* 0x00062C60 — elevado automáticamente de 153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00062C60(uint32_t eax, uint32_t ebx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(1724);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_62C60: ;
    /* 62C60: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62C62: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62C63: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 62C67: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62C68: je 0x62ca2 */
    if (CC_E(fl)) goto L_62CA2;
    /* 62C6A: lea eax, [ebp + 1] */
    eax = (ebp + 0x1u);
    /* 62C6D: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 62C70: jge 0x62c9a */
    if (CC_GE(fl)) goto L_62C9A;
L_62C72: ;
    /* 62C72: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62C75: je 0x62c85 */
    if (CC_E(fl)) goto L_62C85;
    /* 62C77: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 62C7A: jge 0x62c85 */
    if (CC_GE(fl)) goto L_62C85;
    /* 62C7C: mov ecx, dword ptr [eax*4 + 0x3a0598] */
    ecx = U32((eax * 4 + 0x3A0598u), 0);
    /* 62C83: jmp 0x62c87 */
    goto L_62C87;
L_62C85: ;
    /* 62C85: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_62C87: ;
    /* 62C87: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62C89: je 0x62c9d */
    if (CC_E(fl)) goto L_62C9D;
    /* 62C8B: cmp edi, 0xf */
    (void)lf_sub(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62C8E: je 0x62c9d */
    if (CC_E(fl)) goto L_62C9D;
    /* 62C90: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62C92: je 0x62c9d */
    if (CC_E(fl)) goto L_62C9D;
    /* 62C94: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62C95: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 62C98: jl 0x62c72 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62C72; }
L_62C9A: ;
    /* 62C9A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_62C9D: ;
    /* 62C9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62C9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 62C9F: ret 4 */
    goto Lret;
L_62CA2: ;
    /* 62CA2: movsx esi, byte ptr [ebx + 0x363] */
    esi = SX8(U8((ebx + 0x363u), 0));
    /* 62CA9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 62CAB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 62CAD: jle 0x62c9a */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_62C9A; }
    /* 62CAF: lea edx, [ebx + 0x1f8] */
    edx = (ebx + 0x1F8u);
L_62CB5: ;
    /* 62CB5: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 62CB7: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62CBA: je 0x62cdd */
    if (CC_E(fl)) goto L_62CDD;
    /* 62CBC: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 62CBE: jle 0x62cdd */
    if (CC_LE(fl)) goto L_62CDD;
    /* 62CC0: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 62CC3: jge 0x62cce */
    if (CC_GE(fl)) goto L_62CCE;
    /* 62CC5: mov eax, dword ptr [eax*4 + 0x3a0598] */
    eax = U32((eax * 4 + 0x3A0598u), 0);
    /* 62CCC: jmp 0x62cd0 */
    goto L_62CD0;
L_62CCE: ;
    /* 62CCE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_62CD0: ;
    /* 62CD0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62CD2: je 0x62ced */
    if (CC_E(fl)) goto L_62CED;
    /* 62CD4: cmp edi, 0xf */
    (void)lf_sub(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62CD7: je 0x62ced */
    if (CC_E(fl)) goto L_62CED;
    /* 62CD9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 62CDB: je 0x62ced */
    if (CC_E(fl)) goto L_62CED;
L_62CDD: ;
    /* 62CDD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62CDE: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62CE1: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 62CE3: jl 0x62cb5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62CB5; }
    /* 62CE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62CE6: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62CE9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 62CEA: ret 4 */
    goto Lret;
L_62CED: ;
    /* 62CED: mov eax, dword ptr [ebx + ecx*4 + 0x1f8] */
    eax = U32((ebx + ecx * 4 + 0x1F8u), 0);
    /* 62CF4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62CF5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 62CF6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
