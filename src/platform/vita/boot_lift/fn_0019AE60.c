/* 0x0019AE60 — elevado automáticamente de 833 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00011F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0019AE60(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3731);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 640 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_19AE60: ;
    /* 19AE60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AE61: mov ebp, esp */
    ebp = esp;
    /* 19AE63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AE66: sub esp, 0xfc */
    esp = lf_sub(&fl, esp, 0xFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 19AE6C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AE6D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19AE70: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19AE78: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19AE7A: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 19AE80: movss xmm1, dword ptr [0x3b1f04] */
    xm1.u[0] = U32(0x003B1F04u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19AE88: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 19AE8E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 19AE94: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm3, (esp + 0x10u));
    /* 19AE99: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 19AE9F: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 19AEA3: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 19AEA9: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 19AEAF: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 19AEB3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 19AEB6: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 19AEBA: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 19AEBD: shufps xmm0, xmm3, 0xc9 */
    lf_shufps(&xm0, &xm3, 0xC9);
    /* 19AEC1: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 19AEC4: shufps xmm4, xmm0, 0xc9 */
    lf_shufps(&xm4, &xm0, 0xC9);
    /* 19AEC8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 19AECB: mulps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    xm4.f[1] = xm4.f[1] * xm2.f[1];
    xm4.f[2] = xm4.f[2] * xm2.f[2];
    xm4.f[3] = xm4.f[3] * xm2.f[3];
    /* 19AECE: subps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    xm0.f[1] = xm0.f[1] - xm4.f[1];
    xm0.f[2] = xm0.f[2] - xm4.f[2];
    xm0.f[3] = xm0.f[3] - xm4.f[3];
    /* 19AED1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 19AED4: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 19AED7: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 19AEDA: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 19AEDE: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 19AEE2: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 19AEE5: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 19AEE9: movss xmm2, dword ptr [0x41ab70] */
    xm2.u[0] = U32(0x0041AB70u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19AEF1: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 19AEF5: movaps xmm4, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm4, (esp + 0x30u));
    /* 19AEFA: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 19AEFF: rsqrtss xmm1, xmm1 */
    xm1.f[0] = 1.0f / sse_sqrt(xm1.f[0]);
    /* 19AF03: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 19AF09: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 19AF0E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 19AF12: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 19AF18: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 19AF1C: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 19AF20: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 19AF24: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19AF28: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 19AF2C: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 19AF2F: movss xmm2, dword ptr [0x41ab6c] */
    xm2.u[0] = U32(0x0041AB6Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19AF37: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 19AF3A: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 19AF40: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 19AF43: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 19AF47: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19AF4B: movaps xmmword ptr [esp + 0x10], xmm3 */
    lf_store_ps_p((esp + 0x10u), &xm3);
    /* 19AF50: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 19AF54: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 19AF57: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 19AF5A: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 19AF5D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 19AF61: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 19AF64: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 19AF67: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 19AF6B: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 19AF6E: addps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    xm3.f[1] = xm3.f[1] + xm2.f[1];
    xm3.f[2] = xm3.f[2] + xm2.f[2];
    xm3.f[3] = xm3.f[3] + xm2.f[3];
    /* 19AF71: mov eax, 0x80000000 */
    eax = 0x80000000u;
    /* 19AF76: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 19AF79: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 19AF7C: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 19AF81: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps_p((esp + 0x50u), &xm3);
    /* 19AF86: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 19AF8A: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 19AF8E: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19AF94: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 19AF98: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 19AF9B: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 19AFA0: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 19AFA5: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 19AFA7: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 19AFAA: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 19AFAD: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 19AFB0: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 19AFB4: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 19AFB7: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 19AFBC: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 19AFC0: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 19AFC4: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 19AFC8: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19AFCE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 19AFD2: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 19AFD5: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 19AFDA: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 19AFDF: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 19AFE2: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 19AFE5: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 19AFE8: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 19AFED: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19AFF3: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 19AFFC: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B002: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 19B005: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 19B00E: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B014: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 19B01D: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B023: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 19B02C: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B032: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* 19B03B: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B041: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 19B04A: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B050: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 19B059: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B05F: movss dword ptr [esp + 0xc4], xmm0 */
    P_U32((esp + 0xC4u), 0) = xm0.u[0];
    /* 19B068: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B06E: movss dword ptr [esp + 0xc8], xmm0 */
    P_U32((esp + 0xC8u), 0) = xm0.u[0];
    /* 19B077: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B07D: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 19B086: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B08C: movss dword ptr [esp + 0xe4], xmm0 */
    P_U32((esp + 0xE4u), 0) = xm0.u[0];
    /* 19B095: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B09B: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 19B09F: movss dword ptr [esp + 0xe8], xmm0 */
    P_U32((esp + 0xE8u), 0) = xm0.u[0];
    /* 19B0A8: call 0x11f10 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi); xm0.f[0] = xb_xm0_ret; }
    /* 19B0AD: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 19B0B1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19B0B4: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19B0BC: mov dword ptr [esp + 0x98], eax */
    P_U32((esp + 0x98u), 0) = (uint32_t)(eax);
    /* 19B0C3: mov dword ptr [esp + 0xb8], eax */
    P_U32((esp + 0xB8u), 0) = (uint32_t)(eax);
    /* 19B0CA: mov dword ptr [esp + 0xd8], eax */
    P_U32((esp + 0xD8u), 0) = (uint32_t)(eax);
    /* 19B0D1: mov dword ptr [esp + 0xf8], eax */
    P_U32((esp + 0xF8u), 0) = (uint32_t)(eax);
    /* 19B0D8: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 19B0E1: movss dword ptr [esp + 0xb0], xmm1 */
    P_U32((esp + 0xB0u), 0) = xm1.u[0];
    /* 19B0EA: movss dword ptr [esp + 0xd0], xmm0 */
    P_U32((esp + 0xD0u), 0) = xm0.u[0];
    /* 19B0F3: movss dword ptr [esp + 0xf0], xmm1 */
    P_U32((esp + 0xF0u), 0) = xm1.u[0];
    /* 19B0FC: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 19B105: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 19B10E: movss dword ptr [esp + 0xd4], xmm1 */
    P_U32((esp + 0xD4u), 0) = xm1.u[0];
    /* 19B117: movss dword ptr [esp + 0xf4], xmm1 */
    P_U32((esp + 0xF4u), 0) = xm1.u[0];
    /* 19B120: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 19B125: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 19B128: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 19B12D: mov eax, dword ptr [0x75e034] */
    eax = U32(0x0075E034u, 0);
    /* 19B132: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19B134: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19B13C: movss dword ptr [0x4a20f4], xmm0 */
    U32(0x004A20F4u, 0) = xm0.u[0];
    /* 19B144: jne 0x19b166 */
    if (CC_NE(fl)) goto L_19B166;
    /* 19B146: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 19B14B: mov dword ptr [eax*4 + 0x75e1e0], 0x3d */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Du);
    /* 19B156: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19B157: mov dword ptr [0x75e034], 1 */
    U32(0x0075E034u, 0) = (uint32_t)(0x1u);
    /* 19B161: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_19B166: ;
    /* 19B166: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 19B16B: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 19B170: mov dword ptr [0x75d954], 0x3f */
    U32(0x0075D954u, 0) = (uint32_t)(0x3Fu);
    /* 19B17A: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 19B17F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 19B181: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 19B188: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19B189: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 19B18B: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 19B18D: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 19B192: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 19B195: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 19B19A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19B19B: mov esp, ebp */
    esp = ebp;
    /* 19B19D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19B19E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
