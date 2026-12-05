/* 0x002297A0 — elevado automáticamente de 201 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002297A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6101);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2297A0: ;
    /* 2297A0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2297A4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 2297A8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2297AA: jne 0x2297b1 */
    if (CC_NE(fl)) goto L_2297B1;
    /* 2297AC: or ax, 0xffff */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 2297B0: ret  */
    goto Lret;
L_2297B1: ;
    /* 2297B1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2297B3: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2297B5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2297B9: setg dl */
    SET_LO8(edx, (CC_G(fl) ? 1u : 0u));
    /* 2297BC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2297BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2297BF: mov edi, edx */
    edi = edx;
    /* 2297C1: jne 0x2297cb */
    if (CC_NE(fl)) goto L_2297CB;
    /* 2297C3: mov dword ptr [esp + 0x1c], 0x371770 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x371770u);
L_2297CB: ;
    /* 2297CB: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2297CF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2297D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2297D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2297D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2297D4: jle 0x229864 */
    if (CC_LE(fl)) goto L_229864;
    /* 2297DA: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 2297DE: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
L_2297E2: ;
    /* 2297E2: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 2297E6: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 2297EA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2297EB: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 2297EF: nop  */
L_2297F0: ;
    /* 2297F0: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2297F2: mov edx, ebx */
    edx = ebx;
    /* 2297F4: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2297F6: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2297F8: jg 0x22980b */
    if (CC_G(fl)) goto L_22980B;
    /* 2297FA: cmp dword ptr [esp + 0x1c], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2297FE: jg 0x229860 */
    if (CC_G(fl)) goto L_229860;
    /* 229800: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229802: mov eax, ecx */
    eax = ecx;
    /* 229804: mov edi, 1 */
    edi = 0x1u;
    /* 229809: jmp 0x22980d */
    goto L_22980D;
L_22980B: ;
    /* 22980B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_22980D: ;
    /* 22980D: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229810: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 229812: je 0x22981a */
    if (CC_E(fl)) goto L_22981A;
    /* 229814: cmp eax, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 229818: jg 0x229860 */
    if (CC_G(fl)) goto L_229860;
L_22981A: ;
    /* 22981A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22981C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22981E: je 0x229826 */
    if (CC_E(fl)) goto L_229826;
    /* 229820: mov cl, byte ptr [eax + ebp - 1] */
    SET_LO8(ecx, U8((eax + ebp + 0xFFFFFFFFu), 0));
    /* 229824: jmp 0x22982a */
    goto L_22982A;
L_229826: ;
    /* 229826: mov cl, byte ptr [ebx + ebp - 1] */
    SET_LO8(ecx, U8((ebx + ebp + 0xFFFFFFFFu), 0));
L_22982A: ;
    /* 22982A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 22982C: and ecx, 0x80 */
    ecx = lf_logic(&fl, ecx & 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 229832: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229834: jne 0x22983a */
    if (CC_NE(fl)) goto L_22983A;
    /* 229836: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229838: jne 0x229857 */
    if (CC_NE(fl)) goto L_229857;
L_22983A: ;
    /* 22983A: cmp dword ptr [esp + 0x1c], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22983E: je 0x229846 */
    if (CC_E(fl)) goto L_229846;
    /* 229840: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229842: jne 0x2297f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2297F0; }
    /* 229844: jmp 0x22984a */
    goto L_22984A;
L_229846: ;
    /* 229846: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229848: jne 0x229860 */
    if (CC_NE(fl)) goto L_229860;
L_22984A: ;
    /* 22984A: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 22984E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229850: jg 0x2297e2 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2297E2; }
    /* 229852: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229853: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229854: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229855: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229856: ret  */
    goto Lret;
L_229857: ;
    /* 229857: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229858: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229859: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22985A: mov ax, 0xfffe */
    SET_LO16(eax, 0xFFFEu);
    /* 22985E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22985F: ret  */
    goto Lret;
L_229860: ;
    /* 229860: or ax, 0xffff */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0xFFFFu, 0xFFFFu, 0x8000u));
L_229864: ;
    /* 229864: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229865: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229866: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229867: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229868: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
