/* 0x0010A0F0 — elevado automáticamente de 237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — polygon soup is gathered (`FUN_00109D20`) and **BEFORE** the class's own || (gated `veh+0x210 != 0`, `(veh+0x1353 & 5) == 0`) → `FUN_00109D20` @0x00122D4A */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0019D750(void);
extern void fn_001AD840(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0010A0F0(uint32_t edi)
{
    XB_COV(3031);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_10A0F0: ;
    /* 10A0F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A0F1: mov ebp, esp */
    ebp = esp;
    /* 10A0F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A0F6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A0F9: mov eax, dword ptr [edi + 0x200] */
    eax = U32((edi + 0x200u), 0);
    /* 10A0FF: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 10A105: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 10A10B: movss xmm0, dword ptr [edi + 0x1cc] */
    xm0.u[0] = U32((edi + 0x1CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A113: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A114: mov bl, byte ptr [edi + 0x217] */
    SET_LO8(ebx, U8((edi + 0x217u), 0));
    /* 10A11A: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 10A11D: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10A123: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A124: lea esi, [eax + 0x30] */
    esi = (eax + 0x30u);
    /* 10A127: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10A12D: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A131: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 10A137: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A13C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A13D: add ecx, 0x739b78 */
    ecx = lf_add(&fl, ecx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A143: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10A149: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10A14E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A14F: mov byte ptr [0x478df0], 0 */
    U8(0x00478DF0u, 0) = (uint8_t)(0x0u);
    /* 10A156: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10A15C: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10A161: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 10A163: mov byte ptr [edi + 0x216], al */
    U8((edi + 0x216u), 0) = (uint8_t)(LO8(eax));
    /* 10A169: jne 0x10a1a7 */
    if (CC_NE(fl)) goto L_10A1A7;
    /* 10A16B: mov cl, byte ptr [edi + 0x215] */
    SET_LO8(ecx, U8((edi + 0x215u), 0));
    /* 10A171: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10A173: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 10A175: je 0x10a1a7 */
    if (CC_E(fl)) goto L_10A1A7;
    /* 10A177: cmp dword ptr [0x4d5730], 0x4d4b58 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A181: jne 0x10a1a7 */
    if (CC_NE(fl)) goto L_10A1A7;
    /* 10A183: sub al, bl */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u));
    /* 10A185: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 10A188: imul edx, edx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10A18E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A18F: add edx, 0x739b78 */
    edx = lf_add(&fl, edx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A195: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A196: mov byte ptr [edi + 0x217], al */
    U8((edi + 0x217u), 0) = (uint8_t)(LO8(eax));
    /* 10A19C: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10A1A1: mov byte ptr [edi + 0x216], al */
    U8((edi + 0x216u), 0) = (uint8_t)(LO8(eax));
L_10A1A7: ;
    /* 10A1A7: mov al, byte ptr [edi + 0x216] */
    SET_LO8(eax, U8((edi + 0x216u), 0));
    /* 10A1AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10A1AF: jl 0x10a1d7 */
    if (CC_L(fl)) goto L_10A1D7;
    /* 10A1B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A1B2: push 0x10a0b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x10A0B0u;
    /* 10A1B7: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 10A1BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10A1BC: movsx ecx, byte ptr [edi + 0x217] */
    ecx = SX8(U8((edi + 0x217u), 0));
    /* 10A1C3: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10A1C9: movsx esi, al */
    esi = SX8(LO8(eax));
    /* 10A1CC: add ecx, 0x739b78 */
    ecx = lf_add(&fl, ecx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 10A1D2: call 0x19d750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0019D750)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_10A1D7: ;
    /* 10A1D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10A1D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10A1D9: mov esp, ebp */
    esp = ebp;
    /* 10A1DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10A1DC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
