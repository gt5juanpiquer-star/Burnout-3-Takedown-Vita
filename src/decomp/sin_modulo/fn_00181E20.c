// @difftest args=eax:u32,s0:k00500000,s1:ptr,s2:ptr,s3:ptr,s4:u32,s5:u32,s6:ptr,s7:u32,s8:ptr,s9:u32,s10:u32 ret=void calls=fn_000114E0:s0,s1|fn_00035E10:eax,edx,s0,s1,s2,s3,s4,s5,s6,s7,s8:pop:u8|fn_0017E9A0:eax,ecx,s0:pop|fn_0017EA80:eax,ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00181E20 — elevado automáticamente de 1615 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 1615 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
#include "platform/vita/efectos_carrera.h"
#include <math.h>
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_f_f_f_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, float, float, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

unsigned xb_fx_tipo_actual = 0xFFFFFFFFu;      /* (20-dic) tipo del emisor en curso, para fn_00035E10 */
void fn_00181E20(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(780);
    XB_SIN_ENT("fn_00181E20"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(896), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 896 - 48;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
    U32(esp, 28) = a_s6;
    U32(esp, 32) = a_s7;
    U32(esp, 36) = a_s8;
    U32(esp, 40) = a_s9;
    U32(esp, 44) = a_s10;
    /* 181E20: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 181E21: mov ebp, esp */
    ebp = esp;
    /* 181E23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 181E26: sub esp, 0x194 */
    esp = lf_sub(&fl, esp, 0x194u, 0xFFFFFFFFu, 0x80000000u);
    /* 181E2C: mov edx, dword ptr [ebp + 0x28] */
    edx = U32((ebp + 0x28u), 0);
    /* 181E2F: fld dword ptr [ebp + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x18u), 0)));
    /* 181E32: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 181E33: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 181E36: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 181E37: mov esi, eax */
    esi = eax;
    const unsigned tipo_ = eax;
    const float cant_ = xb_fx_rueda_cantidad(eax); const float min_ = xb_fx_rueda_minimo(eax);      /* (19-dic) más partículas por tipo de emisor (1 = original) */
    /* 181E39: imul esi, esi, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 181E3C: add esi, 0x3a3a08 */
    esi = lf_add(&fl, esi, 0x3A3A08u, 0xFFFFFFFFu, 0x80000000u);
    /* 181E42: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 181E44: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 181E47: fmul dword ptr [esi + 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 181E4A: lea ecx, [eax + ebx + 0x90] */
    ecx = (eax + ebx + 0x90u);
    /* 181E51: movzx eax, byte ptr [edx] */
    eax = U8((edx), 0);
    /* 181E54: fmul dword ptr [ebp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0))));
    /* 181E57: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 181E5B: mov eax, dword ptr [ebx + 0x64558] */
    eax = U32((ebx + 0x64558u), 0);
    /* 181E61: mulss xmm1, dword ptr [0x3b1f00] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1F00u, 0);
    /* 181E69: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 181E6A: lea edi, [ebx + 0x64558] */
    edi = (ebx + 0x64558u);
    /* 181E70: mov edx, eax */
    edx = eax;
    /* 181E72: mov dword ptr [esp + 0x5c], ecx */
    U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 181E76: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 181E79: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 181E7C: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 181E7E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 181E81: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 181E83: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 181E85: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 181E87: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 181E89: fild dword ptr [edi] */
    fp[1] = x87_ild((int32_t)U32((edi), 0));
    /* 181E8B: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 181E8E: jge 0x181e96 */
    if (CC_GE(fl)) goto L_181E96;
    /* 181E90: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_181E96:
    /* 181E96: fmul dword ptr [0x54f82c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 181E9C: mov al, byte ptr [ebp + 0x30] */
    SET_LO8(eax, U8((ebp + 0x30u), 0));
    /* 181E9F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 181EA1: fmul dword ptr [0x3b1af0] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 181EA7: fadd dword ptr [0x3995ec] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003995ECu, 0))));
    /* 181EAD: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 181EAF: fstp dword ptr [esp + 0x18] */
    U32((esp + 0x18u), 0) = lf_f2u(fmaxf(x87_f32(fp[1]) * cant_, min_));      /* base del número de partículas de este paso (solo se usa para contarlas); mínimo en fidelidad para polvo y tierra/nieve */
    /* 181EB3: fstp st(0) */
    /* 181EB5: je 0x181ef9 */
    if (CC_E(fl)) goto L_181EF9;
    /* 181EB7: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 181EBD: movss xmm0, dword ptr [esi + 0x30] */
    xm0.u[0] = U32((esi + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181EC2: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 181EC6: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 181ECE: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 181ED2: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 181ED6: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 181EDA: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 181EDE: movss xmm1, dword ptr [esi + 0x34] */
    xm1.u[0] = U32((esi + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 181EE3: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 181EE7: mov dword ptr [esp + 0x3c], eax */
    U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 181EEB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 181EEF: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 181EF3: mov dword ptr [esp + 0x38], eax */
    U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 181EF7: jmp 0x181f1b */
    goto L_181F1B;
L_181EF9:
    /* 181EF9: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181EFF: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 181F07: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 181F0B: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 181F0F: mov dword ptr [esp + 0x3c], eax */
    U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 181F13: mov dword ptr [esp + 0x38], 0 */
    U32((esp + 0x38u), 0) = (uint32_t)(0x0u);
L_181F1B:
    /* 181F1B: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 181F1F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 181F23: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 181F29: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x18u), 0)));
    /* 181F2D: fmul dword ptr [0x3b1c6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C6Cu, 0))));
    /* 181F33: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 181F38: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 181F3B: mov edx, dword ptr [esp + 0x38] */
    edx = U32((esp + 0x38u), 0);
    /* 181F3F: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 181F41: mov eax, dword ptr [esp + 0x3c] */
    eax = U32((esp + 0x3Cu), 0);
    /* 181F45: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 181F47: je 0x182466 */
    if (CC_E(fl)) goto L_182466;
    /* 181F4D: push 8 */
    esp -= 4;
    U32(esp, 0) = 0x8u;
    /* 181F4F: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 181F50: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(U32(esp, 0), U32(esp, 4));
    /* 181F55: mov dword ptr [esp + 0x44], eax */
    U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 181F59: mov eax, dword ptr [esp + 0x40] */
    eax = U32((esp + 0x40u), 0);
    /* 181F5D: push 8 */
    esp -= 4;
    U32(esp, 0) = 0x8u;
    /* 181F5F: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 181F60: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(U32(esp, 0), U32(esp, 4));
    /* 181F65: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181F6A: movss xmm2, dword ptr [esi + 0x2c] */
    xm2.u[0] = U32((esi + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 181F6F: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 181F75: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 181F7D: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 181F83: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 181F87: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 181F8A: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 181F92: movss xmm0, dword ptr [ebx + 0x64580] */
    xm0.u[0] = U32((ebx + 0x64580u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181F9A: mulss xmm0, dword ptr [esi + 0x1c] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x1Cu), 0);
    /* 181F9F: mulss xmm0, dword ptr [ebp + 0x18] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x18u), 0);
    /* 181FA4: movss dword ptr [esp + 0x94], xmm0 */
    U32((esp + 0x94u), 0) = xm0.u[0];
    /* 181FAD: movss xmm0, dword ptr [ebp + 0x24] */
    xm0.u[0] = U32((ebp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181FB2: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 181FB6: movss dword ptr [esp + 0x30], xmm2 */
    U32((esp + 0x30u), 0) = xm2.u[0];
    /* 181FBC: movss xmm2, dword ptr [esi + 0x18] */
    xm2.u[0] = U32((esi + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 181FC1: movss dword ptr [esp + 0x34], xmm2 */
    U32((esp + 0x34u), 0) = xm2.u[0];
    /* 181FC7: movss xmm2, dword ptr [esi + 0x24] */
    xm2.u[0] = U32((esi + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 181FCC: movss dword ptr [esp + 0x38], xmm2 */
    U32((esp + 0x38u), 0) = xm2.u[0];
    /* 181FD2: movss xmm2, dword ptr [esi + 0x28] */
    xm2.u[0] = U32((esi + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 181FD7: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm3, (esp + 0x30u));
    /* 181FDC: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 181FE0: movss dword ptr [esp + 0x50], xmm2 */
    U32((esp + 0x50u), 0) = xm2.u[0];
    /* 181FE6: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 181FE9: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 181FEC: subss xmm0, dword ptr [esi + 0x18] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x18u), 0);
    /* 181FF1: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 181FF7: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181FFC: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 182002: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 182007: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 18200A: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps((esp + 0xF0u), &xm0);
    /* 182012: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 182015: subss xmm0, dword ptr [esi + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x10u), 0);
    /* 18201A: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 182020: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 182026: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18202B: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 182031: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182036: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 18203C: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182041: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 182047: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18204B: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 18204E: movaps xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 182051: movaps xmmword ptr [esp + 0x100], xmm3 */
    lf_store_ps((esp + 0x100u), &xm3);
    /* 182059: mov dword ptr [esp + 0x48], eax */
    U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 18205D: movss dword ptr [esp + 0x28], xmm1 */
    U32((esp + 0x28u), 0) = xm1.u[0];
    /* 182063: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 182067: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18206B: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 18206F: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 182072: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 182076: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18207A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18207E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 182082: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 182085: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 182088: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 18208B: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 18208E: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 182093: movss dword ptr [esp + 0x54], xmm2 */
    U32((esp + 0x54u), 0) = xm2.u[0];
    /* 182099: movaps xmm3, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm3, (esp + 0x50u));
    /* 18209E: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 1820A1: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1820A4: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1820A7: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps((esp + 0x140u), &xm0);
    /* 1820AF: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1820B4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1820B7: movaps xmmword ptr [esp + 0x90], xmm1 */
    lf_store_ps((esp + 0x90u), &xm1);
    /* 1820BF: movaps xmmword ptr [esp + 0x120], xmm3 */
    lf_store_ps((esp + 0x120u), &xm3);
    /* 1820C7: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1820CD: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1820D3: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1820D7: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1820DD: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1820E1: mov dword ptr [esp + 0x1c], 0x80000000 */
    U32((esp + 0x1Cu), 0) = (uint32_t)(0x80000000u);
    /* 1820E9: mov esi, dword ptr [esp + 0x18] */
    esi = U32((esp + 0x18u), 0);
    /* 1820ED: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1820F3: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1820F7: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 1820FA: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 1820FF: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 182104: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* 182109: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 18210C: movss xmm3, dword ptr [0x41a90c] */
    xm3.u[0] = U32(0x0041A90Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 182114: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 182117: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps((esp + 0x140u), &xm0);
    /* 18211F: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182123: mulss xmm0, dword ptr [0x41a914] */
    xm0.f[0] = xm0.f[0] * F32(0x0041A914u, 0);
    /* 18212B: movaps xmmword ptr [esp + 0x150], xmm1 */
    lf_store_ps((esp + 0x150u), &xm1);
    /* 182133: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 182136: addss xmm1, dword ptr [0x41a910] */
    xm1.f[0] = xm1.f[0] + F32(0x0041A910u, 0);
    /* 18213E: movss dword ptr [esp + 0x40], xmm1 */
    U32((esp + 0x40u), 0) = xm1.u[0];
    /* 182144: movss xmm1, dword ptr [0x41a908] */
    xm1.u[0] = U32(0x0041A908u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18214C: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 182150: mulss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x4u), 0);
    /* 182155: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 18215B: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182160: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
    /* 182166: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18216E: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 182172: movss dword ptr [esp + 0x28], xmm2 */
    U32((esp + 0x28u), 0) = xm2.u[0];
    /* 182178: movss dword ptr [esp + 0x2c], xmm2 */
    U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 18217E: movss dword ptr [esp + 0x48], xmm1 */
    U32((esp + 0x48u), 0) = xm1.u[0];
    /* 182184: movss dword ptr [esp + 0x4c], xmm1 */
    U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 18218A: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm2, (esp + 0x40u));
    /* 18218F: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 182195: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 18219A: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 18219D: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps((esp + 0x100u), &xm0);
    /* 1821A5: movaps xmmword ptr [esp + 0x110], xmm2 */
    lf_store_ps((esp + 0x110u), &xm2);
    /* 1821AD: lea ecx, [ecx] */
    ecx = (ecx);
L_1821B0:
    /* 1821B0: mov al, byte ptr [ebp + 0x30] */
    SET_LO8(eax, U8((ebp + 0x30u), 0));
    /* 1821B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1821B5: mov eax, dword ptr [esp + 0x38] */
    eax = U32((esp + 0x38u), 0);
    /* 1821B9: jne 0x1821bf */
    if (CC_NE(fl)) goto L_1821BF;
    /* 1821BB: mov eax, dword ptr [esp + 0x3c] */
    eax = U32((esp + 0x3Cu), 0);
L_1821BF:
    /* 1821BF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1821C1: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1821C5: jle 0x182456 */
    if (CC_LE(fl)) goto L_182456;
    /* 1821CB: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1821CE: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 1821D1: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 1821D5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1821D8: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 1821DC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1821DF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1821E1: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1821E4: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 1821E8: mov esi, eax */
    esi = eax;
    /* 1821EA: movss dword ptr [esp + 0x64], xmm1 */
    U32((esp + 0x64u), 0) = xm1.u[0];
    /* 1821F0: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1821F4: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1821F7: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1821FA: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1821FC: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1821FF: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 182201: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 182203: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 182205: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 182209: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 18220C: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 18220E: fild dword ptr [edi] */
    fp[0] = x87_ild((int32_t)U32((edi), 0));
    /* 182210: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps((esp + 0xA0u), &xm0);
    /* 182218: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 18221B: jge 0x182223 */
    if (CC_GE(fl)) goto L_182223;
    /* 18221D: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_182223:
    /* 182223: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 182229: mov esi, dword ptr [ebp + 0x30] */
    esi = U32((ebp + 0x30u), 0);
    /* 18222C: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 182230: fstp dword ptr [esp + 0x54] */
    U32((esp + 0x54u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 182234: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 182238: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 18223C: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 18223F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 182242: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 182245: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 182248: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 18224D: movss xmm0, dword ptr [ebx + 0x6457c] */
    xm0.u[0] = U32((ebx + 0x6457Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182255: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 182259: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 18225F: movss xmm0, dword ptr [ebx + 0x64578] */
    xm0.u[0] = U32((ebx + 0x64578u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182267: subss xmm0, dword ptr [ebx + 0x6457c] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x6457Cu), 0);
    /* 18226F: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
L_182275:
    /* 182275: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 18227C: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 18227D: mov ecx, edi */
    ecx = edi;
    /* 18227F: lea eax, [esp + 0x194] */
    eax = (esp + 0x194u);
    /* 182286: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 18228B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18228E: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 182293: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182299: comiss xmm0, dword ptr [0x3a8298] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A8298u, 0));
    /* 1822A0: jbe 0x18241b */
    if (CC_BE(fl)) goto L_18241B;
    /* 1822A6: lea eax, [esp + 0x100] */
    eax = (esp + 0x100u);
    /* 1822AD: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1822AE: mov ecx, edi */
    ecx = edi;
    /* 1822B0: lea eax, [esp + 0x164] */
    eax = (esp + 0x164u);
    /* 1822B7: call 0x17ea80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017EA80)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 1822BC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1822BF: lea ecx, [esp + 0x140] */
    ecx = (esp + 0x140u);
    /* 1822C6: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1822C7: mov ecx, edi */
    ecx = edi;
    /* 1822C9: lea eax, [esp + 0x184] */
    eax = (esp + 0x184u);
    /* 1822D0: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps((esp + 0x44u), &xm0);
    /* 1822D5: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 1822DA: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1822DD: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 1822E4: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1822E5: mov ecx, edi */
    ecx = edi;
    /* 1822E7: lea eax, [esp + 0x174] */
    eax = (esp + 0x174u);
    /* 1822EE: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps((esp + 0xB4u), &xm0);
    /* 1822F6: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 1822FB: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182301: movaps xmm3, xmmword ptr [esp + 0xb0] */
    lf_load_ps(&xm3, (esp + 0xB0u));
    /* 182309: movaps xmm2, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm2, (esp + 0x80u));
    /* 182311: movaps xmm4, xmmword ptr [esp + 0x90] */
    lf_load_ps(&xm4, (esp + 0x90u));
    /* 182319: movss dword ptr [esp + 0x60], xmm0 */
    U32((esp + 0x60u), 0) = xm0.u[0];
    /* 18231F: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182325: movss dword ptr [esp + 0x68], xmm0 */
    U32((esp + 0x68u), 0) = xm0.u[0];
    /* 18232B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182333: movss dword ptr [esp + 0x6c], xmm0 */
    U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 182339: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* 18233D: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182341: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 182345: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 182348: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 18234B: lea edx, [esp + 0x68] */
    edx = (esp + 0x68u);
    /* 18234F: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182353: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 182357: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 18235A: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 18235E: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182362: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 182366: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 182369: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18236C: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 18236F: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 182372: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 182375: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18237D: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps((esp + 0xC0u), &xm0);
    /* 182385: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18238B: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 18238E: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 182394: jb 0x1823a7 */
    if (CC_B(fl)) goto L_1823A7;
    /* 182396: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 182399: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 18239F: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1823A5: jmp 0x1823c9 */
    goto L_1823C9;
L_1823A7:
    /* 1823A7: movss xmm2, dword ptr [esp + 0x40] */
    xm2.u[0] = U32((esp + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1823AD: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1823B0: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 1823B4: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 1823B7: movss dword ptr [esp + 0x50], xmm2 */
    U32((esp + 0x50u), 0) = xm2.u[0];
    /* 1823BD: jbe 0x1823c9 */
    if (CC_BE(fl)) goto L_1823C9;
    /* 1823BF: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1823C3: movss dword ptr [esp + 0x50], xmm1 */
    U32((esp + 0x50u), 0) = xm1.u[0];
L_1823C9:
    /* 1823C9: mov edx, dword ptr [ebp + 0x2c] */
    edx = U32((ebp + 0x2Cu), 0);
    /* 1823CC: mov eax, dword ptr [esp + 0x24] */
    eax = U32((esp + 0x24u), 0);
    /* 1823D0: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 1823D4: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* 1823D9: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1823DA: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1823DB: mov edx, dword ptr [esp + 0x30] */
    edx = U32((esp + 0x30u), 0);
    /* 1823DF: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1823E0: mov eax, dword ptr [esp + 0x28] */
    eax = U32((esp + 0x28u), 0);
    /* 1823E4: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1823E5: mov ecx, dword ptr [esp + 0x60] */
    ecx = U32((esp + 0x60u), 0);
    /* 1823E9: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1823EA: mov edx, dword ptr [esp + 0x48] */
    edx = U32((esp + 0x48u), 0);
    /* 1823EE: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1823EF: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1823F0: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1823F1: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* 1823F8: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1823F9: mov eax, dword ptr [esp + 0x80] */
    eax = U32((esp + 0x80u), 0);
    /* 182400: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 182403: lea edx, [esp + 0xf4] */
    edx = (esp + 0xF4u);
    /* 18240A: movaps xmmword ptr [esp + 0xf4], xmm0 */
    lf_store_ps((esp + 0xF4u), &xm0);
    /* 182412: call 0x35e10 */
    xb_pila_sp = esp - 16;
    xb_fx_tipo_actual = tipo_;      /* (20-dic) solo durante esta llamada: fn_00035E10 sabe qué tipo de partícula es */
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_f_f_f_u_u_u_u_u)fn_00035E10)(eax, edx, U32(esp, 0), F32(esp, 4), F32(esp, 8), F32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32)));
    xb_fx_tipo_actual = 0xFFFFFFFFu;
    esp += 36;
    /* 182417: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 182419: je 0x18244e */
    if (CC_E(fl)) goto L_18244E;
L_18241B:
    /* 18241B: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* 182420: addps xmm0, xmmword ptr [esp + 0xa0] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0xA0u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 182428: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 18242C: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 182431: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182437: addss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x58u), 0);
    /* 18243D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18243E: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 182444: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 182448: jne 0x182275 */
    if (CC_NE(fl)) goto L_182275;
L_18244E:
    /* 18244E: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_182456:
    /* 182456: mov al, byte ptr [ebp + 0x30] */
    SET_LO8(eax, U8((ebp + 0x30u), 0));
    /* 182459: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18245B: je 0x182466 */
    if (CC_E(fl)) goto L_182466;
    /* 18245D: mov byte ptr [ebp + 0x30], 0 */
    U8((ebp + 0x30u), 0) = (uint8_t)(0x0u);
    /* 182461: jmp 0x1821b0 */
    goto L_1821B0;
L_182466:
    /* 182466: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 182467: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 182468: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 182469: mov esp, ebp */
    esp = ebp;
    /* 18246B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18246C: ret 0x2c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
