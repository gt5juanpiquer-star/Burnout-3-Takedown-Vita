/* 0x0022DB50 — elevado automáticamente de 436 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022D770(void);
extern void fn_0022D8B0(void);
extern void fn_0022D9B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022DB50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(6179);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 48;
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
L_22DB50: ;
    /* 22DB50: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DB53: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 22DB57: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 22DB5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DB5C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DB5D: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 22DB61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DB62: mov esi, dword ptr [esp + 0x48] */
    esi = P_U32((esp + 0x48u), 0);
    /* 22DB66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DB67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DB68: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DB69: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DB6A: lea ebx, [esp + 0x3c] */
    ebx = (esp + 0x3Cu);
    /* 22DB6E: mov dword ptr [esp + 0x1c], 0x7f7fffee */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x7F7FFFEEu);
    /* 22DB76: call 0x22d9b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0022D9B0)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22DB7B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DB7E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22DB80: mov dword ptr [esp + 0x44], 0 */
    P_U32((esp + 0x44u), 0) = (uint32_t)(0x0u);
    /* 22DB88: jle 0x22dcf2 */
    if (CC_LE(fl)) goto L_22DCF2;
    /* 22DB8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DB8F: mov edi, dword ptr [esp + 0x58] */
    edi = P_U32((esp + 0x58u), 0);
L_22DB93: ;
    /* 22DB93: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 22DB97: mov esi, dword ptr [esp + edx*4 + 0x30] */
    esi = U32((esp + edx * 4 + 0x30u), 0);
    /* 22DB9B: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 22DB9F: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 22DBA3: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 22DBA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DBA8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DBA9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DBAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DBAB: call 0x22d8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022D8B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22DBB0: fld dword ptr [ebp] */
    fp[0] = x87_ld(xb_u2f(U32((ebp), 0)));
    /* 22DBB3: fsub dword ptr [esp + 0x28] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x28u), 0))));
    /* 22DBB7: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 22DBBB: fld dword ptr [ebp + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x4u), 0)));
    /* 22DBBE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DBC1: fsub dword ptr [esp + 0x1c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 22DBC5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DBC7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DBC9: fld st(0) */
    fp[2] = fp[1];
    /* 22DBCB: fmul dword ptr [edi + esi*8 + 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edi + esi * 8 + 0x4u), 0))));
    /* 22DBCF: fld st(2) */
    fp[3] = fp[0];
    /* 22DBD1: fmul dword ptr [edi + esi*8] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edi + esi * 8), 0))));
    /* 22DBD4: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 22DBD6: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22DBDA: fmul dword ptr [edi + esi*8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edi + esi * 8), 0))));
    /* 22DBDD: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 22DBDF: fmul dword ptr [edi + esi*8 + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edi + esi * 8 + 0x4u), 0))));
    /* 22DBE3: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 22DBE5: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22DBE9: jle 0x22dc02 */
    if (CC_LE(fl)) goto L_22DC02;
    /* 22DBEB: jmp 0x22dbf0 */
    goto L_22DBF0;
L_22DBF0: ;
    /* 22DBF0: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 22DBF4: cmp dword ptr [edx + eax*4], esi */
    (void)lf_sub(&fl, U32((edx + eax * 4), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22DBF7: je 0x22dcd1 */
    if (CC_E(fl)) goto L_22DCD1;
    /* 22DBFD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DBFE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DC00: jl 0x22dbf0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22DBF0; }
L_22DC02: ;
    /* 22DC02: mov ebx, dword ptr [esp + 0x60] */
    ebx = P_U32((esp + 0x60u), 0);
L_22DC06: ;
    /* 22DC06: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 22DC0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DC0B: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 22DC0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DC10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DC11: call 0x22d770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022D770)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22DC16: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 22DC1A: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 22DC1E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DC1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DC20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DC21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DC22: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 22DC26: call 0x22d8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022D8B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22DC2B: fld dword ptr [edi + esi*8 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + esi * 8 + 0x4u), 0)));
    /* 22DC2F: fld dword ptr [edi + esi*8] */
    fp[1] = x87_ld(xb_u2f(U32((edi + esi * 8), 0)));
    /* 22DC32: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22DC35: fld st(0) */
    fp[2] = fp[1];
    /* 22DC37: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22DC39: fld st(2) */
    fp[3] = fp[0];
    /* 22DC3B: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 22DC3D: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 22DC3F: fdivr dword ptr [0x3b1a4c] */
    fp[2] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[2]);
    /* 22DC45: fstp st(2) */
    fp[0] = fp[2];
    /* 22DC47: fstp st(0) */
    /* 22DC49: fld dword ptr [esp + 0x20] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22DC4D: fmul dword ptr [edi + esi*8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edi + esi * 8), 0))));
    /* 22DC50: fld dword ptr [esp + 0x24] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 22DC54: fmul dword ptr [edi + esi*8 + 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edi + esi * 8 + 0x4u), 0))));
    /* 22DC58: fsubp st(1) */
    fp[1] = x87_sub(fp[1], fp[2]);
    /* 22DC5A: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22DC5C: fld dword ptr [esp + 0x24] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 22DC60: fmul dword ptr [edi + esi*8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edi + esi * 8), 0))));
    /* 22DC63: fld dword ptr [esp + 0x20] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22DC67: fmul dword ptr [edi + esi*8 + 4] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edi + esi * 8 + 0x4u), 0))));
    /* 22DC6B: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 22DC6D: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 22DC6F: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22DC73: fadd dword ptr [esp + 0x18] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22DC77: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22DC7B: fstp st(0) */
    /* 22DC7D: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 22DC81: fadd dword ptr [esp + 0x1c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 22DC85: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22DC89: fld dword ptr [ebp] */
    fp[0] = x87_ld(xb_u2f(U32((ebp), 0)));
    /* 22DC8C: fsub dword ptr [esp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22DC90: fld st(0) */
    fp[1] = fp[0];
    /* 22DC92: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22DC94: fld dword ptr [ebp + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x4u), 0)));
    /* 22DC97: fsub dword ptr [esp + 0x1c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 22DC9B: fld st(0) */
    fp[2] = fp[1];
    /* 22DC9D: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22DC9F: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 22DCA1: fstp st(0) */
    /* 22DCA3: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22DCA7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22DCA9: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22DCAC: jp 0x22dcda */
    if (CC_P(fl)) goto L_22DCDA;
    /* 22DCAE: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 22DCB2: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22DCB6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 22DCBA: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 22DCBE: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 22DCC0: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 22DCC3: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 22DCC7: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 22DCCB: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 22DCCF: jmp 0x22dcdc */
    goto L_22DCDC;
L_22DCD1: ;
    /* 22DCD1: mov ebx, dword ptr [esp + 0x64] */
    ebx = P_U32((esp + 0x64u), 0);
    /* 22DCD5: jmp 0x22dc06 */
    XB_PUNTO();
    goto L_22DC06;
L_22DCDA: ;
    /* 22DCDA: fstp st(0) */
L_22DCDC: ;
    /* 22DCDC: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 22DCE0: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 22DCE4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DCE5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DCE7: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 22DCEB: jl 0x22db93 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22DB93; }
    /* 22DCF1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_22DCF2: ;
    /* 22DCF2: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 22DCF6: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 22DCFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22DCFB: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 22DCFE: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 22DD01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22DD02: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DD03: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD06: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
