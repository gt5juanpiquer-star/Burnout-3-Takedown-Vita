/* 0x002319C0 — elevado automáticamente de 443 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022A780(void);
extern void fn_00231580(void);
extern void fn_00231620(void);
extern void fn_00231720(void);
extern void fn_00231830(void);
extern void fn_00231900(void);
extern void fn_0023ED10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002319C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6200);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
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
    esp = lf_base + 640 - 40;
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
L_2319C0: ;
    /* 2319C0: sub esp, 0x198 */
    esp = lf_sub(&fl, esp, 0x198u, 0xFFFFFFFFu, 0x80000000u);
    /* 2319C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2319C7: mov ebx, dword ptr [esp + 0x1a0] */
    ebx = P_U32((esp + 0x1A0u), 0);
    /* 2319CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2319CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2319D0: mov esi, dword ptr [esp + 0x1ac] */
    esi = P_U32((esp + 0x1ACu), 0);
    /* 2319D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2319D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2319D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2319DA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2319DB: call 0x22a780 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_0022A780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 2319E0: fadd dword ptr [0x3b1fbc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1FBCu, 0))));
    /* 2319E6: mov ecx, dword ptr [esp + 0x1c4] */
    ecx = P_U32((esp + 0x1C4u), 0);
    /* 2319ED: mov edx, dword ptr [esp + 0x1c0] */
    edx = P_U32((esp + 0x1C0u), 0);
    /* 2319F4: fdivr dword ptr [0x36c7b8] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x0036C7B8u, 0))), fp[0]);
    /* 2319FA: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2319FE: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 231A02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A04: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A05: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A06: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A07: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 231A0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A0C: call 0x23ed10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0023ED10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 231A11: mov edx, dword ptr [esp + 0x1ec] */
    edx = P_U32((esp + 0x1ECu), 0);
    /* 231A18: mov eax, dword ptr [esp + 0x1e8] */
    eax = P_U32((esp + 0x1E8u), 0);
    /* 231A1F: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 231A23: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A24: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A25: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A26: lea esi, [esp + 0x74] */
    esi = (esp + 0x74u);
    /* 231A2A: call 0x231580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00231580)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 231A2F: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 231A33: mov ebp, eax */
    ebp = eax;
    /* 231A35: mov ecx, dword ptr [esp + ebp*4 + 0x74] */
    ecx = U32((esp + ebp * 4 + 0x74u), 0);
    /* 231A39: fstp dword ptr [esp + ebp*4 + 0x74] */
    U32((esp + ebp * 4 + 0x74u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231A3D: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 231A41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A42: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 231A46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A47: mov edi, esi */
    edi = esi;
    /* 231A49: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 231A4D: call 0x231620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231620)(edi, P_U32(esp, 0));
    /* 231A52: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 231A56: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A57: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 231A5B: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 231A5F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A60: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 231A64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A65: mov ecx, esi */
    ecx = esi;
    /* 231A67: call 0x231720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00231720)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 231A6C: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 231A6F: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 231A73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A74: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 231A78: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A79: mov eax, esi */
    eax = esi;
    /* 231A7B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231A7D: lea esi, [esp + 0x3c] */
    esi = (esp + 0x3Cu);
    /* 231A81: call 0x231830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00231830)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 231A86: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 231A8A: mov dword ptr [esp + ebp*4 + 0x54], ecx */
    U32((esp + ebp * 4 + 0x54u), 0) = (uint32_t)(ecx);
    /* 231A8E: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 231A92: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 231A94: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 231A97: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 231A99: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231A9B: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 231A9F: jle 0x231b70 */
    if (CC_LE(fl)) goto L_231B70;
    /* 231AA5: mov edx, dword ptr [esp + 0x1c0] */
    edx = P_U32((esp + 0x1C0u), 0);
    /* 231AAC: mov esi, dword ptr [esp + 0x1bc] */
    esi = P_U32((esp + 0x1BCu), 0);
    /* 231AB3: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 231AB5: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 231AB9: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 231ABD: lea ecx, [ecx] */
    ecx = (ecx);
L_231AC0: ;
    /* 231AC0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 231AC2: je 0x231ad7 */
    if (CC_E(fl)) goto L_231AD7;
    /* 231AC4: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 231AC7: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 231AC9: je 0x231ad7 */
    if (CC_E(fl)) goto L_231AD7;
    /* 231ACB: cmp edi, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 231ACF: jne 0x231b67 */
    if (CC_NE(fl)) goto L_231B67;
    /* 231AD5: jmp 0x231add */
    goto L_231ADD;
L_231AD7: ;
    /* 231AD7: cmp edi, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 231ADB: jne 0x231ae6 */
    if (CC_NE(fl)) goto L_231AE6;
L_231ADD: ;
    /* 231ADD: mov edx, dword ptr [esp + 0x1cc] */
    edx = P_U32((esp + 0x1CCu), 0);
    /* 231AE4: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
L_231AE6: ;
    /* 231AE6: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 231AEA: mov edx, dword ptr [esp + 0x1b0] */
    edx = P_U32((esp + 0x1B0u), 0);
    /* 231AF1: mov esi, dword ptr [esp + edi*4 + 0x2c] */
    esi = U32((esp + edi * 4 + 0x2Cu), 0);
    /* 231AF5: fld dword ptr [esp + esi*4 + 0x44] */
    fp[0] = x87_ld(xb_u2f(U32((esp + esi * 4 + 0x44u), 0)));
    /* 231AF9: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 231AFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231AFE: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231B02: mov eax, dword ptr [esp + 0x1bc] */
    eax = P_U32((esp + 0x1BCu), 0);
    /* 231B09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231B0A: mov ecx, dword ptr [esp + 0x1bc] */
    ecx = P_U32((esp + 0x1BCu), 0);
    /* 231B11: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231B12: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231B13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231B14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231B15: mov eax, esi */
    eax = esi;
    /* 231B17: call 0x231900 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u_u_u)fn_00231900)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)));
    /* 231B1C: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 231B20: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 231B24: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 231B27: fstp dword ptr [edx + ecx] */
    U32((edx + ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231B2A: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 231B2C: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 231B30: jne 0x231b4f */
    if (CC_NE(fl)) goto L_231B4F;
    /* 231B32: fld dword ptr [esp + 0x1c8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1C8u), 0)));
    /* 231B39: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 231B3B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 231B3D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 231B40: jne 0x231b4f */
    if (CC_NE(fl)) goto L_231B4F;
    /* 231B42: fadd dword ptr [esp + 0x1c8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1C8u), 0))));
    /* 231B49: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
L_231B4F: ;
    /* 231B4F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 231B53: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 231B55: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 231B56: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 231B59: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 231B5D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 231B61: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 231B65: mov eax, edx */
    eax = edx;
L_231B67: ;
    /* 231B67: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 231B68: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231B6A: jl 0x231ac0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_231AC0; }
L_231B70: ;
    /* 231B70: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 231B71: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 231B72: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 231B73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 231B74: add esp, 0x198 */
    esp = lf_add(&fl, esp, 0x198u, 0xFFFFFFFFu, 0x80000000u);
    /* 231B7A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
