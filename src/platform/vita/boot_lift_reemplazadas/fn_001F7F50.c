/* 0x001F7F50 — elevado automáticamente de 928 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00175D40(void);
extern void fn_001DBE30(void);
extern void fn_002001B0(void);
typedef float (*lfs_float_f)(float);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001F7F50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4986);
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
    esp = lf_base + 176 - 40;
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
L_1F7F50: ;
    /* 1F7F50: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7F53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7F54: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7F55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7F56: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 1F7F5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7F5B: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 1F7F5F: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 1F7F61: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1F7F65: fsub dword ptr [esi + 0x28] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + 0x28u), 0))));
    /* 1F7F68: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7F69: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1F7F6D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7F6E: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F7F72: fld dword ptr [edi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x4u), 0)));
    /* 1F7F75: fsub dword ptr [esi + 0x2c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + 0x2Cu), 0))));
    /* 1F7F78: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F7F7C: fld dword ptr [edi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x8u), 0)));
    /* 1F7F7F: fsub dword ptr [esi + 0x30] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + 0x30u), 0))));
    /* 1F7F82: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F7F86: call 0x2001b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_002001B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F7F8B: mov bl, byte ptr [esp + 0x44] */
    SET_LO8(ebx, P_U8((esp + 0x44u), 0));
    /* 1F7F8F: mov ebp, dword ptr [esp + 0x3c] */
    ebp = P_U32((esp + 0x3Cu), 0);
    /* 1F7F93: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7F96: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 1F7F99: je 0x1f8046 */
    if (CC_E(fl)) goto L_1F8046;
    /* 1F7F9F: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 1F7FA5: fld dword ptr [esp + 0x2c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F7FA9: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 1F7FAB: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F7FAD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1F7FB0: jnp 0x1f803f */
    if (CC_NP(fl)) goto L_1F803F;
    /* 1F7FB6: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1F7FBA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7FBB: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1F7FBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7FC0: call 0x1dbe30 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_001DBE30)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 1F7FC5: fstp st(0) */
    /* 1F7FC7: fld dword ptr [edi + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0xCu), 0)));
    /* 1F7FCA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7FCD: fsub dword ptr [esi + 0x34] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + 0x34u), 0))));
    /* 1F7FD0: fld dword ptr [edi + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0x10u), 0)));
    /* 1F7FD3: fsub dword ptr [esi + 0x38] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0x38u), 0))));
    /* 1F7FD6: fld dword ptr [edi + 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((edi + 0x14u), 0)));
    /* 1F7FD9: fsub dword ptr [esi + 0x3c] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((esi + 0x3Cu), 0))));
    /* 1F7FDC: fld dword ptr [esp + 0x20] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 1F7FE0: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 1F7FE2: fld dword ptr [esp + 0x1c] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 1F7FE6: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1F7FE8: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7FEA: fld dword ptr [esp + 0x24] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 1F7FEE: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1F7FF0: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7FF2: fmul dword ptr [esi + 0x68] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((esi + 0x68u), 0))));
    /* 1F7FF5: fstp st(3) */
    fp[0] = fp[3];
    /* 1F7FF7: fstp st(0) */
    /* 1F7FF9: fstp st(0) */
    /* 1F7FFB: fcom dword ptr [0x3b1a98] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A98u, 0))));
    /* 1F8001: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F8003: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1F8006: jne 0x1f8012 */
    if (CC_NE(fl)) goto L_1F8012;
    /* 1F8008: fstp st(0) */
    /* 1F800A: fld dword ptr [0x3b1a98] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A98u, 0)));
    /* 1F8010: jmp 0x1f8027 */
    goto L_1F8027;
L_1F8012: ;
    /* 1F8012: fcom dword ptr [0x36df64] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036DF64u, 0))));
    /* 1F8018: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F801A: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1F801D: jp 0x1f8027 */
    if (CC_P(fl)) goto L_1F8027;
    /* 1F801F: fstp st(0) */
    /* 1F8021: fld dword ptr [0x36df64] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036DF64u, 0)));
L_1F8027: ;
    /* 1F8027: fld dword ptr [esi + 0x6c] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x6Cu), 0)));
    /* 1F802A: fmul dword ptr [0x36df60] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036DF60u, 0))));
    /* 1F8030: fld st(0) */
    fp[2] = fp[1];
    /* 1F8032: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 1F8034: fdivr st(1) */
    fp[2] = x87_div(fp[1], fp[2]);
    /* 1F8036: fstp dword ptr [ebp + 4] */
    U32((ebp + 0x4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 1F8039: fstp st(0) */
    /* 1F803B: fstp st(0) */
    /* 1F803D: jmp 0x1f8046 */
    goto L_1F8046;
L_1F803F: ;
    /* 1F803F: mov dword ptr [ebp + 4], 0x3f800000 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x3F800000u);
L_1F8046: ;
    /* 1F8046: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 1F8049: je 0x1f80ca */
    if (CC_E(fl)) goto L_1F80CA;
    /* 1F804B: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F804F: fcomp dword ptr [edi + 0x28] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edi + 0x28u), 0))));
    /* 1F8052: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F8054: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1F8057: jne 0x1f8062 */
    if (CC_NE(fl)) goto L_1F8062;
    /* 1F8059: mov dword ptr [ebp], 0 */
    U32((ebp), 0) = (uint32_t)(0x0u);
    /* 1F8060: jmp 0x1f80ca */
    goto L_1F80CA;
L_1F8062: ;
    /* 1F8062: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F8066: fcomp dword ptr [edi + 0x24] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edi + 0x24u), 0))));
    /* 1F8069: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F806B: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1F806E: jp 0x1f8079 */
    if (CC_P(fl)) goto L_1F8079;
    /* 1F8070: mov dword ptr [ebp], 0x3f800000 */
    U32((ebp), 0) = (uint32_t)(0x3F800000u);
    /* 1F8077: jmp 0x1f80ca */
    goto L_1F80CA;
L_1F8079: ;
    /* 1F8079: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F807D: fsub dword ptr [edi + 0x24] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi + 0x24u), 0))));
    /* 1F8080: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F8084: fld dword ptr [edi + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x28u), 0)));
    /* 1F8087: fsub dword ptr [edi + 0x24] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi + 0x24u), 0))));
    /* 1F808A: fld dword ptr [esp + 0x2c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F808E: fmul dword ptr [esi + 0x64] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x64u), 0))));
    /* 1F8091: fst dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1F8095: fcomp qword ptr [0x3b1cd0] */
    fsw = lf_fcom_sw(fp[1], lf_ldd(0x003B1CD0u));
    /* 1F809B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F809D: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1F80A0: jp 0x1f80b7 */
    if (CC_P(fl)) goto L_1F80B7;
    /* 1F80A2: fcom dword ptr [0x3b1a5c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A5Cu, 0))));
    /* 1F80A8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F80AA: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1F80AD: jp 0x1f80b7 */
    if (CC_P(fl)) goto L_1F80B7;
    /* 1F80AF: fstp st(0) */
    /* 1F80B1: fld dword ptr [0x3b1a5c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A5Cu, 0)));
L_1F80B7: ;
    /* 1F80B7: fld dword ptr [esp + 0x2c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1F80BB: fsubr st(1) */
    fp[1] = x87_sub(fp[0], fp[1]);
    /* 1F80BD: fld dword ptr [esp + 0x30] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 1F80C1: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 1F80C3: fdivp st(1) */
    fp[1] = x87_div(fp[1], fp[2]);
    /* 1F80C5: fstp dword ptr [ebp] */
    U32((ebp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1F80C8: fstp st(0) */
L_1F80CA: ;
    /* 1F80CA: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 1F80CD: je 0x1f82e8 */
    if (CC_E(fl)) goto L_1F82E8;
    /* 1F80D3: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 1F80D9: mov ecx, dword ptr [esi + 0x50] */
    ecx = U32((esi + 0x50u), 0);
    /* 1F80DC: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1F80E0: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1F80E4: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 1F80E6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F80E8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1F80EB: jp 0x1f812c */
    if (CC_P(fl)) goto L_1F812C;
    /* 1F80ED: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 1F80F3: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1F80F7: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 1F80F9: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F80FB: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1F80FE: jp 0x1f812c */
    if (CC_P(fl)) goto L_1F812C;
    /* 1F8100: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 1F8106: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1F810A: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 1F810C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F810E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1F8111: jp 0x1f812c */
    if (CC_P(fl)) goto L_1F812C;
    /* 1F8113: lea edx, [esi + 0x4c] */
    edx = (esi + 0x4Cu);
    /* 1F8116: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1F8118: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1F811B: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1F811E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F8122: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1F8126: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1F812A: jmp 0x1f813e */
    goto L_1F813E;
L_1F812C: ;
    /* 1F812C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1F8130: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8131: mov ecx, eax */
    ecx = eax;
    /* 1F8133: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8134: call 0x1dbe30 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_001DBE30)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 1F8139: fstp st(0) */
    /* 1F813B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F813E: ;
    /* 1F813E: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1F8142: fmul dword ptr [esi + 0x5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x5Cu), 0))));
    /* 1F8145: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1F8149: fmul dword ptr [esi + 0x58] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x58u), 0))));
    /* 1F814C: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F814E: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1F8152: fmul dword ptr [esi + 0x60] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x60u), 0))));
    /* 1F8155: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F8157: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1F815D: fsubr dword ptr [0x3b1a44] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A44u, 0))), fp[0]);
    /* 1F8163: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 1F8169: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F816C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F816E: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1F8171: jp 0x1f817d */
    if (CC_P(fl)) goto L_1F817D;
    /* 1F8173: fstp st(0) */
    /* 1F8175: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 1F817B: jmp 0x1f8192 */
    goto L_1F8192;
L_1F817D: ;
    /* 1F817D: fcom dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 1F8183: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F8185: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1F8188: jne 0x1f8192 */
    if (CC_NE(fl)) goto L_1F8192;
    /* 1F818A: fstp st(0) */
    /* 1F818C: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
L_1F8192: ;
    /* 1F8192: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F8195: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1F8199: fmul dword ptr [esi + 0x50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x50u), 0))));
    /* 1F819C: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1F81A0: fmul dword ptr [esi + 0x4c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x4Cu), 0))));
    /* 1F81A3: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F81A5: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1F81A9: fmul dword ptr [esi + 0x54] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x54u), 0))));
    /* 1F81AC: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F81AE: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1F81B4: fsubr dword ptr [0x3b1a44] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A44u, 0))), fp[0]);
    /* 1F81BA: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 1F81C0: fst dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F81C3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F81C5: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1F81C8: jp 0x1f81d4 */
    if (CC_P(fl)) goto L_1F81D4;
    /* 1F81CA: fstp st(0) */
    /* 1F81CC: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 1F81D2: jmp 0x1f81e9 */
    goto L_1F81E9;
L_1F81D4: ;
    /* 1F81D4: fcom dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 1F81DA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F81DC: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1F81DF: jne 0x1f81e9 */
    if (CC_NE(fl)) goto L_1F81E9;
    /* 1F81E1: fstp st(0) */
    /* 1F81E3: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
L_1F81E9: ;
    /* 1F81E9: fstp dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F81EC: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1F81F0: fmul dword ptr [esi + 0x50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x50u), 0))));
    /* 1F81F3: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1F81F7: fmul dword ptr [esi + 0x4c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x4Cu), 0))));
    /* 1F81FA: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F81FC: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1F8200: fmul dword ptr [esi + 0x54] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x54u), 0))));
    /* 1F8203: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 1F8205: fst dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F8209: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 1F820F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F8211: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1F8214: jne 0x1f8220 */
    if (CC_NE(fl)) goto L_1F8220;
    /* 1F8216: mov dword ptr [esp + 0x30], 0x3f800000 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x3F800000u);
    /* 1F821E: jmp 0x1f8239 */
    goto L_1F8239;
L_1F8220: ;
    /* 1F8220: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 1F8224: fcomp dword ptr [0x3b1a80] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A80u, 0))));
    /* 1F822A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F822C: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1F822F: jp 0x1f8239 */
    if (CC_P(fl)) goto L_1F8239;
    /* 1F8231: mov dword ptr [esp + 0x30], 0xbf800000 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0xBF800000u);
L_1F8239: ;
    /* 1F8239: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 1F823D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F823E: call 0x175d40 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_f)fn_00175D40)(P_F32(esp, 0)));
    /* 1F8243: fst dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F8246: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1F824A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F824D: fmul dword ptr [esi + 0x54] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x54u), 0))));
    /* 1F8250: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1F8254: fmul dword ptr [esi + 0x50] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((esi + 0x50u), 0))));
    /* 1F8257: fsubp st(1) */
    fp[1] = x87_sub(fp[1], fp[2]);
    /* 1F8259: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1F825D: fmul dword ptr [esi + 0x4c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((esi + 0x4Cu), 0))));
    /* 1F8260: fld dword ptr [esp + 0x10] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1F8264: fmul dword ptr [esi + 0x54] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((esi + 0x54u), 0))));
    /* 1F8267: fsubp st(1) */
    fp[2] = x87_sub(fp[2], fp[3]);
    /* 1F8269: fld dword ptr [esp + 0x10] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1F826D: fmul dword ptr [esi + 0x50] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((esi + 0x50u), 0))));
    /* 1F8270: fld dword ptr [esp + 0x14] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1F8274: fmul dword ptr [esi + 0x4c] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((esi + 0x4Cu), 0))));
    /* 1F8277: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 1F8279: fxch st(1) */
    { x87_t t = fp[3]; fp[3] = fp[2]; fp[2] = t; }
    /* 1F827B: fmul dword ptr [esi + 0x44] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((esi + 0x44u), 0))));
    /* 1F827E: fxch st(2) */
    { x87_t t = fp[3]; fp[3] = fp[1]; fp[1] = t; }
    /* 1F8280: fmul dword ptr [esi + 0x40] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((esi + 0x40u), 0))));
    /* 1F8283: faddp st(2) */
    fp[1] = x87_add(fp[1], fp[3]);
    /* 1F8285: fmul dword ptr [esi + 0x48] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((esi + 0x48u), 0))));
    /* 1F8288: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 1F828A: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 1F8290: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F8292: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1F8295: jne 0x1f82a2 */
    if (CC_NE(fl)) goto L_1F82A2;
    /* 1F8297: fld dword ptr [0x3b1af8] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AF8u, 0)));
    /* 1F829D: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 1F829F: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
L_1F82A2: ;
    /* 1F82A2: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1F82A6: fstp st(0) */
    /* 1F82A8: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F82AB: je 0x1f82d0 */
    if (CC_E(fl)) goto L_1F82D0;
    /* 1F82AD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F82AE: jne 0x1f82e8 */
    if (CC_NE(fl)) goto L_1F82E8;
    /* 1F82B0: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 1F82B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F82B4: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1F82BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F82BB: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 1F82C1: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1F82C7: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F82CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F82CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F82CC: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F82CF: ret  */
    goto Lret;
L_1F82D0: ;
    /* 1F82D0: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 1F82D3: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1F82D9: fmul dword ptr [0x3b1aa0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 1F82DF: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1F82E5: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_1F82E8: ;
    /* 1F82E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F82E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F82EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F82EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F82EC: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F82EF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
