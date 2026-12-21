/* 0x00032FD0 — elevado automáticamente de 880 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — runs `FUN_00032DC0(12.0, env+0x90)` + `FUN_00033F20`, gated on `env+0x13C`. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00031540(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00032FD0(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1503);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 400 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32FD0: ;
    /* 32FD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FD1: mov ebp, esp */
    ebp = esp;
    /* 32FD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FD6: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32FD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDA: mov esi, eax */
    esi = eax;
    /* 32FDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDD: push 0x4d6b50 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6B50u;
    /* 32FE2: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 32FE6: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 32FEB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 32FEE: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 32FF6: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 32FFB: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33003: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 33009: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3300C: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 3300F: jb 0x3301d */
    if (CC_B(fl)) goto L_3301D;
    /* 33011: mov byte ptr [0x45d528], 1 */
    U8(0x0045D528u, 0) = (uint8_t)(0x1u);
    /* 33018: jmp 0x3311a */
    goto L_3311A;
L_3301D: ;
    /* 3301D: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 33020: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33025: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 3302D: movss xmm2, dword ptr [0x395fa0] */
    xm2.u[0] = U32(0x00395FA0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33035: movss dword ptr [0x45d52c], xmm0 */
    U32(0x0045D52Cu, 0) = xm0.u[0];
    /* 3303D: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 33043: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 33047: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3304B: mov eax, dword ptr [0x4d6ec8] */
    eax = U32(0x004D6EC8u, 0);
    /* 33050: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 33054: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 33057: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 3305D: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 33061: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33065: mov ecx, dword ptr [0x4d6ecc] */
    ecx = U32(0x004D6ECCu, 0);
    /* 3306B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 3306F: movaps xmmword ptr [0x4d95e0], xmm4 */
    lf_store_ps(0x004D95E0u, &xm4);
    /* 33076: movaps xmm2, xmmword ptr [esi] */
    lf_load_ps(&xm2, (esi));
    /* 33079: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 3307C: movaps xmmword ptr [0x4d96c0], xmm2 */
    lf_store_ps(0x004D96C0u, &xm2);
    /* 33083: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 33087: movss dword ptr [0x4d95c0], xmm2 */
    U32(0x004D95C0u, 0) = xm2.u[0];
    /* 3308F: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 33093: movss dword ptr [0x4d95c4], xmm0 */
    U32(0x004D95C4u, 0) = xm0.u[0];
    /* 3309B: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 3309F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 330A2: divss xmm2, dword ptr [0x4d6ed4] */
    xm2.f[0] = xm2.f[0] / F32(0x004D6ED4u, 0);
    /* 330AA: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 330AE: movss xmm2, dword ptr [0x4d6ed0] */
    xm2.u[0] = U32(0x004D6ED0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 330B6: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 330BA: movss dword ptr [0x45d538], xmm0 */
    U32(0x0045D538u, 0) = xm0.u[0];
    /* 330C2: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 330C5: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 330C9: movss dword ptr [0x45d53c], xmm0 */
    U32(0x0045D53Cu, 0) = xm0.u[0];
    /* 330D1: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* 330D6: movss dword ptr [0x45d4f4], xmm0 */
    U32(0x0045D4F4u, 0) = xm0.u[0];
    /* 330DE: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 330E1: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 330E5: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 330E8: mulss xmm2, dword ptr [esp + 0x20] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x20u), 0);
    /* 330EE: movss dword ptr [0x4d97c8], xmm2 */
    U32(0x004D97C8u, 0) = xm2.u[0];
    /* 330F6: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 330FC: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 33100: mov byte ptr [0x45d528], 0 */
    U8(0x0045D528u, 0) = (uint8_t)(0x0u);
    /* 33107: mov dword ptr [0x45d4ec], eax */
    U32(0x0045D4ECu, 0) = (uint32_t)(eax);
    /* 3310C: mov dword ptr [0x45d4f0], ecx */
    U32(0x0045D4F0u, 0) = (uint32_t)(ecx);
    /* 33112: movss dword ptr [0x4d97cc], xmm2 */
    U32(0x004D97CCu, 0) = xm2.u[0];
L_3311A: ;
    /* 3311A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3311D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 33123: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 33129: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 3312C: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 33132: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 33137: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 3313C: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 33140: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 33144: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 33147: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 3314B: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 33150: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 33153: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 33157: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 3315A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3315D: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 33160: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 33164: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 33169: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 3316E: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 33173: shufps xmm0, xmm0, 0xd2 */
    lf_shufps(&xm0, &xm0, 0xD2);
    /* 33177: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3317A: shufps xmm1, xmm0, 0xd2 */
    lf_shufps(&xm1, &xm0, 0xD2);
    /* 3317E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 33181: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 33186: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 33189: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 3318D: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 33190: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 33193: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 33196: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 3319A: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 3319F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 331A4: mov eax, dword ptr [0x4d6b94] */
    eax = U32(0x004D6B94u, 0);
    /* 331A9: mov edx, dword ptr [0x4d6b90] */
    edx = U32(0x004D6B90u, 0);
    /* 331AF: mov ecx, dword ptr [0x4d6b98] */
    ecx = U32(0x004D6B98u, 0);
    /* 331B5: movss xmm0, dword ptr [0x3b1e9c] */
    xm0.u[0] = U32(0x003B1E9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 331BD: movss xmm3, dword ptr [0x3b1df8] */
    xm3.u[0] = U32(0x003B1DF8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 331C5: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm2, (esp + 0x40u));
    /* 331CA: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 331CF: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 331D5: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 331D9: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 331DD: mov edx, dword ptr [0x4d6b9c] */
    edx = U32(0x004D6B9Cu, 0);
    /* 331E3: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 331E7: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 331EB: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 331EF: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 331F3: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 331F6: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 331FC: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 33200: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 33204: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 33208: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 3320C: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 3320F: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 33215: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 33218: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 3321D: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 33221: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 33225: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 3322A: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 3322E: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 33231: movaps xmm3, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm3, (esp + 0x20u));
    /* 33236: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 33239: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 3323C: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 3323F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 33244: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 33248: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 3324C: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 33250: mov dword ptr [0x4d9558], eax */
    U32(0x004D9558u, 0) = (uint32_t)(eax);
    /* 33255: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 33259: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 3325D: mov eax, 0x80000000 */
    eax = 0x80000000u;
    /* 33262: mov dword ptr [0x4d955c], ecx */
    U32(0x004D955Cu, 0) = (uint32_t)(ecx);
    /* 33268: mov dword ptr [0x4d9560], edx */
    U32(0x004D9560u, 0) = (uint32_t)(edx);
    /* 3326E: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 33272: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 33276: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3327C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 33280: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 33283: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 33288: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 3328D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 33290: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 33293: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 33296: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 3329B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 3329F: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 332A3: mov dword ptr [0x4d9570], ecx */
    U32(0x004D9570u, 0) = (uint32_t)(ecx);
    /* 332A9: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 332AD: mov dword ptr [0x4d9574], edx */
    U32(0x004D9574u, 0) = (uint32_t)(edx);
    /* 332B3: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 332B7: mov dword ptr [0x4d9578], ecx */
    U32(0x004D9578u, 0) = (uint32_t)(ecx);
    /* 332BD: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 332C1: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 332C5: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 332C9: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 332CF: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 332D3: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 332D6: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 332DB: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 332E0: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 332E3: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 332E6: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 332E9: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 332EE: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 332F2: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 332F6: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 332FA: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 332FF: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 33302: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 33305: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 33308: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 3330D: mov dword ptr [0x4d9588], eax */
    U32(0x004D9588u, 0) = (uint32_t)(eax);
    /* 33312: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 33316: mov dword ptr [0x4d958c], ecx */
    U32(0x004D958Cu, 0) = (uint32_t)(ecx);
    /* 3331C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 33320: mov dword ptr [0x4d9590], edx */
    U32(0x004D9590u, 0) = (uint32_t)(edx);
    /* 33326: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 3332A: mov dword ptr [0x4d95a0], eax */
    U32(0x004D95A0u, 0) = (uint32_t)(eax);
    /* 3332F: mov dword ptr [0x4d95a4], ecx */
    U32(0x004D95A4u, 0) = (uint32_t)(ecx);
    /* 33335: mov dword ptr [0x4d95a8], edx */
    U32(0x004D95A8u, 0) = (uint32_t)(edx);
    /* 3333B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3333C: mov esp, ebp */
    esp = ebp;
    /* 3333E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3333F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
