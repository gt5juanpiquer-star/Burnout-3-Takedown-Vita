/* 0x0014EFF0 — elevado automáticamente de 493 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014ECB0` medium panel deform | `CARPARTMDE` (crashmod) | `+0x5F8` | 0.050 | 0.300 | 0.60 → 1.00 | 0.80 → 1.20 | 7 | */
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

void fn_0014EFF0(uint32_t eax, uint32_t ebx)
{
    XB_COV(3255);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
    XMM xm0 = XB_XMENT_LEE(0);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 288 - 4;
    P_U32(esp, 0) = 0;
L_14EFF0: ;
    /* 14EFF0: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 14EFF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14EFF4: mov esi, eax */
    esi = eax;
    /* 14EFF6: mov al, byte ptr [esi + 0x8df] */
    SET_LO8(eax, U8((esi + 0x8DFu), 0));
    /* 14EFFC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14EFFE: jne 0x14f1d8 */
    if (CC_NE(fl)) goto L_14F1D8;
    /* 14F004: movss xmm1, dword ptr [esi + 0x5f8] */
    xm1.u[0] = U32((esi + 0x5F8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F00C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14F00F: ja 0x14f1d8 */
    if (CC_A(fl)) goto L_14F1D8;
    /* 14F015: mov al, byte ptr [esi + 0x8c4] */
    SET_LO8(eax, U8((esi + 0x8C4u), 0));
    /* 14F01B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F01D: jne 0x14f1d8 */
    if (CC_NE(fl)) goto L_14F1D8;
    /* 14F023: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14F026: subss xmm0, dword ptr [esi + 0x5f8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x5F8u), 0);
    /* 14F02E: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F036: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 14F03C: movss xmm1, dword ptr [esi + 0x5fc] */
    xm1.u[0] = U32((esi + 0x5FCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F044: subss xmm1, dword ptr [esi + 0x5f8] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x5F8u), 0);
    /* 14F04C: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14F050: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14F051: mov byte ptr [esi + 0x8c4], 7 */
    U8((esi + 0x8C4u), 0) = (uint8_t)(0x7u);
    /* 14F058: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 14F05E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14F064: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F06A: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 14F070: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 14F076: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 14F07C: fld dword ptr [esi + 0x60c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x60Cu), 0)));
    /* 14F082: fsub dword ptr [esi + 0x608] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + 0x608u), 0))));
    /* 14F088: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 14F08C: fmul dword ptr [esp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 14F090: fadd dword ptr [esi + 0x608] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x608u), 0))));
    /* 14F096: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14F09A: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 14F09F: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F0A3: mov eax, dword ptr [esi + 0x880] */
    eax = U32((esi + 0x880u), 0);
    /* 14F0A9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 14F0AF: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F0B4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 14F0BA: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F0BF: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 14F0C5: movss xmm0, dword ptr [esi + 0x604] */
    xm0.u[0] = U32((esi + 0x604u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F0CD: subss xmm0, dword ptr [esi + 0x600] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x600u), 0);
    /* 14F0D5: mulss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x8u), 0);
    /* 14F0DB: addss xmm0, dword ptr [esi + 0x600] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x600u), 0);
    /* 14F0E3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14F0E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14F0E6: mov eax, 0x39cf78 */
    eax = 0x39CF78u;
    /* 14F0EB: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 14F0F1: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 14F0F7: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14F0FC: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 14F100: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 14F105: mov eax, esi */
    eax = esi;
    /* 14F107: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 14F10C: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 14F110: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 14F114: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 14F117: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14F11A: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14F11D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14F11F: jge 0x14f127 */
    if (CC_GE(fl)) goto L_14F127;
    /* 14F121: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14F127: ;
    /* 14F127: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 14F129: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14F12E: mov byte ptr [esp + 0x5c], 3 */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(0x3u);
    /* 14F133: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 14F137: fstp st(0) */
    /* 14F139: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 14F13E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F140: je 0x14f1bb */
    if (CC_E(fl)) goto L_14F1BB;
    /* 14F142: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14F148: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14F14A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14F14C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F14E: jle 0x14f1d7 */
    if (CC_LE(fl)) goto L_14F1D7;
    /* 14F154: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14F155: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
    /* 14F15B: jmp 0x14f160 */
    goto L_14F160;
L_14F160: ;
    /* 14F160: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F162: jne 0x14f173 */
    if (CC_NE(fl)) goto L_14F173;
    /* 14F164: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14F165: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14F166: mov eax, edi */
    eax = edi;
    /* 14F168: mov ecx, esi */
    ecx = esi;
    /* 14F16A: call 0x151c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00151C30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14F16F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F171: je 0x14f175 */
    if (CC_E(fl)) goto L_14F175;
L_14F173: ;
    /* 14F173: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14F175: ;
    /* 14F175: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14F17B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14F17C: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F17E: jl 0x14f160 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_14F160; }
    /* 14F180: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F182: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14F183: je 0x14f1d7 */
    if (CC_E(fl)) goto L_14F1D7;
    /* 14F185: movss xmm0, dword ptr [0x395fc4] */
    xm0.u[0] = U32(0x00395FC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F18D: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 14F193: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F199: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14F1A1: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 14F1A5: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14F1AA: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 14F1B0: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 14F1B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14F1B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14F1B7: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F1BA: ret  */
    goto Lret;
L_14F1BB: ;
    /* 14F1BB: movss xmm0, dword ptr [0x3b1b1c] */
    xm0.u[0] = U32(0x003B1B1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F1C3: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 14F1C7: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14F1CC: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 14F1D2: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
L_14F1D7: ;
    /* 14F1D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_14F1D8: ;
    /* 14F1D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14F1D9: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F1DC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
