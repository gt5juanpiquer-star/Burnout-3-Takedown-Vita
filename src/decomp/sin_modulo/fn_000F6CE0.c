// @difftest args=eax:u32,ecx:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:u32,s5:u32,s6:u32,s7:u32 ret=void calls=fn_000F6BB0:eax,s0:f32 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x000F6CE0 — elevado automáticamente de 597 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 597 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

void fn_000F6CE0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(284);
    XB_SIN_ENT("fn_000F6CE0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 256 - 36;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
    U32(esp, 28) = a_s6;
    U32(esp, 32) = a_s7;
    /* F6CE0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* F6CE1: mov ebp, esp */
    ebp = esp;
    /* F6CE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F6CE6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* F6CE9: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F6CF1: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* F6CF2: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F6CF5: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* F6CF6: mov esi, eax */
    esi = eax;
    /* F6CF8: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* F6CFB: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* F6CFC: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* F6CFD: mov eax, esi */
    eax = esi;
    /* F6CFF: mov edi, ecx */
    edi = ecx;
    /* F6D01: movss dword ptr [esp + 0x44], xmm4 */
    U32((esp + 0x44u), 0) = xm4.u[0];
    /* F6D07: movss dword ptr [esp + 0x48], xmm4 */
    U32((esp + 0x48u), 0) = xm4.u[0];
    /* F6D0D: movss dword ptr [esp + 0x4c], xmm4 */
    U32((esp + 0x4Cu), 0) = xm4.u[0];
    /* F6D13: movss dword ptr [esp + 0x50], xmm4 */
    U32((esp + 0x50u), 0) = xm4.u[0];
    /* F6D19: call 0xf6bb0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000F6BB0)(eax, U32(esp, 0));
    /* F6D1E: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* F6D21: movss xmm1, dword ptr [ebp + 0x18] */
    xm1.u[0] = U32((ebp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6D26: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F6D29: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* F6D2C: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* F6D2F: jbe 0xf6d81 */
    if (CC_BE(fl)) goto L_F6D81;
    /* F6D31: movss xmm0, dword ptr [ebp + 0x24] */
    xm0.u[0] = U32((ebp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6D36: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* F6D3C: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* F6D3F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* F6D43: mulss xmm0, dword ptr [ebp + 0x1c] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x1Cu), 0);
    /* F6D48: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* F6D4E: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6D54: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x10u), 0));
    /* F6D5A: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* F6D60: test byte ptr [ebp + 0x20], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0x20u), 0) & 0x10u, 0xFFu, 0x80u);
    /* F6D64: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6D6A: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* F6D6D: divss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] / xm3.f[0];
    /* F6D71: je 0xf6d7a */
    if (CC_E(fl)) goto L_F6D7A;
    /* F6D73: mov ecx, 0xf8020 */
    ecx = 0xF8020u;
    /* F6D78: jmp 0xf6d89 */
    goto L_F6D89;
L_F6D7A:
    /* F6D7A: mov ecx, 0xf71c0 */
    ecx = 0xF71C0u;
    /* F6D7F: jmp 0xf6d89 */
    goto L_F6D89;
L_F6D81:
    /* F6D81: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* F6D84: mov ecx, 0x20dd0 */
    ecx = 0x20DD0u;
L_F6D89:
    /* F6D89: test byte ptr [ebp + 0x20], 8 */
    (void)lf_logic(&fl, U8((ebp + 0x20u), 0) & 0x8u, 0xFFu, 0x80u);
    /* F6D8D: je 0xf6d97 */
    if (CC_E(fl)) goto L_F6D97;
    /* F6D8F: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* F6D92: movaps xmm3, xmmword ptr [edx] */
    lf_load_ps(&xm3, (edx));
    /* F6D95: jmp 0xf6dbc */
    goto L_F6DBC;
L_F6D97:
    /* F6D97: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* F6D9A: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F6D9F: movss dword ptr [esp + 0x30], xmm4 */
    U32((esp + 0x30u), 0) = xm4.u[0];
    /* F6DA5: movss dword ptr [esp + 0x34], xmm4 */
    U32((esp + 0x34u), 0) = xm4.u[0];
    /* F6DAB: movss dword ptr [esp + 0x38], xmm4 */
    U32((esp + 0x38u), 0) = xm4.u[0];
    /* F6DB1: movss dword ptr [esp + 0x3c], xmm3 */
    U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* F6DB7: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm3, (esp + 0x30u));
L_F6DBC:
    /* F6DBC: movss xmm5, dword ptr [edi] */
    xm5.u[0] = U32((edi), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6DC0: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* F6DC4: movss dword ptr [esp + 0x30], xmm5 */
    U32((esp + 0x30u), 0) = xm5.u[0];
    /* F6DCA: movss xmm5, dword ptr [edi + 4] */
    xm5.u[0] = U32((edi + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6DCF: mov edx, dword ptr [esp + 0x30] */
    edx = U32((esp + 0x30u), 0);
    /* F6DD3: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* F6DD7: movss dword ptr [esp + 0x34], xmm5 */
    U32((esp + 0x34u), 0) = xm5.u[0];
    /* F6DDD: mov eax, dword ptr [esp + 0x34] */
    eax = U32((esp + 0x34u), 0);
    /* F6DE1: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* F6DE5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F6DE8: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6DEC: mov dword ptr [esp + 0x20], edx */
    U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* F6DF0: subss xmm5, dword ptr [esp + 0x20] */
    xm5.f[0] = xm5.f[0] - F32((esp + 0x20u), 0);
    /* F6DF6: movss dword ptr [esp + 0x30], xmm5 */
    U32((esp + 0x30u), 0) = xm5.u[0];
    /* F6DFC: movss xmm5, dword ptr [eax + 4] */
    xm5.u[0] = U32((eax + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6E01: subss xmm5, dword ptr [esp + 0x24] */
    xm5.f[0] = xm5.f[0] - F32((esp + 0x24u), 0);
    /* F6E07: mov edx, dword ptr [esp + 0x30] */
    edx = U32((esp + 0x30u), 0);
    /* F6E0B: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* F6E0D: movss dword ptr [esp + 0x34], xmm5 */
    U32((esp + 0x34u), 0) = xm5.u[0];
    /* F6E13: mov eax, dword ptr [esp + 0x34] */
    eax = U32((esp + 0x34u), 0);
    /* F6E17: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* F6E1A: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* F6E20: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* F6E24: mov dword ptr [ebx + 8], edx */
    U32((ebx + 0x8u), 0) = (uint32_t)(edx);
    /* F6E27: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* F6E2D: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* F6E31: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* F6E34: movaps xmmword ptr [ebx + 0x10], xmm3 */
    lf_store_ps((ebx + 0x10u), &xm3);
    /* F6E38: mov dword ptr [ebx + 0x3c], ecx */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(ecx);
    /* F6E3B: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* F6E3E: mov dword ptr [ebx + 0x20], esi */
    U32((ebx + 0x20u), 0) = (uint32_t)(esi);
    /* F6E41: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* F6E45: divss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] / xm1.f[0];
    /* F6E49: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* F6E4D: movss dword ptr [ebx + 0x28], xmm3 */
    U32((ebx + 0x28u), 0) = xm3.u[0];
    /* F6E52: movss dword ptr [ebx + 0x2c], xmm4 */
    U32((ebx + 0x2Cu), 0) = xm4.u[0];
    /* F6E57: movss dword ptr [ebx + 0x24], xmm2 */
    U32((ebx + 0x24u), 0) = xm2.u[0];
    /* F6E5C: mov dword ptr [esp + 0x30], ecx */
    U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* F6E60: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* F6E63: mov edi, dword ptr [esp + 0x30] */
    edi = U32((esp + 0x30u), 0);
    /* F6E67: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* F6E6A: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* F6E6D: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* F6E72: movss xmm0, dword ptr [0x3b1c6c] */
    xm0.u[0] = U32(0x003B1C6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6E7A: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* F6E7F: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* F6E85: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* F6E89: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6E8D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F6E91: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F6E94: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* F6E99: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x20u), 0)));
    /* F6E9D: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F6EA2: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x24u), 0)));
    /* F6EA6: mov byte ptr [ebx + 0x30], al */
    U8((ebx + 0x30u), 0) = (uint8_t)(LO8(eax));
    /* F6EA9: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F6EAE: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x28u), 0)));
    /* F6EB2: mov byte ptr [ebx + 0x31], al */
    U8((ebx + 0x31u), 0) = (uint8_t)(LO8(eax));
    /* F6EB5: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F6EBA: mov byte ptr [ebx + 0x32], al */
    U8((ebx + 0x32u), 0) = (uint8_t)(LO8(eax));
    /* F6EBD: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* F6EC1: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* F6EC5: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* F6EC8: mov edi, dword ptr [esp + 0x30] */
    edi = U32((esp + 0x30u), 0);
    /* F6ECC: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* F6ECF: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* F6ED2: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* F6ED7: movss xmm0, dword ptr [0x3b1c6c] */
    xm0.u[0] = U32(0x003B1C6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6EDF: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm1, (esp + 0x10u));
    /* F6EE4: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* F6EEA: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* F6EEE: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6EF2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F6EF6: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F6EF9: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* F6EFE: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x20u), 0)));
    /* F6F02: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F6F07: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x24u), 0)));
    /* F6F0B: mov byte ptr [ebx + 0x34], al */
    U8((ebx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* F6F0E: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F6F13: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x28u), 0)));
    /* F6F17: mov byte ptr [ebx + 0x35], al */
    U8((ebx + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* F6F1A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F6F1F: mov dl, byte ptr [ebp + 0x20] */
    SET_LO8(edx, U8((ebp + 0x20u), 0));
    /* F6F22: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* F6F23: mov byte ptr [ebx + 0x36], al */
    U8((ebx + 0x36u), 0) = (uint8_t)(LO8(eax));
    /* F6F26: mov byte ptr [ebx + 0x33], dl */
    U8((ebx + 0x33u), 0) = (uint8_t)(LO8(edx));
    /* F6F29: mov byte ptr [ebx + 0x37], 0 */
    U8((ebx + 0x37u), 0) = (uint8_t)(0x0u);
    /* F6F2D: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* F6F2E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F6F2F: mov esp, ebp */
    esp = ebp;
    /* F6F31: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F6F32: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
