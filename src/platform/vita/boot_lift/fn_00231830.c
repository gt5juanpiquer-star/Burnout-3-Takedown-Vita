/* 0x00231830 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00231830(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6198);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_231830: ;
    /* 231830: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231831: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 231835: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 231837: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 23183B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23183C: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 231840: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231841: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 231843: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 231845: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231847: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231848: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 23184A: jle 0x231863 */
    if (CC_LE(fl)) goto L_231863;
    /* 23184C: lea esp, [esp] */
    esp = (esp);
L_231850: ;
    /* 231850: mov eax, dword ptr [esi + edx*4] */
    eax = U32((esi + edx * 4), 0);
    /* 231853: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 231855: jne 0x23185c */
    if (CC_NE(fl)) goto L_23185C;
    /* 231857: mov ebp, 1 */
    ebp = 0x1u;
L_23185C: ;
    /* 23185C: jg 0x231863 */
    if (CC_G(fl)) goto L_231863;
    /* 23185E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23185F: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231861: jl 0x231850 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_231850; }
L_231863: ;
    /* 231863: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 231865: jne 0x2318e4 */
    if (CC_NE(fl)) goto L_2318E4;
    /* 231867: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231869: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 23186D: fld dword ptr [eax + ebx*4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ebx * 4), 0)));
    /* 231870: mov ebx, dword ptr [esi + edi*4] */
    ebx = U32((esi + edi * 4), 0);
    /* 231873: fld dword ptr [eax + ebx*4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + ebx * 4), 0)));
    /* 231876: fmul dword ptr [0x3734c4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003734C4u, 0))));
    /* 23187C: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 231880: jne 0x231898 */
    if (CC_NE(fl)) goto L_231898;
    /* 231882: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 231884: fld dword ptr [eax + ebx*4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + ebx * 4), 0)));
    /* 231887: fmul dword ptr [0x36c688] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C688u, 0))));
    /* 23188D: fld st(1) */
    fp[2] = fp[0];
    /* 23188F: fcompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 231891: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 231893: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 231896: je 0x2318a7 */
    if (CC_E(fl)) goto L_2318A7;
L_231898: ;
    /* 231898: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23189A: jle 0x2318e2 */
    if (CC_LE(fl)) goto L_2318E2;
    /* 23189C: fcom dword ptr [esp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 2318A0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2318A2: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2318A5: jne 0x2318e2 */
    if (CC_NE(fl)) goto L_2318E2;
L_2318A7: ;
    /* 2318A7: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2318A9: mov eax, ecx */
    eax = ecx;
    /* 2318AB: jle 0x2318bc */
    if (CC_LE(fl)) goto L_2318BC;
    /* 2318AD: lea ecx, [ecx] */
    ecx = (ecx);
L_2318B0: ;
    /* 2318B0: mov ebx, dword ptr [esi + eax*4 - 4] */
    ebx = U32((esi + eax * 4 + 0xFFFFFFFCu), 0);
    /* 2318B4: mov dword ptr [esi + eax*4], ebx */
    U32((esi + eax * 4), 0) = (uint32_t)(ebx);
    /* 2318B7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2318B8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2318BA: jg 0x2318b0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2318B0; }
L_2318BC: ;
    /* 2318BC: fcomp dword ptr [esp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 2318C0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2318C4: mov dword ptr [esi + edx*4], eax */
    U32((esi + edx * 4), 0) = (uint32_t)(eax);
    /* 2318C7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2318C9: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2318CC: jne 0x2318d0 */
    if (CC_NE(fl)) goto L_2318D0;
    /* 2318CE: mov edi, edx */
    edi = edx;
L_2318D0: ;
    /* 2318D0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 2318D4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2318D8: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 2318DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2318DB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2318DC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2318DD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2318DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2318E0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2318E1: ret  */
    goto Lret;
L_2318E2: ;
    /* 2318E2: fstp st(0) */
L_2318E4: ;
    /* 2318E4: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 2318E8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2318EC: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 2318EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2318EF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2318F0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2318F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2318F3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2318F4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
