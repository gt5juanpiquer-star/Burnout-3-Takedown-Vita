/* 0x00106390 — elevado automáticamente de 396 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — same `FUN_00105FC0` result: `@0x00105F95 OR byte [ESI+0x1353],0x18` when || - AUTHORITY `veh+0x1534`: view-distance ladder `FUN_00105BD0`/`FUN_00105FC0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00194690(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00106390(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3017);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = XB_XMENT_LEE(1);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_106390: ;
    /* 106390: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 106393: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 106395: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106396: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 10639A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10639B: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 10639F: je 0x106517 */
    if (CC_E(fl)) goto L_106517;
    /* 1063A5: cmp byte ptr [ebx + 0x216], 0xff */
    (void)lf_sub(&fl, U8((ebx + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1063AC: je 0x106517 */
    if (CC_E(fl)) goto L_106517;
    /* 1063B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1063B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1063B4: mov edi, dword ptr [ebx + 0x1568] */
    edi = U32((ebx + 0x1568u), 0);
    /* 1063BA: lea esi, [eax + 0x10d0] */
    esi = (eax + 0x10D0u);
    /* 1063C0: add edi, 0x10d0 */
    edi = lf_add(&fl, edi, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1063C6: call 0x194690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00194690)(esi, edi);
    /* 1063CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1063CC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1063CE: mov al, byte ptr [ebx + 0x1550] */
    SET_LO8(eax, U8((ebx + 0x1550u), 0));
    /* 1063D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1063D5: je 0x1063ef */
    if (CC_E(fl)) goto L_1063EF;
    /* 1063D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1063D9: je 0x1063e5 */
    if (CC_E(fl)) goto L_1063E5;
    /* 1063DB: movss xmm0, dword ptr [0x39ac10] */
    xm0.u[0] = U32(0x0039AC10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1063E3: jmp 0x106403 */
    goto L_106403;
L_1063E5: ;
    /* 1063E5: movss xmm0, dword ptr [0x39ac14] */
    xm0.u[0] = U32(0x0039AC14u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1063ED: jmp 0x106403 */
    goto L_106403;
L_1063EF: ;
    /* 1063EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1063F1: movss xmm0, dword ptr [0x5a3d90] */
    xm0.u[0] = U32(0x005A3D90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1063F9: jne 0x106403 */
    if (CC_NE(fl)) goto L_106403;
    /* 1063FB: movss xmm0, dword ptr [0x5a3dac] */
    xm0.u[0] = U32(0x005A3DACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_106403: ;
    /* 106403: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 106406: ja 0x106517 */
    if (CC_A(fl)) goto L_106517;
    /* 10640C: mov edx, 1 */
    edx = 0x1u;
    /* 106411: mov eax, 5 */
    eax = 0x5u;
    /* 106416: mov byte ptr [ebp + 8], dl */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(edx));
    /* 106419: mov ecx, eax */
    ecx = eax;
    /* 10641B: jmp 0x106420 */
    goto L_106420;
L_106420: ;
    /* 106420: movss xmm2, dword ptr [eax*4 + 0x39ac18] */
    xm2.u[0] = U32((eax * 4 + 0x39AC18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 106429: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10642A: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 10642E: movss dword ptr [esp + eax*4 + 0x10], xmm2 */
    U32((esp + eax * 4 + 0x10u), 0) = xm2.u[0];
    /* 106434: movss xmm2, dword ptr [esp + eax*4 + 0x14] */
    xm2.u[0] = U32((esp + eax * 4 + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10643A: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 10643D: cmovae ecx, eax */
    if (CC_AE(fl)) { ecx = eax; }
    /* 106440: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 106442: jne 0x106420 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_106420; }
    /* 106444: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 106447: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10644F: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 106452: jg 0x1064a7 */
    if (CC_G(fl)) goto L_1064A7;
    /* 106454: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10645A: movss xmm5, dword ptr [esp + 0x20] */
    xm5.u[0] = P_U32((esp + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 106460: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 106463: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 106467: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 10646B: divss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] / xm5.f[0];
    /* 10646F: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 106475: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 10647B: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 106481: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 106487: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 10648D: minss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* 106493: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 106499: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 10649C: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 1064A2: movss dword ptr [ebp], xmm0 */
    U32((ebp), 0) = xm0.u[0];
L_1064A7: ;
    /* 1064A7: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1064AA: jg 0x1064af */
    if (CC_G(fl)) goto L_1064AF;
    /* 1064AC: mov byte ptr [ebp + 9], dl */
    U8((ebp + 0x9u), 0) = (uint8_t)(LO8(edx));
L_1064AF: ;
    /* 1064AF: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1064B1: jg 0x106517 */
    if (CC_G(fl)) goto L_106517;
    /* 1064B3: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1064B9: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1064BF: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1064C3: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 1064C7: divss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] / xm4.f[0];
    /* 1064CB: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 1064D1: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 1064D7: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1064DD: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1064E3: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 1064E9: minss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* 1064EF: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1064F5: subss xmm2, dword ptr [esp + 8] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x8u), 0);
    /* 1064FB: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 1064FE: movss dword ptr [ebp + 4], xmm2 */
    U32((ebp + 0x4u), 0) = xm2.u[0];
    /* 106503: jbe 0x106512 */
    if (CC_BE(fl)) goto L_106512;
    /* 106505: mov eax, edx */
    eax = edx;
    /* 106507: mov byte ptr [ebp + 0xa], al */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(eax));
    /* 10650A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10650B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10650C: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10650F: ret 8 */
    goto Lret;
L_106512: ;
    /* 106512: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 106514: mov byte ptr [ebp + 0xa], al */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(eax));
L_106517: ;
    /* 106517: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 106518: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 106519: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10651C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
