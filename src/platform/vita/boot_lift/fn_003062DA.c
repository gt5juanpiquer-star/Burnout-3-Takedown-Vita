/* 0x003062DA — elevado automáticamente de 782 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003062DA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7524);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3062DA: ;
    /* 3062DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3062DB: mov ebp, esp */
    ebp = esp;
    /* 3062DD: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3062E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3062E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3062E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3062E3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3062E6: mov edx, dword ptr [eax + 0xa0] */
    edx = U32((eax + 0xA0u), 0);
    /* 3062EC: movzx ecx, word ptr [eax + 0x58] */
    ecx = U16((eax + 0x58u), 0);
    /* 3062F0: and dword ptr [ebp - 0x28], 0 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFD8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3062F4: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* 3062F7: mov edx, dword ptr [eax + 0x390] */
    edx = U32((eax + 0x390u), 0);
    /* 3062FD: mov eax, dword ptr [eax + 0x394] */
    eax = U32((eax + 0x394u), 0);
    /* 306303: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 306306: mov dword ptr [ebp - 0x30], edx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edx);
    /* 306309: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 30630C: mov eax, dword ptr [edx + 0x4c] */
    eax = U32((edx + 0x4Cu), 0);
    /* 30630F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 306312: mov eax, dword ptr [edx + 0x50] */
    eax = U32((edx + 0x50u), 0);
    /* 306315: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 306318: mov eax, dword ptr [edx + 0x54] */
    eax = U32((edx + 0x54u), 0);
    /* 30631B: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 30631E: mov eax, dword ptr [edx + 0x58] */
    eax = U32((edx + 0x58u), 0);
    /* 306321: movsx ebx, word ptr [edx + 0x38] */
    ebx = SX16(U16((edx + 0x38u), 0));
    /* 306325: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 306328: mov eax, dword ptr [edx + 0x5c] */
    eax = U32((edx + 0x5Cu), 0);
    /* 30632B: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 30632E: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 306331: mov eax, dword ptr [edx + 0x3c] */
    eax = U32((edx + 0x3Cu), 0);
    /* 306334: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 306337: mov eax, dword ptr [edx + 0x48] */
    eax = U32((edx + 0x48u), 0);
    /* 30633A: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 30633D: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 306340: movsx edi, word ptr [esi] */
    edi = SX16(U16((esi), 0));
    /* 306343: and word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(lf_logic(&fl, U16((esi), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 306347: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 30634A: sub eax, dword ptr [edx + 0x40] */
    eax = lf_sub(&fl, eax, U32((edx + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30634D: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 306350: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306352: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306354: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306355: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 306357: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 30635A: mov ebx, dword ptr [edx + 0x44] */
    ebx = U32((edx + 0x44u), 0);
    /* 30635D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 30635F: lea ecx, [eax + 0xf] */
    ecx = (eax + 0xFu);
    /* 306362: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 306365: lea ebx, [ebx + ecx*2] */
    ebx = (ebx + ecx * 2);
    /* 306368: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30636B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 30636C: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30636E: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 306371: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 306374: jne 0x306380 */
    if (CC_NE(fl)) goto L_306380;
    /* 306376: movsx eax, word ptr [ebx] */
    eax = SX16(U16((ebx), 0));
    /* 306379: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30637A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30637B: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 30637E: jmp 0x306384 */
    goto L_306384;
L_306380: ;
    /* 306380: movsx eax, word ptr [ebx - 2] */
    eax = SX16(U16((ebx + 0xFFFFFFFEu), 0));
L_306384: ;
    /* 306384: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 306387: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 30638A: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30638D: jge 0x306461 */
    if (CC_GE(fl)) goto L_306461;
    /* 306393: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 306395: jl 0x306399 */
    if (CC_L(fl)) goto L_306399;
    /* 306397: mov eax, edi */
    eax = edi;
L_306399: ;
    /* 306399: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30639C: jge 0x306461 */
    if (CC_GE(fl)) goto L_306461;
    /* 3063A2: sub eax, dword ptr [ebp + 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3063A5: mov dword ptr [ebp - 0x28], 1 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x1u);
    /* 3063AC: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3063AF: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
L_3063B2: ;
    /* 3063B2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3063B4: jne 0x3063c6 */
    if (CC_NE(fl)) goto L_3063C6;
    /* 3063B6: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3063B9: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* 3063BC: add dword ptr [ebp + 0x10], 2 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 3063C0: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 3063C2: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 3063C5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_3063C6: ;
    /* 3063C6: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 3063C9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3063CC: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3063CF: fchs  */
    fp[0] = -fp[0];
    /* 3063D1: and eax, 0x8000 */
    eax = lf_logic(&fl, eax & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3063D6: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3063D8: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3063DA: shl dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0xCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3063DD: add dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3063E1: fmul dword ptr [ebx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebx), 0))));
    /* 3063E3: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3063E6: movzx ebx, word ptr [ebx] */
    ebx = U16((ebx), 0);
    /* 3063E9: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3063EE: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3063F0: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
    /* 3063F3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3063F4: fiadd dword ptr [ebp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0x14u), 0)));
    /* 3063F7: fstp dword ptr [ebp + 0x14] */
    U32((ebp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3063FA: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 3063FD: fistp dword ptr [ebp - 0x3c] */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 306400: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 306403: mov ebx, 0xffff8000 */
    ebx = 0xFFFF8000u;
    /* 306408: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30640A: jl 0x306415 */
    if (CC_L(fl)) goto L_306415;
    /* 30640C: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 306411: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306413: jle 0x306417 */
    if (CC_LE(fl)) goto L_306417;
L_306415: ;
    /* 306415: mov eax, ebx */
    eax = ebx;
L_306417: ;
    /* 306417: fld dword ptr [ebp - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 30641A: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 30641D: fld dword ptr [ebp - 0x20] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE0u), 0)));
    /* 306420: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 306423: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 306426: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 306428: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30642A: add dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 30642D: add dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 306430: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 306433: inc word ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U16((esi), 0) = (uint16_t)(lf_inc(&fl, U16((esi), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 306436: dec dword ptr [ebp - 0x2c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 306439: fadd dword ptr [ebp - 0x18] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0))));
    /* 30643C: fld dword ptr [ebp - 0x20] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE0u), 0)));
    /* 30643F: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 306442: fmul dword ptr [ebp - 8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 306445: fsubr dword ptr [ebp - 0x1c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0))), fp[2]);
    /* 306448: fld st(1) */
    fp[3] = fp[1];
    /* 30644A: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30644D: fld st(2) */
    fp[3] = fp[0];
    /* 30644F: fstp dword ptr [ebp - 0x1c] */
    U32((ebp + 0xFFFFFFE4u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 306452: fst dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 306455: fstp st(0) */
    /* 306457: fstp st(0) */
    /* 306459: fstp st(0) */
    /* 30645B: jne 0x3063b2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3063B2; }
L_306461: ;
    /* 306461: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 306464: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306467: jge 0x30653b */
    if (CC_GE(fl)) goto L_30653B;
    /* 30646D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30646F: jl 0x306473 */
    if (CC_L(fl)) goto L_306473;
    /* 306471: mov eax, edi */
    eax = edi;
L_306473: ;
    /* 306473: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306476: jge 0x30653b */
    if (CC_GE(fl)) goto L_30653B;
    /* 30647C: sub eax, dword ptr [ebp + 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30647F: mov dword ptr [ebp - 0x28], 1 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x1u);
    /* 306486: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 306489: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
L_30648C: ;
    /* 30648C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30648E: jne 0x3064a0 */
    if (CC_NE(fl)) goto L_3064A0;
    /* 306490: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 306493: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* 306496: add dword ptr [ebp + 0x10], 2 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 30649A: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 30649C: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 30649F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_3064A0: ;
    /* 3064A0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3064A3: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3064A6: movzx ebx, word ptr [ebx] */
    ebx = U16((ebx), 0);
    /* 3064A9: and eax, 0x8000 */
    eax = lf_logic(&fl, eax & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3064AE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3064B0: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3064B2: sub dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3064B6: shl dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0xCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3064B9: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3064BE: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3064C0: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3064C3: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
    /* 3064C6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3064C7: fild dword ptr [ebp + 0x14] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x14u), 0));
    /* 3064CA: fld dword ptr [ebp - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 3064CD: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 3064CF: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 3064D1: fstp dword ptr [ebp + 0x14] */
    U32((ebp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3064D4: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 3064D7: fistp dword ptr [ebp - 0x3c] */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 3064DA: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 3064DD: mov ebx, 0xffff8000 */
    ebx = 0xFFFF8000u;
    /* 3064E2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3064E4: jl 0x3064ef */
    if (CC_L(fl)) goto L_3064EF;
    /* 3064E6: mov ebx, 0x7fff */
    ebx = 0x7FFFu;
    /* 3064EB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3064ED: jle 0x3064f1 */
    if (CC_LE(fl)) goto L_3064F1;
L_3064EF: ;
    /* 3064EF: mov eax, ebx */
    eax = ebx;
L_3064F1: ;
    /* 3064F1: fld dword ptr [ebp - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0)));
    /* 3064F4: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3064F7: fld dword ptr [ebp - 0x20] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE0u), 0)));
    /* 3064FA: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 3064FD: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 306500: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 306502: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306504: add dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 306507: add dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 30650A: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 30650D: inc word ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U16((esi), 0) = (uint16_t)(lf_inc(&fl, U16((esi), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 306510: dec dword ptr [ebp - 0x2c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 306513: fadd dword ptr [ebp - 0x18] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0))));
    /* 306516: fld dword ptr [ebp - 0x20] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE0u), 0)));
    /* 306519: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 30651C: fmul dword ptr [ebp - 8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 30651F: fsubr dword ptr [ebp - 0x1c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0))), fp[2]);
    /* 306522: fld st(1) */
    fp[3] = fp[1];
    /* 306524: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 306527: fld st(2) */
    fp[3] = fp[0];
    /* 306529: fstp dword ptr [ebp - 0x1c] */
    U32((ebp + 0xFFFFFFE4u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30652C: fst dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30652F: fstp st(0) */
    /* 306531: fstp st(0) */
    /* 306533: fstp st(0) */
    /* 306535: jne 0x30648c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30648C; }
L_30653B: ;
    /* 30653B: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 30653E: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306541: jge 0x30659e */
    if (CC_GE(fl)) goto L_30659E;
    /* 306543: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 306545: jge 0x306549 */
    if (CC_GE(fl)) goto L_306549;
    /* 306547: mov edi, eax */
    edi = eax;
L_306549: ;
    /* 306549: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30654C: jge 0x30659e */
    if (CC_GE(fl)) goto L_30659E;
    /* 30654E: sub edi, dword ptr [ebp + 8] */
    edi = lf_sub(&fl, edi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306551: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 306554: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 306557: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306559: add dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 30655C: mov dword ptr [ebp - 0x2c], edi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edi);
    /* 30655F: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 306562: mov edi, 0xffff8000 */
    edi = 0xFFFF8000u;
L_306567: ;
    /* 306567: sub dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 30656B: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30656E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 306570: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 306573: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 306576: fistp dword ptr [ebp - 0x3c] */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 306579: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 30657C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30657E: jge 0x306584 */
    if (CC_GE(fl)) goto L_306584;
    /* 306580: mov eax, edi */
    eax = edi;
    /* 306582: jmp 0x306590 */
    goto L_306590;
L_306584: ;
    /* 306584: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 306589: jle 0x306590 */
    if (CC_LE(fl)) goto L_306590;
    /* 30658B: mov eax, 0x7fff */
    eax = 0x7FFFu;
L_306590: ;
    /* 306590: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 306593: add ebx, dword ptr [ebp - 0x34] */
    ebx = lf_add(&fl, ebx, U32((ebp + 0xFFFFFFCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306596: inc word ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U16((esi), 0) = (uint16_t)(lf_inc(&fl, U16((esi), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 306599: dec dword ptr [ebp - 0x2c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30659C: jne 0x306567 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_306567; }
L_30659E: ;
    /* 30659E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3065A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3065A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3065A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3065A3: je 0x3065b0 */
    if (CC_E(fl)) goto L_3065B0;
    /* 3065A5: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* 3065A9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3065AC: mov word ptr [ecx - 2], ax */
    U16((ecx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(eax));
L_3065B0: ;
    /* 3065B0: cmp dword ptr [ebp - 0x28], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3065B4: je 0x3065ce */
    if (CC_E(fl)) goto L_3065CE;
    /* 3065B6: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3065B9: mov dword ptr [edx + 0x4c], eax */
    U32((edx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 3065BC: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 3065BF: mov dword ptr [edx + 0x50], eax */
    U32((edx + 0x50u), 0) = (uint32_t)(eax);
    /* 3065C2: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 3065C5: mov dword ptr [edx + 0x54], eax */
    U32((edx + 0x54u), 0) = (uint32_t)(eax);
    /* 3065C8: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 3065CB: mov dword ptr [edx + 0x58], eax */
    U32((edx + 0x58u), 0) = (uint32_t)(eax);
L_3065CE: ;
    /* 3065CE: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3065D1: mov dword ptr [edx + 0x3c], eax */
    U32((edx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 3065D4: mov ax, word ptr [ebp + 8] */
    SET_LO16(eax, U16((ebp + 0x8u), 0));
    /* 3065D8: mov word ptr [edx + 0x38], ax */
    U16((edx + 0x38u), 0) = (uint16_t)(LO16(eax));
    /* 3065DC: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3065DF: mov dword ptr [edx + 0x48], eax */
    U32((edx + 0x48u), 0) = (uint32_t)(eax);
    /* 3065E2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3065E4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3065E5: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
