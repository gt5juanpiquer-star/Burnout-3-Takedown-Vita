/* 0x00137940 — elevado automáticamente de 842 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (`0x003AD3DC`), are the **chained-boost stings** `FUN_00137600` picks between */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001AEE40(void);
extern void fn_001CA210(void);
extern void fn_001CDC90(void);
extern void fn_001CDDB0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);

uint32_t fn_00137940(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3172);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_137940: ;
    /* 137940: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 137943: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13794B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13794E: movss xmm2, dword ptr [0x60edd0] */
    xm2.u[0] = U32(0x0060EDD0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 137956: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 13795C: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 137962: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 137968: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137970: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 137976: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13797E: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 137984: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13798C: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 137992: movss xmm1, dword ptr [eax + 0x40] */
    xm1.u[0] = U32((eax + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137997: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137998: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 13799E: movss xmm1, dword ptr [eax + 0x44] */
    xm1.u[0] = U32((eax + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1379A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1379A4: mov ebp, dword ptr [esp + 0x64] */
    ebp = P_U32((esp + 0x64u), 0);
    /* 1379A8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1379AA: comiss xmm2, dword ptr [ebp + 0x98] */
    lf_comiss(&fl, xm2.f[0], F32((ebp + 0x98u), 0));
    /* 1379B1: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1379B7: movss xmm1, dword ptr [eax + 0x48] */
    xm1.u[0] = U32((eax + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1379BC: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1379C2: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1379C8: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1379CE: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1379D4: mov dword ptr [esp + 0x58], 0xffffffff */
    P_U32((esp + 0x58u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1379DC: mov byte ptr [esp + 0x5c], bl */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 1379E0: mov byte ptr [esp + 0x5e], bl */
    P_U8((esp + 0x5Eu), 0) = (uint8_t)(LO8(ebx));
    /* 1379E4: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1379EA: jbe 0x1379fe */
    if (CC_BE(fl)) goto L_1379FE;
    /* 1379EC: movss xmm1, dword ptr [eax + 0x11d4] */
    xm1.u[0] = U32((eax + 0x11D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1379F4: divss xmm1, dword ptr [0x3f76c0] */
    xm1.f[0] = xm1.f[0] / F32(0x003F76C0u, 0);
    /* 1379FC: jmp 0x137a06 */
    goto L_137A06;
L_1379FE: ;
    /* 1379FE: movss xmm1, dword ptr [0x3b1aac] */
    xm1.u[0] = U32(0x003B1AACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_137A06: ;
    /* 137A06: mov eax, dword ptr [eax + 0x1920] */
    eax = U32((eax + 0x1920u), 0);
    /* 137A0C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137A0E: mov ecx, dword ptr [ebp + 0xac] */
    ecx = U32((ebp + 0xACu), 0);
    /* 137A14: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 137A1A: mov byte ptr [esp + 0x5d], bl */
    P_U8((esp + 0x5Du), 0) = (uint8_t)(LO8(ebx));
    /* 137A1E: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 137A22: jne 0x137c4a */
    if (CC_NE(fl)) goto L_137C4A;
    /* 137A28: comiss xmm1, dword ptr [ebp + 0x9c] */
    lf_comiss(&fl, xm1.f[0], F32((ebp + 0x9Cu), 0));
    /* 137A2F: jbe 0x137a3f */
    if (CC_BE(fl)) goto L_137A3F;
    /* 137A31: movss xmm1, dword ptr [ebp + 0x9c] */
    xm1.u[0] = U32((ebp + 0x9Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137A39: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
L_137A3F: ;
    /* 137A3F: addss xmm2, dword ptr [0x3a6d84] */
    xm2.f[0] = xm2.f[0] + F32(0x003A6D84u, 0);
    /* 137A47: movss dword ptr [0x40e4fc], xmm2 */
    U32(0x0040E4FCu, 0) = xm2.u[0];
    /* 137A4F: movss xmm2, dword ptr [0x3b1af0] */
    xm2.u[0] = U32(0x003B1AF0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 137A57: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 137A5A: mov byte ptr [esp + 0x5c], 1 */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(0x1u);
    /* 137A5F: jbe 0x137bab */
    if (CC_BE(fl)) goto L_137BAB;
    /* 137A65: fld dword ptr [esp + 0x64] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x64u), 0)));
    /* 137A69: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 137A6F: fmul qword ptr [0x3b2120] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B2120u));
    /* 137A75: fmul dword ptr [0x3b2118] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2118u, 0))));
    /* 137A7B: fadd dword ptr [0x3b1e34] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1E34u, 0))));
    /* 137A81: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_137A85: ;
    /* 137A85: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137A8B: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 137A8E: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 137A8F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 137A92: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 137A98: jnp 0x137af2 */
    if (CC_NP(fl)) goto L_137AF2;
    /* 137A9A: mov eax, 0x3ad7a0 */
    eax = 0x3AD7A0u;
    /* 137A9F: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 137AA4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 137AA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137AA9: lea ebx, [esp + 0x14] */
    ebx = (esp + 0x14u);
    /* 137AAD: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 137AB2: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 137AB6: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 137ABB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 137ABD: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 137AC1: je 0x137aed */
    if (CC_E(fl)) goto L_137AED;
    /* 137AC3: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137AC9: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 137ACD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137ACE: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 137AD3: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 137AD9: call 0x1cddb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDDB0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 137ADE: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 137AE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137AE3: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 137AE8: call 0x1cddb0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_001CDDB0)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
L_137AED: ;
    /* 137AED: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 137AF0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_137AF2: ;
    /* 137AF2: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137AF8: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 137AFB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 137AFC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 137AFF: jnp 0x137b36 */
    if (CC_NP(fl)) goto L_137B36;
    /* 137B01: mov eax, dword ptr [ebp + 0xac] */
    eax = U32((ebp + 0xACu), 0);
    /* 137B07: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137B09: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 137B0D: je 0x137b36 */
    if (CC_E(fl)) goto L_137B36;
    /* 137B0F: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 137B13: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137B14: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 137B19: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 137B1F: call 0x1cddb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDDB0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 137B24: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 137B28: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137B29: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 137B2E: call 0x1cddb0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_001CDDB0)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 137B33: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_137B36: ;
    /* 137B36: movss xmm1, dword ptr [esp + 0x64] */
    xm1.u[0] = P_U32((esp + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137B3C: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 137B3F: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 137B40: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 137B43: jnp 0x137b9b */
    if (CC_NP(fl)) goto L_137B9B;
    /* 137B45: mov eax, 0x3ad794 */
    eax = 0x3AD794u;
    /* 137B4A: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 137B4F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 137B53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137B54: lea ebx, [esp + 0x14] */
    ebx = (esp + 0x14u);
    /* 137B58: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 137B5D: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 137B61: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 137B66: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 137B68: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 137B6C: je 0x137b98 */
    if (CC_E(fl)) goto L_137B98;
    /* 137B6E: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137B74: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 137B78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137B79: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 137B7E: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 137B84: call 0x1cddb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDDB0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 137B89: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 137B8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137B8E: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 137B93: call 0x1cddb0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_001CDDB0)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
L_137B98: ;
    /* 137B98: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_137B9B: ;
    /* 137B9B: movss dword ptr [ebp + 0x9c], xmm0 */
    U32((ebp + 0x9Cu), 0) = xm0.u[0];
    /* 137BA3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 137BA4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 137BA5: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 137BA8: ret 4 */
    goto Lret;
L_137BAB: ;
    /* 137BAB: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 137BB3: fld dword ptr [esp + 0x64] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x64u), 0)));
    /* 137BB7: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 137BBA: jbe 0x137be9 */
    if (CC_BE(fl)) goto L_137BE9;
    /* 137BBC: fsub dword ptr [0x3b1af0] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 137BC2: fmul qword ptr [0x3b2110] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B2110u));
    /* 137BC8: fld dword ptr [0x3a5e18] */
    fp[1] = x87_ld(xb_u2f(U32(0x003A5E18u, 0)));
    /* 137BCE: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 137BD0: fadd dword ptr [0x39d434] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x0039D434u, 0))));
    /* 137BD6: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 137BDA: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 137BE0: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 137BE4: jmp 0x137a85 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_137A85; }
L_137BE9: ;
    /* 137BE9: movss xmm3, dword ptr [0x3a59b8] */
    xm3.u[0] = U32(0x003A59B8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 137BF1: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 137BF4: jbe 0x137c1d */
    if (CC_BE(fl)) goto L_137C1D;
    /* 137BF6: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 137BFC: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 137C02: fmul qword ptr [0x3b2110] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B2110u));
    /* 137C08: fmul dword ptr [0x3b1b98] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B98u, 0))));
    /* 137C0E: fsubr dword ptr [0x3b1b98] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1B98u, 0))), fp[0]);
    /* 137C14: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 137C18: jmp 0x137a85 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_137A85; }
L_137C1D: ;
    /* 137C1D: fsub dword ptr [0x3a59b8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003A59B8u, 0))));
    /* 137C23: fmul qword ptr [0x3b2110] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B2110u));
    /* 137C29: fld dword ptr [0x3b210c] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B210Cu, 0)));
    /* 137C2F: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 137C31: fadd dword ptr [0x3b1a44] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 137C37: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 137C3B: fmul dword ptr [0x3b1aac] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AACu, 0))));
    /* 137C41: fstp dword ptr [esp + 0x64] */
    P_U32((esp + 0x64u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 137C45: jmp 0x137af2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_137AF2; }
L_137C4A: ;
    /* 137C4A: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 137C4D: jne 0x137c82 */
    if (CC_NE(fl)) goto L_137C82;
    /* 137C4F: cmp byte ptr [ebp + 0xc4], bl */
    (void)lf_sub(&fl, U8((ebp + 0xC4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 137C55: je 0x137c82 */
    if (CC_E(fl)) goto L_137C82;
    /* 137C57: movss xmm0, dword ptr [0x47a3ec] */
    xm0.u[0] = U32(0x0047A3ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137C5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137C60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137C61: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 137C65: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 137C6A: mov byte ptr [esp + 0x64], 1 */
    P_U8((esp + 0x64u), 0) = (uint8_t)(0x1u);
    /* 137C6F: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 137C75: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 137C7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 137C7B: mov byte ptr [ebp + 0xc4], bl */
    U8((ebp + 0xC4u), 0) = (uint8_t)(LO8(ebx));
    /* 137C81: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_137C82: ;
    /* 137C82: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 137C83: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 137C84: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 137C87: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
