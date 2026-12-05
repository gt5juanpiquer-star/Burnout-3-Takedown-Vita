/* 0x002327B0 — elevado automáticamente de 1291 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002327B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6209);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2327B0: ;
    /* 2327B0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 2327B4: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2327B7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2327B9: cmp eax, 0x64 */
    (void)lf_sub(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2327BC: jle 0x2327c3 */
    if (CC_LE(fl)) goto L_2327C3;
    /* 2327BE: mov eax, 0x64 */
    eax = 0x64u;
L_2327C3: ;
    /* 2327C3: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2327C6: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 2327CA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2327CB: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 2327CF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2327D0: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 2327D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2327D5: mov esi, dword ptr [esp + 0x48] */
    esi = P_U32((esp + 0x48u), 0);
    /* 2327D9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2327DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2327DE: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 2327E2: jl 0x2328c0 */
    if (CC_L(fl)) goto L_2328C0;
    /* 2327E8: mov ecx, ebx */
    ecx = ebx;
    /* 2327EA: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2327EC: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 2327F0: mov ecx, ebp */
    ecx = ebp;
    /* 2327F2: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2327F4: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2327F8: mov ecx, edx */
    ecx = edx;
    /* 2327FA: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2327FC: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 232800: mov ecx, ebx */
    ecx = ebx;
    /* 232802: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 232804: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 232808: mov ecx, edx */
    ecx = edx;
    /* 23280A: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23280C: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 232810: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 232813: mov ecx, ebx */
    ecx = ebx;
    /* 232815: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 232817: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 23281B: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 23281F: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 232823: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232824: lea eax, [edx + 0xc] */
    eax = (edx + 0xCu);
    /* 232827: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23282A: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 23282E: lea edi, [ebp + 8] */
    edi = (ebp + 0x8u);
    /* 232831: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 232834: lea ecx, [ecx*4 + 4] */
    ecx = (ecx * 4 + 0x4u);
    /* 23283B: jmp 0x232840 */
    goto L_232840;
L_232840: ;
    /* 232840: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 232844: mov ebx, dword ptr [ebx + ebp*4] */
    ebx = U32((ebx + ebp * 4), 0);
    /* 232847: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 23284B: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 23284E: mov ebx, dword ptr [edi - 8] */
    ebx = U32((edi + 0xFFFFFFF8u), 0);
    /* 232851: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 232854: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 232858: mov ebx, dword ptr [ebx + eax] */
    ebx = U32((ebx + eax), 0);
    /* 23285B: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 23285F: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 232861: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 232865: mov ebx, dword ptr [ebx + eax] */
    ebx = U32((ebx + eax), 0);
    /* 232868: mov dword ptr [eax + ebp], ebx */
    U32((eax + ebp), 0) = (uint32_t)(ebx);
    /* 23286B: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 23286F: mov ebx, dword ptr [ebx + edi] */
    ebx = U32((ebx + edi), 0);
    /* 232872: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 232876: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 232879: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 23287B: mov dword ptr [edi + ebp], ebx */
    U32((edi + ebp), 0) = (uint32_t)(ebx);
    /* 23287E: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 232882: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 232886: mov ebp, dword ptr [ebx + ebp] */
    ebp = U32((ebx + ebp), 0);
    /* 232889: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
    /* 23288C: mov ebp, dword ptr [edi + 4] */
    ebp = U32((edi + 0x4u), 0);
    /* 23288F: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
    /* 232891: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 232895: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232898: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 23289C: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 2328A0: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2328A3: add ebx, -3 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2328A6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2328A9: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2328AC: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2328AE: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 2328B2: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 2328B6: jl 0x232840 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_232840; }
    /* 2328B8: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 2328BC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_2328C0: ;
    /* 2328C0: cmp dword ptr [esp + 0x10], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2328C4: jge 0x23292c */
    if (CC_GE(fl)) goto L_23292C;
    /* 2328C6: sub eax, dword ptr [esp + 0x10] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2328CA: lea edi, [edx + ecx*4] */
    edi = (edx + ecx * 4);
    /* 2328CD: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 2328D1: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2328D5: lea edi, [ebp + edi*4] */
    edi = (ebp + edi * 4);
    /* 2328D9: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 2328DD: mov edi, ebx */
    edi = ebx;
    /* 2328DF: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2328E1: mov ebp, esi */
    ebp = esi;
    /* 2328E3: sub ebp, edx */
    ebp = lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2328E5: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 2328E9: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2328ED: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2328EF: jmp 0x2328f5 */
    goto L_2328F5;
L_2328F1: ;
    /* 2328F1: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_2328F5: ;
    /* 2328F5: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2328F9: mov edi, dword ptr [eax + edi] */
    edi = U32((eax + edi), 0);
    /* 2328FC: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 232900: mov dword ptr [eax + ebp], edi */
    U32((eax + ebp), 0) = (uint32_t)(edi);
    /* 232903: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 232907: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 232909: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 23290B: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 23290F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232912: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 232916: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 23291A: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23291D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23291E: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 232922: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 232926: jne 0x2328f1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2328F1; }
    /* 232928: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
L_23292C: ;
    /* 23292C: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 232930: mov eax, 0x64 */
    eax = 0x64u;
    /* 232935: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 232937: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232938: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23293A: jle 0x23293e */
    if (CC_LE(fl)) goto L_23293E;
    /* 23293C: mov edi, eax */
    edi = eax;
L_23293E: ;
    /* 23293E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232940: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232943: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 232947: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 23294B: jl 0x2329f5 */
    if (CC_L(fl)) goto L_2329F5;
    /* 232951: mov edi, ebx */
    edi = ebx;
    /* 232953: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 232955: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 232959: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 23295D: add edi, -4 */
    edi = lf_add(&fl, edi, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 232960: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232963: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232964: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 232967: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 23296B: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23296E: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 232972: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 232976: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 23297A: lea eax, [ebp + 4] */
    eax = (ebp + 0x4u);
    /* 23297D: lea ecx, [ecx] */
    ecx = (ecx);
L_232980: ;
    /* 232980: fld dword ptr [edi - 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF8u), 0)));
    /* 232983: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 232987: fmul dword ptr [eax + ebp] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + ebp), 0))));
    /* 23298A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23298B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23298C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23298D: fstp dword ptr [esi + ecx*4 - 0xc] */
    U32((esi + ecx * 4 + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232991: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232992: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 232994: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232997: fsub dword ptr [eax - 0x14] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 23299A: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23299D: fstp dword ptr [edx + ecx*4 - 0x10] */
    U32((edx + ecx * 4 + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2329A1: fld dword ptr [eax + ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFF0u), 0)));
    /* 2329A5: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 2329A9: fmul dword ptr [edi - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF0u), 0))));
    /* 2329AC: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2329AD: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 2329B1: fstp dword ptr [esi + ecx*4 - 0xc] */
    U32((esi + ecx * 4 + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2329B5: fld dword ptr [eax - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0)));
    /* 2329B8: fsub dword ptr [eax - 0x10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 2329BB: fstp dword ptr [edx + ecx*4 - 0xc] */
    U32((edx + ecx * 4 + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2329BF: fld dword ptr [edi - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF4u), 0)));
    /* 2329C2: fmul dword ptr [edi - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF0u), 0))));
    /* 2329C5: fstp dword ptr [esi + ecx*4 - 8] */
    U32((esi + ecx * 4 + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2329C9: fld dword ptr [eax - 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 2329CC: fsub dword ptr [eax - 0xc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 2329CF: fstp dword ptr [edx + ecx*4 - 8] */
    U32((edx + ecx * 4 + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2329D3: fld dword ptr [edi - 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF8u), 0)));
    /* 2329D6: fmul dword ptr [edi - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF4u), 0))));
    /* 2329D9: fstp dword ptr [esi + ecx*4 - 4] */
    U32((esi + ecx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2329DD: fld dword ptr [eax - 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 2329E0: fsub dword ptr [eax - 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 2329E3: fstp dword ptr [edx + ecx*4 - 4] */
    U32((edx + ecx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2329E7: jne 0x232980 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232980; }
    /* 2329E9: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2329ED: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 2329F1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_2329F5: ;
    /* 2329F5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2329F7: jge 0x232a65 */
    if (CC_GE(fl)) goto L_232A65;
    /* 2329F9: lea edi, [edx + ecx*4] */
    edi = (edx + ecx * 4);
    /* 2329FC: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 232A00: lea edi, [ebp + eax*4 + 4] */
    edi = (ebp + eax * 4 + 0x4u);
    /* 232A04: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 232A08: mov edi, ebx */
    edi = ebx;
    /* 232A0A: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 232A0C: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 232A10: mov edi, esi */
    edi = esi;
    /* 232A12: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 232A14: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 232A18: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 232A1C: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232A1E: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
L_232A20: ;
    /* 232A20: fld dword ptr [ebx + eax*4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + eax * 4), 0)));
    /* 232A23: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 232A27: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 232A2B: fmul dword ptr [eax + edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + edi), 0))));
    /* 232A2E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 232A32: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 232A36: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232A39: fstp dword ptr [edi + eax - 4] */
    U32((edi + eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232A3D: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 232A41: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 232A43: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232A46: fsub dword ptr [edi - 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF8u), 0))));
    /* 232A49: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 232A4D: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 232A51: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 232A55: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232A58: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 232A5C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232A5D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232A5F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 232A63: jl 0x232a20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_232A20; }
L_232A65: ;
    /* 232A65: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 232A69: mov eax, 0x64 */
    eax = 0x64u;
    /* 232A6E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 232A70: add edi, -2 */
    edi = lf_add(&fl, edi, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 232A73: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232A75: jle 0x232a79 */
    if (CC_LE(fl)) goto L_232A79;
    /* 232A77: mov edi, eax */
    edi = eax;
L_232A79: ;
    /* 232A79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232A7B: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232A7E: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 232A82: jl 0x232b24 */
    if (CC_L(fl)) goto L_232B24;
    /* 232A88: lea eax, [ebp + 4] */
    eax = (ebp + 0x4u);
    /* 232A8B: mov ebp, ebx */
    ebp = ebx;
    /* 232A8D: sub ebp, dword ptr [esp + 0x40] */
    ebp = lf_sub(&fl, ebp, P_U32((esp + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 232A91: lea edi, [ebx + 8] */
    edi = (ebx + 0x8u);
    /* 232A94: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 232A98: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 232A9C: add ebp, -4 */
    ebp = lf_add(&fl, ebp, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 232A9F: shr ebp, 2 */
    ebp = lf_shr(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232AA2: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232AA3: mov dword ptr [esp + 0x44], ebp */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebp);
    /* 232AA7: shl ebp, 2 */
    ebp = lf_shl(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232AAA: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 232AAE: mov edi, edi */
    edi = edi;
L_232AB0: ;
    /* 232AB0: fld dword ptr [edi - 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF8u), 0)));
    /* 232AB3: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 232AB7: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 232AB9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232ABA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232ABB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232ABC: fstp dword ptr [esi + ecx*4 - 0xc] */
    U32((esi + ecx * 4 + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232AC0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232AC1: fld dword ptr [eax + 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 232AC4: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232AC7: fsub dword ptr [eax - 0x14] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 232ACA: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232ACD: fstp dword ptr [edx + ecx*4 - 0x10] */
    U32((edx + ecx * 4 + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232AD1: fld dword ptr [eax + ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFF0u), 0)));
    /* 232AD5: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 232AD9: fmul dword ptr [edi - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF4u), 0))));
    /* 232ADC: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232ADD: mov dword ptr [esp + 0x44], ebp */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebp);
    /* 232AE1: fstp dword ptr [esi + ecx*4 - 0xc] */
    U32((esi + ecx * 4 + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232AE5: fld dword ptr [eax - 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 232AE8: fsub dword ptr [eax - 0x10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 232AEB: fstp dword ptr [edx + ecx*4 - 0xc] */
    U32((edx + ecx * 4 + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232AEF: fld dword ptr [edi - 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF8u), 0)));
    /* 232AF2: fmul dword ptr [edi - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF0u), 0))));
    /* 232AF5: fstp dword ptr [esi + ecx*4 - 8] */
    U32((esi + ecx * 4 + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232AF9: fld dword ptr [eax - 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 232AFC: fsub dword ptr [eax - 0xc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 232AFF: fstp dword ptr [edx + ecx*4 - 8] */
    U32((edx + ecx * 4 + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232B03: fld dword ptr [edi - 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFFCu), 0)));
    /* 232B06: fmul dword ptr [edi - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0xFFFFFFF4u), 0))));
    /* 232B09: fstp dword ptr [esi + ecx*4 - 4] */
    U32((esi + ecx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232B0D: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 232B0F: fsub dword ptr [eax - 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 232B12: fstp dword ptr [edx + ecx*4 - 4] */
    U32((edx + ecx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232B16: jne 0x232ab0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232AB0; }
    /* 232B18: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 232B1C: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 232B20: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_232B24: ;
    /* 232B24: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232B26: jge 0x232b96 */
    if (CC_GE(fl)) goto L_232B96;
    /* 232B28: lea edi, [edx + ecx*4] */
    edi = (edx + ecx * 4);
    /* 232B2B: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 232B2F: lea edi, [ebp + eax*4 + 8] */
    edi = (ebp + eax * 4 + 0x8u);
    /* 232B33: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* 232B37: mov edi, ebx */
    edi = ebx;
    /* 232B39: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 232B3B: mov ebp, esi */
    ebp = esi;
    /* 232B3D: sub ebp, edx */
    ebp = lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 232B3F: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 232B43: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 232B47: sub ebp, eax */
    ebp = lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232B49: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 232B4B: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 232B4F: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 232B53: jmp 0x232b60 */
    goto L_232B60;
L_232B55: ;
    /* 232B55: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 232B59: lea esp, [esp] */
    esp = (esp);
L_232B60: ;
    /* 232B60: fld dword ptr [ebx + eax*4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + eax * 4), 0)));
    /* 232B63: fmul dword ptr [edi + ebp] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + ebp), 0))));
    /* 232B66: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 232B6A: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 232B6E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232B71: fstp dword ptr [edi + ebp - 4] */
    U32((edi + ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232B75: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 232B79: fld dword ptr [ebp] */
    fp[0] = x87_ld(xb_u2f(U32((ebp), 0)));
    /* 232B7C: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 232B80: fsub dword ptr [ebp - 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 232B83: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232B84: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232B87: mov dword ptr [esp + 0x44], ebp */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebp);
    /* 232B8B: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232B8E: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 232B92: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232B94: jl 0x232b55 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_232B55; }
L_232B96: ;
    /* 232B96: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 232B99: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 232B9D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 232B9F: jl 0x232cbe */
    if (CC_L(fl)) goto L_232CBE;
    /* 232BA5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232BA7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232BA9: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232BAC: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 232BB0: jl 0x232c6f */
    if (CC_L(fl)) goto L_232C6F;
    /* 232BB6: mov eax, edx */
    eax = edx;
    /* 232BB8: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 232BBA: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 232BBE: lea eax, [ecx - 4] */
    eax = (ecx + 0xFFFFFFFCu);
    /* 232BC1: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232BC4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232BC5: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 232BC9: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 232BCC: lea ebp, [edx + 0xc] */
    ebp = (edx + 0xCu);
    /* 232BCF: lea ebx, [esi + 4] */
    ebx = (esi + 0x4u);
    /* 232BD2: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 232BD6: jmp 0x232be0 */
    goto L_232BE0;
L_232BE0: ;
    /* 232BE0: fld dword ptr [ebx - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0xFFFFFFFCu), 0)));
    /* 232BE3: fcomp dword ptr [0x36c674] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 232BE9: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232BEB: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 232BEE: jne 0x232bfd */
    if (CC_NE(fl)) goto L_232BFD;
    /* 232BF0: mov eax, dword ptr [ebx - 4] */
    eax = U32((ebx + 0xFFFFFFFCu), 0);
    /* 232BF3: mov dword ptr [esi + edi*4], eax */
    U32((esi + edi * 4), 0) = (uint32_t)(eax);
    /* 232BF6: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 232BF9: mov dword ptr [edx + edi*4], eax */
    U32((edx + edi * 4), 0) = (uint32_t)(eax);
    /* 232BFC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_232BFD: ;
    /* 232BFD: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 232BFF: fcomp dword ptr [0x36c674] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 232C05: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232C07: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 232C0A: jne 0x232c1c */
    if (CC_NE(fl)) goto L_232C1C;
    /* 232C0C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 232C0E: mov dword ptr [esi + edi*4], eax */
    U32((esi + edi * 4), 0) = (uint32_t)(eax);
    /* 232C11: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 232C15: mov eax, dword ptr [ebx + eax] */
    eax = U32((ebx + eax), 0);
    /* 232C18: mov dword ptr [edx + edi*4], eax */
    U32((edx + edi * 4), 0) = (uint32_t)(eax);
    /* 232C1B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_232C1C: ;
    /* 232C1C: fld dword ptr [ebx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* 232C1F: fcomp dword ptr [0x36c674] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 232C25: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232C27: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 232C2A: jne 0x232c39 */
    if (CC_NE(fl)) goto L_232C39;
    /* 232C2C: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 232C2F: mov dword ptr [esi + edi*4], eax */
    U32((esi + edi * 4), 0) = (uint32_t)(eax);
    /* 232C32: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 232C35: mov dword ptr [edx + edi*4], eax */
    U32((edx + edi * 4), 0) = (uint32_t)(eax);
    /* 232C38: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_232C39: ;
    /* 232C39: fld dword ptr [ebx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x8u), 0)));
    /* 232C3C: fcomp dword ptr [0x36c674] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 232C42: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232C44: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 232C47: jne 0x232c56 */
    if (CC_NE(fl)) goto L_232C56;
    /* 232C49: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 232C4C: mov dword ptr [esi + edi*4], eax */
    U32((esi + edi * 4), 0) = (uint32_t)(eax);
    /* 232C4F: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 232C52: mov dword ptr [edx + edi*4], eax */
    U32((edx + edi * 4), 0) = (uint32_t)(eax);
    /* 232C55: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_232C56: ;
    /* 232C56: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 232C5A: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232C5D: add ebp, 0x10 */
    ebp = lf_add(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 232C60: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232C61: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 232C65: jne 0x232be0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232BE0; }
    /* 232C6B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_232C6F: ;
    /* 232C6F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 232C71: jge 0x232cb8 */
    if (CC_GE(fl)) goto L_232CB8;
    /* 232C73: lea ebx, [esi + eax*4] */
    ebx = (esi + eax * 4);
    /* 232C76: mov eax, edx */
    eax = edx;
    /* 232C78: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 232C7A: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 232C7E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 232C82: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 232C84: lea ebp, [edx + edi*4] */
    ebp = (edx + edi * 4);
    /* 232C87: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 232C89: lea esp, [esp] */
    esp = (esp);
L_232C90: ;
    /* 232C90: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 232C92: fcomp dword ptr [0x36c674] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 232C98: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232C9A: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 232C9D: jne 0x232cb2 */
    if (CC_NE(fl)) goto L_232CB2;
    /* 232C9F: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 232CA1: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 232CA5: mov dword ptr [esi + ebp], edx */
    U32((esi + ebp), 0) = (uint32_t)(edx);
    /* 232CA8: mov edx, dword ptr [eax + ebx] */
    edx = U32((eax + ebx), 0);
    /* 232CAB: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 232CAE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232CAF: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_232CB2: ;
    /* 232CB2: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 232CB5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232CB6: jne 0x232c90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232C90; }
L_232CB8: ;
    /* 232CB8: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 232CBC: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
L_232CBE: ;
    /* 232CBE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 232CBF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 232CC0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 232CC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 232CC2: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 232CC5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
