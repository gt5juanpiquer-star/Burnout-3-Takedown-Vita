/* 0x00193990 — elevado automáticamente de 3008 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001935F0` branches on wreck/respawn state at `001939AD..001939D9`; || * Score tick `FUN_001935F0`, stage selection `001936C9..00193707`, invokes */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern float xb_xm0_ret;
extern void fn_00011510(void);
extern void fn_00013CD0(void);
extern void fn_000173D0(void);
extern void fn_00053820(void);
extern void fn_0011A090(void);
extern void fn_001208C0(void);
extern void fn_00179AA0(void);
extern void fn_0017A7C0(void);
extern void fn_0017E3D0(void);
extern void fn_0018E3F0(void);
extern void fn_00194830(void);
extern void fn_001948F0(void);
extern void fn_00194940(void);
extern void fn_00194E20(void);
extern void fn_00195280(void);
extern void fn_00195830(void);
extern void fn_00195D40(void);
extern void fn_00196080(void);
extern void fn_00196CE0(void);
extern void fn_00196F80(void);
extern void fn_001971B0(void);
extern void fn_001973E0(void);
extern void fn_00197520(void);
extern void fn_00197600(void);
extern void fn_00199420(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00193990(uint32_t eax)
{
    XB_COV(3680);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_193990: ;
    /* 193990: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193991: mov ebp, esp */
    ebp = esp;
    /* 193993: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 193996: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 193999: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19399A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19399B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19399C: mov edi, eax */
    edi = eax;
    /* 19399E: lea ecx, [edi + 0x124] */
    ecx = (edi + 0x124u);
    /* 1939A4: mov esi, 1 */
    esi = 0x1u;
    /* 1939A9: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 1939AB: call 0x199420 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u)fn_00199420)(eax, ecx);
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* 1939B0: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 1939B6: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 1939BA: movaps xmmword ptr [edi + 0x2b0], xmm0 */
    lf_store_ps((edi + 0x2B0u), &xm0);
    /* 1939C1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1939C4: comiss xmm0, dword ptr [edi + 0x2d0] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x2D0u), 0));
    /* 1939CB: jbe 0x1939cf */
    if (CC_BE(fl)) goto L_1939CF;
    /* 1939CD: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_1939CF: ;
    /* 1939CF: mov ecx, dword ptr [edi + 0xc8] */
    ecx = U32((edi + 0xC8u), 0);
    /* 1939D5: cmp dword ptr [ecx + 0x1920], 2 */
    (void)lf_sub(&fl, U32((ecx + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1939DC: jne 0x1939e0 */
    if (CC_NE(fl)) goto L_1939E0;
    /* 1939DE: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_1939E0: ;
    /* 1939E0: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1939E5: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1939EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1939EC: je 0x193a13 */
    if (CC_E(fl)) goto L_193A13;
    /* 1939EE: mov edx, dword ptr [edi + 0xc8] */
    edx = U32((edi + 0xC8u), 0);
    /* 1939F4: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 1939FB: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1939FE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 193A01: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 193A07: mov al, byte ptr [ecx + 0x210] */
    SET_LO8(eax, U8((ecx + 0x210u), 0));
    /* 193A0D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 193A0F: je 0x193a13 */
    if (CC_E(fl)) goto L_193A13;
    /* 193A11: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_193A13: ;
    /* 193A13: mov eax, dword ptr [edi + 0x27c] */
    eax = U32((edi + 0x27Cu), 0);
    /* 193A19: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 193A1C: je 0x193b24 */
    if (CC_E(fl)) goto L_193B24;
    /* 193A22: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 193A23: je 0x193aac */
    if (CC_E(fl)) goto L_193AAC;
    /* 193A29: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 193A2A: je 0x193a44 */
    if (CC_E(fl)) goto L_193A44;
    /* 193A2C: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 193A32: lea ecx, [edi + 0xcc] */
    ecx = (edi + 0xCCu);
    /* 193A38: call 0x17a7c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0017A7C0)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 193A3D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 193A3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 193A3F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 193A40: mov esp, ebp */
    esp = ebp;
    /* 193A42: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 193A43: ret  */
    goto Lret;
L_193A44: ;
    /* 193A44: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193A4C: subss xmm0, dword ptr [edi + 0x280] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x280u), 0);
    /* 193A54: movss dword ptr [edi + 0xc], xmm0 */
    U32((edi + 0xCu), 0) = xm0.u[0];
    /* 193A59: subss xmm0, dword ptr [edi + 0x2cc] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x2CCu), 0);
    /* 193A61: movss dword ptr [edi + 0x2c8], xmm0 */
    U32((edi + 0x2C8u), 0) = xm0.u[0];
    /* 193A69: movss xmm0, dword ptr [edi + 0x28c] */
    xm0.u[0] = U32((edi + 0x28Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193A71: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 193A78: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 193A79: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 193A7C: mov esi, edi */
    esi = edi;
    /* 193A7E: jp 0x193a8a */
    if (CC_P(fl)) goto L_193A8A;
    /* 193A80: call 0x194830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00194830)(esi);
    /* 193A85: jmp 0x193d13 */
    goto L_193D13;
L_193A8A: ;
    /* 193A8A: mov edx, dword ptr [edi + 0x2dc] */
    edx = U32((edi + 0x2DCu), 0);
    /* 193A90: cmp edx, dword ptr [edi + 0x2e0] */
    (void)lf_sub(&fl, edx, U32((edi + 0x2E0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 193A96: jl 0x193aa2 */
    if (CC_L(fl)) goto L_193AA2;
    /* 193A98: call 0x1948f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001948F0)(esi);
    /* 193A9D: jmp 0x193d13 */
    goto L_193D13;
L_193AA2: ;
    /* 193AA2: call 0x194940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00194940)(esi);
    /* 193AA7: jmp 0x193d13 */
    goto L_193D13;
L_193AAC: ;
    /* 193AAC: movss xmm0, dword ptr [edi + 0x280] */
    xm0.u[0] = U32((edi + 0x280u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193AB4: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 193ABB: jb 0x193b0f */
    if (CC_B(fl)) goto L_193B0F;
    /* 193ABD: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193AC5: comiss xmm0, dword ptr [edi + 0x280] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x280u), 0));
    /* 193ACC: jbe 0x193b0f */
    if (CC_BE(fl)) goto L_193B0F;
    /* 193ACE: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 193AD4: mov ecx, dword ptr [eax + 0x179c] */
    ecx = U32((eax + 0x179Cu), 0);
    /* 193ADA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 193ADC: jne 0x193aec */
    if (CC_NE(fl)) goto L_193AEC;
    /* 193ADE: mov dword ptr [eax + 0x179c], esi */
    U32((eax + 0x179Cu), 0) = (uint32_t)(esi);
    /* 193AE4: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_193AEC: ;
    /* 193AEC: subss xmm0, dword ptr [edi + 0x280] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x280u), 0);
    /* 193AF4: mov esi, edi */
    esi = edi;
    /* 193AF6: movss dword ptr [edi + 0xc], xmm0 */
    U32((edi + 0xCu), 0) = xm0.u[0];
    /* 193AFB: mov dword ptr [edi + 0x27c], 2 */
    U32((edi + 0x27Cu), 0) = (uint32_t)(0x2u);
    /* 193B05: call 0x194830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00194830)(esi);
    /* 193B0A: jmp 0x193d13 */
    goto L_193D13;
L_193B0F: ;
    /* 193B0F: push 0x54fcc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FCC0u;
    /* 193B14: call 0x53820 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00053820)(P_U32(esp, 0));
    esp += 4;
    /* 193B19: movsx eax, word ptr [edi] */
    eax = SX16(U16((edi), 0));
    /* 193B1C: mov dword ptr [edi + 0x44], eax */
    U32((edi + 0x44u), 0) = (uint32_t)(eax);
    /* 193B1F: jmp 0x193d0b */
    goto L_193D0B;
L_193B24: ;
    /* 193B24: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 193B2A: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 193B30: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 193B32: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 193B38: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193B40: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 193B43: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 193B46: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 193B48: je 0x193b7e */
    if (CC_E(fl)) goto L_193B7E;
    /* 193B4A: mov al, byte ptr [edi + 0xa0] */
    SET_LO8(eax, U8((edi + 0xA0u), 0));
    /* 193B50: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 193B52: je 0x193b7e */
    if (CC_E(fl)) goto L_193B7E;
    /* 193B54: movss xmm1, dword ptr [edi + 0x280] */
    xm1.u[0] = U32((edi + 0x280u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 193B5C: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 193B63: jb 0x193b76 */
    if (CC_B(fl)) goto L_193B76;
    /* 193B65: movss xmm2, dword ptr [0x3b1a58] */
    xm2.u[0] = U32(0x003B1A58u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 193B6D: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 193B71: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 193B74: jae 0x193b93 */
    if (CC_AE(fl)) goto L_193B93;
L_193B76: ;
    /* 193B76: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 193B78: jne 0x193cf8 */
    if (CC_NE(fl)) goto L_193CF8;
L_193B7E: ;
    /* 193B7E: movss xmm1, dword ptr [edi + 0x280] */
    xm1.u[0] = U32((edi + 0x280u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 193B86: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 193B8D: jb 0x193cf8 */
    if (CC_B(fl)) goto L_193CF8;
L_193B93: ;
    /* 193B93: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 193B99: mov ecx, dword ptr [eax + 0x179c] */
    ecx = U32((eax + 0x179Cu), 0);
    /* 193B9F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 193BA1: jne 0x193c0b */
    if (CC_NE(fl)) goto L_193C0B;
    /* 193BA3: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 193BAA: movss xmm0, dword ptr [0x60e97c] */
    xm0.u[0] = U32(0x0060E97Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193BB2: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 193BB5: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 193BB8: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 193BBE: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 193BC3: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 193BC9: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 193BCF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 193BD1: jne 0x193bf7 */
    if (CC_NE(fl)) goto L_193BF7;
    /* 193BD3: cmp byte ptr [eax + 0x27d8], 1 */
    (void)lf_sub(&fl, U8((eax + 0x27D8u), 0), 0x1u, 0xFFu, 0x80u);
    /* 193BDA: je 0x193bf7 */
    if (CC_E(fl)) goto L_193BF7;
    /* 193BDC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 193BDF: mov byte ptr [eax + 0x27d8], 1 */
    U8((eax + 0x27D8u), 0) = (uint8_t)(0x1u);
    /* 193BE6: movaps xmmword ptr [eax + 0x19d0], xmm0 */
    lf_store_ps((eax + 0x19D0u), &xm0);
    /* 193BED: add eax, 0x1a00 */
    eax = lf_add(&fl, eax, 0x1A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 193BF2: call 0x179aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00179AA0)(eax);
L_193BF7: ;
    /* 193BF7: mov ecx, dword ptr [edi + 0xc8] */
    ecx = U32((edi + 0xC8u), 0);
    /* 193BFD: mov dword ptr [ecx + 0x179c], esi */
    U32((ecx + 0x179Cu), 0) = (uint32_t)(esi);
    /* 193C03: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_193C0B: ;
    /* 193C0B: comiss xmm0, dword ptr [edi + 0x280] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x280u), 0));
    /* 193C12: jbe 0x193ca9 */
    if (CC_BE(fl)) goto L_193CA9;
    /* 193C18: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 193C1E: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 193C24: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 193C26: jne 0x193c95 */
    if (CC_NE(fl)) goto L_193C95;
    /* 193C28: mov cl, byte ptr [eax + 0x27d8] */
    SET_LO8(ecx, U8((eax + 0x27D8u), 0));
    /* 193C2E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 193C30: je 0x193c68 */
    if (CC_E(fl)) goto L_193C68;
    /* 193C32: mov edx, dword ptr [eax + 0x2440] */
    edx = U32((eax + 0x2440u), 0);
    /* 193C38: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193C40: mov byte ptr [eax + 0x27d8], 0 */
    U8((eax + 0x27D8u), 0) = (uint8_t)(0x0u);
    /* 193C47: movss dword ptr [edx + 0x1534], xmm0 */
    U32((edx + 0x1534u), 0) = xm0.u[0];
    /* 193C4F: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 193C55: cmp dword ptr [eax + 0x1524], 4 */
    (void)lf_sub(&fl, U32((eax + 0x1524u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 193C5C: jne 0x193c68 */
    if (CC_NE(fl)) goto L_193C68;
    /* 193C5E: mov dword ptr [eax + 0x1524], 0 */
    U32((eax + 0x1524u), 0) = (uint32_t)(0x0u);
L_193C68: ;
    /* 193C68: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 193C6E: mov ecx, dword ptr [eax + 0x27d0] */
    ecx = U32((eax + 0x27D0u), 0);
    /* 193C74: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 193C7A: mov edx, dword ptr [ecx + 0x4cfee0] */
    edx = U32((ecx + 0x4CFEE0u), 0);
    /* 193C80: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 193C86: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 193C88: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 193C8A: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 193C8D: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_193C95: ;
    /* 193C95: subss xmm0, dword ptr [edi + 0x280] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x280u), 0);
    /* 193C9D: mov dword ptr [edi + 0x27c], 2 */
    U32((edi + 0x27Cu), 0) = (uint32_t)(0x2u);
    /* 193CA7: jmp 0x193cd5 */
    goto L_193CD5;
L_193CA9: ;
    /* 193CA9: movss xmm1, dword ptr [edi + 0x280] */
    xm1.u[0] = U32((edi + 0x280u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 193CB1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 193CB5: movss xmm0, dword ptr [0x392964] */
    xm0.u[0] = U32(0x00392964u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193CBD: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 193CC0: jb 0x193ccc */
    if (CC_B(fl)) goto L_193CCC;
    /* 193CC2: push 0x54fcc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FCC0u;
    /* 193CC7: call 0x53820 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00053820)(P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
L_193CCC: ;
    /* 193CCC: movsx eax, word ptr [edi] */
    eax = SX16(U16((edi), 0));
    /* 193CCF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 193CD2: mov dword ptr [edi + 0x44], eax */
    U32((edi + 0x44u), 0) = (uint32_t)(eax);
L_193CD5: ;
    /* 193CD5: movss dword ptr [edi + 0xc], xmm0 */
    U32((edi + 0xCu), 0) = xm0.u[0];
    /* 193CDA: movss xmm0, dword ptr [edi + 0x28c] */
    xm0.u[0] = U32((edi + 0x28Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193CE2: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 193CE9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 193CEA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 193CED: jp 0x193d13 */
    if (CC_P(fl)) goto L_193D13;
    /* 193CEF: mov esi, edi */
    esi = edi;
    /* 193CF1: call 0x194830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00194830)(esi);
    /* 193CF6: jmp 0x193d13 */
    goto L_193D13;
L_193CF8: ;
    /* 193CF8: mov ecx, dword ptr [edi + 0xc8] */
    ecx = U32((edi + 0xC8u), 0);
    /* 193CFE: mov byte ptr [ecx + 0x18f8], 0 */
    U8((ecx + 0x18F8u), 0) = (uint8_t)(0x0u);
    /* 193D05: movsx edx, word ptr [edi] */
    edx = SX16(U16((edi), 0));
    /* 193D08: mov dword ptr [edi + 0x44], edx */
    U32((edi + 0x44u), 0) = (uint32_t)(edx);
L_193D0B: ;
    /* 193D0B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 193D0E: movss dword ptr [edi + 0xc], xmm0 */
    U32((edi + 0xCu), 0) = xm0.u[0];
L_193D13: ;
    /* 193D13: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 193D15: je 0x193d39 */
    if (CC_E(fl)) goto L_193D39;
    /* 193D17: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193D1C: comiss xmm0, dword ptr [edi + 0x2d0] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x2D0u), 0));
    /* 193D23: jb 0x193d39 */
    if (CC_B(fl)) goto L_193D39;
    /* 193D25: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 193D28: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 193D2A: jne 0x193d39 */
    if (CC_NE(fl)) goto L_193D39;
    /* 193D2C: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 193D32: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 193D34: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
L_193D39: ;
    /* 193D39: mov esi, dword ptr [edi + 0xc8] */
    esi = U32((edi + 0xC8u), 0);
    /* 193D3F: mov eax, dword ptr [esi + 0x179c] */
    eax = U32((esi + 0x179Cu), 0);
    /* 193D45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 193D47: je 0x1941d5 */
    if (CC_E(fl)) goto L_1941D5;
    /* 193D4D: mov al, byte ptr [esi + 0x18fa] */
    SET_LO8(eax, U8((esi + 0x18FAu), 0));
    /* 193D53: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 193D55: movaps xmm1, xmmword ptr [edi + 0x2a0] */
    lf_load_ps(&xm1, (edi + 0x2A0u));
    /* 193D5C: movaps xmm0, xmmword ptr [edi + 0x2b0] */
    lf_load_ps(&xm0, (edi + 0x2B0u));
    /* 193D63: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 193D66: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 193D6B: jne 0x193e20 */
    if (CC_NE(fl)) goto L_193E20;
    /* 193D71: mov al, byte ptr [esi + 0x18fb] */
    SET_LO8(eax, U8((esi + 0x18FBu), 0));
    /* 193D77: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 193D79: jne 0x193e20 */
    if (CC_NE(fl)) goto L_193E20;
    /* 193D7F: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 193D83: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 193D88: movss xmm1, dword ptr [edi + 0x288] */
    xm1.u[0] = U32((edi + 0x288u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 193D90: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 193D94: mov esi, edi */
    esi = edi;
    /* 193D96: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 193D9C: movss dword ptr [edi + 0x288], xmm1 */
    U32((edi + 0x288u), 0) = xm1.u[0];
    /* 193DA4: call 0x194e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00194E20)(esi);
    /* 193DA9: call 0x195280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00195280)(esi);
    /* 193DAE: mov eax, edi */
    eax = edi;
    /* 193DB0: call 0x195830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00195830)(eax);
    /* 193DB5: call 0x195d40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00195D40)(edi);
    /* 193DBA: call 0x196080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00196080)(edi);
    /* 193DBF: mov eax, edi */
    eax = edi;
    /* 193DC1: call 0x197600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00197600)(eax);
    /* 193DC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193DC7: call 0x197520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00197520)(P_U32(esp, 0));
    esp += 4;
    /* 193DCC: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 193DD2: call 0x196ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_00196CE0)(edi, xm1.f[0]);
    /* 193DD7: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 193DDD: call 0x196f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_00196F80)(edi, xm1.f[0]);
    /* 193DE2: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 193DE8: call 0x1971b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_001971B0)(edi, xm1.f[0]);
    /* 193DED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193DEE: call 0x1973e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001973E0)(P_U32(esp, 0));
    esp += 4;
    /* 193DF3: movss xmm0, dword ptr [edi + 0x58c] */
    xm0.u[0] = U32((edi + 0x58Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193DFB: addss xmm0, dword ptr [0x3f77ec] */
    xm0.f[0] = xm0.f[0] + F32(0x003F77ECu, 0);
    /* 193E03: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 193E08: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 193E0B: jbe 0x194084 */
    if (CC_BE(fl)) goto L_194084;
    /* 193E11: mov dword ptr [edi + 0x590], 0 */
    U32((edi + 0x590u), 0) = (uint32_t)(0x0u);
    /* 193E1B: jmp 0x194084 */
    goto L_194084;
L_193E20: ;
    /* 193E20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 193E21: call 0x1973e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001973E0)(P_U32(esp, 0));
    esp += 4;
    /* 193E26: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 193E29: mov dword ptr [edi + 0x3e8], eax */
    U32((edi + 0x3E8u), 0) = (uint32_t)(eax);
    /* 193E2F: mov dword ptr [edi + 0x3ec], eax */
    U32((edi + 0x3ECu), 0) = (uint32_t)(eax);
    /* 193E35: mov eax, dword ptr [edi + 0x5b4] */
    eax = U32((edi + 0x5B4u), 0);
    /* 193E3B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 193E3D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 193E40: mov dword ptr [edi + 0x3d0], ecx */
    U32((edi + 0x3D0u), 0) = (uint32_t)(ecx);
    /* 193E46: mov dword ptr [edi + 0x590], ecx */
    U32((edi + 0x590u), 0) = (uint32_t)(ecx);
    /* 193E4C: mov byte ptr [edi + 0x3c8], cl */
    U8((edi + 0x3C8u), 0) = (uint8_t)(LO8(ecx));
    /* 193E52: mov byte ptr [edi + 0x3c9], cl */
    U8((edi + 0x3C9u), 0) = (uint8_t)(LO8(ecx));
    /* 193E58: mov byte ptr [edi + 0x3ca], cl */
    U8((edi + 0x3CAu), 0) = (uint8_t)(LO8(ecx));
    /* 193E5E: mov byte ptr [edi + 0x5b8], cl */
    U8((edi + 0x5B8u), 0) = (uint8_t)(LO8(ecx));
    /* 193E64: je 0x193e7d */
    if (CC_E(fl)) goto L_193E7D;
    /* 193E66: mov edx, dword ptr [eax*4 + 0x73a558] */
    edx = U32((eax * 4 + 0x73A558u), 0);
    /* 193E6D: mov byte ptr [edx + 0x1688], cl */
    U8((edx + 0x1688u), 0) = (uint8_t)(LO8(ecx));
    /* 193E73: mov dword ptr [edi + 0x5b4], 0xffffffff */
    U32((edi + 0x5B4u), 0) = (uint32_t)(0xFFFFFFFFu);
L_193E7D: ;
    /* 193E7D: cmp dword ptr [0x73a54c], ecx */
    (void)lf_sub(&fl, U32(0x0073A54Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 193E83: jle 0x193ed6 */
    if (CC_LE(fl)) goto L_193ED6;
    /* 193E85: mov edx, 0xfffffaa2 */
    edx = 0xFFFFFAA2u;
    /* 193E8A: lea eax, [edi + 0x55e] */
    eax = (edi + 0x55Eu);
    /* 193E90: lea ecx, [edi + 0x528] */
    ecx = (edi + 0x528u);
    /* 193E96: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 193E98: jmp 0x193ea0 */
    goto L_193EA0;
L_193EA0: ;
    /* 193EA0: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 193EA8: mov byte ptr [eax - 0x126], 0 */
    U8((eax + 0xFFFFFEDAu), 0) = (uint8_t)(0x0u);
    /* 193EAF: movss dword ptr [ecx - 0xe8], xmm0 */
    U32((ecx + 0xFFFFFF18u), 0) = xm0.u[0];
    /* 193EB7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 193EBA: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 193EBE: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 193EC1: mov byte ptr [eax - 6], 0 */
    U8((eax + 0xFFFFFFFAu), 0) = (uint8_t)(0x0u);
    /* 193EC5: mov ebx, dword ptr [0x73a54c] */
    ebx = U32(0x0073A54Cu, 0);
    /* 193ECB: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 193ECE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 193ECF: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 193ED2: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 193ED4: jl 0x193ea0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_193EA0; }
L_193ED6: ;
    /* 193ED6: mov eax, dword ptr [edi + 0x358] */
    eax = U32((edi + 0x358u), 0);
    /* 193EDC: mov cl, byte ptr [edi + 0x369] */
    SET_LO8(ecx, U8((edi + 0x369u), 0));
    /* 193EE2: mov edx, dword ptr [edi + 0x370] */
    edx = U32((edi + 0x370u), 0);
    /* 193EE8: mov dword ptr [edi + 0x360], eax */
    U32((edi + 0x360u), 0) = (uint32_t)(eax);
    /* 193EEE: mov byte ptr [edi + 0x36a], cl */
    U8((edi + 0x36Au), 0) = (uint8_t)(LO8(ecx));
    /* 193EF4: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 193EF7: mov dword ptr [edi + 0x35c], eax */
    U32((edi + 0x35Cu), 0) = (uint32_t)(eax);
    /* 193EFD: mov byte ptr [edi + 0x368], 0 */
    U8((edi + 0x368u), 0) = (uint8_t)(0x0u);
    /* 193F04: mov byte ptr [edi + 0x369], 0xff */
    U8((edi + 0x369u), 0) = (uint8_t)(0xFFu);
    /* 193F0B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 193F0E: movss dword ptr [edi + 0x358], xmm0 */
    U32((edi + 0x358u), 0) = xm0.u[0];
    /* 193F16: mov ecx, dword ptr [edi + 0x374] */
    ecx = U32((edi + 0x374u), 0);
    /* 193F1C: mov dl, byte ptr [edi + 0x385] */
    SET_LO8(edx, U8((edi + 0x385u), 0));
    /* 193F22: mov eax, dword ptr [edi + 0x38c] */
    eax = U32((edi + 0x38Cu), 0);
    /* 193F28: mov dword ptr [edi + 0x37c], ecx */
    U32((edi + 0x37Cu), 0) = (uint32_t)(ecx);
    /* 193F2E: mov byte ptr [edi + 0x386], dl */
    U8((edi + 0x386u), 0) = (uint8_t)(LO8(edx));
    /* 193F34: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 193F37: mov dword ptr [edi + 0x378], ecx */
    U32((edi + 0x378u), 0) = (uint32_t)(ecx);
    /* 193F3D: movss dword ptr [edi + 0x374], xmm0 */
    U32((edi + 0x374u), 0) = xm0.u[0];
    /* 193F45: mov byte ptr [edi + 0x384], 0 */
    U8((edi + 0x384u), 0) = (uint8_t)(0x0u);
    /* 193F4C: mov byte ptr [edi + 0x385], 0xff */
    U8((edi + 0x385u), 0) = (uint8_t)(0xFFu);
    /* 193F53: mov edx, dword ptr [edi + 0x390] */
    edx = U32((edi + 0x390u), 0);
    /* 193F59: mov al, byte ptr [edi + 0x3a1] */
    SET_LO8(eax, U8((edi + 0x3A1u), 0));
    /* 193F5F: mov ecx, dword ptr [edi + 0x3a8] */
    ecx = U32((edi + 0x3A8u), 0);
    /* 193F65: mov dword ptr [edi + 0x398], edx */
    U32((edi + 0x398u), 0) = (uint32_t)(edx);
    /* 193F6B: mov byte ptr [edi + 0x3a2], al */
    U8((edi + 0x3A2u), 0) = (uint8_t)(LO8(eax));
    /* 193F71: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 193F74: mov dword ptr [edi + 0x394], edx */
    U32((edi + 0x394u), 0) = (uint32_t)(edx);
    /* 193F7A: movss dword ptr [edi + 0x390], xmm0 */
    U32((edi + 0x390u), 0) = xm0.u[0];
    /* 193F82: mov byte ptr [edi + 0x3a0], 0 */
    U8((edi + 0x3A0u), 0) = (uint8_t)(0x0u);
    /* 193F89: mov byte ptr [edi + 0x3a1], 0xff */
    U8((edi + 0x3A1u), 0) = (uint8_t)(0xFFu);
    /* 193F90: mov eax, dword ptr [edi + 0x564] */
    eax = U32((edi + 0x564u), 0);
    /* 193F96: mov cl, byte ptr [edi + 0x575] */
    SET_LO8(ecx, U8((edi + 0x575u), 0));
    /* 193F9C: mov edx, dword ptr [edi + 0x57c] */
    edx = U32((edi + 0x57Cu), 0);
    /* 193FA2: mov dword ptr [edi + 0x56c], eax */
    U32((edi + 0x56Cu), 0) = (uint32_t)(eax);
    /* 193FA8: mov byte ptr [edi + 0x576], cl */
    U8((edi + 0x576u), 0) = (uint8_t)(LO8(ecx));
    /* 193FAE: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 193FB1: mov dword ptr [edi + 0x568], eax */
    U32((edi + 0x568u), 0) = (uint32_t)(eax);
    /* 193FB7: movss dword ptr [edi + 0x564], xmm0 */
    U32((edi + 0x564u), 0) = xm0.u[0];
    /* 193FBF: mov byte ptr [edi + 0x574], 0 */
    U8((edi + 0x574u), 0) = (uint8_t)(0x0u);
    /* 193FC6: mov byte ptr [edi + 0x575], 0xff */
    U8((edi + 0x575u), 0) = (uint8_t)(0xFFu);
    /* 193FCD: mov ecx, dword ptr [edi + 0x598] */
    ecx = U32((edi + 0x598u), 0);
    /* 193FD3: mov dl, byte ptr [edi + 0x5a9] */
    SET_LO8(edx, U8((edi + 0x5A9u), 0));
    /* 193FD9: mov eax, dword ptr [edi + 0x5b0] */
    eax = U32((edi + 0x5B0u), 0);
    /* 193FDF: mov dword ptr [edi + 0x5a0], ecx */
    U32((edi + 0x5A0u), 0) = (uint32_t)(ecx);
    /* 193FE5: mov byte ptr [edi + 0x5aa], dl */
    U8((edi + 0x5AAu), 0) = (uint8_t)(LO8(edx));
    /* 193FEB: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 193FEE: mov dword ptr [edi + 0x59c], ecx */
    U32((edi + 0x59Cu), 0) = (uint32_t)(ecx);
    /* 193FF4: movss dword ptr [edi + 0x598], xmm0 */
    U32((edi + 0x598u), 0) = xm0.u[0];
    /* 193FFC: mov byte ptr [edi + 0x5a8], 0 */
    U8((edi + 0x5A8u), 0) = (uint8_t)(0x0u);
    /* 194003: mov byte ptr [edi + 0x5a9], 0xff */
    U8((edi + 0x5A9u), 0) = (uint8_t)(0xFFu);
    /* 19400A: mov edx, dword ptr [edi + 0x5c4] */
    edx = U32((edi + 0x5C4u), 0);
    /* 194010: mov al, byte ptr [edi + 0x5d5] */
    SET_LO8(eax, U8((edi + 0x5D5u), 0));
    /* 194016: mov ecx, dword ptr [edi + 0x5dc] */
    ecx = U32((edi + 0x5DCu), 0);
    /* 19401C: mov dword ptr [edi + 0x5cc], edx */
    U32((edi + 0x5CCu), 0) = (uint32_t)(edx);
    /* 194022: mov byte ptr [edi + 0x5d6], al */
    U8((edi + 0x5D6u), 0) = (uint8_t)(LO8(eax));
    /* 194028: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 19402B: mov dword ptr [edi + 0x5c8], edx */
    U32((edi + 0x5C8u), 0) = (uint32_t)(edx);
    /* 194031: movss dword ptr [edi + 0x5c4], xmm0 */
    U32((edi + 0x5C4u), 0) = xm0.u[0];
    /* 194039: mov byte ptr [edi + 0x5d4], 0 */
    U8((edi + 0x5D4u), 0) = (uint8_t)(0x0u);
    /* 194040: mov byte ptr [edi + 0x5d5], 0xff */
    U8((edi + 0x5D5u), 0) = (uint8_t)(0xFFu);
    /* 194047: mov eax, dword ptr [edi + 0x418] */
    eax = U32((edi + 0x418u), 0);
    /* 19404D: mov cl, byte ptr [edi + 0x429] */
    SET_LO8(ecx, U8((edi + 0x429u), 0));
    /* 194053: mov edx, dword ptr [edi + 0x430] */
    edx = U32((edi + 0x430u), 0);
    /* 194059: mov dword ptr [edi + 0x420], eax */
    U32((edi + 0x420u), 0) = (uint32_t)(eax);
    /* 19405F: mov byte ptr [edi + 0x42a], cl */
    U8((edi + 0x42Au), 0) = (uint8_t)(LO8(ecx));
    /* 194065: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 194068: mov dword ptr [edi + 0x41c], eax */
    U32((edi + 0x41Cu), 0) = (uint32_t)(eax);
    /* 19406E: movss dword ptr [edi + 0x418], xmm0 */
    U32((edi + 0x418u), 0) = xm0.u[0];
    /* 194076: mov byte ptr [edi + 0x428], 0 */
    U8((edi + 0x428u), 0) = (uint8_t)(0x0u);
    /* 19407D: mov byte ptr [edi + 0x429], 0xff */
    U8((edi + 0x429u), 0) = (uint8_t)(0xFFu);
L_194084: ;
    /* 194084: mov esi, dword ptr [edi + 0xc8] */
    esi = U32((edi + 0xC8u), 0);
    /* 19408A: mov al, byte ptr [esi + 0x18fb] */
    SET_LO8(eax, U8((esi + 0x18FBu), 0));
    /* 194090: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194092: jne 0x1940de */
    if (CC_NE(fl)) goto L_1940DE;
    /* 194094: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 194099: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 19409C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 19409F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1940A3: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1940A7: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1940AA: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1940AE: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1940B2: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 1940B7: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1940BB: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1940C1: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 1940C6: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1940CA: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1940CE: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1940D4: addss xmm0, dword ptr [edi + 0x10] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x10u), 0);
    /* 1940D9: movss dword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0];
L_1940DE: ;
    /* 1940DE: mov byte ptr [edi + 0x2c0], 0 */
    U8((edi + 0x2C0u), 0) = (uint8_t)(0x0u);
    /* 1940E5: mov eax, dword ptr [esi + 0x18c4] */
    eax = U32((esi + 0x18C4u), 0);
    /* 1940EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1940ED: je 0x1941d5 */
    if (CC_E(fl)) goto L_1941D5;
    /* 1940F3: movaps xmm1, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm1, (esi + 0x30u));
    /* 1940F7: movaps xmm0, xmmword ptr [esi + 0x18e0] */
    lf_load_ps(&xm0, (esi + 0x18E0u));
    /* 1940FE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 194101: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 194104: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 194108: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 19410B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 19410F: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 194113: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 194117: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 19411B: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 19411F: movss xmm0, dword ptr [0x39b624] */
    xm0.u[0] = U32(0x0039B624u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194127: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 19412C: jbe 0x194135 */
    if (CC_BE(fl)) goto L_194135;
    /* 19412E: mov byte ptr [edi + 0x2c0], 1 */
    U8((edi + 0x2C0u), 0) = (uint8_t)(0x1u);
L_194135: ;
    /* 194135: mov eax, dword ptr [esi + 0x18d0] */
    eax = U32((esi + 0x18D0u), 0);
    /* 19413B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19413D: jl 0x1941d5 */
    if (CC_L(fl)) goto L_1941D5;
    /* 194143: mov ecx, dword ptr [0x73a538] */
    ecx = U32(0x0073A538u, 0);
    /* 194149: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19414B: jle 0x1941d5 */
    if (CC_LE(fl)) goto L_1941D5;
    /* 194151: mov ebx, dword ptr [edi + 0x344] */
    ebx = U32((edi + 0x344u), 0);
    /* 194157: mov dword ptr [edi + 0x34c], eax */
    U32((edi + 0x34Cu), 0) = (uint32_t)(eax);
    /* 19415D: mov eax, dword ptr [esi + 0x18cc] */
    eax = U32((esi + 0x18CCu), 0);
    /* 194163: mov dword ptr [edi + 0x348], eax */
    U32((edi + 0x348u), 0) = (uint32_t)(eax);
    /* 194169: mov ecx, dword ptr [0x73a538] */
    ecx = U32(0x0073A538u, 0);
    /* 19416F: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 194172: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 194173: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 194176: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 194178: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19417B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19417C: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 194180: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194182: mov eax, ecx */
    eax = ecx;
    /* 194184: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 194185: jle 0x1941a3 */
    if (CC_LE(fl)) goto L_1941A3;
    /* 194187: mov ecx, dword ptr [edi + 0x34c] */
    ecx = U32((edi + 0x34Cu), 0);
    /* 19418D: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 194190: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 194192: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 194195: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 194196: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194198: jge 0x1941c9 */
    if (CC_GE(fl)) goto L_1941C9;
    /* 19419A: mov eax, dword ptr [edi + 0x350] */
    eax = U32((edi + 0x350u), 0);
    /* 1941A0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1941A1: jmp 0x1941c3 */
    goto L_1941C3;
L_1941A3: ;
    /* 1941A3: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1941A6: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1941A8: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1941AB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1941AC: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1941AE: jge 0x1941c9 */
    if (CC_GE(fl)) goto L_1941C9;
    /* 1941B0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1941B4: cmp dword ptr [edi + 0x34c], ecx */
    (void)lf_sub(&fl, U32((edi + 0x34Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1941BA: jle 0x1941c9 */
    if (CC_LE(fl)) goto L_1941C9;
    /* 1941BC: mov eax, dword ptr [edi + 0x350] */
    eax = U32((edi + 0x350u), 0);
    /* 1941C2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1941C3: ;
    /* 1941C3: mov dword ptr [edi + 0x350], eax */
    U32((edi + 0x350u), 0) = (uint32_t)(eax);
L_1941C9: ;
    /* 1941C9: mov edx, dword ptr [edi + 0x34c] */
    edx = U32((edi + 0x34Cu), 0);
    /* 1941CF: mov dword ptr [edi + 0x344], edx */
    U32((edi + 0x344u), 0) = (uint32_t)(edx);
L_1941D5: ;
    /* 1941D5: lea ecx, [edi + 0xcc] */
    ecx = (edi + 0xCCu);
    /* 1941DB: mov eax, esi */
    eax = esi;
    /* 1941DD: call 0x17a7c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0017A7C0)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 1941E2: mov al, byte ptr [edi + 0x11e] */
    SET_LO8(eax, U8((edi + 0x11Eu), 0));
    /* 1941E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1941EA: jne 0x1942d2 */
    if (CC_NE(fl)) goto L_1942D2;
    /* 1941F0: mov byte ptr [edi + 0x2d6], al */
    U8((edi + 0x2D6u), 0) = (uint8_t)(LO8(eax));
L_1941F6: ;
    /* 1941F6: mov edx, dword ptr [edi + 0xc8] */
    edx = U32((edi + 0xC8u), 0);
    /* 1941FC: mov al, byte ptr [edx + 0x18fa] */
    SET_LO8(eax, U8((edx + 0x18FAu), 0));
    /* 194202: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194204: jne 0x194401 */
    if (CC_NE(fl)) goto L_194401;
    /* 19420A: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 19420F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194211: je 0x194401 */
    if (CC_E(fl)) goto L_194401;
    /* 194217: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 19421D: cmp ecx, 0x4d4f4c */
    (void)lf_sub(&fl, ecx, 0x4D4F4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 194223: jne 0x194401 */
    if (CC_NE(fl)) goto L_194401;
    /* 194229: mov al, byte ptr [edi + 0x3bc] */
    SET_LO8(eax, U8((edi + 0x3BCu), 0));
    /* 19422F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194231: je 0x194401 */
    if (CC_E(fl)) goto L_194401;
    /* 194237: mov al, byte ptr [edi + 0x3bd] */
    SET_LO8(eax, U8((edi + 0x3BDu), 0));
    /* 19423D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19423F: jl 0x194401 */
    if (CC_L(fl)) goto L_194401;
    /* 194245: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 194247: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 19424A: mov esi, dword ptr [eax*4 + 0x3a4dc0] */
    esi = U32((eax * 4 + 0x3A4DC0u), 0);
    /* 194251: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x40u), 0))(ecx);
    /* 194254: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 194256: je 0x19426e */
    if (CC_E(fl)) goto L_19426E;
    /* 194258: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 19425B: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 19425F: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 194263: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194265: mov dword ptr [edi + 0x4c], edx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 194268: add dword ptr [edi + 0xb8], eax */
    U32((edi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_19426E: ;
    /* 19426E: movsx eax, byte ptr [edi + 0x3bd] */
    eax = SX8(U8((edi + 0x3BDu), 0));
    /* 194275: mov esi, dword ptr [eax*4 + 0x3a4dc0] */
    esi = U32((eax * 4 + 0x3A4DC0u), 0);
    /* 19427C: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 194281: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 194286: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194288: jne 0x194401 */
    if (CC_NE(fl)) goto L_194401;
    /* 19428E: mov eax, dword ptr [edi + 0x254] */
    eax = U32((edi + 0x254u), 0);
    /* 194294: mov ebx, 0x75 */
    ebx = 0x75u;
    /* 194299: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19429B: jle 0x194391 */
    if (CC_LE(fl)) goto L_194391;
    /* 1942A1: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1942A7: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1942AD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1942AF: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 1942B2: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1942B4: je 0x194401 */
    if (CC_E(fl)) goto L_194401;
    /* 1942BA: mov eax, dword ptr [edi + 0x258] */
    eax = U32((edi + 0x258u), 0);
    /* 1942C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1942C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1942C2: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1942C7: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 1942CD: jmp 0x1943fe */
    goto L_1943FE;
L_1942D2: ;
    /* 1942D2: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 1942D8: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 1942DF: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1942E2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1942E5: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 1942EB: movss xmm0, dword ptr [edx + 0xbc] */
    xm0.u[0] = U32((edx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1942F3: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 1942FB: comiss xmm0, dword ptr [0x3a1dc0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A1DC0u, 0));
    /* 194302: jbe 0x1941f6 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1941F6; }
    /* 194308: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194310: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 194316: addss xmm0, dword ptr [edi + 0x3ac] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x3ACu), 0);
    /* 19431E: mov ecx, dword ptr [edi + 0x3c4] */
    ecx = U32((edi + 0x3C4u), 0);
    /* 194324: mov dword ptr [edi + 0x3b4], eax */
    U32((edi + 0x3B4u), 0) = (uint32_t)(eax);
    /* 19432A: movsx eax, byte ptr [edi + 0x3bf] */
    eax = SX8(U8((edi + 0x3BFu), 0));
    /* 194331: movss dword ptr [edi + 0x3ac], xmm0 */
    U32((edi + 0x3ACu), 0) = xm0.u[0];
    /* 194339: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 19433C: mov dword ptr [edi + 0x3b0], edx */
    U32((edi + 0x3B0u), 0) = (uint32_t)(edx);
    /* 194342: mov dl, byte ptr [edi + 0x3bd] */
    SET_LO8(edx, U8((edi + 0x3BDu), 0));
    /* 194348: movsx esi, dl */
    esi = SX8(LO8(edx));
    /* 19434B: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 19434E: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194350: jge 0x194385 */
    if (CC_GE(fl)) goto L_194385;
    /* 194352: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194354: je 0x194385 */
    if (CC_E(fl)) goto L_194385;
    /* 194356: mov ecx, dword ptr [edi + 0x3b8] */
    ecx = U32((edi + 0x3B8u), 0);
    /* 19435C: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 19435F: nop  */
L_194360: ;
    /* 194360: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 194363: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 194364: comiss xmm0, dword ptr [ecx] */
    lf_comiss(&fl, xm0.f[0], F32((ecx), 0));
    /* 194367: jae 0x194379 */
    if (CC_AE(fl)) goto L_194379;
    /* 194369: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19436B: jne 0x194360 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_194360; }
    /* 19436D: mov byte ptr [edi + 0x3bc], 1 */
    U8((edi + 0x3BCu), 0) = (uint8_t)(0x1u);
    /* 194374: jmp 0x194441 */
    goto L_194441;
L_194379: ;
    /* 194379: mov byte ptr [edi + 0x3be], dl */
    U8((edi + 0x3BEu), 0) = (uint8_t)(LO8(edx));
    /* 19437F: mov byte ptr [edi + 0x3bd], al */
    U8((edi + 0x3BDu), 0) = (uint8_t)(LO8(eax));
L_194385: ;
    /* 194385: mov byte ptr [edi + 0x3bc], 1 */
    U8((edi + 0x3BCu), 0) = (uint8_t)(0x1u);
    /* 19438C: jmp 0x194441 */
    goto L_194441;
L_194391: ;
    /* 194391: mov ecx, dword ptr [edi + 0x26c] */
    ecx = U32((edi + 0x26Cu), 0);
    /* 194397: mov byte ptr [edi + 0x135], 0 */
    U8((edi + 0x135u), 0) = (uint8_t)(0x0u);
    /* 19439E: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 1943A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1943A6: jne 0x194401 */
    if (CC_NE(fl)) goto L_194401;
    /* 1943A8: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 1943AE: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 1943B4: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1943B6: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 1943B9: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1943BB: jne 0x1943bf */
    if (CC_NE(fl)) goto L_1943BF;
    /* 1943BD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1943BF: ;
    /* 1943BF: mov ecx, dword ptr [edi + 0x258] */
    ecx = U32((edi + 0x258u), 0);
    /* 1943C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1943C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1943C7: mov dword ptr [edi + 0x254], ebx */
    U32((edi + 0x254u), 0) = (uint32_t)(ebx);
    /* 1943CD: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1943D2: mov edx, dword ptr [edi + 0x26c] */
    edx = U32((edi + 0x26Cu), 0);
    /* 1943D8: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 1943DE: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 1943E4: mov dword ptr [edi + 0x25c], eax */
    U32((edi + 0x25Cu), 0) = (uint32_t)(eax);
    /* 1943EA: mov byte ptr [edi + 0x134], 1 */
    U8((edi + 0x134u), 0) = (uint8_t)(0x1u);
    /* 1943F1: movsx ecx, byte ptr [edi + 0x3bd] */
    ecx = SX8(U8((edi + 0x3BDu), 0));
    /* 1943F8: mov dword ptr [edi + 0x260], ecx */
    U32((edi + 0x260u), 0) = (uint32_t)(ecx);
L_1943FE: ;
    /* 1943FE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_194401: ;
    /* 194401: mov edx, dword ptr [edi + 0x3ac] */
    edx = U32((edi + 0x3ACu), 0);
    /* 194407: mov al, byte ptr [edi + 0x3bd] */
    SET_LO8(eax, U8((edi + 0x3BDu), 0));
    /* 19440D: mov ecx, dword ptr [edi + 0x3c4] */
    ecx = U32((edi + 0x3C4u), 0);
    /* 194413: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 194416: mov dword ptr [edi + 0x3b4], edx */
    U32((edi + 0x3B4u), 0) = (uint32_t)(edx);
    /* 19441C: mov byte ptr [edi + 0x3be], al */
    U8((edi + 0x3BEu), 0) = (uint8_t)(LO8(eax));
    /* 194422: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 194425: mov dword ptr [edi + 0x3b0], edx */
    U32((edi + 0x3B0u), 0) = (uint32_t)(edx);
    /* 19442B: movss dword ptr [edi + 0x3ac], xmm0 */
    U32((edi + 0x3ACu), 0) = xm0.u[0];
    /* 194433: mov byte ptr [edi + 0x3bc], 0 */
    U8((edi + 0x3BCu), 0) = (uint8_t)(0x0u);
    /* 19443A: mov byte ptr [edi + 0x3bd], 0xff */
    U8((edi + 0x3BDu), 0) = (uint8_t)(0xFFu);
L_194441: ;
    /* 194441: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 194446: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194448: jle 0x19446d */
    if (CC_LE(fl)) goto L_19446D;
    /* 19444A: mov ecx, 0xfffffaa2 */
    ecx = 0xFFFFFAA2u;
    /* 19444F: lea eax, [edi + 0x55e] */
    eax = (edi + 0x55Eu);
    /* 194455: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
L_194457: ;
    /* 194457: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 194459: mov byte ptr [eax - 6], dl */
    U8((eax + 0xFFFFFFFAu), 0) = (uint8_t)(LO8(edx));
    /* 19445C: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 19445F: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 194465: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 194466: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 194469: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 19446B: jl 0x194457 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_194457; }
L_19446D: ;
    /* 19446D: movaps xmm0, xmmword ptr [edi + 0x2b0] */
    lf_load_ps(&xm0, (edi + 0x2B0u));
    /* 194474: movaps xmmword ptr [edi + 0x2a0], xmm0 */
    lf_store_ps((edi + 0x2A0u), &xm0);
    /* 19447B: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 194480: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194482: je 0x19454f */
    if (CC_E(fl)) goto L_19454F;
    /* 194488: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 19448E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 194490: je 0x19454f */
    if (CC_E(fl)) goto L_19454F;
    /* 194496: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 194498: mov ecx, esi */
    ecx = esi;
    /* 19449A: call dword ptr [eax + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x90u), 0))(ecx);
    /* 1944A0: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1944A3: je 0x1944d6 */
    if (CC_E(fl)) goto L_1944D6;
    /* 1944A5: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1944A7: mov ecx, esi */
    ecx = esi;
    /* 1944A9: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 1944AF: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1944B2: je 0x1944d6 */
    if (CC_E(fl)) goto L_1944D6;
    /* 1944B4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1944B6: mov ecx, esi */
    ecx = esi;
    /* 1944B8: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 1944BE: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1944C1: je 0x1944d6 */
    if (CC_E(fl)) goto L_1944D6;
    /* 1944C3: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1944C5: mov ecx, esi */
    ecx = esi;
    /* 1944C7: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 1944CD: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1944D0: jne 0x19454f */
    if (CC_NE(fl)) goto L_19454F;
L_1944D6: ;
    /* 1944D6: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 1944DC: movsx esi, byte ptr [eax + 0x19bc] */
    esi = SX8(U8((eax + 0x19BCu), 0));
    /* 1944E3: push 0x73a010 */
    esp -= 4;
    P_U32(esp, 0) = 0x73A010u;
    /* 1944E8: call 0x17e3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017E3D0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1944ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1944EF: jg 0x19454f */
    if (CC_G(fl)) goto L_19454F;
    /* 1944F1: mov al, byte ptr [edi + 0x3cb] */
    SET_LO8(eax, U8((edi + 0x3CBu), 0));
    /* 1944F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1944F9: jne 0x19454f */
    if (CC_NE(fl)) goto L_19454F;
    /* 1944FB: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 194501: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 194507: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 194509: jne 0x19454f */
    if (CC_NE(fl)) goto L_19454F;
    /* 19450B: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 194511: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 194513: je 0x19454f */
    if (CC_E(fl)) goto L_19454F;
    /* 194515: mov eax, dword ptr [eax + 0x27d0] */
    eax = U32((eax + 0x27D0u), 0);
    /* 19451B: cmp eax, dword ptr [0x732340] */
    (void)lf_sub(&fl, eax, U32(0x00732340u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 194521: jge 0x194541 */
    if (CC_GE(fl)) goto L_194541;
    /* 194523: imul eax, eax, 0x4ad0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x4AD0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 194529: add eax, 0x668240 */
    eax = lf_add(&fl, eax, 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 19452E: call 0x11a090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011A090)(eax);
    /* 194533: mov byte ptr [edi + 0x3cb], 1 */
    U8((edi + 0x3CBu), 0) = (uint8_t)(0x1u);
    /* 19453A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19453B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19453C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19453D: mov esp, ebp */
    esp = ebp;
    /* 19453F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 194540: ret  */
    goto Lret;
L_194541: ;
    /* 194541: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194543: call 0x11a090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011A090)(eax);
    /* 194548: mov byte ptr [edi + 0x3cb], 1 */
    U8((edi + 0x3CBu), 0) = (uint8_t)(0x1u);
L_19454F: ;
    /* 19454F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 194550: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 194551: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 194552: mov esp, ebp */
    esp = ebp;
    /* 194554: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 194555: ret  */
    goto Lret;
Lret:
    xk_cr(16, "00193990", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
