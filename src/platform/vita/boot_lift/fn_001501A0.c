/* 0x001501A0 — elevado automáticamente de 466 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014FE60` medium panel detach | `CARPARTMRE` (crashmod) | `+0x628` | 99 | 100 | 0.50 | 0.80 → 1.20 | 7 | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_0014A9F0(void);
extern void fn_00151C30(void);
extern void fn_001C9D90(void);
extern void fn_001CD540(void);
extern void fn_001CDC90(void);
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001501A0(uint32_t eax, uint32_t ebx, float xmm0)
{
    XB_COV(3259);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 288 - 4;
    P_U32(esp, 0) = 0;
L_1501A0: ;
    /* 1501A0: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1501A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1501A4: mov esi, eax */
    esi = eax;
    /* 1501A6: mov al, byte ptr [esi + 0x8df] */
    SET_LO8(eax, U8((esi + 0x8DFu), 0));
    /* 1501AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1501AE: jne 0x15036d */
    if (CC_NE(fl)) goto L_15036D;
    /* 1501B4: movss xmm1, dword ptr [esi + 0x628] */
    xm1.u[0] = U32((esi + 0x628u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1501BC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1501BF: ja 0x15036d */
    if (CC_A(fl)) goto L_15036D;
    /* 1501C5: mov al, byte ptr [esi + 0x8c4] */
    SET_LO8(eax, U8((esi + 0x8C4u), 0));
    /* 1501CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1501CD: jne 0x15036d */
    if (CC_NE(fl)) goto L_15036D;
    /* 1501D3: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1501D6: subss xmm0, dword ptr [esi + 0x628] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x628u), 0);
    /* 1501DE: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1501E6: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1501EC: movss xmm1, dword ptr [esi + 0x62c] */
    xm1.u[0] = U32((esi + 0x62Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1501F4: subss xmm1, dword ptr [esi + 0x628] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x628u), 0);
    /* 1501FC: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 150200: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150201: mov byte ptr [esi + 0x8c4], 7 */
    U8((esi + 0x8C4u), 0) = (uint8_t)(0x7u);
    /* 150208: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 15020E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 150214: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15021A: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 150220: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 150226: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 15022C: fld dword ptr [esi + 0x63c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x63Cu), 0)));
    /* 150232: fsub dword ptr [esi + 0x638] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + 0x638u), 0))));
    /* 150238: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 15023C: fmul dword ptr [esp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 150240: fadd dword ptr [esi + 0x638] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x638u), 0))));
    /* 150246: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15024A: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 15024F: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150253: mov eax, dword ptr [esi + 0x880] */
    eax = U32((esi + 0x880u), 0);
    /* 150259: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15025F: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150264: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15026A: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15026F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 150275: movss xmm0, dword ptr [esi + 0x634] */
    xm0.u[0] = U32((esi + 0x634u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15027D: subss xmm0, dword ptr [esi + 0x630] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x630u), 0);
    /* 150285: mulss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x8u), 0);
    /* 15028B: addss xmm0, dword ptr [esi + 0x630] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x630u), 0);
    /* 150293: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 150295: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150296: mov eax, 0x39cf88 */
    eax = 0x39CF88u;
    /* 15029B: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1502A1: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 1502A7: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1502AC: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1502B0: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 1502B5: mov eax, esi */
    eax = esi;
    /* 1502B7: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 1502BC: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 1502C0: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1502C4: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1502C7: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1502CA: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 1502CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1502CF: jge 0x1502d7 */
    if (CC_GE(fl)) goto L_1502D7;
    /* 1502D1: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1502D7: ;
    /* 1502D7: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1502D9: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1502DE: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1502E2: fstp st(0) */
    /* 1502E4: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1502E9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1502EB: je 0x15034b */
    if (CC_E(fl)) goto L_15034B;
    /* 1502ED: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 1502F3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1502F5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1502F7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1502F9: jle 0x15036c */
    if (CC_LE(fl)) goto L_15036C;
    /* 1502FB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1502FC: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
L_150302: ;
    /* 150302: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150304: jne 0x150315 */
    if (CC_NE(fl)) goto L_150315;
    /* 150306: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150307: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150308: mov eax, edi */
    eax = edi;
    /* 15030A: mov ecx, esi */
    ecx = esi;
    /* 15030C: call 0x151c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00151C30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 150311: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150313: je 0x150317 */
    if (CC_E(fl)) goto L_150317;
L_150315: ;
    /* 150315: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_150317: ;
    /* 150317: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 15031D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15031E: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 150320: jl 0x150302 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_150302; }
    /* 150322: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150324: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 150325: je 0x15036c */
    if (CC_E(fl)) goto L_15036C;
    /* 150327: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15032F: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 150335: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15033B: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 150343: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 150349: jmp 0x150359 */
    goto L_150359;
L_15034B: ;
    /* 15034B: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150353: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
L_150359: ;
    /* 150359: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 15035D: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 150362: mov byte ptr [esp + 0x5c], 3 */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(0x3u);
    /* 150367: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
L_15036C: ;
    /* 15036C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_15036D: ;
    /* 15036D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15036E: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 150371: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
