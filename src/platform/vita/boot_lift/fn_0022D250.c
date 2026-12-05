/* 0x0022D250 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0022CF30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022D250(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16)
{
    XB_COV(6168);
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
    esp = lf_base + 192 - 72;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
L_22D250: ;
    /* 22D250: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22D254: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D257: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D25A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D25B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 22D25F: jne 0x22d281 */
    if (CC_NE(fl)) goto L_22D281;
    /* 22D261: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22D265: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 22D268: fadd dword ptr [esi + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x10u), 0))));
    /* 22D26B: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 22D26F: fimul dword ptr [esp + 0x34] */
    fp[0] = x87_mul(fp[0], x87_ild((int32_t)P_U32((esp + 0x34u), 0)));
    /* 22D273: fmul dword ptr [0x373080] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373080u, 0))));
    /* 22D279: fadd dword ptr [esi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 22D27B: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D27F: jmp 0x22d2b7 */
    goto L_22D2B7;
L_22D281: ;
    /* 22D281: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 22D285: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D286: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 22D28A: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 22D28E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D28F: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 22D293: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 22D297: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D298: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 22D29C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D29D: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 22D2A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D2A2: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 22D2A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D2A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D2A8: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 22D2AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D2AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D2AE: call 0x22cf30 */
    xb_pila_sp = esp - 16;
    ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0022CF30)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 22D2B3: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D2B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_22D2B7: ;
    /* 22D2B7: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22D2BB: fmul dword ptr [0x3b1af4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF4u, 0))));
    /* 22D2C1: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D2C5: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22D2C9: fistp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22D2CD: fild dword ptr [esp + 8] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 22D2D1: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 22D2D5: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 22D2D9: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 22D2DD: fmul dword ptr [0x3b1af8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF8u, 0))));
    /* 22D2E3: fsubr dword ptr [esp + 0x10] */
    fp[0] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))), fp[0]);
    /* 22D2E7: fld st(0) */
    fp[1] = fp[0];
    /* 22D2E9: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D2EB: fld dword ptr [esp + 0x30] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 22D2EF: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D2F1: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 22D2F4: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D2F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D2F7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D2FA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
