#include "platform/vita/efectos_carrera.h"
/* 0x0004A950 — elevado automáticamente de 1787 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 20-slot spark tables (FUN_0004A740), then — **only if the earn flash is || records at state+0x10 and state+0x290, drawn by FUN_0004A740 with the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C7AD0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004A950(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1599);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_4A950: ;
    /* 4A950: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A951: mov ebp, esp */
    ebp = esp;
    /* 4A953: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A956: sub esp, 0x1a4 */
    esp = lf_sub(&fl, esp, 0x1A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A95C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A964: movss xmm2, dword ptr [0x3b23b8] */
    xm2.u[0] = U32(0x003B23B8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A96C: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 4A96F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4A972: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 4A975: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A976: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 4A979: movss xmm6, dword ptr [ebx + 0x30] */
    xm6.u[0] = U32((ebx + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4A97E: movss xmm5, dword ptr [ebx + 0x34] */
    xm5.u[0] = U32((ebx + 0x34u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4A983: movss xmm7, dword ptr [ebx + 0x38] */
    xm7.u[0] = U32((ebx + 0x38u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4A988: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 4A98B: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 4A98F: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* 4A993: movss dword ptr [esp + 0x9c], xmm1 */
    P_U32((esp + 0x9Cu), 0) = xm1.u[0];
    /* 4A99C: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 4A99F: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 4A9A3: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 4A9A7: movss xmm1, dword ptr [ebx + 0x38] */
    xm1.u[0] = U32((ebx + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A9AC: movss dword ptr [esp + 0x124], xmm0 */
    P_U32((esp + 0x124u), 0) = xm0.u[0];
    /* 4A9B5: movss xmm0, dword ptr [ebx + 0x44] */
    xm0.u[0] = U32((ebx + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A9BA: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 4A9C2: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 4A9C6: movss dword ptr [esp + 0xf8], xmm0 */
    P_U32((esp + 0xF8u), 0) = xm0.u[0];
    /* 4A9CF: movss xmm0, dword ptr [ebp + 0x18] */
    xm0.u[0] = U32((ebp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A9D4: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 4A9DA: movss xmm1, dword ptr [ebx + 0x3c] */
    xm1.u[0] = U32((ebx + 0x3Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A9DF: subss xmm1, dword ptr [ebx + 0x38] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x38u), 0);
    /* 4A9E4: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* 4A9E8: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* 4A9F1: movss xmm0, dword ptr [0x3b1c38] */
    xm0.u[0] = U32(0x003B1C38u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A9F9: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4A9FC: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4AA00: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 4AA04: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 4AA08: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 4AA0E: movss xmm1, dword ptr [ebx + 0x40] */
    xm1.u[0] = U32((ebx + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AA13: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 4AA19: movss xmm3, dword ptr [ebx + 0x40] */
    xm3.u[0] = U32((ebx + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4AA1E: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4AA22: mulss xmm3, dword ptr [ecx + 8] */
    xm3.f[0] = xm3.f[0] * F32((ecx + 0x8u), 0);
    /* 4AA27: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 4AA2B: movss xmm2, dword ptr [ebx + 0x3c] */
    xm2.u[0] = U32((ebx + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4AA30: subss xmm2, dword ptr [ebx + 0x40] */
    xm2.f[0] = xm2.f[0] - F32((ebx + 0x40u), 0);
    /* 4AA35: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 4AA38: mulss xmm2, dword ptr [0x3b23b8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B23B8u, 0);
    /* 4AA40: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 4AA44: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AA49: mulss xmm4, dword ptr [ecx + 8] */
    xm4.f[0] = xm4.f[0] * F32((ecx + 0x8u), 0);
    /* 4AA4E: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 4AA52: movss xmm7, dword ptr [ecx + 0xc] */
    xm7.u[0] = U32((ecx + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4AA57: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4AA5D: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AA62: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* 4AA68: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4AA6E: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AA73: mulss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x8u), 0);
    /* 4AA79: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4AA7D: mov al, byte ptr [ebp + 0x1c] */
    SET_LO8(eax, U8((ebp + 0x1Cu), 0));
    /* 4AA80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4AA82: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 4AA88: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AA8D: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 4AA93: movss dword ptr [esp + 0xf0], xmm4 */
    P_U32((esp + 0xF0u), 0) = xm4.u[0];
    /* 4AA9C: movss xmm4, dword ptr [ecx + 0xc] */
    xm4.u[0] = U32((ecx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4AAA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4AAA2: movss dword ptr [esp + 0xe4], xmm3 */
    P_U32((esp + 0xE4u), 0) = xm3.u[0];
    /* 4AAAB: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4AAB1: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 4AAB5: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 4AAB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4AABA: movss dword ptr [esp + 0x94], xmm6 */
    P_U32((esp + 0x94u), 0) = xm6.u[0];
    /* 4AAC3: movss dword ptr [esp + 0x114], xmm5 */
    P_U32((esp + 0x114u), 0) = xm5.u[0];
    /* 4AACC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 4AAD2: movss dword ptr [esp + 0xec], xmm7 */
    P_U32((esp + 0xECu), 0) = xm7.u[0];
    /* 4AADB: movss dword ptr [esp + 0xfc], xmm4 */
    P_U32((esp + 0xFCu), 0) = xm4.u[0];
    /* 4AAE4: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 4AAE8: je 0x4aaf8 */
    if (CC_E(fl)) goto L_4AAF8;
    /* 4AAEA: mulss xmm3, dword ptr [0x3b1a44] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A44u, 0);
    /* 4AAF2: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
L_4AAF8: ;
    /* 4AAF8: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 4AAFB: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4AAFE: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
L_4AB02: ;
    /* 4AB02: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AB06: comiss xmm0, dword ptr [esp + 0xb4] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xB4u), 0));
    /* 4AB0E: jbe 0x4b030 */
    if (CC_BE(fl)) goto L_4B030;
    /* 4AB14: movss xmm0, dword ptr [ebp + 0x18] */
    xm0.u[0] = U32((ebp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AB19: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 4AB1C: jbe 0x4b030 */
    if (CC_BE(fl)) goto L_4B030;
    /* 4AB22: subss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] - F32((eax), 0);
    /* 4AB26: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 4AB29: movss xmm1, dword ptr [eax - 8] */
    xm1.u[0] = U32((eax + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AB2E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4AB32: movss dword ptr [esp + 0x108], xmm1 */
    P_U32((esp + 0x108u), 0) = xm1.u[0];
    /* 4AB3B: mov edx, dword ptr [esp + 0x108] */
    edx = P_U32((esp + 0x108u), 0);
    /* 4AB42: movss xmm1, dword ptr [eax - 4] */
    xm1.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AB47: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4AB4B: movss dword ptr [esp + 0x10c], xmm1 */
    P_U32((esp + 0x10Cu), 0) = xm1.u[0];
    /* 4AB54: movss xmm1, dword ptr [eax - 0x10] */
    xm1.u[0] = U32((eax + 0xFFFFFFF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AB59: mov dword ptr [esp + 0xc0], edx */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(edx);
    /* 4AB60: addss xmm1, dword ptr [esp + 0xc0] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0xC0u), 0);
    /* 4AB69: mov edx, dword ptr [esp + 0x10c] */
    edx = P_U32((esp + 0x10Cu), 0);
    /* 4AB70: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 4AB76: movss xmm1, dword ptr [eax - 0xc] */
    xm1.u[0] = U32((eax + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AB7B: mov dword ptr [esp + 0xc4], edx */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(edx);
    /* 4AB82: addss xmm1, dword ptr [esp + 0xc4] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0xC4u), 0);
    /* 4AB8B: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 4AB8F: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 4AB95: mov dword ptr [esp + 0xd0], edx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(edx);
    /* 4AB9C: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 4ABA0: movss xmm2, dword ptr [esp + 0xd0] */
    xm2.u[0] = P_U32((esp + 0xD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4ABA9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4ABAC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4ABB0: mulss xmm1, dword ptr [esp + 0x100] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x100u), 0);
    /* 4ABB9: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 4ABBD: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4ABC3: mov dword ptr [esp + 0xd4], edx */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(edx);
    /* 4ABCA: addss xmm1, dword ptr [esp + 0xd4] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0xD4u), 0);
    /* 4ABD3: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 4ABD7: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4ABDC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4ABE0: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 4ABE6: jbe 0x4acd6 */
    if (CC_BE(fl)) goto L_4ACD6;
    /* 4ABEC: mulss xmm0, dword ptr [esp + 0xa4] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xA4u), 0);
    /* 4ABF5: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4ABFB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4ABFF: movss dword ptr [esp + 0x118], xmm1 */
    P_U32((esp + 0x118u), 0) = xm1.u[0];
    /* 4AC08: mov edx, dword ptr [esp + 0x118] */
    edx = P_U32((esp + 0x118u), 0);
    /* 4AC0F: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AC15: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4AC19: movss dword ptr [esp + 0x11c], xmm1 */
    P_U32((esp + 0x11Cu), 0) = xm1.u[0];
    /* 4AC22: mov dword ptr [esp + 0xe0], edx */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(edx);
    /* 4AC29: mov edx, dword ptr [esp + 0x11c] */
    edx = P_U32((esp + 0x11Cu), 0);
    /* 4AC30: movss xmm1, dword ptr [esp + 0xe0] */
    xm1.u[0] = P_U32((esp + 0xE0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AC39: addss xmm1, dword ptr [esp + 0x28] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x28u), 0);
    /* 4AC3F: mov dword ptr [esp + 0xe4], edx */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(edx);
    /* 4AC46: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 4AC4C: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 4AC50: movss xmm1, dword ptr [esp + 0xe4] */
    xm1.u[0] = P_U32((esp + 0xE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AC59: addss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x2Cu), 0);
    /* 4AC5F: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 4AC63: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 4AC69: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 4AC6D: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 4AC71: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 4AC74: movss dword ptr [esp + 0x124], xmm0 */
    P_U32((esp + 0x124u), 0) = xm0.u[0];
    /* 4AC7D: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 4AC81: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 4AC84: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 4AC88: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 4AC8B: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 4AC8E: movss xmm1, dword ptr [esp + 0x124] */
    xm1.u[0] = P_U32((esp + 0x124u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AC97: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 4AC9B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4AC9E: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 4ACA1: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 4ACA9: mov edx, dword ptr [esp + 0x130] */
    edx = P_U32((esp + 0x130u), 0);
    /* 4ACB0: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 4ACB4: mov edx, dword ptr [esp + 0x134] */
    edx = P_U32((esp + 0x134u), 0);
    /* 4ACBB: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 4ACBF: mov edx, dword ptr [esp + 0x138] */
    edx = P_U32((esp + 0x138u), 0);
    /* 4ACC6: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 4ACCA: mov edx, dword ptr [esp + 0x13c] */
    edx = P_U32((esp + 0x13Cu), 0);
    /* 4ACD1: jmp 0x4adbf */
    goto L_4ADBF;
L_4ACD6: ;
    /* 4ACD6: subss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] - xm0.f[0];
    /* 4ACDA: mulss xmm6, dword ptr [esp + 0x12c] */
    xm6.f[0] = xm6.f[0] * P_F32((esp + 0x12Cu), 0);
    /* 4ACE3: movss xmm0, dword ptr [esp + 0xf8] */
    xm0.u[0] = P_U32((esp + 0xF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4ACEC: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 4ACF0: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 4ACF6: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 4ACFA: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* 4ACFE: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AD04: addss xmm0, dword ptr [esp + 0xe8] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0xE8u), 0);
    /* 4AD0D: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 4AD11: movss dword ptr [esp + 0x6c], xmm4 */
    P_U32((esp + 0x6Cu), 0) = xm4.u[0];
    /* 4AD17: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 4AD1B: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 4AD1F: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 4AD28: mov edx, dword ptr [esp + 0x88] */
    edx = P_U32((esp + 0x88u), 0);
    /* 4AD2F: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AD35: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 4AD39: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 4AD3D: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 4AD46: mov edx, dword ptr [esp + 0x8c] */
    edx = P_U32((esp + 0x8Cu), 0);
    /* 4AD4D: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 4AD51: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 4AD54: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 4AD58: lea edx, [ebx + 0x20] */
    edx = (ebx + 0x20u);
    /* 4AD5B: movss dword ptr [esp + 0x104], xmm6 */
    P_U32((esp + 0x104u), 0) = xm6.u[0];
    /* 4AD64: mov dword ptr [esp + 0x128], edx */
    P_U32((esp + 0x128u), 0) = (uint32_t)(edx);
    /* 4AD6B: mov esi, dword ptr [esp + 0x128] */
    esi = P_U32((esp + 0x128u), 0);
    /* 4AD72: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 4AD76: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 4AD79: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 4AD7C: movss xmm1, dword ptr [esp + 0x104] */
    xm1.u[0] = P_U32((esp + 0x104u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4AD85: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 4AD89: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4AD8C: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 4AD8F: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps_p((esp + 0x140u), &xm0);
    /* 4AD97: mov edx, dword ptr [esp + 0x140] */
    edx = P_U32((esp + 0x140u), 0);
    /* 4AD9E: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 4ADA2: mov edx, dword ptr [esp + 0x144] */
    edx = P_U32((esp + 0x144u), 0);
    /* 4ADA9: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 4ADAD: mov edx, dword ptr [esp + 0x148] */
    edx = P_U32((esp + 0x148u), 0);
    /* 4ADB4: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 4ADB8: mov edx, dword ptr [esp + 0x14c] */
    edx = P_U32((esp + 0x14Cu), 0);
L_4ADBF: ;
    /* 4ADBF: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4ADC4: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 4ADC8: mulss xmm0, dword ptr [esp + 0x4c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x4Cu), 0);
    /* 4ADCE: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 4ADD4: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 4ADD8: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 4ADDA: fstp dword ptr [esp + 0x74] */
    P_U32((esp + 0x74u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4ADDE: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4ADE4: movss dword ptr [esp + 0x1a0], xmm0 */
    P_U32((esp + 0x1A0u), 0) = xm0.u[0];
    /* 4ADED: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 4ADF1: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 4ADF3: fstp dword ptr [esp + 0xf4] */
    P_U32((esp + 0xF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4ADFA: movss xmm0, dword ptr [esp + 0xf4] */
    xm0.u[0] = P_U32((esp + 0xF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AE03: movss xmm5, dword ptr [esp + 0x38] */
    xm5.u[0] = P_U32((esp + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4AE09: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 4AE0C: movss xmm6, dword ptr [esp + 0x3c] */
    xm6.u[0] = P_U32((esp + 0x3Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4AE12: movss dword ptr [esp + 0x1a4], xmm0 */
    P_U32((esp + 0x1A4u), 0) = xm0.u[0];
    /* 4AE1B: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AE20: movaps xmm1, xmmword ptr [esp + 0x1a0] */
    lf_load_ps_p(&xm1, (esp + 0x1A0u));
    /* 4AE28: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 4AE31: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 4AE38: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AE3C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 4AE40: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 4AE43: movaps xmmword ptr [esp + 0x190], xmm1 */
    lf_store_ps_p((esp + 0x190u), &xm1);
    /* 4AE4B: movss xmm7, dword ptr [esp + 0x190] */
    xm7.u[0] = P_U32((esp + 0x190u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4AE54: movss xmm0, dword ptr [esp + 0x194] */
    xm0.u[0] = P_U32((esp + 0x194u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4AE5D: subss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] - xm7.f[0];
    /* 4AE61: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 4AE65: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 4AE69: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 4AE6C: mulss xmm6, dword ptr [esp + 0x194] */
    xm6.f[0] = xm6.f[0] * P_F32((esp + 0x194u), 0);
    /* 4AE75: movss dword ptr [esp + 0xb8], xmm5 */
    P_U32((esp + 0xB8u), 0) = xm5.u[0];
    /* 4AE7E: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* 4AE82: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 4AE86: movss xmm7, dword ptr [0x3b2254] */
    xm7.u[0] = U32(0x003B2254u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4AE8E: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 4AE91: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 4AE95: movss dword ptr [esp + 0x98], xmm4 */
    P_U32((esp + 0x98u), 0) = xm4.u[0];
    /* 4AE9E: mov edx, dword ptr [esp + 0x98] */
    edx = P_U32((esp + 0x98u), 0);
    /* 4AEA5: movss dword ptr [esp + 0xa8], xmm5 */
    P_U32((esp + 0xA8u), 0) = xm5.u[0];
    /* 4AEAE: mov dword ptr [esp + 0x150], edx */
    P_U32((esp + 0x150u), 0) = (uint32_t)(edx);
    /* 4AEB5: mov edx, dword ptr [esp + 0xa8] */
    edx = P_U32((esp + 0xA8u), 0);
    /* 4AEBC: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 4AEBF: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 4AEC3: movss dword ptr [esp + 0x9c], xmm4 */
    P_U32((esp + 0x9Cu), 0) = xm4.u[0];
    /* 4AECC: mov eax, dword ptr [esp + 0x9c] */
    eax = P_U32((esp + 0x9Cu), 0);
    /* 4AED3: movss xmm4, dword ptr [0x3b1ab4] */
    xm4.u[0] = U32(0x003B1AB4u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4AEDB: movss dword ptr [esp + 0xbc], xmm6 */
    P_U32((esp + 0xBCu), 0) = xm6.u[0];
    /* 4AEE4: addss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    /* 4AEE8: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 4AEEB: subss xmm5, dword ptr [esp + 0xb8] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0xB8u), 0);
    /* 4AEF4: mov dword ptr [esp + 0x154], eax */
    P_U32((esp + 0x154u), 0) = (uint32_t)(eax);
    /* 4AEFB: mov dword ptr [esp + 0x158], edx */
    P_U32((esp + 0x158u), 0) = (uint32_t)(edx);
    /* 4AF02: movss dword ptr [esp + 0xc8], xmm5 */
    P_U32((esp + 0xC8u), 0) = xm5.u[0];
    /* 4AF0B: mov edx, dword ptr [esp + 0xc8] */
    edx = P_U32((esp + 0xC8u), 0);
    /* 4AF12: movss dword ptr [esp + 0xac], xmm6 */
    P_U32((esp + 0xACu), 0) = xm6.u[0];
    /* 4AF1B: mov eax, dword ptr [esp + 0xac] */
    eax = P_U32((esp + 0xACu), 0);
    /* 4AF22: movss xmm6, dword ptr [0x388818] */
    xm6.u[0] = U32(0x00388818u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4AF2A: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 4AF2D: subss xmm5, dword ptr [esp + 0xbc] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0xBCu), 0);
    /* 4AF36: mov dword ptr [esp + 0x15c], eax */
    P_U32((esp + 0x15Cu), 0) = (uint32_t)(eax);
    /* 4AF3D: mov dword ptr [esp + 0x160], edx */
    P_U32((esp + 0x160u), 0) = (uint32_t)(edx);
    /* 4AF44: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 4AF48: movss dword ptr [esp + 0xcc], xmm5 */
    P_U32((esp + 0xCCu), 0) = xm5.u[0];
    /* 4AF51: mov eax, dword ptr [esp + 0xcc] */
    eax = P_U32((esp + 0xCCu), 0);
    /* 4AF58: movss dword ptr [esp + 0xd8], xmm2 */
    P_U32((esp + 0xD8u), 0) = xm2.u[0];
    /* 4AF61: mov edx, dword ptr [esp + 0xd8] */
    edx = P_U32((esp + 0xD8u), 0);
    /* 4AF68: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 4AF6C: mov dword ptr [esp + 0x164], eax */
    P_U32((esp + 0x164u), 0) = (uint32_t)(eax);
    /* 4AF73: movss dword ptr [esp + 0xdc], xmm3 */
    P_U32((esp + 0xDCu), 0) = xm3.u[0];
    /* 4AF7C: mov eax, dword ptr [esp + 0xdc] */
    eax = P_U32((esp + 0xDCu), 0);
    /* 4AF83: mov dword ptr [esp + 0x168], edx */
    P_U32((esp + 0x168u), 0) = (uint32_t)(edx);
    /* 4AF8A: movss dword ptr [esp + 0x170], xmm4 */
    P_U32((esp + 0x170u), 0) = xm4.u[0];
    /* 4AF93: movss dword ptr [esp + 0x180], xmm4 */
    P_U32((esp + 0x180u), 0) = xm4.u[0];
    /* 4AF9C: movss xmm4, dword ptr [0x3887b8] */
    xm4.u[0] = U32(0x003887B8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4AFA4: lea edx, [esp + 0x170] */
    edx = (esp + 0x170u);
    /* 4AFAB: movss dword ptr [esp + 0x174], xmm7 */
    P_U32((esp + 0x174u), 0) = xm7.u[0];
    /* 4AFB4: movss dword ptr [esp + 0x178], xmm6 */
    P_U32((esp + 0x178u), 0) = xm6.u[0];
    /* 4AFBD: movss dword ptr [esp + 0x17c], xmm7 */
    P_U32((esp + 0x17Cu), 0) = xm7.u[0];
    /* 4AFC6: movss dword ptr [esp + 0x184], xmm4 */
    P_U32((esp + 0x184u), 0) = xm4.u[0];
    /* 4AFCF: mov dword ptr [esp + 0x16c], eax */
    P_U32((esp + 0x16Cu), 0) = (uint32_t)(eax);
    /* 4AFD6: movss dword ptr [esp + 0x188], xmm6 */
    P_U32((esp + 0x188u), 0) = xm6.u[0];
    /* 4AFDF: movss dword ptr [esp + 0x18c], xmm4 */
    P_U32((esp + 0x18Cu), 0) = xm4.u[0];
    /* 4AFE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4AFE9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 4AFEB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4AFEC: lea eax, [esp + 0x15c] */
    eax = (esp + 0x15Cu);
    /* 4AFF3: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 4AFF7: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    if (xb_efecto(FX_CHISPAS_HUD)) ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4AFFC: movss xmm5, dword ptr [esp + 0x120] */
    xm5.u[0] = P_U32((esp + 0x120u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4B005: movss xmm6, dword ptr [esp + 0xa0] */
    xm6.u[0] = P_U32((esp + 0xA0u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4B00E: movss xmm7, dword ptr [esp + 0xf8] */
    xm7.u[0] = P_U32((esp + 0xF8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4B017: movss xmm4, dword ptr [esp + 0x108] */
    xm4.u[0] = P_U32((esp + 0x108u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4B020: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4B026: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 4B02A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 4B02D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_4B030: ;
    /* 4B030: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 4B033: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 4B036: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4B037: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 4B03B: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
    /* 4B03E: jne 0x4ab02 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4AB02; }
    /* 4B044: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4B045: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4B046: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4B047: mov esp, ebp */
    esp = ebp;
    /* 4B049: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4B04A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
