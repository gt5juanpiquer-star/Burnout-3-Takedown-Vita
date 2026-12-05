// @difftest args=eax:u32,ecx:u32,s0:f32,s1:f32,s2:f32,s3:ptr,s4:ptr,s5:f32,s6:u32,s7:ptr ret=u32 calls=fn_002F43CB:eax,ecx,s0:pop|fn_002F7AEB: zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F7C89 — elevado automáticamente de 273 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F43CB(void);
extern void fn_002F7AEB(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_002F7C89(uint32_t eax, uint32_t ecx, float a_s0, float a_s1, float a_s2, uint32_t a_s3, uint32_t a_s4, float a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(7169);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 36;
    P_U32(esp, 0) = 0;
    P_F32(esp, 4) = a_s0;
    P_F32(esp, 8) = a_s1;
    P_F32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_F32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_2F7C89: ;
    /* 2F7C89: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7C8A: mov ebp, esp */
    ebp = esp;
    /* 2F7C8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7C8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7C8E: fld dword ptr [ebp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 2F7C91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7C92: fcomp dword ptr [ebp + 0xc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 2F7C95: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7C96: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7C98: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2F7C9B: jne 0x2f7d8e */
    if (CC_NE(fl)) goto L_2F7D8E;
    /* 2F7CA1: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7CA5: je 0x2f7cc2 */
    if (CC_E(fl)) goto L_2F7CC2;
    /* 2F7CA7: fld dword ptr [ebp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 2F7CAA: fcomp dword ptr [ebp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ebp + 0x10u), 0))));
    /* 2F7CAD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7CAF: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2F7CB2: jne 0x2f7cc2 */
    if (CC_NE(fl)) goto L_2F7CC2;
    /* 2F7CB4: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 2F7CB7: mov dword ptr [eax], 0xffffd8f0 */
    U32((eax), 0) = (uint32_t)(0xFFFFD8F0u);
    /* 2F7CBD: jmp 0x2f7d94 */
    goto L_2F7D94;
L_2F7CC2: ;
    /* 2F7CC2: fld dword ptr [ebp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 2F7CC5: fcomp dword ptr [ebp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ebp + 0x10u), 0))));
    /* 2F7CC8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7CCA: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2F7CCD: jne 0x2f7cd5 */
    if (CC_NE(fl)) goto L_2F7CD5;
    /* 2F7CCF: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2F7CD2: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
L_2F7CD5: ;
    /* 2F7CD5: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2F7CD8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7CDA: je 0x2f7d74 */
    if (CC_E(fl)) goto L_2F7D74;
    /* 2F7CE0: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 2F7CE3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7CE5: je 0x2f7d74 */
    if (CC_E(fl)) goto L_2F7D74;
    /* 2F7CEB: fld dword ptr [ebp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 2F7CEE: mov dword ptr [ebp + 0x1c], esi */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 2F7CF1: fsub dword ptr [ebp + 0xc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 2F7CF4: fld dword ptr [ebp + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 2F7CF7: fsub dword ptr [ebp + 0xc] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 2F7CFA: fild dword ptr [ebp + 0x1c] */
    fp[2] = x87_ild((int32_t)U32((ebp + 0x1Cu), 0));
    /* 2F7CFD: jge 0x2f7d05 */
    if (CC_GE(fl)) goto L_2F7D05;
    /* 2F7CFF: fadd dword ptr [0x3b1a68] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2F7D05: ;
    /* 2F7D05: fdivp st(1) */
    fp[1] = x87_div(fp[1], fp[2]);
    /* 2F7D07: fld1  */
    fp[2] = x87_r24(1.0);
    /* 2F7D09: fdiv st(1) */
    fp[2] = x87_div(fp[2], fp[1]);
    /* 2F7D0B: fst dword ptr [ebp + 0x1c] */
    U32((ebp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2F7D0E: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 2F7D10: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[2]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2F7D15: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7D17: jb 0x2f7d1c */
    if (CC_B(fl)) goto L_2F7D1C;
    /* 2F7D19: lea eax, [esi - 1] */
    eax = (esi + 0xFFFFFFFFu);
L_2F7D1C: ;
    /* 2F7D1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7D1E: jne 0x2f7d2e */
    if (CC_NE(fl)) goto L_2F7D2E;
    /* 2F7D20: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F7D22: fstp st(0) */
    /* 2F7D24: fld1  */
    fp[1] = x87_r24(1.0);
    /* 2F7D26: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F7D29: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2F7D2C: jmp 0x2f7d52 */
    goto L_2F7D52;
L_2F7D2E: ;
    /* 2F7D2E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7D30: lea ecx, [edi + eax*4] */
    ecx = (edi + eax * 4);
    /* 2F7D33: mov edx, dword ptr [ecx - 4] */
    edx = U32((ecx + 0xFFFFFFFCu), 0);
    /* 2F7D36: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2F7D38: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 2F7D3B: fild dword ptr [ebp + 0x10] */
    fp[2] = x87_ild((int32_t)U32((ebp + 0x10u), 0));
    /* 2F7D3E: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 2F7D41: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2F7D44: jge 0x2f7d4c */
    if (CC_GE(fl)) goto L_2F7D4C;
    /* 2F7D46: fadd dword ptr [0x3b1a68] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2F7D4C: ;
    /* 2F7D4C: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 2F7D4E: fsubp st(2) */
    fp[0] = x87_sub(fp[0], fp[2]);
    /* 2F7D50: fstp st(0) */
L_2F7D52: ;
    /* 2F7D52: fld dword ptr [ebp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 2F7D55: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7D56: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 2F7D58: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 2F7D5B: fsub dword ptr [ebp - 8] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 2F7D5E: fmulp st(1) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 2F7D60: fadd dword ptr [ebp - 8] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 2F7D63: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2F7D66: fstp st(0) */
    /* 2F7D68: call 0x2f43cb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F43CB)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_2F7D6D: ;
    /* 2F7D6D: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 2F7D70: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2F7D72: jmp 0x2f7d94 */
    goto L_2F7D94;
L_2F7D74: ;
    /* 2F7D74: fld dword ptr [ebp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 2F7D77: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7D78: fdiv dword ptr [ebp + 0xc] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 2F7D7B: fsub dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 2F7D81: fmul dword ptr [ebp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 2F7D84: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7D87: call 0x2f7aeb */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_002F7AEB)(eax, P_U32(esp, 0));
    /* 2F7D8C: jmp 0x2f7d6d */
    XB_PUNTO();
    goto L_2F7D6D;
L_2F7D8E: ;
    /* 2F7D8E: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 2F7D91: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F7D94: ;
    /* 2F7D94: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F7D95: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F7D96: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F7D97: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
