/* 0x0022D8E0 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022D8B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022D8E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(6177);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 44;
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
    P_U32(esp, 40) = a_s9;
L_22D8E0: ;
    /* 22D8E0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 22D8E4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 22D8E8: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D8EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D8EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D8ED: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 22D8F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D8F2: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 22D8F6: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 22D8F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D8F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D8FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D8FB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D8FC: call 0x22d8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022D8B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22D901: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 22D905: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D908: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D90A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D90C: jle 0x22d922 */
    if (CC_LE(fl)) goto L_22D922;
    /* 22D90E: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 22D910: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
L_22D914: ;
    /* 22D914: cmp dword ptr [ebx + eax*4], ecx */
    (void)lf_sub(&fl, U32((ebx + eax * 4), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D917: je 0x22d99d */
    if (CC_E(fl)) goto L_22D99D;
    /* 22D91D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D91E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D920: jl 0x22d914 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D914; }
L_22D922: ;
    /* 22D922: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
L_22D926: ;
    /* 22D926: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 22D92A: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 22D92E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D92F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D930: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D931: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 22D934: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D935: call 0x22d8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022D8B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22D93A: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 22D93C: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 22D940: fld dword ptr [edx + ecx*8 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + ecx * 8 + 0x4u), 0)));
    /* 22D944: lea eax, [edx + ecx*8] */
    eax = (edx + ecx * 8);
    /* 22D947: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 22D949: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D94C: fld st(0) */
    fp[2] = fp[1];
    /* 22D94E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D94F: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22D951: fld st(2) */
    fp[3] = fp[0];
    /* 22D953: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 22D955: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 22D957: fdivr dword ptr [0x3b1a4c] */
    fp[2] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[2]);
    /* 22D95D: fstp st(2) */
    fp[0] = fp[2];
    /* 22D95F: fstp st(0) */
    /* 22D961: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22D965: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22D967: fld dword ptr [esp + 0xc] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22D96B: fmul dword ptr [eax + 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 22D96E: fsubp st(1) */
    fp[1] = x87_sub(fp[1], fp[2]);
    /* 22D970: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22D972: fld dword ptr [esp + 0xc] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22D976: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22D978: fld dword ptr [esp + 8] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22D97C: fmul dword ptr [eax + 4] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 22D97F: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 22D981: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 22D983: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D987: fadd dword ptr [esi] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22D989: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D98B: fstp st(0) */
    /* 22D98D: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22D991: fadd dword ptr [esi + 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 22D994: fstp dword ptr [esi + 4] */
    U32((esi + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D997: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D998: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22D999: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D99C: ret  */
    goto Lret;
L_22D99D: ;
    /* 22D99D: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 22D9A1: jmp 0x22d926 */
    XB_PUNTO();
    goto L_22D926;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
