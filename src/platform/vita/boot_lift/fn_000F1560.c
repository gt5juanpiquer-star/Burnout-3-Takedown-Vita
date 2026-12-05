/* 0x000F1560 — elevado automáticamente de 445 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AB20(void);
extern void fn_0005AC60(void);
extern void fn_001C1310(void);
extern void fn_001C1EE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000F1560(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2895);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    XMM xm5 = XB_XMENT_LEE(5);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F1560: ;
    /* F1560: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1561: mov ebp, esp */
    ebp = esp;
    /* F1563: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* F1566: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F1569: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F156C: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F1574: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1575: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F1578: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* F157B: movss xmm4, dword ptr [ebx + 0xb0] */
    xm4.u[0] = U32((ebx + 0xB0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F1583: addss xmm4, dword ptr [0x3b1a48] */
    xm4.f[0] = xm4.f[0] + F32(0x003B1A48u, 0);
    /* F158B: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* F158F: lea eax, [edx + eax*8] */
    eax = (edx + eax * 8);
    /* F1592: mov dl, byte ptr [eax + 4] */
    SET_LO8(edx, U8((eax + 0x4u), 0));
    /* F1595: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* F1597: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1598: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* F159C: addss xmm4, dword ptr [ebx + 0xb8] */
    xm4.f[0] = xm4.f[0] + F32((ebx + 0xB8u), 0);
    /* F15A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F15A5: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* F15AA: movss dword ptr [ebp - 4], xmm6 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm6.u[0];
    /* F15AF: je 0xf15cc */
    if (CC_E(fl)) goto L_F15CC;
    /* F15B1: mov esi, 2 */
    esi = 0x2u;
L_F15B6: ;
    /* F15B6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* F15B8: je 0xf15d9 */
    if (CC_E(fl)) goto L_F15D9;
    /* F15BA: movss xmm2, dword ptr [ebx + 0xb4] */
    xm2.u[0] = U32((ebx + 0xB4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F15C2: movss dword ptr [ebx + 0xc8], xmm0 */
    U32((ebx + 0xC8u), 0) = xm0.u[0];
    /* F15CA: jmp 0xf15e1 */
    goto L_F15E1;
L_F15CC: ;
    /* F15CC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* F15CE: je 0xf15d7 */
    if (CC_E(fl)) goto L_F15D7;
    /* F15D0: mov esi, 1 */
    esi = 0x1u;
    /* F15D5: jmp 0xf15b6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_F15B6; }
L_F15D7: ;
    /* F15D7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_F15D9: ;
    /* F15D9: movss xmm2, dword ptr [ebx + 0xb0] */
    xm2.u[0] = U32((ebx + 0xB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_F15E1: ;
    /* F15E1: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* F15E3: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* F15E9: mov edx, eax */
    edx = eax;
    /* F15EB: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* F15EE: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* F15F3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F15F6: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* F15FA: comiss xmm1, dword ptr [ebx + 0xc0] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0xC0u), 0));
    /* F1601: jbe 0xf160f */
    if (CC_BE(fl)) goto L_F160F;
    /* F1603: movss xmm2, dword ptr [ebx + 0xc0] */
    xm2.u[0] = U32((ebx + 0xC0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F160B: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
L_F160F: ;
    /* F160F: mov al, byte ptr [ebx + 0xd4] */
    SET_LO8(eax, U8((ebx + 0xD4u), 0));
    /* F1615: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F1617: je 0xf161e */
    if (CC_E(fl)) goto L_F161E;
    /* F1619: movss dword ptr [ebp - 8], xmm6 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm6.u[0];
L_F161E: ;
    /* F161E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* F1621: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F1624: mov edi, dword ptr [ebx + eax*4 + 0x14] */
    edi = U32((ebx + eax * 4 + 0x14u), 0);
    /* F1628: push 0xf2db0 */
    esp -= 4;
    P_U32(esp, 0) = 0xF2DB0u;
    /* F162D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F162E: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F1631: add esi, 0x557c40 */
    esi = lf_add(&fl, esi, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* F1637: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1638: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* F163B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F163C: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* F163F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1640: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* F1645: mov esi, edi */
    esi = edi;
    /* F1647: movss dword ptr [ebp - 0x10], xmm5 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm5.u[0];
    /* F164C: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* F1651: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* F1656: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F165E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F1661: divss xmm0, dword ptr [edi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0xCu), 0);
    /* F1666: divss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] / F32((edi + 0x8u), 0);
    /* F166B: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* F1670: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* F1673: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F167B: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* F1680: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* F1683: mov dword ptr [edi + 0x30], ecx */
    U32((edi + 0x30u), 0) = (uint32_t)(ecx);
    /* F1686: mov dword ptr [edi + 0x34], edx */
    U32((edi + 0x34u), 0) = (uint32_t)(edx);
    /* F1689: movss dword ptr [edi + 0x2c], xmm0 */
    U32((edi + 0x2Cu), 0) = xm0.u[0];
    /* F168E: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* F1691: mov eax, dword ptr [ebx + edi*4 + 0x38] */
    eax = U32((ebx + edi * 4 + 0x38u), 0);
    /* F1695: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1697: je 0xf1714 */
    if (CC_E(fl)) goto L_F1714;
    /* F1699: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* F169E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* F16A1: mov ecx, dword ptr [ecx + 0x3d0] */
    ecx = U32((ecx + 0x3D0u), 0);
    /* F16A7: lea esi, [ebx + 0x64] */
    esi = (ebx + 0x64u);
    /* F16AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F16AC: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F16AE: mov eax, esi */
    eax = esi;
    /* F16B0: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* F16B5: movss xmm0, dword ptr [0x372eb8] */
    xm0.u[0] = U32(0x00372EB8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F16BD: mov edi, dword ptr [ebx + edi*4 + 0x38] */
    edi = U32((ebx + edi * 4 + 0x38u), 0);
    /* F16C1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F16C4: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* F16C9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F16CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F16CC: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* F16D1: movss xmm0, dword ptr [ebx + 0xb0] */
    xm0.u[0] = U32((ebx + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F16D9: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* F16E1: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* F16E6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F16E8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* F16EA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F16EC: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* F16F1: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* F16F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F16F5: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* F16F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F16F9: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* F16FE: mov ecx, esi */
    ecx = esi;
    /* F1700: movss dword ptr [ebp - 0x10], xmm6 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm6.u[0];
    /* F1705: movss dword ptr [ebp - 8], xmm5 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm5.u[0];
    /* F170A: movss dword ptr [ebp - 4], xmm4 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm4.u[0];
    /* F170F: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
L_F1714: ;
    /* F1714: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F1715: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F1716: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F1717: mov esp, ebp */
    esp = ebp;
    /* F1719: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F171A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
