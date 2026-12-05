/* 0x0014F9D0 — elevado automáticamente de 1431 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014F690` car-vs-car, victim wrecked | `IMPACTFATA` (crashmod) | `+0x700` | 100 | 5000 | 0.30 → 1.00 | 0.75 → 1.05 | 20 | || victim +0x210 != 0 -> FUN_0014F690 (IMPACTFATA) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_0014A9F0(void);
extern void fn_00151080(void);
extern void fn_00151C30(void);
extern void fn_001C9D90(void);
extern void fn_001CD490(void);
extern void fn_001CDC90(void);
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_0014F9D0(uint32_t eax, uint32_t a_s0, float xmm0)
{
    XB_COV(3256);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_14F9D0: ;
    /* 14F9D0: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F9D6: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F9D9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14F9DA: mov ebp, dword ptr [esp + 0x58] */
    ebp = P_U32((esp + 0x58u), 0);
    /* 14F9DE: movss xmm1, dword ptr [ebp + 0x700] */
    xm1.u[0] = U32((ebp + 0x700u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F9E6: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14F9E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14F9EA: mov edi, eax */
    edi = eax;
    /* 14F9EC: ja 0x14ff5f */
    if (CC_A(fl)) goto L_14FF5F;
    /* 14F9F2: mov al, byte ptr [ebp + 0x8c7] */
    SET_LO8(eax, U8((ebp + 0x8C7u), 0));
    /* 14F9F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F9FA: jne 0x14ff5f */
    if (CC_NE(fl)) goto L_14FF5F;
    /* 14FA00: mov al, byte ptr [ebp + 0x8db] */
    SET_LO8(eax, U8((ebp + 0x8DBu), 0));
    /* 14FA06: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FA08: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FA09: je 0x14fa24 */
    if (CC_E(fl)) goto L_14FA24;
    /* 14FA0B: mov al, byte ptr [ebp + 0x8e0] */
    SET_LO8(eax, U8((ebp + 0x8E0u), 0));
    /* 14FA11: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FA13: jne 0x14fa24 */
    if (CC_NE(fl)) goto L_14FA24;
    /* 14FA15: mov eax, edi */
    eax = edi;
    /* 14FA17: mov ebx, ebp */
    ebx = ebp;
    /* 14FA19: call 0x151080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00151080)(eax, ebx);
    /* 14FA1E: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_14FA24: ;
    /* 14FA24: movss xmm3, dword ptr [ebp + 0x704] */
    xm3.u[0] = U32((ebp + 0x704u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14FA2C: subss xmm0, dword ptr [ebp + 0x700] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x700u), 0);
    /* 14FA34: subss xmm3, dword ptr [ebp + 0x700] */
    xm3.f[0] = xm3.f[0] - F32((ebp + 0x700u), 0);
    /* 14FA3C: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14FA44: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14FA47: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 14FA4B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FA4C: mov byte ptr [ebp + 0x8c7], 0x14 */
    U8((ebp + 0x8C7u), 0) = (uint8_t)(0x14u);
    /* 14FA53: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
    /* 14FA59: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 14FA5F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14FA65: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14FA6B: maxss xmm0, dword ptr [esp + 0x64] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x64u), 0));
    /* 14FA71: minss xmm0, dword ptr [esp + 0x68] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x68u), 0));
    /* 14FA77: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14FA7D: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14FA83: movss xmm0, dword ptr [ebp + 0x70c] */
    xm0.u[0] = U32((ebp + 0x70Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14FA8B: subss xmm0, dword ptr [ebp + 0x708] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x708u), 0);
    /* 14FA93: movss xmm4, dword ptr [ebp + 0x714] */
    xm4.u[0] = U32((ebp + 0x714u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 14FA9B: subss xmm4, dword ptr [ebp + 0x710] */
    xm4.f[0] = xm4.f[0] - F32((ebp + 0x710u), 0);
    /* 14FAA3: mov al, byte ptr [ebp + 0x8df] */
    SET_LO8(eax, U8((ebp + 0x8DFu), 0));
    /* 14FAA9: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 14FAAF: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 14FAB5: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 14FABB: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 14FAC1: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14FAC9: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 14FACF: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14FAD7: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 14FADD: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14FAE1: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 14FAE5: addss xmm0, dword ptr [ebp + 0x708] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x708u), 0);
    /* 14FAED: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 14FAF1: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14FAF9: addss xmm4, dword ptr [ebp + 0x710] */
    xm4.f[0] = xm4.f[0] + F32((ebp + 0x710u), 0);
    /* 14FB01: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 14FB07: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14FB0C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14FB0E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FB10: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 14FB16: movss xmm3, dword ptr [0x3b1a7c] */
    xm3.u[0] = U32(0x003B1A7Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14FB1E: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 14FB24: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14FB29: movss dword ptr [esp + 0x68], xmm4 */
    P_U32((esp + 0x68u), 0) = xm4.u[0];
    /* 14FB2F: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 14FB33: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 14FB39: mov dword ptr [esp + 0x58], 0xffffffff */
    P_U32((esp + 0x58u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14FB41: mov byte ptr [esp + 0x5c], 0 */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(0x0u);
    /* 14FB46: mov byte ptr [esp + 0x5d], 0 */
    P_U8((esp + 0x5Du), 0) = (uint8_t)(0x0u);
    /* 14FB4B: mov byte ptr [esp + 0x5e], 0 */
    P_U8((esp + 0x5Eu), 0) = (uint8_t)(0x0u);
    /* 14FB50: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 14FB56: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 14FB5C: je 0x14fb66 */
    if (CC_E(fl)) goto L_14FB66;
    /* 14FB5E: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
L_14FB66: ;
    /* 14FB66: mov eax, dword ptr [ebp + 0x880] */
    eax = U32((ebp + 0x880u), 0);
    /* 14FB6C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14FB6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FB6F: mov eax, 0x39cf30 */
    eax = 0x39CF30u;
    /* 14FB74: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 14FB7A: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14FB7F: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 14FB83: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 14FB88: mov eax, ebp */
    eax = ebp;
    /* 14FB8A: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 14FB8F: fmul dword ptr [esp + 0x68] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x68u), 0))));
    /* 14FB93: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 14FB97: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 14FB9A: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14FB9D: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14FBA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14FBA2: jge 0x14fbaa */
    if (CC_GE(fl)) goto L_14FBAA;
    /* 14FBA4: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14FBAA: ;
    /* 14FBAA: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 14FBAC: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14FBB1: mov byte ptr [esp + 0x5c], 3 */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(0x3u);
    /* 14FBB6: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 14FBBA: fstp st(0) */
    /* 14FBBC: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 14FBC1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FBC3: je 0x14fc2c */
    if (CC_E(fl)) goto L_14FC2C;
    /* 14FBC5: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14FBCB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14FBCD: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14FBCF: jle 0x14ff5d */
    if (CC_LE(fl)) goto L_14FF5D;
    /* 14FBD5: mov ebx, dword ptr [0x3ec7e4] */
    ebx = U32(0x003EC7E4u, 0);
    /* 14FBDB: jmp 0x14fbe0 */
    goto L_14FBE0;
L_14FBE0: ;
    /* 14FBE0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FBE2: jne 0x14fbf3 */
    if (CC_NE(fl)) goto L_14FBF3;
    /* 14FBE4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FBE5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FBE6: mov eax, esi */
    eax = esi;
    /* 14FBE8: mov ecx, ebp */
    ecx = ebp;
    /* 14FBEA: call 0x151c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00151C30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14FBEF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FBF1: je 0x14fbf5 */
    if (CC_E(fl)) goto L_14FBF5;
L_14FBF3: ;
    /* 14FBF3: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14FBF5: ;
    /* 14FBF5: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14FBFB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14FBFC: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FBFE: jl 0x14fbe0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_14FBE0; }
    /* 14FC00: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FC02: je 0x14ff5d */
    if (CC_E(fl)) goto L_14FF5D;
    /* 14FC08: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14FC10: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 14FC16: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14FC1C: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14FC24: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 14FC2A: jmp 0x14fc3a */
    goto L_14FC3A;
L_14FC2C: ;
    /* 14FC2C: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14FC34: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
L_14FC3A: ;
    /* 14FC3A: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 14FC3E: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14FC43: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 14FC48: mov esi, eax */
    esi = eax;
    /* 14FC4A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14FC4C: mov bl, 0xff */
    SET_LO8(ebx, 0xFFu);
    /* 14FC4E: je 0x14fc87 */
    if (CC_E(fl)) goto L_14FC87;
    /* 14FC50: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14FC52: push 0x3ed70a3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3ED70A3Du;
    /* 14FC57: push 0x3ed70a3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3ED70A3Du;
    /* 14FC5C: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 14FC61: push 0x3e9eb852 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E9EB852u;
    /* 14FC66: push 0x3f2147ae */
    esp -= 4;
    P_U32(esp, 0) = 0x3F2147AEu;
    /* 14FC6B: push 0x3f2147ae */
    esp -= 4;
    P_U32(esp, 0) = 0x3F2147AEu;
    /* 14FC70: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD490)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 14FC75: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 14FC78: mov byte ptr [ecx + 0x87], bl */
    U8((ecx + 0x87u), 0) = (uint8_t)(LO8(ebx));
    /* 14FC7E: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14FC81: mov byte ptr [edx + 0x84], bl */
    U8((edx + 0x84u), 0) = (uint8_t)(LO8(ebx));
L_14FC87: ;
    /* 14FC87: mov al, byte ptr [ebp + 0x8c2] */
    SET_LO8(eax, U8((ebp + 0x8C2u), 0));
    /* 14FC8D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FC8F: jne 0x14ff5d */
    if (CC_NE(fl)) goto L_14FF5D;
    /* 14FC95: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 14FC99: mov byte ptr [ebp + 0x8c2], bl */
    U8((ebp + 0x8C2u), 0) = (uint8_t)(LO8(ebx));
    /* 14FC9F: mov ecx, dword ptr [ebp + 0x524] */
    ecx = U32((ebp + 0x524u), 0);
    /* 14FCA5: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 14FCA9: mov eax, dword ptr [ebp + 0x520] */
    eax = U32((ebp + 0x520u), 0);
    /* 14FCAF: mov edx, eax */
    edx = eax;
    /* 14FCB1: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FCB4: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FCB7: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FCB9: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FCBB: mov dword ptr [ebp + 0x520], eax */
    U32((ebp + 0x520u), 0) = (uint32_t)(eax);
    /* 14FCC1: fild dword ptr [ebp + 0x520] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x520u), 0));
    /* 14FCC7: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FCC9: mov dword ptr [ebp + 0x524], eax */
    U32((ebp + 0x524u), 0) = (uint32_t)(eax);
    /* 14FCCF: mov eax, dword ptr [ebp + 0x520] */
    eax = U32((ebp + 0x520u), 0);
    /* 14FCD5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14FCD7: jge 0x14fcdf */
    if (CC_GE(fl)) goto L_14FCDF;
    /* 14FCD9: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14FCDF: ;
    /* 14FCDF: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 14FCE5: mov eax, dword ptr [ebp + 0x520] */
    eax = U32((ebp + 0x520u), 0);
    /* 14FCEB: mov ecx, dword ptr [ebp + 0x524] */
    ecx = U32((ebp + 0x524u), 0);
    /* 14FCF1: mov edx, eax */
    edx = eax;
    /* 14FCF3: fmul dword ptr [0x3b1cdc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CDCu, 0))));
    /* 14FCF9: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FCFC: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FCFF: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 14FD05: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FD07: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FD09: fsub dword ptr [0x3b1a48] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A48u, 0))));
    /* 14FD0F: mov dword ptr [ebp + 0x520], eax */
    U32((ebp + 0x520u), 0) = (uint32_t)(eax);
    /* 14FD15: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FD17: fadd dword ptr [esp + 0x18] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 14FD1B: mov dword ptr [ebp + 0x524], eax */
    U32((ebp + 0x524u), 0) = (uint32_t)(eax);
    /* 14FD21: mov eax, dword ptr [ebp + 0x520] */
    eax = U32((ebp + 0x520u), 0);
    /* 14FD27: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14FD29: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14FD2D: fild dword ptr [ebp + 0x520] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x520u), 0));
    /* 14FD33: jge 0x14fd3b */
    if (CC_GE(fl)) goto L_14FD3B;
    /* 14FD35: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14FD3B: ;
    /* 14FD3B: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 14FD41: mov ecx, dword ptr [ebp + 0x880] */
    ecx = U32((ebp + 0x880u), 0);
    /* 14FD47: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14FD49: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FD4A: fmul dword ptr [0x3b1cdc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CDCu, 0))));
    /* 14FD50: mov eax, 0x39cf30 */
    eax = 0x39CF30u;
    /* 14FD55: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 14FD5B: fsub dword ptr [0x3b1a48] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A48u, 0))));
    /* 14FD61: fadd dword ptr [esp + 0x28] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x28u), 0))));
    /* 14FD65: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14FD69: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14FD6E: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 14FD72: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 14FD77: mov eax, ebp */
    eax = ebp;
    /* 14FD79: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 14FD7E: fmul dword ptr [esp + 0x68] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x68u), 0))));
    /* 14FD82: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 14FD87: mov eax, ebp */
    eax = ebp;
    /* 14FD89: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14FD8D: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 14FD92: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 14FD96: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 14FD99: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 14FD9C: fild dword ptr [eax + 0x10] */
    fp[1] = x87_ild((int32_t)U32((eax + 0x10u), 0));
    /* 14FD9F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FDA1: jge 0x14fda9 */
    if (CC_GE(fl)) goto L_14FDA9;
    /* 14FDA3: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14FDA9: ;
    /* 14FDA9: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 14FDAB: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 14FDAF: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14FDB4: fmul dword ptr [ebp + 0x7b8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x7B8u), 0))));
    /* 14FDBA: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14FDBE: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 14FDC3: mov esi, eax */
    esi = eax;
    /* 14FDC5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14FDC7: je 0x14fe00 */
    if (CC_E(fl)) goto L_14FE00;
    /* 14FDC9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14FDCB: push 0x3ed70a3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3ED70A3Du;
    /* 14FDD0: push 0x3ed70a3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3ED70A3Du;
    /* 14FDD5: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 14FDDA: push 0x3e9eb852 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E9EB852u;
    /* 14FDDF: push 0x3f2147ae */
    esp -= 4;
    P_U32(esp, 0) = 0x3F2147AEu;
    /* 14FDE4: push 0x3f2147ae */
    esp -= 4;
    P_U32(esp, 0) = 0x3F2147AEu;
    /* 14FDE9: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD490)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 14FDEE: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14FDF1: mov byte ptr [edx + 0x87], bl */
    U8((edx + 0x87u), 0) = (uint8_t)(LO8(ebx));
    /* 14FDF7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 14FDFA: mov byte ptr [eax + 0x84], bl */
    U8((eax + 0x84u), 0) = (uint8_t)(LO8(ebx));
L_14FE00: ;
    /* 14FE00: mov eax, dword ptr [ebp + 0x520] */
    eax = U32((ebp + 0x520u), 0);
    /* 14FE06: mov ecx, dword ptr [ebp + 0x524] */
    ecx = U32((ebp + 0x524u), 0);
    /* 14FE0C: mov edx, eax */
    edx = eax;
    /* 14FE0E: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE11: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE14: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE16: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE18: mov dword ptr [ebp + 0x520], eax */
    U32((ebp + 0x520u), 0) = (uint32_t)(eax);
    /* 14FE1E: fild dword ptr [ebp + 0x520] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x520u), 0));
    /* 14FE24: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE26: mov dword ptr [ebp + 0x524], eax */
    U32((ebp + 0x524u), 0) = (uint32_t)(eax);
    /* 14FE2C: mov eax, dword ptr [ebp + 0x520] */
    eax = U32((ebp + 0x520u), 0);
    /* 14FE32: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE34: jge 0x14fe3c */
    if (CC_GE(fl)) goto L_14FE3C;
    /* 14FE36: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14FE3C: ;
    /* 14FE3C: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 14FE42: mov eax, dword ptr [ebp + 0x520] */
    eax = U32((ebp + 0x520u), 0);
    /* 14FE48: mov ecx, dword ptr [ebp + 0x524] */
    ecx = U32((ebp + 0x524u), 0);
    /* 14FE4E: mov edx, eax */
    edx = eax;
    /* 14FE50: fmul dword ptr [0x3b1cdc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CDCu, 0))));
    /* 14FE56: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE59: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE5C: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 14FE62: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE64: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE66: fsub dword ptr [0x3b1a48] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A48u, 0))));
    /* 14FE6C: mov dword ptr [ebp + 0x520], eax */
    U32((ebp + 0x520u), 0) = (uint32_t)(eax);
    /* 14FE72: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE74: fadd dword ptr [esp + 0x18] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 14FE78: mov dword ptr [ebp + 0x524], eax */
    U32((ebp + 0x524u), 0) = (uint32_t)(eax);
    /* 14FE7E: mov eax, dword ptr [ebp + 0x520] */
    eax = U32((ebp + 0x520u), 0);
    /* 14FE84: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14FE86: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14FE8A: fild dword ptr [ebp + 0x520] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x520u), 0));
    /* 14FE90: jge 0x14fe98 */
    if (CC_GE(fl)) goto L_14FE98;
    /* 14FE92: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14FE98: ;
    /* 14FE98: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 14FE9E: mov ecx, dword ptr [ebp + 0x880] */
    ecx = U32((ebp + 0x880u), 0);
    /* 14FEA4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14FEA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FEA7: fmul dword ptr [0x3b1cdc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CDCu, 0))));
    /* 14FEAD: mov eax, 0x39cf30 */
    eax = 0x39CF30u;
    /* 14FEB2: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 14FEB8: fsub dword ptr [0x3b1a48] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A48u, 0))));
    /* 14FEBE: fadd dword ptr [esp + 0x28] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x28u), 0))));
    /* 14FEC2: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14FEC6: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14FECB: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 14FECF: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 14FED4: mov eax, ebp */
    eax = ebp;
    /* 14FED6: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 14FEDB: fmul dword ptr [esp + 0x68] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x68u), 0))));
    /* 14FEDF: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 14FEE4: mov eax, ebp */
    eax = ebp;
    /* 14FEE6: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14FEEA: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 14FEEF: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 14FEF3: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 14FEF6: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 14FEF9: fild dword ptr [eax + 0x10] */
    fp[1] = x87_ild((int32_t)U32((eax + 0x10u), 0));
    /* 14FEFC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14FEFE: jge 0x14ff06 */
    if (CC_GE(fl)) goto L_14FF06;
    /* 14FF00: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14FF06: ;
    /* 14FF06: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 14FF08: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 14FF0C: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14FF11: fmul dword ptr [ebp + 0x7c0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x7C0u), 0))));
    /* 14FF17: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14FF1B: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 14FF20: mov esi, eax */
    esi = eax;
    /* 14FF22: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14FF24: je 0x14ff5d */
    if (CC_E(fl)) goto L_14FF5D;
    /* 14FF26: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14FF28: push 0x3ed70a3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3ED70A3Du;
    /* 14FF2D: push 0x3ed70a3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3ED70A3Du;
    /* 14FF32: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 14FF37: push 0x3e9eb852 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E9EB852u;
    /* 14FF3C: push 0x3f2147ae */
    esp -= 4;
    P_U32(esp, 0) = 0x3F2147AEu;
    /* 14FF41: push 0x3f2147ae */
    esp -= 4;
    P_U32(esp, 0) = 0x3F2147AEu;
    /* 14FF46: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD490)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 14FF4B: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14FF4E: mov byte ptr [edx + 0x87], bl */
    U8((edx + 0x87u), 0) = (uint8_t)(LO8(ebx));
    /* 14FF54: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 14FF57: mov byte ptr [eax + 0x84], bl */
    U8((eax + 0x84u), 0) = (uint8_t)(LO8(ebx));
L_14FF5D: ;
    /* 14FF5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14FF5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_14FF5F: ;
    /* 14FF5F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14FF60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14FF61: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FF64: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
