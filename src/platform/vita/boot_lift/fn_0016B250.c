/* 0x0016B250 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — other side: `FUN_0016AF10` reads `AI+0x191`, `AI+0x192`, `AI+0x1B8`, which are || **2. Speed.** `FUN_0016AF10` (called by the arbitrator `FUN_0016AAC0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0016B250(uint32_t ecx)
{
    XB_COV(3456);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_16B250: ;
    /* 16B250: mov dword ptr [ecx + 0x790], 0 */
    U32((ecx + 0x790u), 0) = (uint32_t)(0x0u);
    /* 16B25A: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 16B25F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16B261: je 0x16b309 */
    if (CC_E(fl)) goto L_16B309;
    /* 16B267: mov al, byte ptr [ecx + 0x191] */
    SET_LO8(eax, U8((ecx + 0x191u), 0));
    /* 16B26D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16B26F: je 0x16b309 */
    if (CC_E(fl)) goto L_16B309;
    /* 16B275: mov edx, dword ptr [ecx + 0x1b8] */
    edx = U32((ecx + 0x1B8u), 0);
    /* 16B27B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16B27D: je 0x16b309 */
    if (CC_E(fl)) goto L_16B309;
    /* 16B283: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 16B28A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16B28B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16B28C: lea esi, [eax + eax*2] */
    esi = (eax + eax * 2);
    /* 16B28F: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16B292: mov ebx, dword ptr [esi + 0x64b73c] */
    ebx = U32((esi + 0x64B73Cu), 0);
    /* 16B298: mov esi, dword ptr [ecx + 0x760] */
    esi = U32((ecx + 0x760u), 0);
    /* 16B29E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16B29F: mov edi, dword ptr [esi + 0x2450] */
    edi = U32((esi + 0x2450u), 0);
    /* 16B2A5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16B2A7: jne 0x16b2b2 */
    if (CC_NE(fl)) goto L_16B2B2;
    /* 16B2A9: cmp byte ptr [edx + 0x11ee], 0 */
    (void)lf_sub(&fl, U8((edx + 0x11EEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 16B2B0: jne 0x16b306 */
    if (CC_NE(fl)) goto L_16B306;
L_16B2B2: ;
    /* 16B2B2: cmp eax, dword ptr [esi + 0x1650] */
    (void)lf_sub(&fl, eax, U32((esi + 0x1650u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16B2B8: je 0x16b2ea */
    if (CC_E(fl)) goto L_16B2EA;
    /* 16B2BA: movsx eax, byte ptr [esi + 0x19bc] */
    eax = SX8(U8((esi + 0x19BCu), 0));
    /* 16B2C1: cmp eax, dword ptr [edx + 0x1650] */
    (void)lf_sub(&fl, eax, U32((edx + 0x1650u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16B2C7: je 0x16b2ea */
    if (CC_E(fl)) goto L_16B2EA;
    /* 16B2C9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16B2CB: jne 0x16b2ea */
    if (CC_NE(fl)) goto L_16B2EA;
    /* 16B2CD: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16B2D5: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 16B2DD: movss xmm1, dword ptr [0x3a2ce8] */
    xm1.u[0] = U32(0x003A2CE8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16B2E5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16B2E8: ja 0x16b306 */
    if (CC_A(fl)) goto L_16B306;
L_16B2EA: ;
    /* 16B2EA: mov bl, byte ptr [ecx + 0x192] */
    SET_LO8(ebx, U8((ecx + 0x192u), 0));
    /* 16B2F0: mov dword ptr [ecx + 0x794], edx */
    U32((ecx + 0x794u), 0) = (uint32_t)(edx);
    /* 16B2F6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16B2F8: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 16B2FA: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 16B2FD: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16B300: mov dword ptr [ecx + 0x790], edx */
    U32((ecx + 0x790u), 0) = (uint32_t)(edx);
L_16B306: ;
    /* 16B306: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16B307: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B308: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_16B309: ;
    /* 16B309: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
