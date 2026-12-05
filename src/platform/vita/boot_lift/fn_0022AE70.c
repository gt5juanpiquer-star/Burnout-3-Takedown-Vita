/* 0x0022AE70 — elevado automáticamente de 295 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022AB30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022AE70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6130);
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
    esp = lf_base + 128 - 40;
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
L_22AE70: ;
    /* 22AE70: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AE73: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 22AE77: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 22AE79: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 22AE7C: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 22AE7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AE80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AE81: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 22AE85: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 22AE89: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 22AE8D: mov edx, dword ptr [edi + 0x50] */
    edx = U32((edi + 0x50u), 0);
    /* 22AE90: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 22AE94: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AE95: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 22AE99: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AE9A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 22AE9E: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 22AEA2: call 0x22ab30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0022AB30)(eax, ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    /* 22AEA7: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22AEAB: fcomp dword ptr [edi + 0x28] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edi + 0x28u), 0))));
    /* 22AEAE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AEB1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AEB3: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22AEB6: jp 0x22af8f */
    if (CC_P(fl)) goto L_22AF8F;
    /* 22AEBC: fld dword ptr [edi + 0x2c] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x2Cu), 0)));
    /* 22AEBF: fcomp dword ptr [0x372ec0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00372EC0u, 0))));
    /* 22AEC5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AEC7: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22AECA: jne 0x22af8f */
    if (CC_NE(fl)) goto L_22AF8F;
    /* 22AED0: fld dword ptr [edi + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x28u), 0)));
    /* 22AED3: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22AED9: fld dword ptr [0x372ebc] */
    fp[1] = x87_ld(xb_u2f(U32(0x00372EBCu, 0)));
    /* 22AEDF: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22AEE1: fcomp dword ptr [esp + 0x18] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22AEE5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AEE7: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22AEEA: jp 0x22af8d */
    if (CC_P(fl)) goto L_22AF8D;
    /* 22AEF0: fld dword ptr [0x372eb8] */
    fp[1] = x87_ld(xb_u2f(U32(0x00372EB8u, 0)));
    /* 22AEF6: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22AEF8: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22AEFC: fcompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 22AEFE: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AF00: fstp st(0) */
    /* 22AF02: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22AF05: jp 0x22af8f */
    if (CC_P(fl)) goto L_22AF8F;
    /* 22AF0B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22AF0F: fcomp dword ptr [0x3b1a48] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A48u, 0))));
    /* 22AF15: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AF17: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22AF1A: jp 0x22af8f */
    if (CC_P(fl)) goto L_22AF8F;
    /* 22AF1C: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22AF20: fcomp dword ptr [0x3b1a44] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22AF26: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AF28: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22AF2B: jp 0x22af3e */
    if (CC_P(fl)) goto L_22AF3E;
    /* 22AF2D: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22AF31: fcomp dword ptr [0x3714bc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003714BCu, 0))));
    /* 22AF37: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AF39: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22AF3C: je 0x22af82 */
    if (CC_E(fl)) goto L_22AF82;
L_22AF3E: ;
    /* 22AF3E: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22AF42: fcomp dword ptr [0x3b1aa8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA8u, 0))));
    /* 22AF48: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AF4A: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22AF4D: jp 0x22af60 */
    if (CC_P(fl)) goto L_22AF60;
    /* 22AF4F: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22AF53: fcomp dword ptr [0x36c654] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C654u, 0))));
    /* 22AF59: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AF5B: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22AF5E: je 0x22af82 */
    if (CC_E(fl)) goto L_22AF82;
L_22AF60: ;
    /* 22AF60: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22AF64: fcomp qword ptr [0x372eb0] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x00372EB0u));
    /* 22AF6A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AF6C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22AF6F: jp 0x22af8f */
    if (CC_P(fl)) goto L_22AF8F;
    /* 22AF71: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22AF75: fcomp dword ptr [0x3b1c30] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1C30u, 0))));
    /* 22AF7B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AF7D: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22AF80: jne 0x22af8f */
    if (CC_NE(fl)) goto L_22AF8F;
L_22AF82: ;
    /* 22AF82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22AF83: mov eax, 1 */
    eax = 0x1u;
    /* 22AF88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22AF89: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AF8C: ret  */
    goto Lret;
L_22AF8D: ;
    /* 22AF8D: fstp st(0) */
L_22AF8F: ;
    /* 22AF8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22AF90: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22AF92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22AF93: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AF96: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
