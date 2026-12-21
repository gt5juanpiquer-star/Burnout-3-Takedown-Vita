/* 0x00038F20 — elevado automáticamente de 1060 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - Steering constants `c[96..99]` upload near `FUN_00038D10`; spec power = || - Material dispatch `FUN_000393C0`/`FUN_00038D10`. Flags: 0x001 alpha test */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034FBE0(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00038F20(void)
{
    XB_COV(1517);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_38F20: ;
    /* 38F20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 38F21: mov ebp, esp */
    ebp = esp;
    /* 38F23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 38F26: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 38F29: mov eax, dword ptr [0x60e520] */
    eax = U32(0x0060E520u, 0);
    /* 38F2E: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 38F31: add eax, 0x60e4a0 */
    eax = lf_add(&fl, eax, 0x60E4A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 38F36: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 38F38: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 38F3B: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 38F3F: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 38F42: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 38F43: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 38F47: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 38F4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 38F4B: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 38F4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 38F50: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 38F54: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 38F58: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 38F5C: mov dword ptr [esp + 0x14], 0x80000000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x80000000u);
    /* 38F64: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 38F68: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 38F6E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 38F72: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 38F75: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 38F7A: mov esi, dword ptr [0x60e520] */
    esi = U32(0x0060E520u, 0);
    /* 38F80: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 38F84: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 38F88: movss xmm0, dword ptr [0x3b1bb8] */
    xm0.u[0] = U32(0x003B1BB8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 38F90: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 38F94: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 38F97: add esi, 0x60e4b0 */
    esi = lf_add(&fl, esi, 0x60E4B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 38F9D: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 38FA2: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 38FA6: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 38FAA: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 38FAE: mov edx, dword ptr [0x4d6b90] */
    edx = U32(0x004D6B90u, 0);
    /* 38FB4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 38FBA: movss xmm0, dword ptr [0x54a1c8] */
    xm0.u[0] = U32(0x0054A1C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 38FC2: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 38FC6: mov eax, dword ptr [0x4d6b94] */
    eax = U32(0x004D6B94u, 0);
    /* 38FCB: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 38FCF: mov ecx, dword ptr [0x4d6b98] */
    ecx = U32(0x004D6B98u, 0);
    /* 38FD5: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 38FD9: mov edx, dword ptr [0x4d6b9c] */
    edx = U32(0x004D6B9Cu, 0);
    /* 38FDF: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 38FE5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 38FE8: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 38FEE: movss xmm1, dword ptr [esi + 0x14] */
    xm1.u[0] = U32((esi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 38FF3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 38FF6: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 38FFA: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 38FFE: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 39002: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 39008: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 3900E: mov ebx, 1 */
    ebx = 0x1u;
    /* 39013: jbe 0x3915f */
    if (CC_BE(fl)) goto L_3915F;
    /* 39019: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3901E: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 39020: mulss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D7Cu, 0);
    /* 39028: fmul dword ptr [0x3b2228] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2228u, 0))));
    /* 3902E: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 39033: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 39037: divss xmm1, dword ptr [esi + 0x14] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x14u), 0);
    /* 3903C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 39040: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 39046: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 3904C: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 39051: fld dword ptr [esi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 39054: fmul dword ptr [0x3b2228] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2228u, 0))));
    /* 3905A: mov edi, eax */
    edi = eax;
    /* 3905C: or edi, 0xffffff00 */
    edi = lf_logic(&fl, edi | 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 39062: shl edi, 8 */
    edi = lf_shl(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 39065: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 3906A: fld dword ptr [esi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 3906D: fmul dword ptr [0x3b2228] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2228u, 0))));
    /* 39073: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 39078: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3907A: shl edi, 8 */
    edi = lf_shl(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3907D: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 39082: mov esi, dword ptr [0x75df20] */
    esi = U32(0x0075DF20u, 0);
    /* 39088: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3908D: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3908F: mov eax, dword ptr [0x75e168] */
    eax = U32(0x0075E168u, 0);
    /* 39094: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 39096: jne 0x390b0 */
    if (CC_NE(fl)) goto L_390B0;
    /* 39098: mov dword ptr [esi*4 + 0x75e1e0], 0x8a */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Au);
    /* 390A3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 390A4: mov dword ptr [0x75e168], ebx */
    U32(0x0075E168u, 0) = (uint32_t)(ebx);
    /* 390AA: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_390B0: ;
    /* 390B0: mov eax, dword ptr [0x75e0b8] */
    eax = U32(0x0075E0B8u, 0);
    /* 390B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 390B7: mov dword ptr [0x75da88], edi */
    U32(0x0075DA88u, 0) = (uint32_t)(edi);
    /* 390BD: jne 0x390d7 */
    if (CC_NE(fl)) goto L_390D7;
    /* 390BF: mov dword ptr [esi*4 + 0x75e1e0], 0x5e */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Eu);
    /* 390CA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 390CB: mov dword ptr [0x75e0b8], ebx */
    U32(0x0075E0B8u, 0) = (uint32_t)(ebx);
    /* 390D1: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_390D7: ;
    /* 390D7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 390DB: mov dword ptr [0x75d9d8], eax */
    U32(0x0075D9D8u, 0) = (uint32_t)(eax);
    /* 390E0: mov eax, dword ptr [0x75e0bc] */
    eax = U32(0x0075E0BCu, 0);
    /* 390E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 390E7: jne 0x39101 */
    if (CC_NE(fl)) goto L_39101;
    /* 390E9: mov dword ptr [esi*4 + 0x75e1e0], 0x5f */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Fu);
    /* 390F4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 390F5: mov dword ptr [0x75e0bc], ebx */
    U32(0x0075E0BCu, 0) = (uint32_t)(ebx);
    /* 390FB: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_39101: ;
    /* 39101: mov eax, dword ptr [0x75e0b4] */
    eax = U32(0x0075E0B4u, 0);
    /* 39106: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 39108: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 3910C: mov dword ptr [0x75d9dc], ecx */
    U32(0x0075D9DCu, 0) = (uint32_t)(ecx);
    /* 39112: jne 0x3912c */
    if (CC_NE(fl)) goto L_3912C;
    /* 39114: mov dword ptr [esi*4 + 0x75e1e0], 0x5d */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Du);
    /* 3911F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39120: mov dword ptr [0x75e0b4], ebx */
    U32(0x0075E0B4u, 0) = (uint32_t)(ebx);
    /* 39126: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_3912C: ;
    /* 3912C: mov eax, dword ptr [0x75e0b0] */
    eax = U32(0x0075E0B0u, 0);
    /* 39131: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 39133: mov dword ptr [0x75d9d4], 3 */
    U32(0x0075D9D4u, 0) = (uint32_t)(0x3u);
    /* 3913D: jne 0x39157 */
    if (CC_NE(fl)) goto L_39157;
    /* 3913F: mov dword ptr [esi*4 + 0x75e1e0], 0x5c */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Cu);
    /* 3914A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3914B: mov dword ptr [0x75e0b0], ebx */
    U32(0x0075E0B0u, 0) = (uint32_t)(ebx);
    /* 39151: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_39157: ;
    /* 39157: mov dword ptr [0x75d9d0], ebx */
    U32(0x0075D9D0u, 0) = (uint32_t)(ebx);
    /* 3915D: jmp 0x39165 */
    goto L_39165;
L_3915F: ;
    /* 3915F: mov esi, dword ptr [0x75df20] */
    esi = U32(0x0075DF20u, 0);
L_39165: ;
    /* 39165: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 39169: mov ecx, 0x78 */
    ecx = 0x78u;
    /* 3916E: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 39173: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 39179: mov ecx, dword ptr [0x75e040] */
    ecx = U32(0x0075E040u, 0);
    /* 3917F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39181: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
    /* 39189: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3918F: mov eax, 0x40 */
    eax = 0x40u;
    /* 39194: jne 0x391aa */
    if (CC_NE(fl)) goto L_391AA;
    /* 39196: mov dword ptr [esi*4 + 0x75e1e0], eax */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(eax);
    /* 3919D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3919E: mov dword ptr [0x75e040], ebx */
    U32(0x0075E040u, 0) = (uint32_t)(ebx);
    /* 391A4: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_391AA: ;
    /* 391AA: mov ecx, dword ptr [0x75e030] */
    ecx = U32(0x0075E030u, 0);
    /* 391B0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 391B2: mov dword ptr [0x75d960], ebx */
    U32(0x0075D960u, 0) = (uint32_t)(ebx);
    /* 391B8: jne 0x391d2 */
    if (CC_NE(fl)) goto L_391D2;
    /* 391BA: mov dword ptr [esi*4 + 0x75e1e0], 0x3c */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 391C5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 391C6: mov dword ptr [0x75e030], ebx */
    U32(0x0075E030u, 0) = (uint32_t)(ebx);
    /* 391CC: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_391D2: ;
    /* 391D2: mov ecx, dword ptr [0x75e034] */
    ecx = U32(0x0075E034u, 0);
    /* 391D8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 391DA: mov dword ptr [0x75d950], 0 */
    U32(0x0075D950u, 0) = (uint32_t)(0x0u);
    /* 391E4: jne 0x391fe */
    if (CC_NE(fl)) goto L_391FE;
    /* 391E6: mov dword ptr [esi*4 + 0x75e1e0], 0x3d */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Du);
    /* 391F1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 391F2: mov dword ptr [0x75e034], ebx */
    U32(0x0075E034u, 0) = (uint32_t)(ebx);
    /* 391F8: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_391FE: ;
    /* 391FE: mov dword ptr [0x75d954], eax */
    U32(0x0075D954u, 0) = (uint32_t)(eax);
    /* 39203: mov eax, dword ptr [0x75e028] */
    eax = U32(0x0075E028u, 0);
    /* 39208: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3920A: jne 0x39224 */
    if (CC_NE(fl)) goto L_39224;
    /* 3920C: mov dword ptr [esi*4 + 0x75e1e0], 0x3a */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Au);
    /* 39217: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39218: mov dword ptr [0x75e028], ebx */
    U32(0x0075E028u, 0) = (uint32_t)(ebx);
    /* 3921E: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_39224: ;
    /* 39224: mov eax, dword ptr [0x75e1b4] */
    eax = U32(0x0075E1B4u, 0);
    /* 39229: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3922B: mov dword ptr [0x75d948], 0x204 */
    U32(0x0075D948u, 0) = (uint32_t)(0x204u);
    /* 39235: jne 0x3924f */
    if (CC_NE(fl)) goto L_3924F;
    /* 39237: mov dword ptr [esi*4 + 0x75e1e0], 0x9d */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x9Du);
    /* 39242: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 39243: mov dword ptr [0x75e1b4], ebx */
    U32(0x0075E1B4u, 0) = (uint32_t)(ebx);
    /* 39249: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_3924F: ;
    /* 3924F: mov eax, dword ptr [0x75dd80] */
    eax = U32(0x0075DD80u, 0);
    /* 39254: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 39256: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3925B: mov dword ptr [0x75dad4], 0x3f666666 */
    U32(0x0075DAD4u, 0) = (uint32_t)(0x3F666666u);
    /* 39265: jne 0x39282 */
    if (CC_NE(fl)) goto L_39282;
    /* 39267: mov edx, eax */
    edx = eax;
    /* 39269: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3926C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3926D: mov dword ptr [0x75dd80], ebx */
    U32(0x0075DD80u, 0) = (uint32_t)(ebx);
    /* 39273: mov dword ptr [edx + 0x75d660], 6 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x6u);
    /* 3927D: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_39282: ;
    /* 39282: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 39286: mov dword ptr [0x75db60], ecx */
    U32(0x0075DB60u, 0) = (uint32_t)(ecx);
    /* 3928C: mov ecx, dword ptr [0x75dd50] */
    ecx = U32(0x0075DD50u, 0);
    /* 39292: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 39294: jne 0x392b1 */
    if (CC_NE(fl)) goto L_392B1;
    /* 39296: mov edx, eax */
    edx = eax;
    /* 39298: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3929B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3929C: mov dword ptr [0x75dd50], ebx */
    U32(0x0075DD50u, 0) = (uint32_t)(ebx);
    /* 392A2: mov dword ptr [edx + 0x75d660], 3 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x3u);
    /* 392AC: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_392B1: ;
    /* 392B1: mov edx, dword ptr [0x75dd60] */
    edx = U32(0x0075DD60u, 0);
    /* 392B7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 392B9: mov ecx, 2 */
    ecx = 0x2u;
    /* 392BE: mov dword ptr [0x75db30], ecx */
    U32(0x0075DB30u, 0) = (uint32_t)(ecx);
    /* 392C4: jne 0x392e1 */
    if (CC_NE(fl)) goto L_392E1;
    /* 392C6: mov edx, eax */
    edx = eax;
    /* 392C8: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 392CB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 392CC: mov dword ptr [0x75dd60], ebx */
    U32(0x0075DD60u, 0) = (uint32_t)(ebx);
    /* 392D2: mov dword ptr [edx + 0x75d660], 4 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 392DC: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_392E1: ;
    /* 392E1: mov edx, dword ptr [0x75dd70] */
    edx = U32(0x0075DD70u, 0);
    /* 392E7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 392E9: mov dword ptr [0x75db40], ecx */
    U32(0x0075DB40u, 0) = (uint32_t)(ecx);
    /* 392EF: jne 0x3930c */
    if (CC_NE(fl)) goto L_3930C;
    /* 392F1: mov edx, eax */
    edx = eax;
    /* 392F3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 392F6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 392F7: mov dword ptr [0x75dd70], ebx */
    U32(0x0075DD70u, 0) = (uint32_t)(ebx);
    /* 392FD: mov dword ptr [edx + 0x75d660], 5 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x5u);
    /* 39307: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3930C: ;
    /* 3930C: mov dword ptr [0x75db50], ecx */
    U32(0x0075DB50u, 0) = (uint32_t)(ecx);
    /* 39312: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 39317: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 3931C: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 39321: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 39325: mov ecx, 0x61 */
    ecx = 0x61u;
    /* 3932A: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3932F: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 39333: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 39338: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3933D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3933E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3933F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 39340: mov esp, ebp */
    esp = ebp;
    /* 39342: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 39343: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
