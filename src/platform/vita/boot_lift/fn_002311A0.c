/* 0x002311A0 — elevado automáticamente de 515 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002311A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6192);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2311A0: ;
    /* 2311A0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2311A3: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2311A7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 2311AB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2311AC: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2311AE: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2311B2: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 2311B5: jg 0x2311ba */
    if (CC_G(fl)) goto L_2311BA;
    /* 2311B7: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
L_2311BA: ;
    /* 2311BA: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 2311BE: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 2311C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2311C2: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 2311C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2311C7: mov edx, 1 */
    edx = 0x1u;
    /* 2311CC: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2311CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2311CF: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 2311D3: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2311D5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 2311D9: jl 0x23128b */
    if (CC_L(fl)) goto L_23128B;
    /* 2311DF: mov ecx, ebx */
    ecx = ebx;
    /* 2311E1: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2311E3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2311E4: lea ebp, [edi + 4] */
    ebp = (edi + 0x4u);
    /* 2311E7: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 2311EB: jmp 0x2311f0 */
    goto L_2311F0;
L_2311F0: ;
    /* 2311F0: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 2311F4: lea eax, [edx - 1] */
    eax = (edx + 0xFFFFFFFFu);
    /* 2311F7: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2311FA: mov esi, 1 */
    esi = 0x1u;
    /* 2311FF: fmul dword ptr [ecx + ebp] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + ebp), 0))));
    /* 231202: fchs  */
    fp[0] = -fp[0];
    /* 231204: jl 0x231251 */
    if (CC_L(fl)) goto L_231251;
    /* 231206: lea edi, [edx - 5] */
    edi = (edx + 0xFFFFFFFBu);
    /* 231209: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23120C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23120D: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
    /* 231210: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 231213: lea esi, [edi*4 + 1] */
    esi = (edi * 4 + 0x1u);
    /* 23121A: lea ebx, [ebx] */
    ebx = (ebx);
L_231220: ;
    /* 231220: fld dword ptr [ecx + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 231223: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 231226: fmul dword ptr [eax - 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0))));
    /* 231229: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23122C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23122D: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 23122F: fld dword ptr [ecx + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x14u), 0)));
    /* 231232: fmul dword ptr [eax - 0x14] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 231235: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 231237: fld dword ptr [ecx + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x10u), 0)));
    /* 23123A: fmul dword ptr [eax - 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 23123D: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 23123F: fld dword ptr [ecx + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xCu), 0)));
    /* 231242: fmul dword ptr [eax - 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 231245: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 231247: jne 0x231220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_231220; }
    /* 231249: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 23124D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_231251: ;
    /* 231251: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 231253: jge 0x23126f */
    if (CC_GE(fl)) goto L_23126F;
    /* 231255: mov eax, edx */
    eax = edx;
    /* 231257: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 231259: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 23125C: lea esp, [esp] */
    esp = (esp);
L_231260: ;
    /* 231260: fld dword ptr [ebx + esi*4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + esi * 4), 0)));
    /* 231263: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 231264: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 231266: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 231269: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23126B: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 23126D: jl 0x231260 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_231260; }
L_23126F: ;
    /* 23126F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 231273: fstp dword ptr [ebp] */
    U32((ebp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231276: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 231277: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23127A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23127C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 231280: jle 0x2311f0 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_2311F0; }
    /* 231286: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 23128A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_23128B: ;
    /* 23128B: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23128D: jg 0x231323 */
    if (CC_G(fl)) goto L_231323;
L_231293: ;
    /* 231293: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 231297: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 23129D: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2312A0: mov esi, 1 */
    esi = 0x1u;
    /* 2312A5: jl 0x2312ed */
    if (CC_L(fl)) goto L_2312ED;
    /* 2312A7: lea ecx, [edi + edx*4 - 0xc] */
    ecx = (edi + edx * 4 + 0xFFFFFFF4u);
    /* 2312AB: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 2312AF: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2312B2: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
    /* 2312B5: lea esi, [edi*4 + 1] */
    esi = (edi * 4 + 0x1u);
    /* 2312BC: lea esp, [esp] */
    esp = (esp);
L_2312C0: ;
    /* 2312C0: fld dword ptr [ecx + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 2312C3: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2312C6: fmul dword ptr [eax - 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0))));
    /* 2312C9: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2312CC: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2312CD: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 2312CF: fld dword ptr [ecx + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x14u), 0)));
    /* 2312D2: fmul dword ptr [eax - 0x14] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 2312D5: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 2312D7: fld dword ptr [ecx + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x10u), 0)));
    /* 2312DA: fmul dword ptr [eax - 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 2312DD: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 2312DF: fld dword ptr [ecx + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0xCu), 0)));
    /* 2312E2: fmul dword ptr [eax - 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 2312E5: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 2312E7: jne 0x2312c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2312C0; }
    /* 2312E9: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
L_2312ED: ;
    /* 2312ED: cmp esi, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2312F1: jg 0x231313 */
    if (CC_G(fl)) goto L_231313;
    /* 2312F3: mov ecx, edx */
    ecx = edx;
    /* 2312F5: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2312F7: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* 2312FA: lea ebx, [ebx] */
    ebx = (ebx);
L_231300: ;
    /* 231300: fld dword ptr [ebx + esi*4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + esi * 4), 0)));
    /* 231303: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 231307: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 231309: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23130A: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23130D: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23130F: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 231311: jle 0x231300 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_231300; }
L_231313: ;
    /* 231313: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 231317: fstp dword ptr [edi + edx*4] */
    U32((edi + edx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23131A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23131B: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23131D: jle 0x231293 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_231293; }
L_231323: ;
    /* 231323: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 231326: mov ecx, 1 */
    ecx = 0x1u;
    /* 23132B: jl 0x231379 */
    if (CC_L(fl)) goto L_231379;
    /* 23132D: mov edx, 0x373088 */
    edx = 0x373088u;
    /* 231332: mov esi, 0x37308c */
    esi = 0x37308Cu;
    /* 231337: lea ebx, [eax - 3] */
    ebx = (eax + 0xFFFFFFFDu);
    /* 23133A: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23133C: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 23133F: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
L_231341: ;
    /* 231341: fld dword ptr [ecx*4 + 0x373088] */
    fp[0] = x87_ld(xb_u2f(U32((ecx * 4 + 0x373088u), 0)));
    /* 231348: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23134B: fmul dword ptr [eax - 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23134E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 231351: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 231353: fstp dword ptr [eax - 0x18] */
    U32((eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231356: fld dword ptr [ecx*4 + 0x37307c] */
    fp[0] = x87_ld(xb_u2f(U32((ecx * 4 + 0x37307Cu), 0)));
    /* 23135D: fmul dword ptr [eax - 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 231360: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231363: fld dword ptr [edx + eax - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((edx + eax + 0xFFFFFFF0u), 0)));
    /* 231367: fmul dword ptr [eax - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 23136A: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23136D: fld dword ptr [esi + eax - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((esi + eax + 0xFFFFFFF0u), 0)));
    /* 231371: fmul dword ptr [eax - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 231374: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231377: jle 0x231341 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_231341; }
L_231379: ;
    /* 231379: cmp ecx, dword ptr [esp + 0x28] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23137D: jg 0x23139f */
    if (CC_G(fl)) goto L_23139F;
    /* 23137F: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 231383: mov edx, 0x373088 */
    edx = 0x373088u;
    /* 231388: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23138A: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23138C: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* 23138F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_231390: ;
    /* 231390: fld dword ptr [eax + edx] */
    fp[0] = x87_ld(xb_u2f(U32((eax + edx), 0)));
    /* 231393: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 231396: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 231397: fmul dword ptr [eax - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23139A: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23139D: jne 0x231390 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_231390; }
L_23139F: ;
    /* 23139F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2313A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2313A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2313A2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2313A5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
