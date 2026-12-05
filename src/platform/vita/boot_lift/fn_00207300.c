/* 0x00207300 — elevado automáticamente de 164 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00207300(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5390);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_207300: ;
    /* 207300: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207301: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 207305: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 207307: movsx ecx, word ptr [eax*2 + 0x3c2e38] */
    ecx = SX16(U16((eax * 2 + 0x3C2E38u), 0));
    /* 20730F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207310: movsx esi, word ptr [esp + 0xc] */
    esi = SX16(P_U16((esp + 0xCu), 0));
    /* 207315: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207316: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 20731A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 20731C: mov edx, esi */
    edx = esi;
    /* 20731E: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207320: mov al, 0 */
    SET_LO8(eax, 0x0u);
    /* 207322: jns 0x207328 */
    if (CC_NS(fl)) goto L_207328;
    /* 207324: mov al, 8 */
    SET_LO8(eax, 0x8u);
    /* 207326: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
L_207328: ;
    /* 207328: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20732A: jl 0x207330 */
    if (CC_L(fl)) goto L_207330;
    /* 20732C: or al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x4u, 0xFFu, 0x80u));
    /* 20732E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_207330: ;
    /* 207330: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 207332: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 207334: jl 0x20733a */
    if (CC_L(fl)) goto L_20733A;
    /* 207336: or al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x2u, 0xFFu, 0x80u));
    /* 207338: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_20733A: ;
    /* 20733A: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20733C: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20733E: jl 0x207344 */
    if (CC_L(fl)) goto L_207344;
    /* 207340: or al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x1u, 0xFFu, 0x80u));
    /* 207342: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_207344: ;
    /* 207344: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 207346: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 207348: je 0x207352 */
    if (CC_E(fl)) goto L_207352;
    /* 20734A: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20734C: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20734E: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 207350: jmp 0x207358 */
    goto L_207358;
L_207352: ;
    /* 207352: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207354: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 207356: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
L_207358: ;
    /* 207358: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 20735A: cmp ecx, 0x7fff */
    (void)lf_sub(&fl, ecx, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 207360: jle 0x20736a */
    if (CC_LE(fl)) goto L_20736A;
    /* 207362: mov dword ptr [edi], 0x7fff */
    U32((edi), 0) = (uint32_t)(0x7FFFu);
    /* 207368: jmp 0x207378 */
    goto L_207378;
L_20736A: ;
    /* 20736A: cmp ecx, 0xffff8000 */
    (void)lf_sub(&fl, ecx, 0xFFFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 207370: jge 0x207378 */
    if (CC_GE(fl)) goto L_207378;
    /* 207372: mov dword ptr [edi], 0xffff8000 */
    U32((edi), 0) = (uint32_t)(0xFFFF8000u);
L_207378: ;
    /* 207378: movzx ecx, al */
    ecx = LO8(eax);
    /* 20737B: movsx edx, word ptr [ecx*2 + 0x3c2e18] */
    edx = SX16(U16((ecx * 2 + 0x3C2E18u), 0));
    /* 207383: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 207385: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207387: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 207389: jns 0x207395 */
    if (CC_NS(fl)) goto L_207395;
    /* 20738B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20738C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20738D: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 207393: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 207394: ret  */
    goto Lret;
L_207395: ;
    /* 207395: cmp ecx, 0x58 */
    (void)lf_sub(&fl, ecx, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 207398: jle 0x2073a0 */
    if (CC_LE(fl)) goto L_2073A0;
    /* 20739A: mov dword ptr [ebx], 0x58 */
    U32((ebx), 0) = (uint32_t)(0x58u);
L_2073A0: ;
    /* 2073A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2073A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2073A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2073A3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
