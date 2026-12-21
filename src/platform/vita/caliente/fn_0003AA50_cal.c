extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0003AA50 — elevado automáticamente de 640 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */

typedef struct { uint32_t m, L[4], R[16], p1, p2; } aa50_reg_t;
extern int aa50_modo; extern unsigned aa50_n; extern aa50_reg_t aa50_reg[2][64];
void aa50_anota(int q, uint32_t m, const uint32_t *Lv, uint32_t R, uint32_t p1, uint32_t p2);
static uint32_t aa50_Lv[4], aa50_R;
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_001D80D0(void);
extern void fn_0034ED40(void);
extern void fn_0034FC90(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0003AA50_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1524);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 336 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_3AA50: ;
    /* 3AA50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AA51: mov ebp, esp */
    ebp = esp;
    /* 3AA53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AA56: sub esp, 0xd4 */
    esp = lf_sub(&fl, esp, 0xD4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AA5C: mov eax, dword ptr [0x4d6bc0] */
    eax = U32(0x004D6BC0u, 0);
    /* 3AA61: mov ecx, dword ptr [0x4d6bc4] */
    ecx = U32(0x004D6BC4u, 0);
    /* 3AA67: mov edx, dword ptr [0x4d6bc8] */
    edx = U32(0x004D6BC8u, 0);
    /* 3AA6D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AA6E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 3AA72: mov eax, dword ptr [0x4d6bcc] */
    eax = U32(0x004D6BCCu, 0);
    /* 3AA77: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 3AA7B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AA7C: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 3AA80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3AA81: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 3AA85: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 3AA89: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 3AA8D: mov dword ptr [esp + 0x18], 0x80000000 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x80000000u);
    /* 3AA95: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 3AA99: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AA9F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 3AAA3: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 3AAA6: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 3AAAE: mov eax, dword ptr [0x4d6b94] */
    eax = U32(0x004D6B94u, 0);
    /* 3AAB3: mov edx, dword ptr [0x4d6b90] */
    edx = U32(0x004D6B90u, 0);
    /* 3AAB9: mov ecx, dword ptr [0x4d6b98] */
    ecx = U32(0x004D6B98u, 0);
    /* 3AABF: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 3AAC3: movsx eax, byte ptr [ebp + 0xc] */
    eax = SX8(U8((ebp + 0xCu), 0));
    /* 3AAC7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3AAC9: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 3AACD: mov edx, dword ptr [0x4d6b9c] */
    edx = U32(0x004D6B9Cu, 0);
    /* 3AAD3: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 3AAD7: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 3AADB: jle 0x3acd6 */
    if (CC_LE(fl)) goto L_3ACD6;
    /* 3AAE1: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 3AAE4: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 3AAE8: jmp 0x3aaf0 */
    goto L_3AAF0;
L_3AAF0: ;
    /* 3AAF0: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* 3AAF4: subps xmm1, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x20u));
    xm1.f[0] = xm1.f[0] - lf_s.f[0];
    xm1.f[1] = xm1.f[1] - lf_s.f[1];
    xm1.f[2] = xm1.f[2] - lf_s.f[2];
    xm1.f[3] = xm1.f[3] - lf_s.f[3];
    }
    /* 3AAF9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3AAFC: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 3AAFF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3AB02: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 3AB05: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 3AB09: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 3AB0C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 3AB10: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 3AB14: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 3AB18: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 3AB1C: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 3AB20: mov eax, dword ptr [ecx + 0xcc] */
    eax = U32((ecx + 0xCCu), 0);
    /* 3AB26: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AB29: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AB2F: jne 0x3ab3e */
    if (CC_NE(fl)) goto L_3AB3E;
    /* 3AB31: comiss xmm0, dword ptr [ecx + 0xd0] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0xD0u), 0));
    /* 3AB38: ja 0x3acc4 */
    if (CC_A(fl)) goto L_3ACC4;
L_3AB3E: ;
    /* 3AB3E: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AB41: jne 0x3ab54 */
    if (CC_NE(fl)) goto L_3AB54;
    /* 3AB43: movss xmm2, dword ptr [ecx + 0xd0] */
    xm2.u[0] = U32((ecx + 0xD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3AB4B: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 3AB4E: ja 0x3acc4 */
    if (CC_A(fl)) goto L_3ACC4;
L_3AB54: ;
    /* 3AB54: comiss xmm0, dword ptr [ecx + 0xd4] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0xD4u), 0));
    /* 3AB5B: ja 0x3acc4 */
    if (CC_A(fl)) goto L_3ACC4;
    /* 3AB61: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* 3AB64: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3AB66: jne 0x3ab9c */
    if (CC_NE(fl)) goto L_3AB9C;
    /* 3AB68: mulps xmm1, xmmword ptr [esp + 0x90] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x90u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 3AB70: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 3AB73: shufps xmm0, xmm1, 0x39 */
    lf_shufps(&xm0, &xm1, 0x39);
    /* 3AB77: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 3AB7A: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 3AB7E: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 3AB82: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3AB85: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 3AB89: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 3AB8D: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 3AB91: comiss xmm0, dword ptr [esp + 0x3c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x3Cu), 0));
    /* 3AB96: ja 0x3acc4 */
    if (CC_A(fl)) goto L_3ACC4;
L_3AB9C: ;
    /* 3AB9C: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3ABA1: mov esi, ebx */
    esi = ebx;
    /* 3ABA3: lea edi, [esp + 0x50] */
    edi = (esp + 0x50u);
    /* 3ABA7: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3ABA9: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ABAF: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 3ABB5: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ABBB: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 3ABC1: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ABC7: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 3ABCB: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 3ABD1: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ABDA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ABDB: mov eax, 1 */
    eax = 0x1u;
    /* 3ABE0: mov ecx, 2 */
    ecx = 0x2u;
    /* 3ABE5: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 3ABEB: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    if (aa50_modo == 1) { int q_; for (q_ = 0; q_ < 4; q_++) aa50_Lv[q_] = U32(P_U32(esp, 0), 4 * q_); }      /* (19-nov) registro del comparador */
    { (void)((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 3ABF0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3ABF3: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 3ABF9: movaps xmm7, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm7, (esp + 0x70u));
    /* 3ABFE: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 3AC04: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 3AC0A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3AC12: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 3AC1B: movaps xmm6, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm6, (esp + 0x80u));
    /* 3AC23: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3AC25: jmp 0x3ac30 */
    goto L_3AC30;
L_3AC30: ;
    /* 3AC30: movaps xmm2, xmmword ptr [eax + 0x4d6af0] */
    lf_load_ps(&xm2, (eax + 0x4D6AF0u));
    /* 3AC37: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 3AC3C: movaps xmm3, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm3, (esp + 0x60u));
    /* 3AC41: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 3AC44: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 3AC47: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 3AC4A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 3AC4D: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* 3AC50: mulps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    xm4.f[1] = xm4.f[1] * xm2.f[1];
    xm4.f[2] = xm4.f[2] * xm2.f[2];
    xm4.f[3] = xm4.f[3] * xm2.f[3];
    /* 3AC53: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 3AC56: shufps xmm0, xmm3, 0xee */
    lf_shufps(&xm0, &xm3, 0xEE);
    /* 3AC5A: shufps xmm2, xmm3, 0x44 */
    lf_shufps(&xm2, &xm3, 0x44);
    /* 3AC5E: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 3AC61: shufps xmm5, xmm4, 0x44 */
    lf_shufps(&xm5, &xm4, 0x44);
    /* 3AC65: shufps xmm1, xmm4, 0xee */
    lf_shufps(&xm1, &xm4, 0xEE);
    /* 3AC69: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 3AC6C: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 3AC6F: shufps xmm4, xmm1, 0x88 */
    lf_shufps(&xm4, &xm1, 0x88);
    /* 3AC73: shufps xmm0, xmm1, 0xdd */
    lf_shufps(&xm0, &xm1, 0xDD);
    /* 3AC77: shufps xmm2, xmm5, 0xdd */
    lf_shufps(&xm2, &xm5, 0xDD);
    /* 3AC7B: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 3AC7E: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 3AC82: addps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    xm2.f[1] = xm2.f[1] + xm4.f[1];
    xm2.f[2] = xm2.f[2] + xm4.f[2];
    xm2.f[3] = xm2.f[3] + xm4.f[3];
    /* 3AC85: addps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    xm3.f[1] = xm3.f[1] + xm2.f[1];
    xm3.f[2] = xm3.f[2] + xm2.f[2];
    xm3.f[3] = xm3.f[3] + xm2.f[3];
    /* 3AC88: movaps xmmword ptr [esp + eax + 0xa0], xmm3 */
    lf_store_ps((esp + eax + 0xA0u), &xm3);
    /* 3AC90: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AC93: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 3AC96: jl 0x3ac30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3AC30; }
    /* 3AC98: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 3AC9F: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 3ACA4: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    aa50_R = edx;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 3ACA9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3ACAC: mov eax, dword ptr [eax + 0xc8] */
    eax = U32((eax + 0xC8u), 0);
    /* 3ACB2: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 3ACB5: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 3ACB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ACB9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ACBA: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    if (aa50_modo == 1) aa50_anota(0, ebx, aa50_Lv, aa50_R, P_U32(esp, 4), P_U32(esp, 8));      /* (19-nov) registro del comparador */
    /* 3ACBC: call 0x1d80d0 */
    { extern int nat_sonda(uint32_t); if (__builtin_expect(xk_diagp, 0)) nat_sonda(0x3ACBCU); }      /* SONDA renderizador propio */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "3ACBC"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
{ extern int nativo_obj_on(void); extern int nativo_inst(uint32_t, uint32_t); extern uint32_t nat_m_reg, nat_vb_paso;      /* (17-nov) copia de objeto con el renderizador propio */
      if (nativo_obj_on() && nat_m_reg == 0x70u && nat_vb_paso == 20u && nativo_inst(P_U32(esp, 4), P_U32(esp, 8))) ;  else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }
    /* 3ACC1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_3ACC4: ;
    /* 3ACC4: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 3ACC8: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 3ACCB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3ACCC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 3ACD0: jne 0x3aaf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3AAF0; }
L_3ACD6: ;
    /* 3ACD6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3ACD7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3ACD8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3ACD9: mov esp, ebp */
    esp = ebp;
    /* 3ACDB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3ACDC: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (19-nov) selector COMPARADOR sin efectos dobles: con comparar_nat.on (o B3_CMPNAT en el Mac) la elevada se ejecuta de verdad
 * anotando lo que pasa a D3D (matriz, L, las 16 constantes, malla) y la nativa se ejecuta después en modo 2 (solo anota, no
 * llama a D3D); se comparan las dos listas. Sin el fichero, la nativa. elev_caliente.txt con 0003AA50 fuerza la elevada. */
#include "../plat.h"
int xk_elev_cal(uint32_t);
uint32_t fn_0003AA50_nat(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
static int cmp_on_(void) { static int v; static unsigned long long t; unsigned long long a = sceKernelGetProcessTimeWide(); if (a - t > 2000000ull) { t = a; v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0003AA50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    static unsigned n_, d_, dib_, lleno_; unsigned ne, nn, i, k, mal = 0; uint32_t re, rn;
    if (xk_elev_cal(0x0003AA50U)) return fn_0003AA50_elev(a_s0, a_s1, a_s2, a_s3);
    if (!cmp_on_()) return fn_0003AA50_nat(a_s0, a_s1, a_s2, a_s3);
    aa50_modo = 1; aa50_n = 0; re = fn_0003AA50_elev(a_s0, a_s1, a_s2, a_s3); ne = aa50_n;
    aa50_modo = 2; aa50_n = 0; rn = fn_0003AA50_nat(a_s0, a_s1, a_s2, a_s3); nn = aa50_n;
    aa50_modo = 0; n_++;
    if (ne > 64u) { lleno_++; ne = nn = 64u; }
    if (ne != nn || re != rn) mal = 1;
    for (i = 0; !mal && i < ne; i++) {
        const aa50_reg_t *a = &aa50_reg[0][i], *b = &aa50_reg[1][i];
        if (a->m != b->m || a->p1 != b->p1 || a->p2 != b->p2) mal = 2;
        for (k = 0; !mal && k < 4u; k++) if (a->L[k] != b->L[k]) mal = 3;
        for (k = 0; !mal && k < 16u; k++) if (a->R[k] != b->R[k]) { mal = 4; if (d_ < 20) boot_log("CMPNAT 3AA50 dib %u R[%u] elev=%08X nat=%08X", i, k, a->R[k], b->R[k]); }
    }
    dib_ += ne;
    if (mal && d_++ < 20) boot_log("CMPNAT 3AA50 DIFERENTE (%u) obj=%X n=%u dibujos %u/%u r %X/%X", mal, a_s0, a_s1 & 0xFFu, ne, nn, re, rn);
    if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 3AA50 llamadas=%u diferencias=%u dibujos=%u mas_de_64=%u", n_, d_, dib_, lleno_);
    return re;
}
