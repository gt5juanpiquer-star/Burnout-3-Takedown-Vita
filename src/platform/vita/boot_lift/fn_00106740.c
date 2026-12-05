/* 0x00106740 — elevado automáticamente de 309 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 17.1 The per-vehicle block — `FUN_00106370` `[C-disasm]` || `FUN_00105BD0` (@`0x00104AA1`) then `FUN_00106370` (@`0x00104AA6`). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001945A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00106740(uint32_t esi)
{
    XB_COV(3020);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_106740: ;
    /* 106740: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 106746: mov edx, dword ptr [ecx + 0x1920] */
    edx = U32((ecx + 0x1920u), 0);
    /* 10674C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10674E: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 106751: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 106753: jne 0x106780 */
    if (CC_NE(fl)) goto L_106780;
    /* 106755: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 106758: mov dword ptr [esi + 0x1558], 1 */
    U32((esi + 0x1558u), 0) = (uint32_t)(0x1u);
    /* 106762: movss dword ptr [esi + 0x155c], xmm0 */
    U32((esi + 0x155Cu), 0) = xm0.u[0];
    /* 10676A: mov cl, byte ptr [ecx + 0x27d0] */
    SET_LO8(ecx, U8((ecx + 0x27D0u), 0));
    /* 106770: mov byte ptr [esi + 0x1554], cl */
    U8((esi + 0x1554u), 0) = (uint8_t)(LO8(ecx));
    /* 106776: mov byte ptr [esi + 0x153e], al */
    U8((esi + 0x153Eu), 0) = (uint8_t)(LO8(eax));
    /* 10677C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10677F: ret  */
    goto Lret;
L_106780: ;
    /* 106780: cmp dword ptr [0x73a570], 1 */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 106787: jne 0x106791 */
    if (CC_NE(fl)) goto L_106791;
    /* 106789: mov byte ptr [esi + 0x1554], al */
    U8((esi + 0x1554u), 0) = (uint8_t)(LO8(eax));
    /* 10678F: jmp 0x1067ab */
    goto L_1067AB;
L_106791: ;
    /* 106791: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 106798: and edx, 0x80000001 */
    edx = lf_logic(&fl, edx & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 10679E: jns 0x1067a5 */
    if (CC_NS(fl)) goto L_1067A5;
    /* 1067A0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1067A1: or edx, 0xfffffffe */
    edx = lf_logic(&fl, edx | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1067A4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1067A5: ;
    /* 1067A5: mov byte ptr [esi + 0x1554], dl */
    U8((esi + 0x1554u), 0) = (uint8_t)(LO8(edx));
L_1067AB: ;
    /* 1067AB: cmp dword ptr [0x73a570], eax */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1067B1: je 0x1067c5 */
    if (CC_E(fl)) goto L_1067C5;
    /* 1067B3: movsx eax, byte ptr [esi + 0x1554] */
    eax = SX8(U8((esi + 0x1554u), 0));
    /* 1067BA: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1067C0: add eax, 0x73a580 */
    eax = lf_add(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
L_1067C5: ;
    /* 1067C5: mov edx, dword ptr [esi + 0x1568] */
    edx = U32((esi + 0x1568u), 0);
    /* 1067CB: lea ecx, [eax + 0x10d0] */
    ecx = (eax + 0x10D0u);
    /* 1067D1: add edx, 0x10d0 */
    edx = lf_add(&fl, edx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1067D7: call 0x1945a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001945A0)(ecx, edx);
    /* 1067DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1067DE: mov ecx, 3 */
    ecx = 0x3u;
    /* 1067E3: je 0x1067f1 */
    if (CC_E(fl)) goto L_1067F1;
    /* 1067E5: mov dword ptr [esi + 0x1558], 2 */
    U32((esi + 0x1558u), 0) = (uint32_t)(0x2u);
    /* 1067EF: jmp 0x1067f7 */
    goto L_1067F7;
L_1067F1: ;
    /* 1067F1: mov dword ptr [esi + 0x1558], ecx */
    U32((esi + 0x1558u), 0) = (uint32_t)(ecx);
L_1067F7: ;
    /* 1067F7: movsx eax, byte ptr [esi + 0x1554] */
    eax = SX8(U8((esi + 0x1554u), 0));
    /* 1067FE: movss xmm0, dword ptr [esi + eax*4 + 0x1560] */
    xm0.u[0] = U32((esi + eax * 4 + 0x1560u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 106807: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10680F: subss xmm0, dword ptr [0x39ac18] */
    xm0.f[0] = xm0.f[0] - F32(0x0039AC18u, 0);
    /* 106817: mulss xmm0, dword ptr [0x3b1e18] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E18u, 0);
    /* 10681F: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 106824: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 106827: movss dword ptr [esi + 0x155c], xmm0 */
    U32((esi + 0x155Cu), 0) = xm0.u[0];
    /* 10682F: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 106835: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10683B: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 106841: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* 106847: minss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp), 0));
    /* 10684C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 106852: mov eax, dword ptr [esi + 0x1558] */
    eax = U32((esi + 0x1558u), 0);
    /* 106858: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10685E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 106860: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 106863: movss dword ptr [esi + 0x155c], xmm0 */
    U32((esi + 0x155Cu), 0) = xm0.u[0];
    /* 10686B: mov byte ptr [esi + 0x153e], cl */
    U8((esi + 0x153Eu), 0) = (uint8_t)(LO8(ecx));
    /* 106871: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 106874: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
