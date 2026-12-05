/* 0x001947D0 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — && !(target has no race progress: FUN_00194430 == 0 && own+0x1394 > 0) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00194720(void);
typedef float (*lfs_float_u)(uint32_t);

float fn_001947D0(uint32_t ecx)
{
    XB_COV(3683);
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1947D0: ;
    /* 1947D0: movss xmm1, dword ptr [ecx + 0x28c] */
    xm1.u[0] = U32((ecx + 0x28Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1947D8: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1947E0: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1947E3: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1947E4: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1947E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1947E8: jnp 0x19482a */
    if (CC_NP(fl)) goto L_19482A;
    /* 1947EA: mov esi, dword ptr [ecx + 0x2c4] */
    esi = U32((ecx + 0x2C4u), 0);
    /* 1947F0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1947F2: jle 0x19482a */
    if (CC_LE(fl)) goto L_19482A;
    /* 1947F4: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1947F7: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1947F8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1947FB: jp 0x194802 */
    if (CC_P(fl)) goto L_194802;
    /* 1947FD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 194800: jmp 0x19480f */
    goto L_19480F;
L_194802: ;
    /* 194802: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 194807: subss xmm0, dword ptr [ecx + 0x28c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x28Cu), 0);
L_19480F: ;
    /* 19480F: mov eax, dword ptr [0x73a538] */
    eax = U32(0x0073A538u, 0);
    /* 194814: mov ecx, dword ptr [0x73a534] */
    ecx = U32(0x0073A534u, 0);
    /* 19481A: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 19481E: mulss xmm1, dword ptr [ecx + eax*8 - 8] */
    xm1.f[0] = xm1.f[0] * F32((ecx + eax * 8 + 0xFFFFFFF8u), 0);
    /* 194824: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 194828: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 194829: ret  */
    goto Lret;
L_19482A: ;
    /* 19482A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19482D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19482E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
