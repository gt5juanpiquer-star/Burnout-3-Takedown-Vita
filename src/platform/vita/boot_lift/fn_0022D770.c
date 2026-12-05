/* 0x0022D770 — elevado automáticamente de 317 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022D770(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6175);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22D770: ;
    /* 22D770: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D771: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 22D775: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D776: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D777: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 22D77B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D77C: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 22D780: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D781: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D783: mov dword ptr [esp + 0x10], 0x7e967699 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x7E967699u);
    /* 22D78B: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 22D78F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D791: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D794: jl 0x22d86a */
    if (CC_L(fl)) goto L_22D86A;
    /* 22D79A: add ebp, -3 */
    ebp = lf_add(&fl, ebp, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 22D79D: lea ecx, [ecx] */
    ecx = (ecx);
L_22D7A0: ;
    /* 22D7A0: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22D7A2: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D7A5: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22D7A7: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D7AA: fld st(0) */
    fp[1] = fp[0];
    /* 22D7AC: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22D7AE: fld dword ptr [ecx - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 22D7B1: fsub dword ptr [esi + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 22D7B4: fld st(0) */
    fp[2] = fp[1];
    /* 22D7B6: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22D7B8: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 22D7BA: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D7BE: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 22D7C2: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D7C4: fstp st(0) */
    /* 22D7C6: fstp st(0) */
    /* 22D7C8: jge 0x22d7ce */
    if (CC_GE(fl)) goto L_22D7CE;
    /* 22D7CA: mov edx, ebx */
    edx = ebx;
    /* 22D7CC: mov eax, edi */
    eax = edi;
L_22D7CE: ;
    /* 22D7CE: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22D7D0: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D7D3: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22D7D5: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D7D8: fld st(0) */
    fp[1] = fp[0];
    /* 22D7DA: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22D7DC: fld dword ptr [ecx - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 22D7DF: fsub dword ptr [esi + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 22D7E2: fld st(0) */
    fp[2] = fp[1];
    /* 22D7E4: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22D7E6: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 22D7E8: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D7EC: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 22D7F0: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D7F2: fstp st(0) */
    /* 22D7F4: fstp st(0) */
    /* 22D7F6: jge 0x22d7fd */
    if (CC_GE(fl)) goto L_22D7FD;
    /* 22D7F8: mov edx, ebx */
    edx = ebx;
    /* 22D7FA: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
L_22D7FD: ;
    /* 22D7FD: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22D7FF: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D802: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22D804: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D807: fld st(0) */
    fp[1] = fp[0];
    /* 22D809: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22D80B: fld dword ptr [ecx - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 22D80E: fsub dword ptr [esi + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 22D811: fld st(0) */
    fp[2] = fp[1];
    /* 22D813: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22D815: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 22D817: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D81B: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 22D81F: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D821: fstp st(0) */
    /* 22D823: fstp st(0) */
    /* 22D825: jge 0x22d82c */
    if (CC_GE(fl)) goto L_22D82C;
    /* 22D827: mov edx, ebx */
    edx = ebx;
    /* 22D829: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
L_22D82C: ;
    /* 22D82C: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22D82E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D831: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22D833: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D836: fld st(0) */
    fp[1] = fp[0];
    /* 22D838: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22D83A: fld dword ptr [ecx - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 22D83D: fsub dword ptr [esi + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 22D840: fld st(0) */
    fp[2] = fp[1];
    /* 22D842: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22D844: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 22D846: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D84A: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 22D84E: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D850: fstp st(0) */
    /* 22D852: fstp st(0) */
    /* 22D854: jge 0x22d85b */
    if (CC_GE(fl)) goto L_22D85B;
    /* 22D856: mov edx, ebx */
    edx = ebx;
    /* 22D858: lea eax, [edi + 3] */
    eax = (edi + 0x3u);
L_22D85B: ;
    /* 22D85B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D85E: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22D860: jl 0x22d7a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D7A0; }
    /* 22D866: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
L_22D86A: ;
    /* 22D86A: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22D86C: jge 0x22d8a7 */
    if (CC_GE(fl)) goto L_22D8A7;
    /* 22D86E: mov edi, edi */
    edi = edi;
L_22D870: ;
    /* 22D870: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22D872: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D875: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22D877: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D87A: fld st(0) */
    fp[1] = fp[0];
    /* 22D87C: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22D87E: fld dword ptr [ecx - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 22D881: fsub dword ptr [esi + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 22D884: fld st(0) */
    fp[2] = fp[1];
    /* 22D886: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22D888: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 22D88A: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D88E: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 22D892: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D894: fstp st(0) */
    /* 22D896: fstp st(0) */
    /* 22D898: jge 0x22d89e */
    if (CC_GE(fl)) goto L_22D89E;
    /* 22D89A: mov edx, ebx */
    edx = ebx;
    /* 22D89C: mov eax, edi */
    eax = edi;
L_22D89E: ;
    /* 22D89E: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 22D8A2: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D8A3: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D8A5: jl 0x22d870 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D870; }
L_22D8A7: ;
    /* 22D8A7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D8A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D8A9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22D8AA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22D8AB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22D8AC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
