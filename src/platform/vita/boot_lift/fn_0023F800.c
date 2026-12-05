/* 0x0023F800 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023F800(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6278);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_23F800: ;
    /* 23F800: fld dword ptr [0x373f64] */
    fp[0] = x87_ld(xb_u2f(U32(0x00373F64u, 0)));
    /* 23F806: fld dword ptr [esp + 4] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 23F80A: fmul dword ptr [0x3b1e80] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1E80u, 0))));
    /* 23F810: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 23F815: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 23F819: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F81B: jge 0x23f837 */
    if (CC_GE(fl)) goto L_23F837;
    /* 23F81D: mov edx, ecx */
    edx = ecx;
    /* 23F81F: fstp st(0) */
    /* 23F821: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23F823: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 23F827: fild dword ptr [esp + 4] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x4u), 0));
    /* 23F82B: fmul dword ptr [0x373f60] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373F60u, 0))));
    /* 23F831: fadd dword ptr [0x373f64] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00373F64u, 0))));
L_23F837: ;
    /* 23F837: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F838: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 23F83C: mov edx, ebx */
    edx = ebx;
    /* 23F83E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F840: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F843: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F844: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 23F848: jl 0x23f8d6 */
    if (CC_L(fl)) goto L_23F8D6;
    /* 23F84E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F84F: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 23F852: lea esi, [esi + ecx*4 + 8] */
    esi = (esi + ecx * 4 + 0x8u);
    /* 23F856: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_23F857: ;
    /* 23F857: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23F859: jl 0x23f861 */
    if (CC_L(fl)) goto L_23F861;
    /* 23F85B: fadd dword ptr [0x373f60] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00373F60u, 0))));
L_23F861: ;
    /* 23F861: mov ebp, ecx */
    ebp = ecx;
    /* 23F863: and ebp, 1 */
    ebp = lf_logic(&fl, ebp & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F866: jne 0x23f870 */
    if (CC_NE(fl)) goto L_23F870;
    /* 23F868: fld st(0) */
    fp[1] = fp[0];
    /* 23F86A: fadd dword ptr [esi - 8] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + 0xFFFFFFF8u), 0))));
    /* 23F86D: fstp dword ptr [esi - 8] */
    U32((esi + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[1]));
L_23F870: ;
    /* 23F870: lea edi, [edx + 3] */
    edi = (edx + 0x3u);
    /* 23F873: lea ebx, [edi - 1] */
    ebx = (edi + 0xFFFFFFFFu);
    /* 23F876: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23F878: jl 0x23f880 */
    if (CC_L(fl)) goto L_23F880;
    /* 23F87A: fadd dword ptr [0x373f60] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00373F60u, 0))));
L_23F880: ;
    /* 23F880: mov ebx, edx */
    ebx = edx;
    /* 23F882: and ebx, 1 */
    ebx = lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F885: jne 0x23f88f */
    if (CC_NE(fl)) goto L_23F88F;
    /* 23F887: fld st(0) */
    fp[1] = fp[0];
    /* 23F889: fadd dword ptr [esi - 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + 0xFFFFFFFCu), 0))));
    /* 23F88C: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
L_23F88F: ;
    /* 23F88F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23F891: jl 0x23f899 */
    if (CC_L(fl)) goto L_23F899;
    /* 23F893: fadd dword ptr [0x373f60] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00373F60u, 0))));
L_23F899: ;
    /* 23F899: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F89B: jne 0x23f8a3 */
    if (CC_NE(fl)) goto L_23F8A3;
    /* 23F89D: fld st(0) */
    fp[1] = fp[0];
    /* 23F89F: fadd dword ptr [esi] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 23F8A1: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[1]));
L_23F8A3: ;
    /* 23F8A3: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 23F8A6: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8A8: jl 0x23f8b0 */
    if (CC_L(fl)) goto L_23F8B0;
    /* 23F8AA: fadd dword ptr [0x373f60] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00373F60u, 0))));
L_23F8B0: ;
    /* 23F8B0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8B2: jne 0x23f8bc */
    if (CC_NE(fl)) goto L_23F8BC;
    /* 23F8B4: fld st(0) */
    fp[1] = fp[0];
    /* 23F8B6: fadd dword ptr [esi + 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 23F8B9: fstp dword ptr [esi + 4] */
    U32((esi + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
L_23F8BC: ;
    /* 23F8BC: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 23F8C0: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8C3: lea edi, [ebx - 3] */
    edi = (ebx + 0xFFFFFFFDu);
    /* 23F8C6: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8C9: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8CC: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8CE: jl 0x23f857 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23F857; }
    /* 23F8D0: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 23F8D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23F8D5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_23F8D6: ;
    /* 23F8D6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8D8: jge 0x23f8fc */
    if (CC_GE(fl)) goto L_23F8FC;
    /* 23F8DA: lea ebx, [ebx] */
    ebx = (ebx);
L_23F8E0: ;
    /* 23F8E0: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8E2: jl 0x23f8ea */
    if (CC_L(fl)) goto L_23F8EA;
    /* 23F8E4: fadd dword ptr [0x373f60] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00373F60u, 0))));
L_23F8EA: ;
    /* 23F8EA: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 23F8ED: jne 0x23f8f7 */
    if (CC_NE(fl)) goto L_23F8F7;
    /* 23F8EF: fld st(0) */
    fp[1] = fp[0];
    /* 23F8F1: fadd dword ptr [esi + ecx*4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + ecx * 4), 0))));
    /* 23F8F4: fstp dword ptr [esi + ecx*4] */
    U32((esi + ecx * 4), 0) = lf_f2u(x87_f32d(fp[1]));
L_23F8F7: ;
    /* 23F8F7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F8F8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F8FA: jl 0x23f8e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23F8E0; }
L_23F8FC: ;
    /* 23F8FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23F8FD: fstp st(0) */
    /* 23F8FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23F900: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
