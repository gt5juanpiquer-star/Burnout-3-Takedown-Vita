/* 0x000E16D0 — elevado automáticamente de 2075 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D6A00(void);
extern void fn_000DAD10(void);
extern void fn_000DDB40(void);
extern void fn_000E20A0(void);
extern void fn_00141350(void);
extern void fn_00158BE0(void);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E16D0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2774);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E16D0: ;
    /* E16D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E16D1: mov ebp, esp */
    ebp = esp;
    /* E16D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E16D6: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* E16D9: movss xmm4, dword ptr [0x571948] */
    xm4.u[0] = U32(0x00571948u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E16E1: movss xmm5, dword ptr [0x571aa4] */
    xm5.u[0] = U32(0x00571AA4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E16E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E16EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E16EB: mov esi, eax */
    esi = eax;
    /* E16ED: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* E16F3: mov edx, dword ptr [esi + 0x27c] */
    edx = U32((esi + 0x27Cu), 0);
    /* E16F9: mov eax, ecx */
    eax = ecx;
    /* E16FB: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E16FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E16FF: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* E1705: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* E170B: je 0xe1721 */
    if (CC_E(fl)) goto L_E1721;
    /* E170D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E170E: je 0xe171a */
    if (CC_E(fl)) goto L_E171A;
    /* E1710: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1711: jne 0xe1721 */
    if (CC_NE(fl)) goto L_E1721;
    /* E1713: mov eax, 0x15 */
    eax = 0x15u;
    /* E1718: jmp 0xe1723 */
    goto L_E1723;
L_E171A: ;
    /* E171A: mov eax, 9 */
    eax = 0x9u;
    /* E171F: jmp 0xe1723 */
    goto L_E1723;
L_E1721: ;
    /* E1721: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E1723: ;
    /* E1723: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E1725: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* E1728: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E172A: movsx edi, word ptr [eax + 0x39fc90] */
    edi = SX16(U16((eax + 0x39FC90u), 0));
    /* E1731: movsx eax, word ptr [eax + 0x39fc92] */
    eax = SX16(U16((eax + 0x39FC92u), 0));
    /* E1738: cvtsi2ss xmm0, edi */
    xm0.f[0] = (float)(int32_t)edi;
    /* E173C: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* E1742: mov edi, dword ptr [esp + 0x50] */
    edi = P_U32((esp + 0x50u), 0);
    /* E1746: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* E174A: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* E1750: mov ebx, dword ptr [esp + 0x54] */
    ebx = P_U32((esp + 0x54u), 0);
    /* E1754: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* E1758: mov dword ptr [esp + 0x68], edi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edi);
    /* E175C: mov dword ptr [esp + 0x6c], ebx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ebx);
    /* E1760: call 0x158be0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158BE0)(eax, ecx, edx);      /* EAXT: fn_00158BE0 no escribe EAX en x86 (17-nov) */
    /* E1765: movss xmm1, dword ptr [0x5719ac] */
    xm1.u[0] = U32(0x005719ACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E176D: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1772: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E1775: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E1777: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* E177C: mov byte ptr [esi + 0x8e8], al */
    U8((esi + 0x8E8u), 0) = (uint8_t)(LO8(eax));
    /* E1782: jb 0xe1835 */
    if (CC_B(fl)) goto L_E1835;
    /* E1788: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* E178C: movss xmm1, dword ptr [0x5719e0] */
    xm1.u[0] = U32(0x005719E0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1794: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* E1797: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E179A: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* E179D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E17A1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E17A9: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E17AD: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* E17B1: cmp byte ptr [esi + 0x8e4], 5 */
    (void)lf_sub(&fl, U8((esi + 0x8E4u), 0), 0x5u, 0xFFu, 0x80u);
    /* E17B8: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* E17BC: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* E17C0: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E17C6: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E17CC: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E17D4: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* E17DA: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* E17E0: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* E17E4: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* E17E8: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* E17EE: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* E17F4: jne 0xe1b4d */
    if (CC_NE(fl)) goto L_E1B4D;
    /* E17FA: mov al, byte ptr [0x41199a] */
    SET_LO8(eax, U8(0x0041199Au, 0));
    /* E17FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E1801: jne 0xe1b4d */
    if (CC_NE(fl)) goto L_E1B4D;
    /* E1807: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* E180C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E180E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E1810: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E1815: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* E181A: push 0xe137f7fc */
    esp -= 4;
    P_U32(esp, 0) = 0xE137F7FCu;
    /* E181F: push 0xf1000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xF1000000u;
    /* E1824: mov byte ptr [0x41199a], 0x1e */
    U8(0x0041199Au, 0) = (uint8_t)(0x1Eu);
    /* E182B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E1830: jmp 0xe1b4d */
    goto L_E1B4D;
L_E1835: ;
    /* E1835: movss xmm2, dword ptr [0x571b1c] */
    xm2.u[0] = U32(0x00571B1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E183D: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* E1840: jb 0xe19e9 */
    if (CC_B(fl)) goto L_E19E9;
    /* E1846: movss xmm2, dword ptr [0x5719fc] */
    xm2.u[0] = U32(0x005719FCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E184E: movss xmm3, dword ptr [esp + 0x40] */
    xm3.u[0] = P_U32((esp + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1854: movss xmm6, dword ptr [esp + 0x44] */
    xm6.u[0] = P_U32((esp + 0x44u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E185A: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* E185E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E1862: mulss xmm0, dword ptr [0x5719d0] */
    xm0.f[0] = xm0.f[0] * F32(0x005719D0u, 0);
    /* E186A: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* E1870: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* E1874: movss xmm3, dword ptr [0x571b2c] */
    xm3.u[0] = U32(0x00571B2Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E187C: subss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] - xm3.f[0];
    /* E1880: movss dword ptr [esp + 0x54], xmm6 */
    P_U32((esp + 0x54u), 0) = xm6.u[0];
    /* E1886: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* E188A: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* E188E: movss xmm6, dword ptr [esp + 0x48] */
    xm6.u[0] = P_U32((esp + 0x48u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E1894: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* E1898: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E189B: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* E189F: movss dword ptr [esp + 0x50], xmm6 */
    P_U32((esp + 0x50u), 0) = xm6.u[0];
    /* E18A5: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* E18A9: movss xmm6, dword ptr [esp + 0x4c] */
    xm6.u[0] = P_U32((esp + 0x4Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E18AF: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* E18B3: movss dword ptr [esp + 0x54], xmm6 */
    P_U32((esp + 0x54u), 0) = xm6.u[0];
    /* E18B9: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* E18BD: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* E18C1: movss xmm6, dword ptr [esp + 0x48] */
    xm6.u[0] = P_U32((esp + 0x48u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E18C7: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* E18CB: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* E18CF: movss xmm2, dword ptr [esp + 0x4c] */
    xm2.u[0] = P_U32((esp + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E18D5: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* E18D9: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* E18DF: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* E18E3: movss xmm2, dword ptr [esp + 0x68] */
    xm2.u[0] = P_U32((esp + 0x68u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E18E9: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* E18ED: movss dword ptr [esp + 0x50], xmm6 */
    P_U32((esp + 0x50u), 0) = xm6.u[0];
    /* E18F3: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* E18F7: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* E18FD: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* E1901: movss xmm2, dword ptr [esp + 0x6c] */
    xm2.u[0] = P_U32((esp + 0x6Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1907: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* E190B: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* E1911: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* E1915: movss xmm2, dword ptr [esp + 0x38] */
    xm2.u[0] = P_U32((esp + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E191B: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* E191F: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* E1923: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* E1927: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* E192D: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* E1931: movss xmm2, dword ptr [esp + 0x3c] */
    xm2.u[0] = P_U32((esp + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1937: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* E193B: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* E1941: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* E1945: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* E1949: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* E194D: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1953: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* E1957: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E195D: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* E1961: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* E1967: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* E196B: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* E196F: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1975: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* E1979: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E197F: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* E1983: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E198B: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* E198F: mov al, byte ptr [0x41199c] */
    SET_LO8(eax, U8(0x0041199Cu, 0));
    /* E1994: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E1996: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* E199C: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* E19A0: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E19A6: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* E19AC: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* E19B2: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* E19B8: jne 0xe1b4d */
    if (CC_NE(fl)) goto L_E1B4D;
    /* E19BE: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* E19C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E19C5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E19C7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E19CC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E19CE: push 0x8ed9b9df */
    esp -= 4;
    P_U32(esp, 0) = 0x8ED9B9DFu;
    /* E19D3: push 0xcf600000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF600000u;
    /* E19D8: mov byte ptr [0x41199c], 0x3c */
    U8(0x0041199Cu, 0) = (uint8_t)(0x3Cu);
    /* E19DF: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E19E4: jmp 0xe1b4d */
    goto L_E1B4D;
L_E19E9: ;
    /* E19E9: movss xmm3, dword ptr [0x571b74] */
    xm3.u[0] = U32(0x00571B74u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E19F1: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* E19F4: jb 0xe1a3e */
    if (CC_B(fl)) goto L_E1A3E;
    /* E19F6: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* E19FA: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* E19FE: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1A06: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E1A0A: mulss xmm0, dword ptr [0x571b44] */
    xm0.f[0] = xm0.f[0] * F32(0x00571B44u, 0);
    /* E1A12: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* E1A18: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E1A1B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E1A21: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* E1A25: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* E1A29: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E1A2F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* E1A35: mov byte ptr [esp + 0x1b], al */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(LO8(eax));
    /* E1A39: jmp 0xe1b39 */
    goto L_E1B39;
L_E1A3E: ;
    /* E1A3E: movss xmm1, dword ptr [0x571b48] */
    xm1.u[0] = U32(0x00571B48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1A46: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E1A49: jb 0xe1afa */
    if (CC_B(fl)) goto L_E1AFA;
    /* E1A4F: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* E1A52: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E1A54: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1A5C: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* E1A60: mulss xmm0, dword ptr [0x571af8] */
    xm0.f[0] = xm0.f[0] * F32(0x00571AF8u, 0);
    /* E1A68: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* E1A6E: je 0xe1a9b */
    if (CC_E(fl)) goto L_E1A9B;
    /* E1A70: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* E1A73: mulss xmm2, dword ptr [0x3b1c10] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1C10u, 0);
    /* E1A7B: mulss xmm2, dword ptr [0x3a1608] */
    xm2.f[0] = xm2.f[0] * F32(0x003A1608u, 0);
    /* E1A83: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* E1A89: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* E1A8D: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* E1A8F: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E1A93: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1A99: jmp 0xe1acf */
    goto L_E1ACF;
L_E1A9B: ;
    /* E1A9B: movss xmm2, dword ptr [0x3b1c10] */
    xm2.u[0] = U32(0x003B1C10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1AA3: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* E1AA6: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* E1AAA: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* E1AAE: mulss xmm3, dword ptr [0x3a1608] */
    xm3.f[0] = xm3.f[0] * F32(0x003A1608u, 0);
    /* E1AB6: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* E1ABC: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* E1AC0: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* E1AC2: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E1AC6: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* E1AC9: subss xmm2, dword ptr [esp + 0x28] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x28u), 0);
L_E1ACF: ;
    /* E1ACF: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* E1AD3: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* E1AD7: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* E1ADB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E1ADE: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* E1AE4: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* E1AE8: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* E1AEC: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E1AF2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* E1AF8: jmp 0xe1b39 */
    goto L_E1B39;
L_E1AFA: ;
    /* E1AFA: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* E1AFE: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* E1B02: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E1B06: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1B0E: mulss xmm0, dword ptr [0x571b68] */
    xm0.f[0] = xm0.f[0] * F32(0x00571B68u, 0);
    /* E1B16: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* E1B1C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E1B1F: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* E1B25: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* E1B29: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* E1B2D: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* E1B33: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
L_E1B39: ;
    /* E1B39: mov dword ptr [esp + 0x50], edi */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edi);
    /* E1B3D: mov dword ptr [esp + 0x54], ebx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ebx);
    /* E1B41: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* E1B47: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
L_E1B4D: ;
    /* E1B4D: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1B52: subss xmm0, dword ptr [esi + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x10u), 0);
    /* E1B57: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1B5D: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* E1B63: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1B68: subss xmm0, dword ptr [esi + 0x14] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x14u), 0);
    /* E1B6D: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* E1B71: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = P_U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1B77: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* E1B7B: movss xmm1, dword ptr [esp + 0x78] */
    xm1.u[0] = P_U32((esp + 0x78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1B81: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* E1B87: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1B8D: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* E1B91: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E1B95: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* E1B9B: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* E1B9F: mov dword ptr [esp + 0x7c], ecx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* E1BA3: movss xmm1, dword ptr [esp + 0x7c] */
    xm1.u[0] = P_U32((esp + 0x7Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1BA9: mov ecx, dword ptr [esi + 0x228] */
    ecx = U32((esi + 0x228u), 0);
    /* E1BAF: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E1BB3: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* E1BB9: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1BBE: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* E1BC2: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* E1BC6: addss xmm1, dword ptr [esp + 0x78] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x78u), 0);
    /* E1BCC: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* E1BD2: movss xmm1, dword ptr [esi + 0x14] */
    xm1.u[0] = U32((esi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1BD7: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* E1BDB: movss xmm4, dword ptr [esp + 0x4c] */
    xm4.u[0] = P_U32((esp + 0x4Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E1BE1: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* E1BE5: addss xmm1, dword ptr [esp + 0x7c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x7Cu), 0);
    /* E1BEB: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* E1BF1: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1BF6: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* E1BFA: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E1BFE: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E1C04: movss xmm1, dword ptr [esi + 0x24] */
    xm1.u[0] = U32((esi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1C09: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* E1C0C: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1C10: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* E1C13: mov ecx, dword ptr [esi + 0x228] */
    ecx = U32((esi + 0x228u), 0);
    /* E1C19: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* E1C1B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E1C1F: movss xmm0, dword ptr [0x3b1b4c] */
    xm0.u[0] = U32(0x003B1B4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1C27: movss dword ptr [esp + 0x7c], xmm1 */
    P_U32((esp + 0x7Cu), 0) = xm1.u[0];
    /* E1C2D: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* E1C31: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* E1C34: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* E1C37: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* E1C3A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E1C3E: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* E1C42: movss xmm1, dword ptr [0x3b1be4] */
    xm1.u[0] = U32(0x003B1BE4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1C4A: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* E1C4D: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* E1C53: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1C57: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E1C5A: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* E1C5C: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* E1C62: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* E1C66: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* E1C69: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E1C6C: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* E1C72: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1C76: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* E1C78: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* E1C7C: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* E1C80: movss xmm3, dword ptr [esp + 0x50] */
    xm3.u[0] = P_U32((esp + 0x50u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1C86: movss dword ptr [esp + 0x7c], xmm4 */
    P_U32((esp + 0x7Cu), 0) = xm4.u[0];
    /* E1C8C: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* E1C90: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* E1C93: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* E1C96: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* E1C9A: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1CA0: lea edi, [esi + 0x38] */
    edi = (esi + 0x38u);
    /* E1CA3: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* E1CA9: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1CAD: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* E1CAF: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* E1CB5: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* E1CB9: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* E1CBC: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* E1CC2: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* E1CC5: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1CC9: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1CCF: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E1CD3: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* E1CD9: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* E1CDB: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* E1CDF: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* E1CE2: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* E1CE5: call 0xd6a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_000D6A00)(eax, xm0.f[0]);
    /* E1CEA: mov eax, edi */
    eax = edi;
    /* E1CEC: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* E1CEF: call 0xd6a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_000D6A00)(eax, xm0.f[0]);
    /* E1CF4: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* E1CF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1CF9: call 0xdad10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000DAD10)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* E1CFE: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* E1D02: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1D03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1D04: call 0xe20a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E20A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E1D09: mov eax, dword ptr [esi + 0x24c] */
    eax = U32((esi + 0x24Cu), 0);
    /* E1D0F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E1D11: je 0xe1d4d */
    if (CC_E(fl)) goto L_E1D4D;
    /* E1D13: movss xmm0, dword ptr [0x5719c0] */
    xm0.u[0] = U32(0x005719C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1D1B: movss xmm1, dword ptr [0x571b28] */
    xm1.u[0] = U32(0x00571B28u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1D23: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* E1D27: mulss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x1Cu), 0);
    /* E1D2D: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E1D31: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E1D34: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E1D3A: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1D3E: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* E1D44: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* E1D48: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E1D4A: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_E1D4D: ;
    /* E1D4D: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* E1D51: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1D52: mov ebx, esi */
    ebx = esi;
    /* E1D54: call 0xddb40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000DDB40)(ebx, P_U32(esp, 0));
    esp += 4;
    /* E1D59: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* E1D5D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E1D5F: mov esi, dword ptr [esi + 0x214] */
    esi = U32((esi + 0x214u), 0);
    /* E1D65: je 0xe1e20 */
    if (CC_E(fl)) goto L_E1E20;
    /* E1D6B: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1D71: movss xmm1, dword ptr [esp + 0x68] */
    xm1.u[0] = P_U32((esp + 0x68u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1D77: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1D7D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E1D81: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* E1D87: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* E1D8B: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1D91: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* E1D95: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* E1D9B: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* E1D9F: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E1DA2: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* E1DA6: movss xmm3, dword ptr [esp + 0x70] */
    xm3.u[0] = P_U32((esp + 0x70u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1DAC: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* E1DB0: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* E1DB6: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1DBA: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* E1DBE: movss xmm3, dword ptr [esp + 0x74] */
    xm3.u[0] = P_U32((esp + 0x74u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1DC4: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* E1DC8: subss xmm1, dword ptr [esp + 0x70] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x70u), 0);
    /* E1DCE: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* E1DD2: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* E1DD8: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* E1DDC: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* E1DE0: subss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x74u), 0);
    /* E1DE6: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E1DEC: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1DF0: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* E1DF2: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* E1DF8: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* E1DFC: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* E1DFF: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* E1E02: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* E1E05: movaps xmm0, xmmword ptr [0x408520] */
    lf_load_ps(&xm0, 0x00408520u);
    /* E1E0C: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* E1E10: mov dword ptr [esi + 0x3c], 0x1c1cf0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1C1CF0u);
    /* E1E17: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E1E18: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E1E19: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E1E1A: mov esp, ebp */
    esp = ebp;
    /* E1E1C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E1E1D: ret 8 */
    goto Lret;
L_E1E20: ;
    /* E1E20: movss xmm2, dword ptr [esp + 0x68] */
    xm2.u[0] = P_U32((esp + 0x68u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1E26: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E1E29: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1E2F: movss xmm3, dword ptr [esp + 0x44] */
    xm3.u[0] = P_U32((esp + 0x44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1E35: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* E1E39: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* E1E3F: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* E1E43: movss xmm1, dword ptr [esp + 0x6c] */
    xm1.u[0] = P_U32((esp + 0x6Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1E49: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* E1E4D: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* E1E53: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* E1E57: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* E1E5B: movss xmm3, dword ptr [esp + 0x70] */
    xm3.u[0] = P_U32((esp + 0x70u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1E61: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* E1E65: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* E1E6B: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1E6F: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* E1E73: movss xmm3, dword ptr [esp + 0x74] */
    xm3.u[0] = P_U32((esp + 0x74u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1E79: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* E1E7D: subss xmm2, dword ptr [esp + 0x70] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x70u), 0);
    /* E1E83: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* E1E87: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* E1E8D: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* E1E91: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* E1E95: subss xmm1, dword ptr [esp + 0x74] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x74u), 0);
    /* E1E9B: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* E1EA1: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* E1EA5: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* E1EA7: movss dword ptr [esp + 0x7c], xmm1 */
    P_U32((esp + 0x7Cu), 0) = xm1.u[0];
    /* E1EAD: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* E1EB1: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* E1EB4: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* E1EB7: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* E1EBA: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* E1EC0: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* E1EC6: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* E1ECC: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* E1ED2: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* E1ED7: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* E1EDB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E1EDC: mov dword ptr [esi + 0x3c], 0x1c1cf0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1C1CF0u);
    /* E1EE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E1EE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E1EE5: mov esp, ebp */
    esp = ebp;
    /* E1EE7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E1EE8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
