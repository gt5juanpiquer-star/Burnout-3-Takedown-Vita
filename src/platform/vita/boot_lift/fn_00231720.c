/* 0x00231720 — elevado automáticamente de 254 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00232194(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00231720(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6197);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_231720: ;
    /* 231720: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231721: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 231725: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 231729: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23172A: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 23172C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23172D: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 231731: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231732: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231733: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 231735: mov esi, dword ptr [ebp + edi*4 - 4] */
    esi = U32((ebp + edi * 4 + 0xFFFFFFFCu), 0);
    /* 231739: fld dword ptr [esi*4 + 0x372ec8] */
    fp[0] = x87_ld(xb_u2f(U32((esi * 4 + 0x372EC8u), 0)));
    /* 231740: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231744: fcomp dword ptr [0x37306c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0037306Cu, 0))));
    /* 23174A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23174C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23174F: jp 0x23180f */
    if (CC_P(fl)) goto L_23180F;
    /* 231755: fld dword ptr [ecx + esi*4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + esi * 4), 0)));
    /* 231758: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23175A: fmul dword ptr [0x372ec0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00372EC0u, 0))));
    /* 231760: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 231764: fadd st(0), st(0) */
    fp[1] = x87_add(fp[1], fp[1]);
L_231766: ;
    /* 231766: fcom dword ptr [esi*4 + 0x372ecc] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32((esi * 4 + 0x372ECCu), 0))));
    /* 23176D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23176E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 231770: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 231773: je 0x231766 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_231766; }
    /* 231775: fstp st(0) */
    /* 231777: fcom dword ptr [ecx + esi*4 - 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx + esi * 4 + 0xFFFFFFFCu), 0))));
    /* 23177B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23177D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 231780: jne 0x231791 */
    if (CC_NE(fl)) goto L_231791;
    /* 231782: fcom dword ptr [ecx + esi*4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx + esi * 4), 0))));
    /* 231785: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 231787: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23178A: jne 0x231791 */
    if (CC_NE(fl)) goto L_231791;
    /* 23178C: mov edx, 1 */
    edx = 0x1u;
L_231791: ;
    /* 231791: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 231795: fmul dword ptr [0x3b1a58] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A58u, 0))));
    /* 23179B: jmp 0x2317a0 */
    goto L_2317A0;
L_2317A0: ;
    /* 2317A0: fcom dword ptr [esi*4 + 0x372ecc] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32((esi * 4 + 0x372ECCu), 0))));
    /* 2317A7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2317A8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2317AA: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2317AD: je 0x2317a0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2317A0; }
    /* 2317AF: fstp st(0) */
    /* 2317B1: lea ecx, [ecx + esi*4] */
    ecx = (ecx + esi * 4);
    /* 2317B4: fcom dword ptr [ecx - 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 2317B7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2317B9: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2317BC: jne 0x2317c9 */
    if (CC_NE(fl)) goto L_2317C9;
    /* 2317BE: fcomp dword ptr [ecx] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2317C0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2317C2: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2317C5: je 0x2317d0 */
    if (CC_E(fl)) goto L_2317D0;
    /* 2317C7: jmp 0x2317cb */
    goto L_2317CB;
L_2317C9: ;
    /* 2317C9: fstp st(0) */
L_2317CB: ;
    /* 2317CB: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2317CE: jne 0x23180f */
    if (CC_NE(fl)) goto L_23180F;
L_2317D0: ;
    /* 2317D0: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2317D3: jne 0x231808 */
    if (CC_NE(fl)) goto L_231808;
    /* 2317D5: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 2317D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2317DA: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 2317DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2317DF: mov eax, 0x59 */
    eax = 0x59u;
    /* 2317E4: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2317E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2317E7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2317E8: call 0x232194 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00232194)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2317ED: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2317F1: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 2317F5: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2317F9: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2317FB: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 2317FE: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 231800: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 231802: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 231803: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 231804: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 231805: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 231806: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 231807: ret  */
    goto Lret;
L_231808: ;
    /* 231808: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 231809: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23180B: jne 0x23180f */
    if (CC_NE(fl)) goto L_23180F;
    /* 23180D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_23180F: ;
    /* 23180F: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 231813: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 231817: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 231819: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 23181B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23181C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23181D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23181E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23181F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 231820: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
