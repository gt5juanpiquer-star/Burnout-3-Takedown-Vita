/* 0x00172170 — elevado automáticamente de 1728 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `racecar+0x23C0` = `AI+0x9C0` — written by **`FUN_00171E30`** || FUN_00171E30 -> AI+0x9C0 target steering angle */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00011640(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00172170(uint32_t esi)
{
    {   /* GUARDA (16-nov): la IA se quedaba girando en un punto: +0x9C8 (copia de +0x784) llegaba NaN/0 y la división de abajo dejaba NaN en la dirección
         * objetivo (+0x9C0..+0x9D8 = racecar+0x23C0..). Se restaura el valor que pone fn_00171BE0 al reiniciar (D_003B1A4C) y se registra. */
        extern void boot_log(const char *, ...); static unsigned ng_; float v_ = F32(esi, 0x9C8);
        if (esi >= 0x10000u && esi < 0x4000000u && (v_ != v_ || v_ == 0.0f || v_ > 1e30f || v_ < -1e30f)) { if (ng_++ < 20) boot_log("GUARDA 172170: IA %X con +0x9C8=%g (+0x784=%g): se restaura", esi, (double)v_, (double)F32(esi, 0x784)); U32(esi, 0x9C8) = U32(0x003B1A4Cu, 0); }
    }
    XB_COV(3495);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_172170: ;
    /* 172170: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172171: mov ebp, esp */
    ebp = esp;
    /* 172173: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 172176: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 172179: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17217C: mov eax, dword ptr [esi + 0x7a0] */
    eax = U32((esi + 0x7A0u), 0);
    /* 172182: movss dword ptr [esi + 0x9d4], xmm0 */
    U32((esi + 0x9D4u), 0) = xm0.u[0];
    /* 17218A: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 172190: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172192: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172193: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172194: je 0x1725b6 */
    if (CC_E(fl)) goto L_1725B6;
    /* 17219A: mov dl, byte ptr [ecx + 0x1550] */
    SET_LO8(edx, U8((ecx + 0x1550u), 0));
    /* 1721A0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1721A2: je 0x1725b6 */
    if (CC_E(fl)) goto L_1725B6;
    /* 1721A8: movss xmm0, dword ptr [ecx + 0xbc] */
    xm0.u[0] = U32((ecx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1721B0: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 1721B8: movss xmm1, dword ptr [ecx + 0x13ac] */
    xm1.u[0] = U32((ecx + 0x13ACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1721C0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1721C3: jae 0x1721d9 */
    if (CC_AE(fl)) goto L_1721D9;
    /* 1721C5: mov ecx, dword ptr [ecx + 0x1524] */
    ecx = U32((ecx + 0x1524u), 0);
    /* 1721CB: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1721CE: je 0x1721d9 */
    if (CC_E(fl)) goto L_1721D9;
    /* 1721D0: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1721D3: jne 0x1725b6 */
    if (CC_NE(fl)) goto L_1725B6;
L_1721D9: ;
    /* 1721D9: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 1721DF: lea edx, [eax + 0xc0] */
    edx = (eax + 0xC0u);
    /* 1721E5: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1721E7: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 1721ED: movaps xmm5, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm5, (eax + 0x20u));
    /* 1721F1: mov eax, dword ptr [esi + 0x1f8] */
    eax = U32((esi + 0x1F8u), 0);
    /* 1721F7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1721F8: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1721FC: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1721FF: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 172203: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 172206: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 172209: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 17220D: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 172211: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 172216: movaps xmmword ptr [esp + 0x30], xmm5 */
    lf_store_ps((esp + 0x30u), &xm5);
    /* 17221B: je 0x172220 */
    if (CC_E(fl)) goto L_172220;
    /* 17221D: addps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    xm0.f[1] = xm0.f[1] + xm5.f[1];
    xm0.f[2] = xm0.f[2] + xm5.f[2];
    xm0.f[3] = xm0.f[3] + xm5.f[3];
L_172220: ;
    /* 172220: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 172225: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 172228: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17222B: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17222F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 172232: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 172236: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 17223A: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17223E: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 172242: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 172246: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17224E: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 172253: jbe 0x17225a */
    if (CC_BE(fl)) goto L_17225A;
    /* 172255: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 172258: jmp 0x17226d */
    goto L_17226D;
L_17225A: ;
    /* 17225A: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 17225E: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 172263: movaps xmm4, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm4, (esp + 0x20u));
    /* 172268: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
L_17226D: ;
    /* 17226D: movaps xmm0, xmmword ptr [esi + 0x7b0] */
    lf_load_ps(&xm0, (esi + 0x7B0u));
    /* 172274: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 172277: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17227A: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17227E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 172282: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 172285: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 172289: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172291: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 172295: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 172299: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 17229D: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1722A5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1722AB: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1722B1: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1722B7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1722BD: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1722C3: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1722C9: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 1722CF: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1722D5: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1722DB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1722DE: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1722E2: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 1722E6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1722EC: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1722F2: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 1722F8: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1722FE: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172304: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 17230A: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 17230E: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 172312: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 172314: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 172318: mov edi, dword ptr [esi + 0x7a0] */
    edi = U32((esi + 0x7A0u), 0);
    /* 17231E: movss xmm0, dword ptr [0x39a61c] */
    xm0.u[0] = U32(0x0039A61Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172326: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 17232C: mov ebx, dword ptr [edi + 0x2440] */
    ebx = U32((edi + 0x2440u), 0);
    /* 172332: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 172338: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 17233E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 172341: shufps xmm0, xmm0, 0xd2 */
    lf_shufps(&xm0, &xm0, 0xD2);
    /* 172345: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 172348: shufps xmm2, xmm0, 0xd2 */
    lf_shufps(&xm2, &xm0, 0xD2);
    /* 17234C: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 17234F: shufps xmm1, xmm4, 0xc9 */
    lf_shufps(&xm1, &xm4, 0xC9);
    /* 172353: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 172356: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 17235A: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 17235D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 172360: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 172363: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 172366: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 172369: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 17236C: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 17236F: shufps xmm3, xmm0, 0x39 */
    lf_shufps(&xm3, &xm0, 0x39);
    /* 172373: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 172376: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 17237A: shufps xmm6, xmm3, 0x39 */
    lf_shufps(&xm6, &xm3, 0x39);
    /* 17237E: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 172382: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 172386: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 17238A: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172392: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 172397: jbe 0x1723ba */
    if (CC_BE(fl)) goto L_1723BA;
    /* 172399: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 17239C: shufps xmm0, xmm5, 0xd2 */
    lf_shufps(&xm0, &xm5, 0xD2);
    /* 1723A0: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1723A3: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1723A6: shufps xmm2, xmm0, 0xd2 */
    lf_shufps(&xm2, &xm0, 0xD2);
    /* 1723AA: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 1723AE: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1723B1: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1723B4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1723B7: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
L_1723BA: ;
    /* 1723BA: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1723BD: shufps xmm0, xmm2, 0xc9 */
    lf_shufps(&xm0, &xm2, 0xC9);
    /* 1723C1: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 1723C4: shufps xmm1, xmm4, 0xd2 */
    lf_shufps(&xm1, &xm4, 0xD2);
    /* 1723C8: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1723CB: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1723CF: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1723D2: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1723D6: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1723D9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1723DC: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1723DF: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1723E3: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1723E8: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1723ED: movaps xmm1, xmmword ptr [esi + 0x7b0] */
    lf_load_ps(&xm1, (esi + 0x7B0u));
    /* 1723F4: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 1723F9: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1723FC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1723FF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 172402: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 172406: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 172409: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 17240D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 172411: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 172415: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 172419: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 17241D: comiss xmm4, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm4.f[0], P_F32((esp + 0x1Cu), 0));
    /* 172422: jbe 0x17242f */
    if (CC_BE(fl)) goto L_17242F;
    /* 172424: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 172427: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 17242D: jmp 0x172435 */
    goto L_172435;
L_17242F: ;
    /* 17242F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_172435: ;
    /* 172435: divss xmm0, dword ptr [esi + 0x9c8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x9C8u), 0);
    /* 17243D: add ebx, 0xd0 */
    ebx = lf_add(&fl, ebx, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 172443: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 172445: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 172448: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 17244B: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 172453: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 172457: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17245D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 172463: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 172467: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17246C: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 172471: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 172475: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17247B: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 17247F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 172485: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 172489: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17248F: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 172495: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 172499: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17249F: ucomiss xmm3, xmm5 */
    lf_comiss(&fl, xm3.f[0], xm5.f[0]);
    /* 1724A2: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1724A3: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1724A6: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1724AA: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1724AD: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1724B1: jnp 0x1724bb */
    if (CC_NP(fl)) goto L_1724BB;
    /* 1724B3: movss xmm2, dword ptr [0x41a8d8] */
    xm2.u[0] = U32(0x0041A8D8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_1724BB: ;
    /* 1724BB: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 1724BE: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1724C1: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 1724C5: movss dword ptr [esi + 0x9d4], xmm3 */
    U32((esi + 0x9D4u), 0) = xm3.u[0];
    /* 1724CD: jbe 0x172520 */
    if (CC_BE(fl)) goto L_172520;
    /* 1724CF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1724D2: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1724D6: jbe 0x1724fc */
    if (CC_BE(fl)) goto L_1724FC;
    /* 1724D8: mov edx, dword ptr [edi + 0x2440] */
    edx = U32((edi + 0x2440u), 0);
    /* 1724DE: movss xmm3, dword ptr [edx + 0xbc] */
    xm3.u[0] = U32((edx + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1724E6: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1724EA: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1724EE: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1724F2: mulss xmm0, dword ptr [0x41a8e0] */
    xm0.f[0] = xm0.f[0] * F32(0x0041A8E0u, 0);
    /* 1724FA: jmp 0x17256f */
    goto L_17256F;
L_1724FC: ;
    /* 1724FC: mov eax, dword ptr [edi + 0x2440] */
    eax = U32((edi + 0x2440u), 0);
    /* 172502: movss xmm3, dword ptr [eax + 0xbc] */
    xm3.u[0] = U32((eax + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17250A: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 17250E: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 172512: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 172516: mulss xmm0, dword ptr [0x41a8dc] */
    xm0.f[0] = xm0.f[0] * F32(0x0041A8DCu, 0);
    /* 17251E: jmp 0x17256f */
    goto L_17256F;
L_172520: ;
    /* 172520: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 172523: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 172527: jbe 0x17254d */
    if (CC_BE(fl)) goto L_17254D;
    /* 172529: mov ecx, dword ptr [edi + 0x2440] */
    ecx = U32((edi + 0x2440u), 0);
    /* 17252F: movss xmm3, dword ptr [ecx + 0xbc] */
    xm3.u[0] = U32((ecx + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 172537: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 17253B: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 17253F: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 172543: mulss xmm0, dword ptr [0x41a8dc] */
    xm0.f[0] = xm0.f[0] * F32(0x0041A8DCu, 0);
    /* 17254B: jmp 0x17256f */
    goto L_17256F;
L_17254D: ;
    /* 17254D: mov edx, dword ptr [edi + 0x2440] */
    edx = U32((edi + 0x2440u), 0);
    /* 172553: movss xmm3, dword ptr [edx + 0xbc] */
    xm3.u[0] = U32((edx + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17255B: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 17255F: mulss xmm0, dword ptr [0x41a8e0] */
    xm0.f[0] = xm0.f[0] * F32(0x0041A8E0u, 0);
    /* 172567: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 17256B: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
L_17256F: ;
    /* 17256F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 172572: movss dword ptr [esi + 0x9c0], xmm0 */
    U32((esi + 0x9C0u), 0) = xm0.u[0];
    /* 17257A: movss xmm0, dword ptr [0x3b1c10] */
    xm0.u[0] = U32(0x003B1C10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172582: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 172585: jbe 0x17258f */
    if (CC_BE(fl)) goto L_17258F;
    /* 172587: movss dword ptr [esi + 0x9c0], xmm0 */
    U32((esi + 0x9C0u), 0) = xm0.u[0];
L_17258F: ;
    /* 17258F: movss xmm0, dword ptr [0x3b1f2c] */
    xm0.u[0] = U32(0x003B1F2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172597: comiss xmm0, dword ptr [esi + 0x9c0] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x9C0u), 0));
    /* 17259E: jbe 0x1725a8 */
    if (CC_BE(fl)) goto L_1725A8;
    /* 1725A0: movss dword ptr [esi + 0x9c0], xmm0 */
    U32((esi + 0x9C0u), 0) = xm0.u[0];
L_1725A8: ;
    /* 1725A8: movss dword ptr [esi + 0x9cc], xmm4 */
    U32((esi + 0x9CCu), 0) = xm4.u[0];
    /* 1725B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1725B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1725B2: mov esp, ebp */
    esp = ebp;
    /* 1725B4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1725B5: ret  */
    goto Lret;
L_1725B6: ;
    /* 1725B6: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 1725BC: movss xmm0, dword ptr [0x47a514] */
    xm0.u[0] = U32(0x0047A514u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1725C4: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1725CC: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1725D2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1725D4: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1725D8: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1725DB: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1725DF: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1725E2: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 1725E5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1725E9: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1725ED: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1725F3: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1725F9: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 1725FD: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 172601: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172605: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 172609: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 17260C: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 172610: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172614: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 172618: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm2, (esp + 0x20u));
    /* 17261D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 172621: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 172624: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 172627: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 17262B: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps((esp + 0x20u), &xm2);
    /* 172630: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 172635: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 17263A: movaps xmm0, xmmword ptr [esi + 0x7b0] */
    lf_load_ps(&xm0, (esi + 0x7B0u));
    /* 172641: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 172644: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 172647: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17264B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17264E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 172652: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 172656: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17265E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 172662: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17266A: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 17266E: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 172672: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172678: movss dword ptr [esi + 0x9c0], xmm0 */
    U32((esi + 0x9C0u), 0) = xm0.u[0];
    /* 172680: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 172686: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 17268C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 172692: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172698: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 17269E: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1726A4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1726AA: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1726B0: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1726B3: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1726B7: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 1726BB: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1726C1: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1726C7: sqrtss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x1Cu), 0));
    /* 1726CD: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1726D3: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1726D9: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1726DF: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1726E3: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 1726E7: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 1726E9: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1726ED: movss xmm1, dword ptr [0x39a61c] */
    xm1.u[0] = U32(0x0039A61Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1726F5: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* 1726FB: mulss xmm1, dword ptr [0x396138] */
    xm1.f[0] = xm1.f[0] * F32(0x00396138u, 0);
    /* 172703: mov edx, dword ptr [esi + 0x7a0] */
    edx = U32((esi + 0x7A0u), 0);
    /* 172709: movaps xmm2, xmmword ptr [esi + 0x7b0] */
    lf_load_ps(&xm2, (esi + 0x7B0u));
    /* 172710: movss dword ptr [esi + 0x9c0], xmm1 */
    U32((esi + 0x9C0u), 0) = xm1.u[0];
    /* 172718: movaps xmm0, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm0, (edx + 0x10u));
    /* 17271C: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 17271F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 172722: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 172726: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 172729: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17272D: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 172731: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 172735: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 172739: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 17273D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 172740: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 172745: jbe 0x172756 */
    if (CC_BE(fl)) goto L_172756;
    /* 172747: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 17274A: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 17274E: movss dword ptr [esi + 0x9c0], xmm2 */
    U32((esi + 0x9C0u), 0) = xm2.u[0];
L_172756: ;
    /* 172756: mov eax, dword ptr [0x754edc] */
    eax = U32(0x00754EDCu, 0);
    /* 17275B: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 17275D: jne 0x172779 */
    if (CC_NE(fl)) goto L_172779;
    /* 17275F: movss xmm3, dword ptr [0x38996c] */
    xm3.u[0] = U32(0x0038996Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 172767: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17276A: mov dword ptr [0x754edc], eax */
    U32(0x00754EDCu, 0) = (uint32_t)(eax);
    /* 17276F: movss dword ptr [0x754ed8], xmm3 */
    U32(0x00754ED8u, 0) = xm3.u[0];
    /* 172777: jmp 0x172781 */
    goto L_172781;
L_172779: ;
    /* 172779: movss xmm3, dword ptr [0x754ed8] */
    xm3.u[0] = U32(0x00754ED8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_172781: ;
    /* 172781: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 172783: jne 0x17279f */
    if (CC_NE(fl)) goto L_17279F;
    /* 172785: movss xmm2, dword ptr [0x3a2e70] */
    xm2.u[0] = U32(0x003A2E70u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17278D: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 172790: mov dword ptr [0x754edc], eax */
    U32(0x00754EDCu, 0) = (uint32_t)(eax);
    /* 172795: movss dword ptr [0x754ed4], xmm2 */
    U32(0x00754ED4u, 0) = xm2.u[0];
    /* 17279D: jmp 0x1727a7 */
    goto L_1727A7;
L_17279F: ;
    /* 17279F: movss xmm2, dword ptr [0x754ed4] */
    xm2.u[0] = U32(0x00754ED4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_1727A7: ;
    /* 1727A7: movss xmm4, dword ptr [esi + 0x9cc] */
    xm4.u[0] = U32((esi + 0x9CCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1727AF: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 1727B2: movss xmm1, dword ptr [esi + 0x9c0] */
    xm1.u[0] = U32((esi + 0x9C0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1727BA: subss xmm1, dword ptr [esi + 0x9cc] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x9CCu), 0);
    /* 1727C2: jbe 0x1727ec */
    if (CC_BE(fl)) goto L_1727EC;
    /* 1727C4: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 1727C7: jbe 0x1727d5 */
    if (CC_BE(fl)) goto L_1727D5;
    /* 1727C9: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 1727CD: movss dword ptr [esi + 0x9c0], xmm3 */
    U32((esi + 0x9C0u), 0) = xm3.u[0];
L_1727D5: ;
    /* 1727D5: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1727D9: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1727DC: jbe 0x17281e */
    if (CC_BE(fl)) goto L_17281E;
    /* 1727DE: movss xmm0, dword ptr [esi + 0x9cc] */
    xm0.u[0] = U32((esi + 0x9CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1727E6: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1727EA: jmp 0x172816 */
    goto L_172816;
L_1727EC: ;
    /* 1727EC: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 1727EF: jbe 0x172801 */
    if (CC_BE(fl)) goto L_172801;
    /* 1727F1: addss xmm2, dword ptr [esi + 0x9cc] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0x9CCu), 0);
    /* 1727F9: movss dword ptr [esi + 0x9c0], xmm2 */
    U32((esi + 0x9C0u), 0) = xm2.u[0];
L_172801: ;
    /* 172801: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 172805: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 172808: jbe 0x17281e */
    if (CC_BE(fl)) goto L_17281E;
    /* 17280A: movss xmm0, dword ptr [esi + 0x9cc] */
    xm0.u[0] = U32((esi + 0x9CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172812: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
L_172816: ;
    /* 172816: movss dword ptr [esi + 0x9c0], xmm0 */
    U32((esi + 0x9C0u), 0) = xm0.u[0];
L_17281E: ;
    /* 17281E: mov ecx, dword ptr [esi + 0x9c0] */
    ecx = U32((esi + 0x9C0u), 0);
    /* 172824: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 172825: mov dword ptr [esi + 0x9cc], ecx */
    U32((esi + 0x9CCu), 0) = (uint32_t)(ecx);
    /* 17282B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17282C: mov esp, ebp */
    esp = ebp;
    /* 17282E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17282F: ret  */
    goto Lret;
Lret:
    { uint32_t q_; static unsigned nn_; for (q_ = 0x9C0; q_ <= 0x9D8; q_ += 4) { float v_ = F32(esi, q_); if (v_ != v_) { extern void boot_log(const char *, ...); if (nn_++ < 20) boot_log("GUARDA 172170: NaN en IA %X +%X: se pone 0", esi, q_); F32(esi, q_) = 0.0f; } } }      /* GUARDA: sin NaN en la dirección objetivo */
    { extern void xk_ia_nan(const char *); xk_ia_nan("fn_00172170"); }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
