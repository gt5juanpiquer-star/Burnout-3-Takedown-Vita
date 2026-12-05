/* 0x0022C510 — elevado automáticamente de 445 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022C510(uint32_t edx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6158);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1584), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 1584 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_22C510: ;
    /* 22C510: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22C513: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 22C517: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C518: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22C51E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C520: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C522: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C523: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C527: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 22C52B: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22C52F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22C533: fadd dword ptr [esp + 0x34] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x34u), 0))));
    /* 22C537: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 22C53B: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C53F: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 22C541: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22C545: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C547: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C54A: jp 0x22c56a */
    if (CC_P(fl)) goto L_22C56A;
    /* 22C54C: lea esp, [esp] */
    esp = (esp);
L_22C550: ;
    /* 22C550: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 22C554: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C556: jge 0x22c56e */
    if (CC_GE(fl)) goto L_22C56E;
    /* 22C558: fld dword ptr [ebx + ecx*4 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + ecx * 4 + 0x4u), 0)));
    /* 22C55C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C55D: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22C561: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C563: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C566: jnp 0x22c550 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_22C550; }
    /* 22C568: jmp 0x22c56e */
    goto L_22C56E;
L_22C56A: ;
    /* 22C56A: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
L_22C56E: ;
    /* 22C56E: fld dword ptr [0x3b1cc4] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1CC4u, 0)));
    /* 22C574: fsub dword ptr [esp + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22C578: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C57C: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22C580: fcomp dword ptr [esp + 0x20] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 22C584: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C586: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C589: jp 0x22c6c8 */
    if (CC_P(fl)) goto L_22C6C8;
    /* 22C58F: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 22C593: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C595: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C596: mov ebp, edx */
    ebp = edx;
    /* 22C598: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22C59C: lea esp, [esp] */
    esp = (esp);
L_22C5A0: ;
    /* 22C5A0: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C5A3: jge 0x22c6c7 */
    if (CC_GE(fl)) goto L_22C6C7;
    /* 22C5A9: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C5AB: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 22C5B1: jge 0x22c61e */
    if (CC_GE(fl)) goto L_22C61E;
    /* 22C5B3: fld dword ptr [ebx + ecx*4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + ecx * 4), 0)));
    /* 22C5B6: mov esi, ecx */
    esi = ecx;
    /* 22C5B8: fcomp dword ptr [esp + 0x18] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22C5BC: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 22C5C0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C5C2: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C5C5: jp 0x22c61e */
    if (CC_P(fl)) goto L_22C61E;
    /* 22C5C7: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 22C5CB: mov edi, ebx */
    edi = ebx;
    /* 22C5CD: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 22C5D0: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_22C5D2: ;
    /* 22C5D2: cmp esi, dword ptr [esp + 0x34] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 22C5D6: jge 0x22c5fa */
    if (CC_GE(fl)) goto L_22C5FA;
    /* 22C5D8: fcom dword ptr [edx] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 22C5DA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C5DC: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C5DF: jp 0x22c5e7 */
    if (CC_P(fl)) goto L_22C5E7;
    /* 22C5E1: fstp st(0) */
    /* 22C5E3: mov ecx, esi */
    ecx = esi;
    /* 22C5E5: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
L_22C5E7: ;
    /* 22C5E7: fld dword ptr [edi + edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edi + edx + 0x4u), 0)));
    /* 22C5EB: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C5EE: fcomp dword ptr [esp + 0x18] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22C5F2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C5F3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C5F5: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C5F8: jnp 0x22c5d2 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_22C5D2; }
L_22C5FA: ;
    /* 22C5FA: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 22C600: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 22C604: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 22C608: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C60A: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22C60D: jne 0x22c61e */
    if (CC_NE(fl)) goto L_22C61E;
    /* 22C60F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 22C613: fstp dword ptr [edx + ebp] */
    U32((edx + ebp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C616: mov eax, dword ptr [ebx + ecx*4] */
    eax = U32((ebx + ecx * 4), 0);
    /* 22C619: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 22C61C: jmp 0x22c659 */
    goto L_22C659;
L_22C61E: ;
    /* 22C61E: fstp st(0) */
    /* 22C620: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22C624: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22C628: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22C62E: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C632: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22C636: fistp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22C63A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 22C63E: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 22C642: fld dword ptr [eax + edx*4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + edx * 4), 0)));
    /* 22C645: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 22C649: fadd dword ptr [0x3b1fbc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1FBCu, 0))));
    /* 22C64F: fstp dword ptr [edx + ebp] */
    U32((edx + ebp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C652: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 22C656: fstp dword ptr [ebp] */
    U32((ebp), 0) = lf_f2u(x87_f32d(fp[0]));
L_22C659: ;
    /* 22C659: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22C65D: fadd dword ptr [ebp] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebp), 0))));
    /* 22C660: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C664: fadd dword ptr [esp + 0x38] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x38u), 0))));
    /* 22C668: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C66C: fcomp dword ptr [0x3b1cc4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1CC4u, 0))));
    /* 22C672: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C674: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22C677: jne 0x22c681 */
    if (CC_NE(fl)) goto L_22C681;
    /* 22C679: mov dword ptr [esp + 0x18], 0x43800000 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x43800000u);
L_22C681: ;
    /* 22C681: fld dword ptr [ebx + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + ecx * 4), 0)));
    /* 22C684: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 22C688: fcomp dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22C68C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C68D: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C690: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 22C694: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C696: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C699: jp 0x22c6b4 */
    if (CC_P(fl)) goto L_22C6B4;
    /* 22C69B: jmp 0x22c6a0 */
    goto L_22C6A0;
L_22C6A0: ;
    /* 22C6A0: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C6A2: jge 0x22c6b4 */
    if (CC_GE(fl)) goto L_22C6B4;
    /* 22C6A4: fld dword ptr [ebx + ecx*4 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + ecx * 4 + 0x4u), 0)));
    /* 22C6A8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C6A9: fcomp dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22C6AD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C6AF: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C6B2: jnp 0x22c6a0 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_22C6A0; }
L_22C6B4: ;
    /* 22C6B4: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22C6B8: fcomp dword ptr [esp + 0x24] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x24u), 0))));
    /* 22C6BC: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C6BE: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C6C1: jnp 0x22c5a0 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_22C5A0; }
L_22C6C7: ;
    /* 22C6C7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_22C6C8: ;
    /* 22C6C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22C6C9: mov eax, esi */
    eax = esi;
    /* 22C6CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22C6CC: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22C6CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
