// @difftest args=eax:ptr,xmm0:f32,ebx:ptr,s0:u32 ret=void calls=fn_000173D0:eax:u8|fn_0014A9F0:eax,s0:pop:st0|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop|fn_001CD540:eax|fn_001CDC90:esi,edi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00150380 — elevado automáticamente de 530 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_00150040` loose large panel vs world | `CARPARTLPR` (crashmod) | `+0x640` | 800 | 1500 | 0.10 → 0.50 (x0.5) | 0.80 → 1.10 | 15 | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_00150380(uint32_t eax, float xmm0, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(601);
    XB_SIN_ENT("fn_00150380"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 288 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 150380: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 150383: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 150384: mov esi, eax */
    esi = eax;
    /* 150386: mov al, byte ptr [esi + 0x8df] */
    SET_LO8(eax, U8((esi + 0x8DFu), 0));
    /* 15038C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15038E: jne 0x15058b */
    if (CC_NE(fl)) goto L_15058B;
    /* 150394: movss xmm1, dword ptr [esi + 0x640] */
    xm1.u[0] = U32((esi + 0x640u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15039C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15039F: ja 0x15058b */
    if (CC_A(fl)) goto L_15058B;
    /* 1503A5: mov al, byte ptr [esi + 0x8ce] */
    SET_LO8(eax, U8((esi + 0x8CEu), 0));
    /* 1503AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1503AD: jne 0x15058b */
    if (CC_NE(fl)) goto L_15058B;
    /* 1503B3: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1503B6: subss xmm0, dword ptr [esi + 0x640] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x640u), 0);
    /* 1503BE: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1503C6: movss dword ptr [esp + 8], xmm1 */
    U32((esp + 0x8u), 0) = xm1.u[0];
    /* 1503CC: movss xmm1, dword ptr [esi + 0x644] */
    xm1.u[0] = U32((esi + 0x644u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1503D4: subss xmm1, dword ptr [esi + 0x640] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x640u), 0);
    /* 1503DC: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1503E0: mov byte ptr [esi + 0x8ce], 0xf */
    U8((esi + 0x8CEu), 0) = (uint8_t)(0xFu);
    /* 1503E7: movss dword ptr [esp + 4], xmm4 */
    U32((esp + 0x4u), 0) = xm4.u[0];
    /* 1503ED: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1503F3: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1503F9: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x8u), 0));
    /* 1503FF: minss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x4u), 0));
    /* 150405: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15040B: movss xmm0, dword ptr [esi + 0x64c] */
    xm0.u[0] = U32((esi + 0x64Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150413: subss xmm0, dword ptr [esi + 0x648] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x648u), 0);
    /* 15041B: mov al, byte ptr [esp + 0x60] */
    SET_LO8(eax, U8((esp + 0x60u), 0));
    /* 15041F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150421: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150427: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15042B: addss xmm0, dword ptr [esi + 0x648] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x648u), 0);
    /* 150433: je 0x15043f */
    if (CC_E(fl)) goto L_15043F;
    /* 150435: movss xmm3, dword ptr [esi + 0x658] */
    xm3.u[0] = U32((esi + 0x658u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15043D: jmp 0x150447 */
    goto L_150447;
L_15043F:
    /* 15043F: movss xmm3, dword ptr [esi + 0x65c] */
    xm3.u[0] = U32((esi + 0x65Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_150447:
    /* 150447: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 15044B: movss xmm0, dword ptr [esi + 0x654] */
    xm0.u[0] = U32((esi + 0x654u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150453: subss xmm0, dword ptr [esi + 0x650] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x650u), 0);
    /* 15045B: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15045F: addss xmm0, dword ptr [esi + 0x650] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x650u), 0);
    /* 150467: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15046F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 150472: movss dword ptr [esp + 0x60], xmm0 */
    U32((esp + 0x60u), 0) = xm0.u[0];
    /* 150478: ja 0x15058b */
    if (CC_A(fl)) goto L_15058B;
    /* 15047E: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 15047F: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 150483: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CD540)(eax);
    /* 150488: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15048C: mov eax, dword ptr [esi + 0x880] */
    eax = U32((esi + 0x880u), 0);
    /* 150492: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 150498: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15049D: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 15049F: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1504A5: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1504AA: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1504AB: mov eax, 0x39cf90 */
    eax = 0x39CF90u;
    /* 1504B0: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1504B6: movss dword ptr [esp + 0x3c], xmm3 */
    U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 1504BC: movss dword ptr [esp + 0x40], xmm4 */
    U32((esp + 0x40u), 0) = xm4.u[0];
    /* 1504C2: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1504C7: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1504CB: push 0x3dcccccd */
    esp -= 4;
    U32(esp, 0) = 0x3DCCCCCDu;
    /* 1504D0: mov eax, esi */
    eax = esi;
    /* 1504D2: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, F32(esp, 0)));
    esp += 4;
    /* 1504D7: fmul dword ptr [esp + 0x64] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x64u), 0))));
    /* 1504DB: mov ecx, dword ptr [esp + 0x30] */
    ecx = U32((esp + 0x30u), 0);
    /* 1504DF: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1504E2: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1504E5: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 1504E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1504EA: jge 0x1504f2 */
    if (CC_GE(fl)) goto L_1504F2;
    /* 1504EC: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1504F2:
    /* 1504F2: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1504F4: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1504F9: fstp dword ptr [esp + 0x3c] */
    U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32(fp[1]));
    /* 1504FD: fstp st(0) */
    /* 1504FF: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 150504: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150506: je 0x150569 */
    if (CC_E(fl)) goto L_150569;
    /* 150508: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 15050E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 150510: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 150512: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 150514: jle 0x15058a */
    if (CC_LE(fl)) goto L_15058A;
    /* 150516: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 150517: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
    /* 15051D: lea ecx, [ecx] */
    ecx = (ecx);
L_150520:
    /* 150520: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150522: jne 0x150533 */
    if (CC_NE(fl)) goto L_150533;
    /* 150524: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 150525: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 150526: mov eax, edi */
    eax = edi;
    /* 150528: mov ecx, esi */
    ecx = esi;
    /* 15052A: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 15052F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150531: je 0x150535 */
    if (CC_E(fl)) goto L_150535;
L_150533:
    /* 150533: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_150535:
    /* 150535: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 15053B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15053C: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 15053E: jl 0x150520 */
    if (CC_L(fl)) goto L_150520;
    /* 150540: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150542: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 150543: je 0x15058a */
    if (CC_E(fl)) goto L_15058A;
    /* 150545: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15054D: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 150553: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150559: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 150561: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 150567: jmp 0x150577 */
    goto L_150577;
L_150569:
    /* 150569: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150571: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
L_150577:
    /* 150577: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 15057B: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 150580: mov byte ptr [esp + 0x5c], 3 */
    U8((esp + 0x5Cu), 0) = (uint8_t)(0x3u);
    /* 150585: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
L_15058A:
    /* 15058A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_15058B:
    /* 15058B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15058C: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 15058F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

