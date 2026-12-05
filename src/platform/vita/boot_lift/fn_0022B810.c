/* 0x0022B810 — elevado automáticamente de 227 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022B810(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6144);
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
L_22B810: ;
    /* 22B810: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B811: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 22B815: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B816: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 22B81A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B81B: mov ebp, ebx */
    ebp = ebx;
    /* 22B81D: sar ebp, 1 */
    ebp = lf_sar(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B81F: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B822: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B823: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 22B827: mov eax, ebp */
    eax = ebp;
    /* 22B829: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B82A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22B82E: lea edx, [ecx + ebx*4 - 4] */
    edx = (ecx + ebx * 4 + 0xFFFFFFFCu);
    /* 22B832: lea edi, [esi + ebx*4 - 4] */
    edi = (esi + ebx * 4 + 0xFFFFFFFCu);
    /* 22B836: jl 0x22b8ae */
    if (CC_L(fl)) goto L_22B8AE;
    /* 22B838: lea ebp, [eax - 4] */
    ebp = (eax + 0xFFFFFFFCu);
    /* 22B83B: shr ebp, 2 */
    ebp = lf_shr(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B83E: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B83F: mov ebx, ebp */
    ebx = ebp;
    /* 22B841: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B843: lea eax, [eax + ebx*4] */
    eax = (eax + ebx * 4);
    /* 22B846: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22B84A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 22B84E: mov edi, edi */
    edi = edi;
L_22B850: ;
    /* 22B850: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22B852: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B855: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22B857: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B85A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B85D: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B860: fstp dword ptr [esi - 0x10] */
    U32((esi + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B863: sub edi, 0x10 */
    edi = lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B866: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B867: fld dword ptr [edx + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x10u), 0)));
    /* 22B86A: fmul dword ptr [eax - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 22B86D: fstp dword ptr [edi + 0x10] */
    U32((edi + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B870: fld dword ptr [ecx - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0)));
    /* 22B873: fmul dword ptr [eax - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 22B876: fstp dword ptr [esi - 0xc] */
    U32((esi + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B879: fld dword ptr [edx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 22B87C: fmul dword ptr [eax - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 22B87F: fstp dword ptr [edi + 0xc] */
    U32((edi + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B882: fld dword ptr [ecx - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0)));
    /* 22B885: fmul dword ptr [eax - 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 22B888: fstp dword ptr [esi - 8] */
    U32((esi + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B88B: fld dword ptr [edx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 22B88E: fmul dword ptr [eax - 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 22B891: fstp dword ptr [edi + 8] */
    U32((edi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B894: fld dword ptr [ecx - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 22B897: fmul dword ptr [eax - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 22B89A: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B89D: fld dword ptr [edx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 22B8A0: fmul dword ptr [eax - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 22B8A3: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B8A6: jne 0x22b850 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22B850; }
    /* 22B8A8: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 22B8AC: jmp 0x22b8b2 */
    goto L_22B8B2;
L_22B8AE: ;
    /* 22B8AE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_22B8B2: ;
    /* 22B8B2: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 22B8B6: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22B8B8: jle 0x22b8e2 */
    if (CC_LE(fl)) goto L_22B8E2;
    /* 22B8BA: lea ebx, [ebx] */
    ebx = (ebx);
L_22B8C0: ;
    /* 22B8C0: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22B8C2: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B8C5: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22B8C7: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B8CA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B8CD: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B8D0: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B8D3: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B8D6: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B8D7: fld dword ptr [edx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 22B8DA: fmul dword ptr [eax - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 22B8DD: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B8E0: jne 0x22b8c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22B8C0; }
L_22B8E2: ;
    /* 22B8E2: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 22B8E5: je 0x22b8ed */
    if (CC_E(fl)) goto L_22B8ED;
    /* 22B8E7: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22B8E9: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22B8EB: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
L_22B8ED: ;
    /* 22B8ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B8EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22B8EF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22B8F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22B8F1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22B8F2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
