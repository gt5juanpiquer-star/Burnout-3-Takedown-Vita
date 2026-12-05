/* 0x00231620 — elevado automáticamente de 249 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00232194(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00231620(uint32_t edi, uint32_t a_s0)
{
    XB_COV(6196);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_231620: ;
    /* 231620: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 231623: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231624: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231625: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 231629: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23162A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23162C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23162E: mov ecx, 0x58 */
    ecx = 0x58u;
    /* 231633: mov dword ptr [esp + 0x10], 0xbf800000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xBF800000u);
    /* 23163B: jmp 0x231640 */
    goto L_231640;
L_231640: ;
    /* 231640: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 231644: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231645: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 231649: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23164A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23164B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23164C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23164D: call 0x232194 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00232194)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 231652: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 231656: fmul dword ptr [0x3b1c84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C84u, 0))));
    /* 23165C: fcomp dword ptr [esp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 231660: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 231662: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 231665: je 0x23170d */
    if (CC_E(fl)) goto L_23170D;
    /* 23166B: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 23166F: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 231673: fmul dword ptr [0x3734c4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003734C4u, 0))));
    /* 231679: mov dword ptr [ebp + esi*4], ecx */
    U32((ebp + esi * 4), 0) = (uint32_t)(ecx);
    /* 23167D: fcomp dword ptr [esp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 231681: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 231683: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 231686: jp 0x23168a */
    if (CC_P(fl)) goto L_23168A;
    /* 231688: mov ebx, esi */
    ebx = esi;
L_23168A: ;
    /* 23168A: fld dword ptr [ecx*4 + 0x372ec8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx * 4 + 0x372EC8u), 0)));
    /* 231691: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 231695: fmul dword ptr [0x3b1c2c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C2Cu, 0))));
    /* 23169B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 23169F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2316A0: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2316A4: fcomp dword ptr [0x372ec8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00372EC8u, 0))));
    /* 2316AA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2316AC: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2316AF: jnp 0x23170d */
    if (CC_NP(fl)) goto L_23170D;
    /* 2316B1: fld dword ptr [ecx*4 + 0x372ec8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx * 4 + 0x372EC8u), 0)));
    /* 2316B8: fcomp dword ptr [esp + 0x14] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 2316BC: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2316BE: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2316C1: jne 0x2316d6 */
    if (CC_NE(fl)) goto L_2316D6;
L_2316C3: ;
    /* 2316C3: fld dword ptr [ecx*4 + 0x372ec4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx * 4 + 0x372EC4u), 0)));
    /* 2316CA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2316CB: fcomp dword ptr [esp + 0x14] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 2316CF: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2316D1: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2316D4: je 0x2316c3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2316C3; }
L_2316D6: ;
    /* 2316D6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2316D8: jl 0x23170d */
    if (CC_L(fl)) goto L_23170D;
    /* 2316DA: lea ebx, [ebx] */
    ebx = (ebx);
L_2316E0: ;
    /* 2316E0: fld dword ptr [edi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 4), 0)));
    /* 2316E3: fcomp dword ptr [edi + ecx*4 + 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edi + ecx * 4 + 0x4u), 0))));
    /* 2316E7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2316E9: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2316EC: jp 0x231700 */
    if (CC_P(fl)) goto L_231700;
    /* 2316EE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2316EF: jns 0x2316e0 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_2316E0; }
    /* 2316F1: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 2316F5: mov eax, esi */
    eax = esi;
    /* 2316F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2316F8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2316F9: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 2316FB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2316FC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2316FF: ret  */
    goto Lret;
L_231700: ;
    /* 231700: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231702: jl 0x23170d */
    if (CC_L(fl)) goto L_23170D;
    /* 231704: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 231707: jl 0x231640 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_231640; }
L_23170D: ;
    /* 23170D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 231711: mov eax, esi */
    eax = esi;
    /* 231713: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 231714: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 231715: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 231717: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 231718: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23171B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
