/* 0x00233170 — elevado automáticamente de 642 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022D250(void);
extern void fn_00232DD0(void);
extern void fn_00233560(void);
extern void fn_0023F520(void);
extern void fn_0023F560(void);
extern void fn_0023F6C0(void);
extern void fn_0023F800(void);
extern void fn_0023F910(void);
extern void fn_0023FA20(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00233170(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(6218);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1184), esp;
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
    esp = lf_base + 1184 - 60;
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
L_233170: ;
    /* 233170: sub esp, 0x33c */
    esp = lf_sub(&fl, esp, 0x33Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 233176: fld dword ptr [0x3b24a8] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B24A8u, 0)));
    /* 23317C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23317D: fdiv dword ptr [esp + 0x358] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x358u), 0))));
    /* 233184: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233185: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233186: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233187: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23318B: fld dword ptr [esp + 0x364] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x364u), 0)));
    /* 233192: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 233198: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 23319D: mov esi, eax */
    esi = eax;
    /* 23319F: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 2331A3: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 2331A7: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 2331AB: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2331AF: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2331B3: fistp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 2331B7: cmp dword ptr [esp + 0x10], 0x100 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 2331BF: jl 0x2331c2 */
    if (CC_L(fl)) goto L_2331C2;
    /* 2331C1: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2331C2: ;
    /* 2331C2: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2331C5: jle 0x2331cc */
    if (CC_LE(fl)) goto L_2331CC;
    /* 2331C7: mov esi, 0x64 */
    esi = 0x64u;
L_2331CC: ;
    /* 2331CC: fld dword ptr [esp + 0x368] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x368u), 0)));
    /* 2331D3: mov eax, dword ptr [esp + 0x354] */
    eax = P_U32((esp + 0x354u), 0);
    /* 2331DA: fmul dword ptr [0x3b1cc4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC4u, 0))));
    /* 2331E0: mov ecx, 1 */
    ecx = 0x1u;
    /* 2331E5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2331E7: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2331EB: jne 0x2331f7 */
    if (CC_NE(fl)) goto L_2331F7;
    /* 2331ED: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 2331F5: jmp 0x233223 */
    goto L_233223;
L_2331F7: ;
    /* 2331F7: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2331FA: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 2331FE: jl 0x233208 */
    if (CC_L(fl)) goto L_233208;
    /* 233200: mov dword ptr [esp + 0x14], 8 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x8u);
L_233208: ;
    /* 233208: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 23320C: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 233212: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 233216: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 23321A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23321C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23321F: je 0x233227 */
    if (CC_E(fl)) goto L_233227;
    /* 233221: fstp st(0) */
L_233223: ;
    /* 233223: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_233227: ;
    /* 233227: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 23322B: fcomp dword ptr [0x3b1cc4] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1CC4u, 0))));
    /* 233231: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 233233: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 233236: jp 0x233246 */
    if (CC_P(fl)) goto L_233246;
    /* 233238: mov eax, 0x64 */
    eax = 0x64u;
    /* 23323D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 23323E: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 233240: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 233244: jmp 0x23324a */
    goto L_23324A;
L_233246: ;
    /* 233246: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_23324A: ;
    /* 23324A: fild dword ptr [esp + 0x10] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 23324E: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 233252: imul edi, esi */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 233255: fdivr dword ptr [esp + 0x1c] */
    fp[1] = x87_div(x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))), fp[1]);
    /* 233259: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23325D: fmul dword ptr [esp + 0x364] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x364u), 0))));
    /* 233264: fmul dword ptr [0x3b2254] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2254u, 0))));
    /* 23326A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 23326F: mov ecx, dword ptr [esp + 0x364] */
    ecx = P_U32((esp + 0x364u), 0);
    /* 233276: mov ebx, eax */
    ebx = eax;
    /* 233278: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 23327C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23327D: mov ebp, ebx */
    ebp = ebx;
    /* 23327F: imul ebp, dword ptr [esp + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)P_U32((esp + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 233284: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233285: call 0x23fa20 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_0023FA20)(eax, P_U32(esp, 0), P_U32(esp, 4)));
    /* 23328A: mov edx, dword ptr [esp + 0x384] */
    edx = P_U32((esp + 0x384u), 0);
    /* 233291: mov eax, dword ptr [esp + 0x380] */
    eax = P_U32((esp + 0x380u), 0);
    /* 233298: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23329C: mov ecx, dword ptr [esp + 0x37c] */
    ecx = P_U32((esp + 0x37Cu), 0);
    /* 2332A3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332A4: mov edx, dword ptr [esp + 0x37c] */
    edx = P_U32((esp + 0x37Cu), 0);
    /* 2332AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332AC: mov eax, dword ptr [esp + 0x37c] */
    eax = P_U32((esp + 0x37Cu), 0);
    /* 2332B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332B6: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 2332BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332BC: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 2332C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332C1: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 2332C5: lea edx, [esp + 0x1e4] */
    edx = (esp + 0x1E4u);
    /* 2332CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332CE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332CF: call 0x23f560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0023F560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 2332D4: mov edx, dword ptr [esp + 0x3b4] */
    edx = P_U32((esp + 0x3B4u), 0);
    /* 2332DB: mov eax, dword ptr [esp + 0x388] */
    eax = P_U32((esp + 0x388u), 0);
    /* 2332E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332E3: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 2332E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332E6: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 2332EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332EB: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 2332EF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332F0: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 2332F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332F5: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* 2332F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2332FA: mov eax, dword ptr [esp + 0x3ac] */
    eax = P_U32((esp + 0x3ACu), 0);
    /* 233301: lea ecx, [esp + 0x20c] */
    ecx = (esp + 0x20Cu);
    /* 233308: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233309: mov ecx, dword ptr [esp + 0x3a4] */
    ecx = P_U32((esp + 0x3A4u), 0);
    /* 233310: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233311: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233312: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233313: call 0x22d250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0022D250)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64));
    /* 233318: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 23331C: mov ecx, dword ptr [esp + 0x3bc] */
    ecx = P_U32((esp + 0x3BCu), 0);
    /* 233323: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 233326: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233327: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 23332B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23332C: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 233330: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233331: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 233335: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233336: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233337: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233338: call 0x23f910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0023F910)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 23333D: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 233341: mov eax, dword ptr [esp + 0x37c] */
    eax = P_U32((esp + 0x37Cu), 0);
    /* 233348: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233349: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23334A: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 23334E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23334F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233350: call 0x23f800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0023F800)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 233355: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 233358: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23335A: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 233362: jle 0x23338c */
    if (CC_LE(fl)) goto L_23338C;
L_233364: ;
    /* 233364: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 233368: mov edx, dword ptr [esp + ecx*4 + 0x1bc] */
    edx = U32((esp + ecx * 4 + 0x1BCu), 0);
    /* 23336F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233370: call 0x232dd0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00232DD0)(eax, P_U32(esp, 0)));
    /* 233375: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 233379: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23337C: fstp dword ptr [esp + eax*4 + 0x1bc] */
    U32((esp + eax * 4 + 0x1BCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233383: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 233384: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 233386: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 23338A: jl 0x233364 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_233364; }
L_23338C: ;
    /* 23338C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 233390: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233391: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233392: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233393: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233394: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 233398: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233399: lea edx, [esp + 0x1d0] */
    edx = (esp + 0x1D0u);
    /* 2333A0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333A1: call 0x23f6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0023F6C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2333A6: mov eax, dword ptr [esp + 0x39c] */
    eax = P_U32((esp + 0x39Cu), 0);
    /* 2333AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333AE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333AF: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 2333B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333B5: call 0x23f520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0023F520)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2333BA: mov edx, dword ptr [esp + 0x388] */
    edx = P_U32((esp + 0x388u), 0);
    /* 2333C1: mov eax, dword ptr [esp + 0x380] */
    eax = P_U32((esp + 0x380u), 0);
    /* 2333C8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333C9: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 2333CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333CE: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 2333D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333D1: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 2333D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333D6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333D7: lea eax, [esp + 0x1fc] */
    eax = (esp + 0x1FCu);
    /* 2333DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2333DF: call 0x233560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00233560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 2333E4: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2333E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2333E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2333E9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2333EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2333EB: add esp, 0x33c */
    esp = lf_add(&fl, esp, 0x33Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2333F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
