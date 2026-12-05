/* 0x00228C90 — elevado automáticamente de 721 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022AE70(void);
extern void fn_0022B6E0(void);
extern void fn_0022BB20(void);
extern void fn_0022BB60(void);
extern void fn_0022BD20(void);
extern void fn_0022BE00(void);
extern void fn_0022C0F0(void);
extern void fn_0022C270(void);
extern void fn_0022C2D0(void);
extern void fn_0022C3A0(void);
extern void fn_0022C6D0(void);
extern void fn_0022C890(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

uint32_t fn_00228C90(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(6084);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 4384 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_228C90: ;
    /* 228C90: sub esp, 0xfc0 */
    esp = lf_sub(&fl, esp, 0xFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 228C96: mov eax, dword ptr [ebx + 0x48] */
    eax = U32((ebx + 0x48u), 0);
    /* 228C99: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C9A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C9B: mov esi, dword ptr [esp + 0xfd8] */
    esi = P_U32((esp + 0xFD8u), 0);
    /* 228CA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228CA3: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 228CA7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228CA9: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 228CAE: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 228CB2: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 228CB4: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 228CB9: lea edi, [esp + 0x1b0] */
    edi = (esp + 0x1B0u);
    /* 228CC0: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 228CC2: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 228CC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228CC7: lea edx, [esp + 0x1b4] */
    edx = (esp + 0x1B4u);
    /* 228CCE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228CCF: mov edx, dword ptr [esp + 0xfe0] */
    edx = P_U32((esp + 0xFE0u), 0);
    /* 228CD6: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 228CDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228CDB: mov eax, dword ptr [esp + 0xfe0] */
    eax = P_U32((esp + 0xFE0u), 0);
    /* 228CE2: lea ecx, [esp + 0x34c] */
    ecx = (esp + 0x34Cu);
    /* 228CE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228CEA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228CEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228CEC: mov dword ptr [esp + 0x30], 0x3f800000 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x3F800000u);
    /* 228CF4: lea ebp, [esi + 0x28] */
    ebp = (esi + 0x28u);
    /* 228CF7: call 0x22c890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0022C890)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 228CFC: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 228D00: fld dword ptr [0x3b24a8] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B24A8u, 0)));
    /* 228D06: lea ecx, [esp + 0x358] */
    ecx = (esp + 0x358u);
    /* 228D0D: fdiv dword ptr [ebp] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp), 0))));
    /* 228D10: lea eax, [esp + 0x1c8] */
    eax = (esp + 0x1C8u);
    /* 228D17: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228D1B: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 228D1F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D21: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D23: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 228D27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D28: lea edx, [esp + 0x36c] */
    edx = (esp + 0x36Cu);
    /* 228D2F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D30: call 0x22c6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0022C6D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 228D35: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 228D39: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D3A: lea edx, [esp + 0x1e4] */
    edx = (esp + 0x1E4u);
    /* 228D41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D42: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 228D46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D47: lea eax, [ebp + 4] */
    eax = (ebp + 0x4u);
    /* 228D4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D4B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D4C: lea edx, [esp + 0x384] */
    edx = (esp + 0x384u);
    /* 228D53: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D54: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 228D57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D58: call 0x22be00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0022BE00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 228D5D: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 228D60: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 228D65: lea ecx, [esp + 0x344] */
    ecx = (esp + 0x344u);
    /* 228D6C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228D6E: call 0x22c3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022C3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 228D73: mov eax, dword ptr [ebx + 0x44] */
    eax = U32((ebx + 0x44u), 0);
    /* 228D76: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 228D79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228D7B: je 0x228e4b */
    if (CC_E(fl)) goto L_228E4B;
    /* 228D81: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 228D85: cmp word ptr [eax + 0x40], 0 */
    (void)lf_sub(&fl, U16((eax + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 228D8A: jne 0x228d9e */
    if (CC_NE(fl)) goto L_228D9E;
    /* 228D8C: cmp word ptr [eax + 0x42], 0 */
    (void)lf_sub(&fl, U16((eax + 0x42u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 228D91: jne 0x228d9e */
    if (CC_NE(fl)) goto L_228D9E;
    /* 228D93: cmp word ptr [eax + 0x44], 0 */
    (void)lf_sub(&fl, U16((eax + 0x44u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 228D98: je 0x228e4b */
    if (CC_E(fl)) goto L_228E4B;
L_228D9E: ;
    /* 228D9E: fld dword ptr [eax + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x38u), 0)));
    /* 228DA1: fst dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228DA5: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 228DAB: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 228DAD: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 228DB0: jp 0x228dba */
    if (CC_P(fl)) goto L_228DBA;
    /* 228DB2: mov dword ptr [esp + 0xc], 0x3f800000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3F800000u);
L_228DBA: ;
    /* 228DBA: lea edx, [esp + 0x1b0] */
    edx = (esp + 0x1B0u);
    /* 228DC1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228DC2: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 228DC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228DC7: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 228DCB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228DCC: lea edx, [esp + 0x34c] */
    edx = (esp + 0x34Cu);
    /* 228DD3: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 228DD5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228DD6: call 0x22c2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0022C2D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 228DDB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 228DDE: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 228DE6: lea esi, [esp + 0xbcc] */
    esi = (esp + 0xBCCu);
    /* 228DED: mov edi, 0x100 */
    edi = 0x100u;
L_228DF2: ;
    /* 228DF2: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 228DF6: fmul dword ptr [esp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 228DFA: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 228DFF: cmp ax, 0x100 */
    (void)lf_sub(&fl, LO16(eax), 0x100u, 0xFFFFu, 0x8000u);
    /* 228E03: movsx ecx, ax */
    ecx = SX16(LO16(eax));
    /* 228E06: mov edx, dword ptr [esp + ecx*4 + 0x340] */
    edx = U32((esp + ecx * 4 + 0x340u), 0);
    /* 228E0D: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 228E0F: jge 0x228e17 */
    if (CC_GE(fl)) goto L_228E17;
    /* 228E11: mov eax, edx */
    eax = edx;
    /* 228E13: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 228E15: jmp 0x228e20 */
    goto L_228E20;
L_228E17: ;
    /* 228E17: mov ecx, dword ptr [esp + 0x73c] */
    ecx = P_U32((esp + 0x73Cu), 0);
    /* 228E1E: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
L_228E20: ;
    /* 228E20: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 228E24: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 228E25: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 228E28: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 228E29: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 228E2D: jne 0x228df2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_228DF2; }
    /* 228E2F: mov ecx, 0x100 */
    ecx = 0x100u;
    /* 228E34: lea esi, [esp + 0xbcc] */
    esi = (esp + 0xBCCu);
    /* 228E3B: lea edi, [esp + 0x340] */
    edi = (esp + 0x340u);
    /* 228E42: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 228E44: mov esi, dword ptr [esp + 0xfdc] */
    esi = P_U32((esp + 0xFDCu), 0);
L_228E4B: ;
    /* 228E4B: lea edx, [esp + 0x1b0] */
    edx = (esp + 0x1B0u);
    /* 228E52: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228E53: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 228E57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228E58: lea edi, [esi + 0x50] */
    edi = (esi + 0x50u);
    /* 228E5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228E5C: lea ecx, [esp + 0x34c] */
    ecx = (esp + 0x34Cu);
    /* 228E63: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 228E65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228E66: call 0x22c2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0022C2D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 228E6B: mov eax, dword ptr [ebx + 0x44] */
    eax = U32((ebx + 0x44u), 0);
    /* 228E6E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 228E71: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228E73: je 0x228e82 */
    if (CC_E(fl)) goto L_228E82;
    /* 228E75: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 228E77: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 228E7B: fdiv dword ptr [esp + 0x18] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 228E7F: fstp dword ptr [edx + 0x3c] */
    U32((edx + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
L_228E82: ;
    /* 228E82: lea eax, [esi + 0x54] */
    eax = (esi + 0x54u);
    /* 228E85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228E86: lea ecx, [esp + 0x1b4] */
    ecx = (esp + 0x1B4u);
    /* 228E8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228E8E: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 228E90: call 0x22c270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022C270)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 228E95: mov edi, dword ptr [esp + 0xfec] */
    edi = P_U32((esp + 0xFECu), 0);
    /* 228E9C: mov eax, dword ptr [esp + 0xff0] */
    eax = P_U32((esp + 0xFF0u), 0);
    /* 228EA3: mov ecx, dword ptr [esp + 0xfdc] */
    ecx = P_U32((esp + 0xFDCu), 0);
    /* 228EAA: lea edx, [esp + 0x74c] */
    edx = (esp + 0x74Cu);
    /* 228EB1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EB2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EB3: add eax, 0x91 */
    eax = lf_add(&fl, eax, 0x91u, 0xFFFFFFFFu, 0x80000000u);
    /* 228EB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EBA: call 0x22b6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B6E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228EBF: lea edx, [esp + 0x75c] */
    edx = (esp + 0x75Cu);
    /* 228EC6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EC7: push 0x40000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000000u;
    /* 228ECC: mov eax, edx */
    eax = edx;
    /* 228ECE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228ECF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228ED0: call 0x22bb60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_0022BB60)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12));
    /* 228ED5: lea ecx, [esp + 0x76c] */
    ecx = (esp + 0x76Cu);
    /* 228EDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EDE: call 0x22bb20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022BB20)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228EE3: mov edx, dword ptr [esp + 0x1020] */
    edx = P_U32((esp + 0x1020u), 0);
    /* 228EEA: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 228EED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 228EEF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EF1: lea ecx, [esp + 0x780] */
    ecx = (esp + 0x780u);
    /* 228EF8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EF9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228EFA: call 0x22c0f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u)fn_0022C0F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)));
    /* 228EFF: fstp st(0) */
    /* 228F01: mov edx, dword ptr [ebx + 0x34] */
    edx = U32((ebx + 0x34u), 0);
    /* 228F04: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 228F07: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* 228F0A: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 228F0D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228F0E: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 228F11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228F12: mov eax, dword ptr [esp + 0xff4] */
    eax = P_U32((esp + 0xFF4u), 0);
    /* 228F19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228F1A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 228F1C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228F1D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228F1E: call 0x22bd20 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u_u)fn_0022BD20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)));
    /* 228F23: fstp dword ptr [ebp + 4] */
    U32((ebp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228F26: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 228F29: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 228F2B: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 228F2F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228F30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228F31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228F32: call 0x22ae70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0022AE70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 228F37: mov ecx, dword ptr [esp + 0x100c] */
    ecx = P_U32((esp + 0x100Cu), 0);
    /* 228F3E: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 228F41: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 228F44: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 228F47: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 228F49: jne 0x228f57 */
    if (CC_NE(fl)) goto L_228F57;
    /* 228F4B: fld dword ptr [ebp] */
    fp[0] = x87_ld(xb_u2f(U32((ebp), 0)));
    /* 228F4E: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 228F54: fstp dword ptr [ebp] */
    U32((ebp), 0) = lf_f2u(x87_f32d(fp[0]));
L_228F57: ;
    /* 228F57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228F58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228F59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 228F5A: add esp, 0xfc0 */
    esp = lf_add(&fl, esp, 0xFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 228F60: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
