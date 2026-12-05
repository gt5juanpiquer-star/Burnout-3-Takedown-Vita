/* 0x0016A0B0 — elevado automáticamente de 261 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `+0x40` = `FUN_00169D70` — **can we slam right now**: || * The lateral spread that makes the gate `FUN_00169D70` open often — retail */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D20(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_0016A0B0(uint32_t esi)
{
    XB_COV(3440);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_16A0B0: ;
    /* 16A0B0: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 16A0B3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A0B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16A0B8: je 0x16a1a9 */
    if (CC_E(fl)) goto L_16A1A9;
    /* 16A0BE: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 16A0C5: movss xmm1, dword ptr [0x389d0c] */
    xm1.u[0] = U32(0x00389D0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A0CD: movss xmm2, dword ptr [0x47a5d8] */
    xm2.u[0] = U32(0x0047A5D8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16A0D5: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16A0D8: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A0DB: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 16A0E1: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A0E9: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16A0ED: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 16A0F0: ja 0x16a1a9 */
    if (CC_A(fl)) goto L_16A1A9;
    /* 16A0F6: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 16A0F9: movsx eax, byte ptr [ecx + 0x19bc] */
    eax = SX8(U8((ecx + 0x19BCu), 0));
    /* 16A100: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 16A103: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A106: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 16A10C: movss xmm2, dword ptr [eax + 0xbc] */
    xm2.u[0] = U32((eax + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16A114: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 16A118: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 16A11C: comiss xmm0, dword ptr [0x47a608] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A608u, 0));
    /* 16A123: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
    /* 16A12A: ja 0x16a133 */
    if (CC_A(fl)) goto L_16A133;
    /* 16A12C: mov dword ptr [esp], 0 */
    U32((esp), 0) = (uint32_t)(0x0u);
L_16A133: ;
    /* 16A133: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 16A136: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 16A137: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16A139: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16A13B: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 16A13F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 16A143: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16A145: jne 0x16a1a9 */
    if (CC_NE(fl)) goto L_16A1A9;
    /* 16A147: movss xmm1, dword ptr [esi + 0x3c] */
    xm1.u[0] = U32((esi + 0x3Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A14C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A14F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16A152: ja 0x16a161 */
    if (CC_A(fl)) goto L_16A161;
    /* 16A154: movss xmm0, dword ptr [0x47a604] */
    xm0.u[0] = U32(0x0047A604u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A15C: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16A15F: jmp 0x16a17b */
    goto L_16A17B;
L_16A161: ;
    /* 16A161: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 16A164: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 16A168: movss xmm1, dword ptr [ecx + 0x2448] */
    xm1.u[0] = U32((ecx + 0x2448u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A170: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 16A178: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
L_16A17B: ;
    /* 16A17B: jbe 0x16a1a9 */
    if (CC_BE(fl)) goto L_16A1A9;
    /* 16A17D: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 16A180: lea eax, [ecx + 0x18e0] */
    eax = (ecx + 0x18E0u);
    /* 16A186: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A189: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 16A18E: movss xmm1, dword ptr [0x47a618] */
    xm1.u[0] = U32(0x0047A618u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A196: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16A199: ja 0x16a1a9 */
    if (CC_A(fl)) goto L_16A1A9;
    /* 16A19B: movss xmm0, dword ptr [esi + 0x38] */
    xm0.u[0] = U32((esi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A1A0: comiss xmm0, dword ptr [0x3a82f4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A82F4u, 0));
    /* 16A1A7: jbe 0x16a1af */
    if (CC_BE(fl)) goto L_16A1AF;
L_16A1A9: ;
    /* 16A1A9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16A1AB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A1AE: ret  */
    goto Lret;
L_16A1AF: ;
    /* 16A1AF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16A1B1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A1B4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
