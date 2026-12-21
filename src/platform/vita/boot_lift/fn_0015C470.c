/* 0x0015C470 — elevado automáticamente de 3256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_00013F10(void);
extern void fn_00040CF0(void);
extern void fn_000FF670(void);
extern void fn_0015C050(void);
extern void fn_0015C230(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

float fn_0015C470(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3340);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(656), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 656 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_15C470: ;
    /* 15C470: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C471: mov ebp, esp */
    ebp = esp;
    /* 15C473: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C476: sub esp, 0x194 */
    esp = lf_sub(&fl, esp, 0x194u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C47C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15C47F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C480: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C481: mov esi, ecx */
    esi = ecx;
    /* 15C483: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 15C486: cmp dword ptr [esi + 0x6c], eax */
    (void)lf_sub(&fl, U32((esi + 0x6Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15C489: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C48A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15C490: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15C496: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 15C49C: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 15C4A2: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15C4A8: movss dword ptr [esp + 0xc8], xmm0 */
    P_U32((esp + 0xC8u), 0) = xm0.u[0];
    /* 15C4B1: movss dword ptr [esp + 0xcc], xmm0 */
    P_U32((esp + 0xCCu), 0) = xm0.u[0];
    /* 15C4BA: je 0x15c4c7 */
    if (CC_E(fl)) goto L_15C4C7;
    /* 15C4BC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 15C4BF: call 0x15c230 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_0015C230)(eax, ecx, esi);
    /* 15C4C4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_15C4C7: ;
    /* 15C4C7: movsx ebx, byte ptr [esi + 0x60] */
    ebx = SX8(U8((esi + 0x60u), 0));
    /* 15C4CB: imul ebx, ebx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 15C4D1: add ebx, 0x4aeae4 */
    ebx = lf_add(&fl, ebx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C4D7: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 15C4DA: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 15C4DD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C4DF: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 15C4E2: je 0x15c4ec */
    if (CC_E(fl)) goto L_15C4EC;
    /* 15C4E4: movss xmm4, dword ptr [eax + 0xa8] */
    xm4.u[0] = U32((eax + 0xA8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_15C4EC: ;
    /* 15C4EC: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 15C4F2: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15C4F6: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15C4F8: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C4FC: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C502: movss xmm6, dword ptr [0x384e20] */
    xm6.u[0] = U32(0x00384E20u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15C50A: comiss xmm1, xmm6 */
    lf_comiss(&fl, xm1.f[0], xm6.f[0]);
    /* 15C50D: jbe 0x15c51f */
    if (CC_BE(fl)) goto L_15C51F;
    /* 15C50F: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C517: movss dword ptr [ebx + 0x184], xmm1 */
    U32((ebx + 0x184u), 0) = xm1.u[0];
L_15C51F: ;
    /* 15C51F: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 15C522: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 15C525: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C527: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15C52A: je 0x15c534 */
    if (CC_E(fl)) goto L_15C534;
    /* 15C52C: movss xmm2, dword ptr [eax + 0xa4] */
    xm2.u[0] = U32((eax + 0xA4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_15C534: ;
    /* 15C534: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 15C53A: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15C53E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15C540: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C544: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C54A: comiss xmm1, xmm6 */
    lf_comiss(&fl, xm1.f[0], xm6.f[0]);
    /* 15C54D: jbe 0x15c55f */
    if (CC_BE(fl)) goto L_15C55F;
    /* 15C54F: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C557: movss dword ptr [ebx + 0x184], xmm1 */
    U32((ebx + 0x184u), 0) = xm1.u[0];
L_15C55F: ;
    /* 15C55F: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 15C562: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 15C565: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C567: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15C56A: je 0x15c574 */
    if (CC_E(fl)) goto L_15C574;
    /* 15C56C: movss xmm1, dword ptr [eax + 0xb0] */
    xm1.u[0] = U32((eax + 0xB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_15C574: ;
    /* 15C574: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 15C57A: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15C57E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15C580: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C584: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15C58A: comiss xmm3, xmm6 */
    lf_comiss(&fl, xm3.f[0], xm6.f[0]);
    /* 15C58D: jbe 0x15c59f */
    if (CC_BE(fl)) goto L_15C59F;
    /* 15C58F: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15C597: movss dword ptr [ebx + 0x184], xmm3 */
    U32((ebx + 0x184u), 0) = xm3.u[0];
L_15C59F: ;
    /* 15C59F: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 15C5A2: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 15C5A5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C5A7: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 15C5AA: je 0x15c5b4 */
    if (CC_E(fl)) goto L_15C5B4;
    /* 15C5AC: movss xmm3, dword ptr [eax + 0xac] */
    xm3.u[0] = U32((eax + 0xACu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_15C5B4: ;
    /* 15C5B4: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 15C5BA: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15C5BE: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15C5C0: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C5C4: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15C5CA: comiss xmm5, xmm6 */
    lf_comiss(&fl, xm5.f[0], xm6.f[0]);
    /* 15C5CD: jbe 0x15c5df */
    if (CC_BE(fl)) goto L_15C5DF;
    /* 15C5CF: movss xmm5, dword ptr [0x4ae5c0] */
    xm5.u[0] = U32(0x004AE5C0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15C5D7: movss dword ptr [ebx + 0x184], xmm5 */
    U32((ebx + 0x184u), 0) = xm5.u[0];
L_15C5DF: ;
    /* 15C5DF: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 15C5E2: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 15C5E5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C5E7: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 15C5EA: je 0x15c5f4 */
    if (CC_E(fl)) goto L_15C5F4;
    /* 15C5EC: movss xmm5, dword ptr [eax + 0xa0] */
    xm5.u[0] = U32((eax + 0xA0u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_15C5F4: ;
    /* 15C5F4: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* 15C5FA: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15C5FE: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15C600: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C604: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 15C60A: comiss xmm7, xmm6 */
    lf_comiss(&fl, xm7.f[0], xm6.f[0]);
    /* 15C60D: jbe 0x15c61f */
    if (CC_BE(fl)) goto L_15C61F;
    /* 15C60F: movss xmm7, dword ptr [0x4ae5c0] */
    xm7.u[0] = U32(0x004AE5C0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 15C617: movss dword ptr [ebx + 0x184], xmm7 */
    U32((ebx + 0x184u), 0) = xm7.u[0];
L_15C61F: ;
    /* 15C61F: ucomiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 15C622: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15C623: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15C626: jnp 0x15c642 */
    if (CC_NP(fl)) goto L_15C642;
    /* 15C628: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 15C62E: movss dword ptr [esp + 0xcc], xmm2 */
    P_U32((esp + 0xCCu), 0) = xm2.u[0];
    /* 15C637: movss dword ptr [esp + 0xc8], xmm1 */
    P_U32((esp + 0xC8u), 0) = xm1.u[0];
    /* 15C640: jmp 0x15c65a */
    goto L_15C65A;
L_15C642: ;
    /* 15C642: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 15C648: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15C64E: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 15C654: movss dword ptr [esp + 0x6c], xmm3 */
    P_U32((esp + 0x6Cu), 0) = xm3.u[0];
L_15C65A: ;
    /* 15C65A: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 15C65D: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 15C660: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C662: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15C665: je 0x15c67d */
    if (CC_E(fl)) goto L_15C67D;
    /* 15C667: mov cl, byte ptr [eax + 0x33] */
    SET_LO8(ecx, U8((eax + 0x33u), 0));
    /* 15C66A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C66C: movss xmm1, dword ptr [eax + 0x7c] */
    xm1.u[0] = U32((eax + 0x7Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C671: je 0x15c67a */
    if (CC_E(fl)) goto L_15C67A;
    /* 15C673: mov cl, byte ptr [eax + 0x17] */
    SET_LO8(ecx, U8((eax + 0x17u), 0));
    /* 15C676: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C678: je 0x15c67d */
    if (CC_E(fl)) goto L_15C67D;
L_15C67A: ;
    /* 15C67A: movaps xmm1, xmm0 */
    xm1 = xm0;
L_15C67D: ;
    /* 15C67D: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 15C683: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15C687: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15C689: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C68D: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15C693: comiss xmm2, xmm6 */
    lf_comiss(&fl, xm2.f[0], xm6.f[0]);
    /* 15C696: jbe 0x15c6a8 */
    if (CC_BE(fl)) goto L_15C6A8;
    /* 15C698: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15C6A0: movss dword ptr [ebx + 0x184], xmm2 */
    U32((ebx + 0x184u), 0) = xm2.u[0];
L_15C6A8: ;
    /* 15C6A8: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15C6AB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15C6AC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15C6AF: jnp 0x15c6df */
    if (CC_NP(fl)) goto L_15C6DF;
    /* 15C6B1: mov ecx, dword ptr [esi + 0x74] */
    ecx = U32((esi + 0x74u), 0);
    /* 15C6B4: mov eax, 3 */
    eax = 0x3u;
    /* 15C6B9: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15C6BB: je 0x15c6d8 */
    if (CC_E(fl)) goto L_15C6D8;
    /* 15C6BD: mov dword ptr [esi + 0x74], eax */
    U32((esi + 0x74u), 0) = (uint32_t)(eax);
    /* 15C6C0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 15C6C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C6C4: mov edi, esi */
    edi = esi;
    /* 15C6C6: call 0x15c050 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0015C050)(edi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 15C6CB: movss xmm6, dword ptr [0x384e20] */
    xm6.u[0] = U32(0x00384E20u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15C6D3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15C6D6: jmp 0x15c6df */
    goto L_15C6DF;
L_15C6D8: ;
    /* 15C6D8: mov dword ptr [esi + 0x74], 0 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x0u);
L_15C6DF: ;
    /* 15C6DF: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 15C6E2: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 15C6E5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C6E7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15C6EA: je 0x15c705 */
    if (CC_E(fl)) goto L_15C705;
    /* 15C6EC: mov cl, byte ptr [eax + 0x34] */
    SET_LO8(ecx, U8((eax + 0x34u), 0));
    /* 15C6EF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C6F1: movss xmm1, dword ptr [eax + 0x80] */
    xm1.u[0] = U32((eax + 0x80u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C6F9: je 0x15c702 */
    if (CC_E(fl)) goto L_15C702;
    /* 15C6FB: mov cl, byte ptr [eax + 0x18] */
    SET_LO8(ecx, U8((eax + 0x18u), 0));
    /* 15C6FE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C700: je 0x15c705 */
    if (CC_E(fl)) goto L_15C705;
L_15C702: ;
    /* 15C702: movaps xmm1, xmm0 */
    xm1 = xm0;
L_15C705: ;
    /* 15C705: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 15C70B: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15C70F: fabs  */
    fp[0] = fabs(fp[0]);
    /* 15C711: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C715: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15C71B: comiss xmm2, xmm6 */
    lf_comiss(&fl, xm2.f[0], xm6.f[0]);
    /* 15C71E: jbe 0x15c730 */
    if (CC_BE(fl)) goto L_15C730;
    /* 15C720: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15C728: movss dword ptr [ebx + 0x184], xmm2 */
    U32((ebx + 0x184u), 0) = xm2.u[0];
L_15C730: ;
    /* 15C730: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15C733: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15C734: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15C737: jnp 0x15c751 */
    if (CC_NP(fl)) goto L_15C751;
    /* 15C739: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 15C73C: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C73F: je 0x15c74a */
    if (CC_E(fl)) goto L_15C74A;
    /* 15C741: mov dword ptr [esi + 0x74], 2 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x2u);
    /* 15C748: jmp 0x15c751 */
    goto L_15C751;
L_15C74A: ;
    /* 15C74A: mov dword ptr [esi + 0x74], 1 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x1u);
L_15C751: ;
    /* 15C751: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 15C754: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 15C757: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 15C75A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C75D: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 15C763: mov edi, dword ptr [edx + 0x204] */
    edi = U32((edx + 0x204u), 0);
    /* 15C769: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 15C770: lea eax, [ebx + 0x20] */
    eax = (ebx + 0x20u);
    /* 15C773: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C774: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 15C778: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15C77D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15C780: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15C785: movaps xmm7, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm7, (eax + 0x10u));
    /* 15C789: movaps xmmword ptr [esp + 0x30], xmm7 */
    lf_store_ps_p((esp + 0x30u), &xm7);
    /* 15C78E: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* 15C792: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 15C797: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15C79B: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 15C79E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15C79F: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15C7A4: je 0x15c7eb */
    if (CC_E(fl)) goto L_15C7EB;
    /* 15C7A6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15C7A7: je 0x15c7d3 */
    if (CC_E(fl)) goto L_15C7D3;
    /* 15C7A9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15C7AA: jne 0x15c8bb */
    if (CC_NE(fl)) goto L_15C8BB;
    /* 15C7B0: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 15C7B3: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15C7B8: movaps xmm7, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm7, (edi + 0x10u));
    /* 15C7BC: movaps xmmword ptr [esp + 0x30], xmm7 */
    lf_store_ps_p((esp + 0x30u), &xm7);
    /* 15C7C1: movaps xmm1, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm1, (edi + 0x20u));
    /* 15C7C5: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 15C7CA: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 15C7CE: jmp 0x15c8b6 */
    goto L_15C8B6;
L_15C7D3: ;
    /* 15C7D3: movaps xmm2, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm2, (esi + 0x40u));
    /* 15C7D7: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 15C7DA: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15C7DF: movaps xmm2, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm2, (edi + 0x30u));
    /* 15C7E3: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 15C7E6: jmp 0x15c8b6 */
    goto L_15C8B6;
L_15C7EB: ;
    /* 15C7EB: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 15C7EF: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 15C7F7: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 15C7FB: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* 15C803: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15C807: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 15C80E: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 15C816: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 15C81A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C81B: movaps xmmword ptr [esp + 0x104], xmm0 */
    lf_store_ps_p((esp + 0x104u), &xm0);
    /* 15C823: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 15C828: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 15C82F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C830: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 15C837: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C838: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15C83C: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15C841: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15C849: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15C84E: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15C856: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15C85B: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15C863: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C864: lea edx, [esp + 0x84] */
    edx = (esp + 0x84u);
    /* 15C86B: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* 15C870: movaps xmm0, xmmword ptr [esp + 0xb4] */
    lf_load_ps_p(&xm0, (esp + 0xB4u));
    /* 15C878: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C879: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15C87D: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps_p((esp + 0x58u), &xm0);
    /* 15C882: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15C887: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15C88F: movaps xmm7, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm7, (esp + 0x90u));
    /* 15C897: movaps xmm1, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm1, (esp + 0xA0u));
    /* 15C89F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15C8A4: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15C8AC: movaps xmmword ptr [esp + 0x30], xmm7 */
    lf_store_ps_p((esp + 0x30u), &xm7);
    /* 15C8B1: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
L_15C8B6: ;
    /* 15C8B6: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
L_15C8BB: ;
    /* 15C8BB: movaps xmm2, xmmword ptr [edi] */
    lf_load_ps(&xm2, (edi));
    /* 15C8BE: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 15C8C1: movaps xmmword ptr [esi + 0x10], xmm2 */
    lf_store_ps((esi + 0x10u), &xm2);
    /* 15C8C5: movaps xmm2, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm2, (edi + 0x10u));
    /* 15C8C9: movaps xmmword ptr [esi + 0x20], xmm2 */
    lf_store_ps((esi + 0x20u), &xm2);
    /* 15C8CD: movaps xmm2, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm2, (edi + 0x20u));
    /* 15C8D1: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 15C8D4: movaps xmmword ptr [esi + 0x30], xmm2 */
    lf_store_ps((esi + 0x30u), &xm2);
    /* 15C8D8: movaps xmm2, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm2, (edi + 0x30u));
    /* 15C8DC: movaps xmmword ptr [esi + 0x40], xmm2 */
    lf_store_ps((esi + 0x40u), &xm2);
    /* 15C8E0: mov cl, byte ptr [esi + 0x88] */
    SET_LO8(ecx, U8((esi + 0x88u), 0));
    /* 15C8E6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C8E8: jne 0x15c8f9 */
    if (CC_NE(fl)) goto L_15C8F9;
    /* 15C8EA: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 15C8ED: subss xmm2, dword ptr [esp + 0x68] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x68u), 0);
    /* 15C8F3: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
L_15C8F9: ;
    /* 15C8F9: cmp dword ptr [esi + 0x74], 3 */
    (void)lf_sub(&fl, U32((esi + 0x74u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C8FD: jne 0x15cc45 */
    if (CC_NE(fl)) goto L_15CC45;
    /* 15C903: mov cl, byte ptr [esi + 0x89] */
    SET_LO8(ecx, U8((esi + 0x89u), 0));
    /* 15C909: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15C90B: je 0x15cabe */
    if (CC_E(fl)) goto L_15CABE;
    /* 15C911: movss xmm0, dword ptr [esi + 0x58] */
    xm0.u[0] = U32((esi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C916: addss xmm0, dword ptr [0x3b1a58] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A58u, 0);
    /* 15C91E: subss xmm3, dword ptr [esi + 0x50] */
    xm3.f[0] = xm3.f[0] - F32((esi + 0x50u), 0);
    /* 15C923: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
    /* 15C928: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 15C92C: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 15C932: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C936: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15C93A: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 15C941: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15C944: movss xmm0, dword ptr [esi + 0x54] */
    xm0.u[0] = U32((esi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C949: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C94A: movaps xmmword ptr [esp + 0x54], xmm1 */
    lf_store_ps_p((esp + 0x54u), &xm1);
    /* 15C94F: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15C954: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15C957: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps_p((esp + 0xD4u), &xm0);
    /* 15C95F: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15C963: movaps xmmword ptr [esp + 0xe4], xmm0 */
    lf_store_ps_p((esp + 0xE4u), &xm0);
    /* 15C96B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15C96F: movaps xmmword ptr [esp + 0xf4], xmm0 */
    lf_store_ps_p((esp + 0xF4u), &xm0);
    /* 15C977: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15C97B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C97E: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 15C985: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C986: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 15C98D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C98E: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15C992: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 15C99A: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15C99F: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15C9A7: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15C9AC: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15C9B4: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15C9B9: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15C9C1: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15C9C6: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15C9CE: lea edx, [esp + 0x160] */
    edx = (esp + 0x160u);
    /* 15C9D5: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15C9DA: movss xmm0, dword ptr [esi + 0x5c] */
    xm0.u[0] = U32((esi + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C9DF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C9E0: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 15C9E4: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15C9E9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15C9EC: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps_p((esp + 0xD4u), &xm0);
    /* 15C9F4: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15C9F8: movaps xmmword ptr [esp + 0xe4], xmm0 */
    lf_store_ps_p((esp + 0xE4u), &xm0);
    /* 15CA00: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15CA04: movaps xmmword ptr [esp + 0xf4], xmm0 */
    lf_store_ps_p((esp + 0xF4u), &xm0);
    /* 15CA0C: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15CA10: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CA13: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 15CA1A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CA1B: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 15CA22: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CA23: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15CA27: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 15CA2F: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15CA34: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15CA3C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15CA41: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15CA49: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15CA4E: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15CA56: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15CA5B: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15CA63: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 15CA6A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15CA6F: movss xmm0, dword ptr [esi + 0x58] */
    xm0.u[0] = U32((esi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CA74: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CA75: mov eax, 0x414eb0 */
    eax = 0x414EB0u;
    /* 15CA7A: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15CA7F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15CA82: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps_p((esp + 0xD4u), &xm0);
    /* 15CA8A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15CA8E: movaps xmmword ptr [esp + 0xe4], xmm0 */
    lf_store_ps_p((esp + 0xE4u), &xm0);
    /* 15CA96: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15CA9A: movaps xmmword ptr [esp + 0xf4], xmm0 */
    lf_store_ps_p((esp + 0xF4u), &xm0);
    /* 15CAA2: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15CAA6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CAA9: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 15CAB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CAB1: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 15CAB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CAB9: jmp 0x15cbf4 */
    goto L_15CBF4;
L_15CABE: ;
    /* 15CABE: movss xmm2, dword ptr [esi + 0x50] */
    xm2.u[0] = U32((esi + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15CAC3: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CAC9: mulss xmm0, dword ptr [0x3b1b10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B10u, 0);
    /* 15CAD1: movss xmm4, dword ptr [esi + 0x5c] */
    xm4.u[0] = U32((esi + 0x5Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 15CAD6: addss xmm4, dword ptr [esp + 0x68] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x68u), 0);
    /* 15CADC: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 15CAE0: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CAE6: addss xmm0, dword ptr [esi + 0x54] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x54u), 0);
    /* 15CAEB: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 15CAEF: movss dword ptr [esi + 0x50], xmm2 */
    U32((esi + 0x50u), 0) = xm2.u[0];
    /* 15CAF4: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 15CAF8: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 15CAFE: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15CB02: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 15CB09: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 15CB0D: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 15CB10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CB11: movss dword ptr [esi + 0x54], xmm0 */
    U32((esi + 0x54u), 0) = xm0.u[0];
    /* 15CB16: movss dword ptr [esi + 0x5c], xmm4 */
    U32((esi + 0x5Cu), 0) = xm4.u[0];
    /* 15CB1B: movaps xmmword ptr [esp + 0x54], xmm1 */
    lf_store_ps_p((esp + 0x54u), &xm1);
    /* 15CB20: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15CB25: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15CB28: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps_p((esp + 0xD4u), &xm0);
    /* 15CB30: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15CB34: movaps xmmword ptr [esp + 0xe4], xmm0 */
    lf_store_ps_p((esp + 0xE4u), &xm0);
    /* 15CB3C: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15CB40: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CB43: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 15CB4B: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15CB4F: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 15CB56: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CB57: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 15CB5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CB5F: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15CB63: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 15CB6B: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15CB70: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15CB78: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15CB7D: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15CB85: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15CB8A: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15CB92: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15CB97: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15CB9F: lea ecx, [esp + 0x160] */
    ecx = (esp + 0x160u);
    /* 15CBA6: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15CBAB: movss xmm0, dword ptr [esi + 0x5c] */
    xm0.u[0] = U32((esi + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CBB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CBB1: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 15CBB5: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15CBBA: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15CBBD: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps_p((esp + 0xD4u), &xm0);
    /* 15CBC5: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15CBC9: movaps xmmword ptr [esp + 0xe4], xmm0 */
    lf_store_ps_p((esp + 0xE4u), &xm0);
    /* 15CBD1: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15CBD5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CBD8: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 15CBE0: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15CBE4: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 15CBEB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CBEC: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 15CBF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_15CBF4: ;
    /* 15CBF4: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15CBF8: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 15CC00: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15CC05: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15CC0D: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 15CC10: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15CC15: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15CC1D: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15CC22: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15CC2A: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15CC2F: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15CC37: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15CC3C: movaps xmm1, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm1, (edi + 0x30u));
    /* 15CC40: jmp 0x15d0b7 */
    goto L_15D0B7;
L_15CC45: ;
    /* 15CC45: movss xmm5, dword ptr [esp + 0x14] */
    xm5.u[0] = P_U32((esp + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15CC4B: movss xmm6, dword ptr [ebp + 0xc] */
    xm6.u[0] = U32((ebp + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15CC50: ucomiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* 15CC53: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15CC54: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15CC57: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 15CC5A: subss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 15CC60: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 15CC63: subss xmm4, dword ptr [esp + 0x6c] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x6Cu), 0);
    /* 15CC69: jnp 0x15ccb6 */
    if (CC_NP(fl)) goto L_15CCB6;
    /* 15CC6B: movaps xmm7, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm7, (esp + 0x30u));
    /* 15CC70: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 15CC74: mulss xmm5, dword ptr [0x3b1a78] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1A78u, 0);
    /* 15CC7C: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 15CC82: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 15CC86: movss xmm5, dword ptr [ecx] */
    xm5.u[0] = U32((ecx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15CC8A: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 15CC8E: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 15CC91: movss xmm5, dword ptr [0x3b1b10] */
    xm5.u[0] = U32(0x003B1B10u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15CC99: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 15CC9F: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 15CCA3: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15CCA7: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 15CCAB: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 15CCAE: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15CCB1: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
L_15CCB6: ;
    /* 15CCB6: ucomiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 15CCB9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15CCBA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15CCBD: jnp 0x15cd0d */
    if (CC_NP(fl)) goto L_15CD0D;
    /* 15CCBF: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 15CCC3: mulss xmm2, dword ptr [0x3b1a78] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A78u, 0);
    /* 15CCCB: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15CCD1: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 15CCD6: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 15CCDA: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15CCDE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15CCE2: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 15CCE5: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 15CCE8: movss xmm2, dword ptr [0x3b1aac] */
    xm2.u[0] = U32(0x003B1AACu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15CCF0: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15CCF6: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 15CCFA: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15CCFE: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 15CD02: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 15CD05: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15CD08: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
L_15CD0D: ;
    /* 15CD0D: ucomiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 15CD10: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15CD11: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15CD14: jnp 0x15ce32 */
    if (CC_NP(fl)) goto L_15CE32;
    /* 15CD1A: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 15CD1E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CD26: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 15CD2A: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* 15CD2E: mov dword ptr [esp + 0x74], eax */
    P_U32((esp + 0x74u), 0) = (uint32_t)(eax);
    /* 15CD32: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 15CD38: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 15CD3C: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 15CD45: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15CD48: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CD4D: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CD52: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* 15CD56: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 15CD5A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15CD5F: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 15CD63: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CD69: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 15CD6D: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* 15CD71: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 15CD75: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 15CD7C: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 15CD80: mulss xmm0, dword ptr [0x3b1c10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C10u, 0);
    /* 15CD88: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CD89: lea eax, [esp + 0x114] */
    eax = (esp + 0x114u);
    /* 15CD90: movss dword ptr [esp + 0x114], xmm3 */
    P_U32((esp + 0x114u), 0) = xm3.u[0];
    /* 15CD99: movss dword ptr [esp + 0x11c], xmm3 */
    P_U32((esp + 0x11Cu), 0) = xm3.u[0];
    /* 15CDA2: mov dword ptr [esp + 0x80], edx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* 15CDA9: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15CDAE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15CDB1: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 15CDB9: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15CDBD: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 15CDC5: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15CDC9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CDCC: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 15CDD4: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15CDD8: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 15CDDF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CDE0: lea eax, [esp + 0xd4] */
    eax = (esp + 0xD4u);
    /* 15CDE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CDE8: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15CDEC: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps_p((esp + 0xB8u), &xm0);
    /* 15CDF4: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15CDF9: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* 15CE01: movaps xmm7, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm7, (esp + 0xE0u));
    /* 15CE09: movss xmm6, dword ptr [ebp + 0xc] */
    xm6.u[0] = U32((ebp + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15CE0E: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 15CE11: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15CE16: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 15CE1E: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15CE23: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15CE28: movaps xmmword ptr [esp + 0x30], xmm7 */
    lf_store_ps_p((esp + 0x30u), &xm7);
    /* 15CE2D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
L_15CE32: ;
    /* 15CE32: movss xmm1, dword ptr [esp + 0x68] */
    xm1.u[0] = P_U32((esp + 0x68u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15CE38: ucomiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 15CE3B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15CE3C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15CE3F: jnp 0x15cf39 */
    if (CC_NP(fl)) goto L_15CF39;
    /* 15CE45: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 15CE49: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 15CE4D: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 15CE51: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* 15CE55: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 15CE5B: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 15CE5F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15CE62: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CE68: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CE6E: mov dword ptr [esp + 0x70], ecx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ecx);
    /* 15CE72: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 15CE76: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15CE7B: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 15CE7F: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 15CE83: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CE89: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15CE8D: lea eax, [esp + 0x120] */
    eax = (esp + 0x120u);
    /* 15CE94: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15CE98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CE99: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 15CE9D: mulss xmm0, dword ptr [0x3b1c10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C10u, 0);
    /* 15CEA5: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 15CEA9: mov dword ptr [esp + 0x80], ecx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(ecx);
    /* 15CEB0: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15CEB5: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15CEB8: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 15CEC0: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15CEC4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CEC7: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 15CECF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15CED3: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 15CEDA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CEDB: lea edx, [esp + 0xd4] */
    edx = (esp + 0xD4u);
    /* 15CEE2: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 15CEEA: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15CEEE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CEEF: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15CEF3: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps_p((esp + 0xB8u), &xm0);
    /* 15CEFB: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15CF00: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* 15CF08: movaps xmm7, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm7, (esp + 0xE0u));
    /* 15CF10: movss xmm6, dword ptr [ebp + 0xc] */
    xm6.u[0] = U32((ebp + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 15CF15: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 15CF18: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15CF1D: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 15CF25: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15CF2A: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15CF2F: movaps xmmword ptr [esp + 0x30], xmm7 */
    lf_store_ps_p((esp + 0x30u), &xm7);
    /* 15CF34: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
L_15CF39: ;
    /* 15CF39: movss xmm1, dword ptr [esp + 0xcc] */
    xm1.u[0] = P_U32((esp + 0xCCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15CF42: ucomiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 15CF45: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15CF46: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15CF49: jnp 0x15d05e */
    if (CC_NP(fl)) goto L_15D05E;
    /* 15CF4F: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 15CF53: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CF5B: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 15CF5F: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 15CF63: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* 15CF67: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 15CF6D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 15CF71: movss dword ptr [esp + 0x118], xmm0 */
    P_U32((esp + 0x118u), 0) = xm0.u[0];
    /* 15CF7A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15CF7D: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CF83: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 15CF87: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 15CF8B: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15CF90: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 15CF96: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 15CF9A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15CFA0: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15CFA4: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* 15CFA8: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15CFAC: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 15CFB3: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 15CFB7: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 15CFBB: mulss xmm0, dword ptr [0x3b1c10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C10u, 0);
    /* 15CFC3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15CFC4: lea eax, [esp + 0x114] */
    eax = (esp + 0x114u);
    /* 15CFCB: movss dword ptr [esp + 0x114], xmm3 */
    P_U32((esp + 0x114u), 0) = xm3.u[0];
    /* 15CFD4: movss dword ptr [esp + 0x118], xmm3 */
    P_U32((esp + 0x118u), 0) = xm3.u[0];
    /* 15CFDD: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15CFE2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15CFE5: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 15CFED: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15CFF1: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 15CFF9: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15CFFD: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 15D005: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15D009: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D00C: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 15D013: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D014: lea ecx, [esp + 0xd4] */
    ecx = (esp + 0xD4u);
    /* 15D01B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D01C: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15D020: movaps xmmword ptr [esp + 0xb8], xmm0 */
    lf_store_ps_p((esp + 0xB8u), &xm0);
    /* 15D028: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15D02D: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* 15D035: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 15D038: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15D03D: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 15D045: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15D04A: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 15D052: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15D057: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15D05C: jmp 0x15d0ba */
    goto L_15D0BA;
L_15D05E: ;
    /* 15D05E: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D064: ucomiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 15D067: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15D068: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15D06B: jnp 0x15d0bf */
    if (CC_NP(fl)) goto L_15D0BF;
    /* 15D06D: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 15D073: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 15D077: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D07B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15D07F: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 15D085: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 15D088: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 15D08C: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15D090: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 15D094: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 15D097: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 15D09A: movss xmm2, dword ptr [0x3a7d10] */
    xm2.u[0] = U32(0x003A7D10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15D0A2: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 15D0A8: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 15D0AC: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15D0B0: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 15D0B4: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
L_15D0B7: ;
    /* 15D0B7: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
L_15D0BA: ;
    /* 15D0BA: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
L_15D0BF: ;
    /* 15D0BF: movss xmm1, dword ptr [esp + 0xc8] */
    xm1.u[0] = P_U32((esp + 0xC8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D0C8: ucomiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 15D0CB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15D0CC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15D0CF: jnp 0x15d0fe */
    if (CC_NP(fl)) goto L_15D0FE;
    /* 15D0D1: movss xmm0, dword ptr [ebx + 0x10] */
    xm0.u[0] = U32((ebx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15D0D6: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15D0DA: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D0E2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15D0E5: movss dword ptr [ebx + 0x10], xmm0 */
    U32((ebx + 0x10u), 0) = xm0.u[0];
    /* 15D0EA: ja 0x15d0f9 */
    if (CC_A(fl)) goto L_15D0F9;
    /* 15D0EC: movss xmm1, dword ptr [0x3a1dc0] */
    xm1.u[0] = U32(0x003A1DC0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15D0F4: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 15D0F7: jbe 0x15d0fe */
    if (CC_BE(fl)) goto L_15D0FE;
L_15D0F9: ;
    /* 15D0F9: movss dword ptr [ebx + 0x10], xmm1 */
    U32((ebx + 0x10u), 0) = xm1.u[0];
L_15D0FE: ;
    /* 15D0FE: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 15D102: call 0xff670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF670)(esi);
    /* 15D107: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 15D10B: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15D10F: mov ecx, esi */
    ecx = esi;
    /* 15D111: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15D116: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 15D11B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15D11C: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15D120: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15D121: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15D122: mov esp, ebp */
    esp = ebp;
    /* 15D124: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15D125: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
