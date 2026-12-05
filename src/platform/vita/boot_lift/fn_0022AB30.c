/* 0x0022AB30 — elevado automáticamente de 677 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002311A0(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022AB30(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6127);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_22AB30: ;
    /* 22AB30: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB33: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AB34: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AB35: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AB36: mov edi, eax */
    edi = eax;
    /* 22AB38: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 22AB3A: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 22AB3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AB3F: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 22AB43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AB44: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AB45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AB46: call 0x2311a0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u)fn_002311A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)));
    /* 22AB4B: fld dword ptr [edi] */
    fp[1] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 22AB4D: fsub dword ptr [esp + 0x30] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x30u), 0))));
    /* 22AB51: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 22AB55: mov ebp, 0x372e7c */
    ebp = 0x372E7Cu;
    /* 22AB5A: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB5C: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 22AB60: fabs  */
    fp[1] = fabs(fp[1]);
    /* 22AB62: lea ebp, [esp + 0x38] */
    ebp = (esp + 0x38u);
    /* 22AB66: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AB68: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB6A: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 22AB6E: mov ebx, 0x372e78 */
    ebx = 0x372E78u;
    /* 22AB73: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB75: mov ebp, 0x372e80 */
    ebp = 0x372E80u;
    /* 22AB7A: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB7C: mov dword ptr [esp + 0x6c], ebx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ebx);
    /* 22AB80: mov dword ptr [esp + 0x28], ebp */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebp);
    /* 22AB84: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 22AB88: lea ebx, [esp + 0x34] */
    ebx = (esp + 0x34u);
    /* 22AB8C: lea ebp, [esp + 0x3c] */
    ebp = (esp + 0x3Cu);
    /* 22AB90: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB93: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB95: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB97: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB99: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22AB9B: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 22ABA1: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 22ABA4: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 22ABA8: jmp 0x22abb0 */
    goto L_22ABB0;
L_22ABAA: ;
    /* 22ABAA: fstp st(0) */
    /* 22ABAC: lea esp, [esp] */
    esp = (esp);
L_22ABB0: ;
    /* 22ABB0: fld dword ptr [ecx + 0x372e78] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x372E78u), 0)));
    /* 22ABB6: mov ebp, dword ptr [esp + 0x58] */
    ebp = P_U32((esp + 0x58u), 0);
    /* 22ABBA: fmul dword ptr [esp + ecx + 0x20] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esp + ecx + 0x20u), 0))));
    /* 22ABBE: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 22ABC1: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 22ABC4: cmp ecx, 0x2c */
    (void)lf_sub(&fl, ecx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22ABC7: fst dword ptr [esp + ecx + 8] */
    U32((esp + ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22ABCB: fsub dword ptr [eax - 0x20] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE0u), 0))));
    /* 22ABCE: fld st(0) */
    fp[2] = fp[1];
    /* 22ABD0: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22ABD2: fadd dword ptr [esi] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22ABD4: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22ABD6: fstp st(0) */
    /* 22ABD8: fld dword ptr [ecx + 0x372e64] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x372E64u), 0)));
    /* 22ABDE: fmul dword ptr [esp + ecx + 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esp + ecx + 0xCu), 0))));
    /* 22ABE2: fst dword ptr [esp + ecx + 0xc] */
    U32((esp + ecx + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22ABE6: fsub dword ptr [eax - 0x1c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE4u), 0))));
    /* 22ABE9: fld st(0) */
    fp[2] = fp[1];
    /* 22ABEB: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22ABED: fadd dword ptr [esi] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22ABEF: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22ABF1: fstp st(0) */
    /* 22ABF3: fld dword ptr [ecx + 0x372e68] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x372E68u), 0)));
    /* 22ABF9: fmul dword ptr [edx + eax - 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + eax + 0xFFFFFFE8u), 0))));
    /* 22ABFD: fst dword ptr [edx + eax - 0x18] */
    U32((edx + eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AC01: fsub dword ptr [eax - 0x18] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0))));
    /* 22AC04: fld st(0) */
    fp[2] = fp[1];
    /* 22AC06: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22AC08: fadd dword ptr [esi] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22AC0A: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22AC0C: fstp st(0) */
    /* 22AC0E: fld dword ptr [eax + ebp - 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFE8u), 0)));
    /* 22AC12: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 22AC16: fmul dword ptr [ebx + eax - 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx + eax + 0xFFFFFFE8u), 0))));
    /* 22AC1A: fst dword ptr [ebx + eax - 0x18] */
    U32((ebx + eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AC1E: fsub dword ptr [eax - 0x14] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 22AC21: fld st(0) */
    fp[2] = fp[1];
    /* 22AC23: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22AC25: fadd dword ptr [esi] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22AC27: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22AC29: fstp st(0) */
    /* 22AC2B: fld dword ptr [eax + ebp - 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFE8u), 0)));
    /* 22AC2F: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 22AC33: fmul dword ptr [eax + ebp - 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFE8u), 0))));
    /* 22AC37: fst dword ptr [eax + ebp - 0x18] */
    U32((eax + ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AC3B: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 22AC3F: fsub dword ptr [eax - 0x10] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 22AC42: fld st(0) */
    fp[2] = fp[1];
    /* 22AC44: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22AC46: fadd dword ptr [esi] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22AC48: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22AC4A: fstp st(0) */
    /* 22AC4C: fld dword ptr [eax + ebp - 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFE8u), 0)));
    /* 22AC50: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 22AC54: fmul dword ptr [eax + ebp - 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFE8u), 0))));
    /* 22AC58: fst dword ptr [eax + ebp - 0x18] */
    U32((eax + ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AC5C: fsub dword ptr [eax - 0xc] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 22AC5F: fld st(0) */
    fp[2] = fp[1];
    /* 22AC61: fmulp st(1) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 22AC63: fadd dword ptr [esi] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22AC65: fst dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AC67: jle 0x22abaa */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_22ABAA; }
    /* 22AC6D: fmul dword ptr [0x372ea8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00372EA8u, 0))));
    /* 22AC73: fst dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AC75: fcomp dword ptr [0x36c674] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 22AC7B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AC7D: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22AC80: jp 0x22ad74 */
    if (CC_P(fl)) goto L_22AD74;
    /* 22AC86: fld dword ptr [edi] */
    fp[1] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 22AC88: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AC8B: fmul dword ptr [0x3714b8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22AC91: mov eax, 5 */
    eax = 0x5u;
    /* 22AC96: fld dword ptr [esp + 0x1c] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22AC9A: fmul dword ptr [0x36c69c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22ACA0: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22ACA2: fstp dword ptr [edi - 0x20] */
    U32((edi + 0xFFFFFFE0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22ACA5: fld dword ptr [edi - 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFE4u), 0)));
    /* 22ACA8: fmul dword ptr [0x3714b8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22ACAE: fld dword ptr [esp + 0x20] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22ACB2: fmul dword ptr [0x36c69c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22ACB8: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22ACBA: fstp dword ptr [edi - 0x1c] */
    U32((edi + 0xFFFFFFE4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22ACBD: fld dword ptr [esp + 0x24] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 22ACC1: fmul dword ptr [0x36c69c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22ACC7: fld dword ptr [edi - 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFE8u), 0)));
    /* 22ACCA: fmul dword ptr [0x3714b8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22ACD0: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22ACD2: fstp dword ptr [edi - 0x18] */
    U32((edi + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22ACD5: fld dword ptr [edi - 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFECu), 0)));
    /* 22ACD8: fmul dword ptr [0x3714b8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22ACDE: fld dword ptr [esp + 0x28] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22ACE2: fmul dword ptr [0x36c69c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22ACE8: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22ACEA: fstp dword ptr [edi - 0x14] */
    U32((edi + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22ACED: fld dword ptr [edi - 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF0u), 0)));
    /* 22ACF0: fmul dword ptr [0x3714b8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22ACF6: fld dword ptr [esp + 0x2c] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 22ACFA: fmul dword ptr [0x36c69c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22AD00: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22AD02: fstp dword ptr [edi - 0x10] */
    U32((edi + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AD05: fld dword ptr [edi - 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF4u), 0)));
    /* 22AD08: fmul dword ptr [0x3714b8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22AD0E: fld dword ptr [esp + 0x30] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 22AD12: fmul dword ptr [0x36c69c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22AD18: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22AD1A: fstp dword ptr [edi - 0xc] */
    U32((edi + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AD1D: fld dword ptr [edi - 8] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFF8u), 0)));
    /* 22AD20: fmul dword ptr [0x3714b8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22AD26: fld dword ptr [esp + 0x34] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 22AD2A: fmul dword ptr [0x36c69c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22AD30: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22AD32: fstp dword ptr [edi - 8] */
    U32((edi + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AD35: fld dword ptr [edi - 4] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFFCu), 0)));
    /* 22AD38: fmul dword ptr [0x3714b8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22AD3E: fld dword ptr [esp + 0x38] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 22AD42: fmul dword ptr [0x36c69c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22AD48: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22AD4A: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AD4D: lea ecx, [ecx] */
    ecx = (ecx);
L_22AD50: ;
    /* 22AD50: fld dword ptr [edi + edx] */
    fp[1] = x87_ld(xb_u2f(U32((edi + edx), 0)));
    /* 22AD53: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AD56: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22AD57: fmul dword ptr [0x36c69c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22AD5D: fld dword ptr [edi - 4] */
    fp[2] = x87_ld(xb_u2f(U32((edi + 0xFFFFFFFCu), 0)));
    /* 22AD60: fmul dword ptr [0x3714b8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22AD66: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22AD68: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AD6B: jne 0x22ad50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22AD50; }
    /* 22AD6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22AD6E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22AD6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22AD70: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AD73: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_22AD74: ;
    /* 22AD74: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 22AD78: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 22AD7C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 22AD80: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 22AD82: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 22AD86: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 22AD89: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 22AD8D: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 22AD90: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 22AD94: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 22AD97: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 22AD9B: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 22AD9E: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 22ADA2: mov dword ptr [edi + 0x14], ecx */
    U32((edi + 0x14u), 0) = (uint32_t)(ecx);
    /* 22ADA5: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 22ADA9: mov dword ptr [edi + 0x18], edx */
    U32((edi + 0x18u), 0) = (uint32_t)(edx);
    /* 22ADAC: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 22ADB0: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22ADB3: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 22ADB7: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 22ADBA: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 22ADBE: mov dword ptr [edi + 0x24], edx */
    U32((edi + 0x24u), 0) = (uint32_t)(edx);
    /* 22ADC1: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 22ADC5: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* 22ADC8: mov dword ptr [edi + 0x2c], ecx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 22ADCB: mov dword ptr [edi + 0x30], edx */
    U32((edi + 0x30u), 0) = (uint32_t)(edx);
    /* 22ADCE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22ADCF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22ADD0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22ADD1: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22ADD4: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
