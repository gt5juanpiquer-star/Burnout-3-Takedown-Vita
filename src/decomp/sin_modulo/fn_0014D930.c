// @difftest args=eax:k00500000,s0:ptr,s1:u32,s2:u32 ret=void calls=fn_000173D0:eax:u8|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1:pop:ptr|fn_001CDC90:esi,edi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0014D930 — elevado automáticamente de 682 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014D5F0` windscreen | `GLASSFRONT` (crashmod) | `+0x598` | 0.010 | 0.015 | 0.50 → 0.80 | 0.80 → 1.20 | 30 | || | `FUN_001516C0` explosion | `EXP` (crashmod) x2 | — | also fires `FUN_0014D5F0` and `FUN_0014F130` at impulse `100000.0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_0014D930(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(590);
    XB_SIN_ENT("fn_0014D930"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    /* 14D930: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D933: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14D934: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14D935: mov esi, eax */
    esi = eax;
    /* 14D937: mov al, byte ptr [esi + 0x8df] */
    SET_LO8(eax, U8((esi + 0x8DFu), 0));
    /* 14D93D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D93F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14D941: jne 0x14dbd5 */
    if (CC_NE(fl)) goto L_14DBD5;
    /* 14D947: mov edx, dword ptr [0x73a570] */
    edx = U32(0x0073A570u, 0);
    /* 14D94D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14D94F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14D951: jle 0x14dbd5 */
    if (CC_LE(fl)) goto L_14DBD5;
    /* 14D957: mov ecx, 0x73be7a */
    ecx = 0x73BE7Au;
    /* 14D95C: lea esp, [esp] */
    esp = (esp);
L_14D960:
    /* 14D960: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14D962: jne 0x14d96c */
    if (CC_NE(fl)) goto L_14D96C;
    /* 14D964: cmp byte ptr [ecx], bl */
    (void)lf_sub(&fl, U8((ecx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14D966: jne 0x14d96c */
    if (CC_NE(fl)) goto L_14D96C;
    /* 14D968: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14D96A: jmp 0x14d96e */
    goto L_14D96E;
L_14D96C:
    /* 14D96C: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14D96E:
    /* 14D96E: add ecx, 0x27e0 */
    ecx = lf_add(&fl, ecx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14D974: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14D975: jne 0x14d960 */
    if (CC_NE(fl)) goto L_14D960;
    /* 14D977: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14D979: je 0x14dbd5 */
    if (CC_E(fl)) goto L_14DBD5;
    /* 14D97F: cmp byte ptr [esi + 0x8cb], bl */
    (void)lf_sub(&fl, U8((esi + 0x8CBu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14D985: jne 0x14dbd5 */
    if (CC_NE(fl)) goto L_14DBD5;
    /* 14D98B: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D993: mov eax, dword ptr [esp + 0x6c] */
    eax = U32((esp + 0x6Cu), 0);
    /* 14D997: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14D99A: movss dword ptr [esp + 0x3c], xmm1 */
    U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 14D9A0: movss dword ptr [esp + 0x40], xmm1 */
    U32((esp + 0x40u), 0) = xm1.u[0];
    /* 14D9A6: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
    /* 14D9AC: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D9B4: movss dword ptr [esp + 0x48], xmm1 */
    U32((esp + 0x48u), 0) = xm1.u[0];
    /* 14D9BA: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D9C2: movss dword ptr [esp + 0x58], xmm1 */
    U32((esp + 0x58u), 0) = xm1.u[0];
    /* 14D9C8: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D9D0: movss dword ptr [esp + 0x5c], xmm1 */
    U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 14D9D6: mov byte ptr [esi + 0x8cb], 0x1e */
    U8((esi + 0x8CBu), 0) = (uint8_t)(0x1Eu);
    /* 14D9DD: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D9E1: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14D9E7: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D9EC: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 14D9F2: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14D9F7: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 14D9FB: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 14D9FF: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 14DA05: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DA0D: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 14DA11: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 14DA17: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 14DA1D: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 14DA23: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 14DA29: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14DA2F: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DA35: subss xmm0, dword ptr [esi + 0x598] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x598u), 0);
    /* 14DA3D: movss dword ptr [esp + 8], xmm1 */
    U32((esp + 0x8u), 0) = xm1.u[0];
    /* 14DA43: movss xmm1, dword ptr [esi + 0x5a4] */
    xm1.u[0] = U32((esi + 0x5A4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DA4B: subss xmm1, dword ptr [esi + 0x598] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x598u), 0);
    /* 14DA53: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14DA57: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14DA58: mov dword ptr [esp + 0x3c], ebx */
    U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 14DA5C: mov dword ptr [esp + 0x64], 0xffffffff */
    U32((esp + 0x64u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14DA64: mov byte ptr [esp + 0x68], bl */
    U8((esp + 0x68u), 0) = (uint8_t)(LO8(ebx));
    /* 14DA68: mov byte ptr [esp + 0x69], bl */
    U8((esp + 0x69u), 0) = (uint8_t)(LO8(ebx));
    /* 14DA6C: mov byte ptr [esp + 0x6a], bl */
    U8((esp + 0x6Au), 0) = (uint8_t)(LO8(ebx));
    /* 14DA70: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 14DA74: mov dword ptr [esp + 0x28], ecx */
    U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 14DA78: mov dword ptr [esp + 0x2c], edx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 14DA7C: movss dword ptr [esp + 0x74], xmm0 */
    U32((esp + 0x74u), 0) = xm0.u[0];
    /* 14DA82: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DA88: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 14DA8E: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0xCu), 0));
    /* 14DA94: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14DA9A: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DAA0: movss xmm0, dword ptr [esi + 0x5bc] */
    xm0.u[0] = U32((esi + 0x5BCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DAA8: subss xmm0, dword ptr [esi + 0x5b0] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x5B0u), 0);
    /* 14DAB0: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 14DAB4: addss xmm0, dword ptr [esi + 0x5b0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x5B0u), 0);
    /* 14DABC: movss dword ptr [esp + 0x74], xmm0 */
    U32((esp + 0x74u), 0) = xm0.u[0];
    /* 14DAC2: movss xmm0, dword ptr [esi + 0x5d4] */
    xm0.u[0] = U32((esi + 0x5D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DACA: subss xmm0, dword ptr [esi + 0x5c8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x5C8u), 0);
    /* 14DAD2: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 14DAD6: addss xmm0, dword ptr [esi + 0x5c8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x5C8u), 0);
    /* 14DADE: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14DAE3: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14DAE9: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 14DAEE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14DAF0: je 0x14db5b */
    if (CC_E(fl)) goto L_14DB5B;
    /* 14DAF2: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14DAF8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14DAFA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14DAFC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14DAFE: jle 0x14dbd4 */
    if (CC_LE(fl)) goto L_14DBD4;
    /* 14DB04: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14DB05: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
    /* 14DB0B: jmp 0x14db10 */
    goto L_14DB10;
L_14DB10:
    /* 14DB10: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DB12: jne 0x14db27 */
    if (CC_NE(fl)) goto L_14DB27;
    /* 14DB14: mov eax, dword ptr [esp + 0x74] */
    eax = U32((esp + 0x74u), 0);
    /* 14DB18: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14DB19: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14DB1A: mov eax, edi */
    eax = edi;
    /* 14DB1C: mov ecx, esi */
    ecx = esi;
    /* 14DB1E: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 14DB23: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14DB25: je 0x14db29 */
    if (CC_E(fl)) goto L_14DB29;
L_14DB27:
    /* 14DB27: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14DB29:
    /* 14DB29: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14DB2F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14DB30: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14DB32: jl 0x14db10 */
    if (CC_L(fl)) goto L_14DB10;
    /* 14DB34: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DB36: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14DB37: je 0x14dbd4 */
    if (CC_E(fl)) goto L_14DBD4;
    /* 14DB3D: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DB45: movss dword ptr [esp + 0x5c], xmm0 */
    U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 14DB4B: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DB51: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14DB59: jmp 0x14db6f */
    goto L_14DB6F;
L_14DB5B:
    /* 14DB5B: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DB63: movss dword ptr [esp + 0x5c], xmm0 */
    U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 14DB69: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_14DB6F:
    /* 14DB6F: mov ecx, dword ptr [esi + 0x880] */
    ecx = U32((esi + 0x880u), 0);
    /* 14DB75: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14DB77: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 14DB7D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DB85: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 14DB86: mov eax, 0x39cf48 */
    eax = 0x39CF48u;
    /* 14DB8B: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 14DB91: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 14DB96: mov dword ptr [esp + 0x3c], eax */
    U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 14DB9A: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 14DB9D: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14DBA0: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14DBA3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14DBA5: jge 0x14dbad */
    if (CC_GE(fl)) goto L_14DBAD;
    /* 14DBA7: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14DBAD:
    /* 14DBAD: mov al, byte ptr [esp + 0x78] */
    SET_LO8(eax, U8((esp + 0x78u), 0));
    /* 14DBB1: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x14u), 0))));
    /* 14DBB5: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DBB7: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 14DBBA: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 14DBBE: fstp dword ptr [esp + 0x48] */
    U32((esp + 0x48u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 14DBC2: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14DBC7: lea ecx, [ecx + ecx + 1] */
    ecx = (ecx + ecx + 0x1u);
    /* 14DBCB: mov byte ptr [esp + 0x68], cl */
    U8((esp + 0x68u), 0) = (uint8_t)(LO8(ecx));
    /* 14DBCF: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
L_14DBD4:
    /* 14DBD4: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_14DBD5:
    /* 14DBD5: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14DBD6: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14DBD7: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 14DBDA: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

