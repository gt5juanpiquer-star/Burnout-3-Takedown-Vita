/* 0x0014FFC0 — elevado automáticamente de 466 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014FC80` large panel detach | `CARPARTLRE` (crashmod) | `+0x610` | 99 | 100 | 0.12 | 0.80 → 1.20 | 4 | */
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

uint32_t fn_0014FFC0(uint32_t eax, uint32_t ebx, float xmm0)
{
    XB_COV(3258);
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
L_14FFC0: ;
    /* 14FFC0: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 14FFC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14FFC4: mov esi, eax */
    esi = eax;
    /* 14FFC6: mov al, byte ptr [esi + 0x8df] */
    SET_LO8(eax, U8((esi + 0x8DFu), 0));
    /* 14FFCC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FFCE: jne 0x15018d */
    if (CC_NE(fl)) goto L_15018D;
    /* 14FFD4: movss xmm1, dword ptr [esi + 0x610] */
    xm1.u[0] = U32((esi + 0x610u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14FFDC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14FFDF: ja 0x15018d */
    if (CC_A(fl)) goto L_15018D;
    /* 14FFE5: mov al, byte ptr [esi + 0x8c3] */
    SET_LO8(eax, U8((esi + 0x8C3u), 0));
    /* 14FFEB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14FFED: jne 0x15018d */
    if (CC_NE(fl)) goto L_15018D;
    /* 14FFF3: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14FFF6: subss xmm0, dword ptr [esi + 0x610] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x610u), 0);
    /* 14FFFE: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 150006: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 15000C: movss xmm1, dword ptr [esi + 0x614] */
    xm1.u[0] = U32((esi + 0x614u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150014: subss xmm1, dword ptr [esi + 0x610] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x610u), 0);
    /* 15001C: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 150020: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150021: mov byte ptr [esi + 0x8c3], 4 */
    U8((esi + 0x8C3u), 0) = (uint8_t)(0x4u);
    /* 150028: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 15002E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 150034: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15003A: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 150040: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 150046: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 15004C: fld dword ptr [esi + 0x624] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x624u), 0)));
    /* 150052: fsub dword ptr [esi + 0x620] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + 0x620u), 0))));
    /* 150058: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 15005C: fmul dword ptr [esp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 150060: fadd dword ptr [esi + 0x620] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x620u), 0))));
    /* 150066: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15006A: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 15006F: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150073: mov eax, dword ptr [esi + 0x880] */
    eax = U32((esi + 0x880u), 0);
    /* 150079: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15007F: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150084: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15008A: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15008F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 150095: movss xmm0, dword ptr [esi + 0x61c] */
    xm0.u[0] = U32((esi + 0x61Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15009D: subss xmm0, dword ptr [esi + 0x618] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x618u), 0);
    /* 1500A5: mulss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x8u), 0);
    /* 1500AB: addss xmm0, dword ptr [esi + 0x618] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x618u), 0);
    /* 1500B3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1500B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1500B6: mov eax, 0x39cf80 */
    eax = 0x39CF80u;
    /* 1500BB: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1500C1: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 1500C7: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1500CC: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1500D0: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 1500D5: mov eax, esi */
    eax = esi;
    /* 1500D7: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 1500DC: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 1500E0: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1500E4: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1500E7: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1500EA: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 1500ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1500EF: jge 0x1500f7 */
    if (CC_GE(fl)) goto L_1500F7;
    /* 1500F1: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1500F7: ;
    /* 1500F7: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1500F9: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1500FE: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 150102: fstp st(0) */
    /* 150104: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 150109: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15010B: je 0x15016b */
    if (CC_E(fl)) goto L_15016B;
    /* 15010D: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 150113: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 150115: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 150117: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 150119: jle 0x15018c */
    if (CC_LE(fl)) goto L_15018C;
    /* 15011B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15011C: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
L_150122: ;
    /* 150122: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150124: jne 0x150135 */
    if (CC_NE(fl)) goto L_150135;
    /* 150126: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150127: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 150128: mov eax, edi */
    eax = edi;
    /* 15012A: mov ecx, esi */
    ecx = esi;
    /* 15012C: call 0x151c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00151C30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 150131: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150133: je 0x150137 */
    if (CC_E(fl)) goto L_150137;
L_150135: ;
    /* 150135: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_150137: ;
    /* 150137: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 15013D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15013E: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 150140: jl 0x150122 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_150122; }
    /* 150142: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 150144: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 150145: je 0x15018c */
    if (CC_E(fl)) goto L_15018C;
    /* 150147: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15014F: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 150155: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15015B: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 150163: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 150169: jmp 0x150179 */
    goto L_150179;
L_15016B: ;
    /* 15016B: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150173: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
L_150179: ;
    /* 150179: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 15017D: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 150182: mov byte ptr [esp + 0x5c], 3 */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(0x3u);
    /* 150187: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
L_15018C: ;
    /* 15018C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_15018D: ;
    /* 15018D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15018E: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 150191: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
