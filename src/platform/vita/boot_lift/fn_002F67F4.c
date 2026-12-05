/* 0x002F67F4 — elevado automáticamente de 576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4349(void);
extern void fn_002F436E(void);
extern void fn_002F4418(void);
extern void fn_002F7B6B(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F67F4(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7131);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 416 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F67F4: ;
    /* 2F67F4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F67F5: lea ebp, [esp - 0x70] */
    ebp = (esp + 0xFFFFFF90u);
    /* 2F67F9: sub esp, 0xd4 */
    esp = lf_sub(&fl, esp, 0xD4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F67FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6800: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6801: lea ecx, [ebp + 0x78] */
    ecx = (ebp + 0x78u);
    /* 2F6804: call 0x2f4349 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4349)();
    /* 2F6809: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
    /* 2F680C: mov ebx, dword ptr [ebp + 0x7c] */
    ebx = U32((ebp + 0x7Cu), 0);
    /* 2F680F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6811: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F6813: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 2F6816: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2F6819: mov dword ptr [ebp + 0x68], ecx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ecx);
    /* 2F681C: je 0x2f6829 */
    if (CC_E(fl)) goto L_2F6829;
    /* 2F681E: or eax, dword ptr [ebx] */
    eax = lf_logic(&fl, eax | U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F6820: or ecx, dword ptr [ebx + 4] */
    ecx = lf_logic(&fl, ecx | U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F6823: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2F6826: mov dword ptr [ebp + 0x68], ecx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ecx);
L_2F6829: ;
    /* 2F6829: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2F682B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F682C: jne 0x2f6833 */
    if (CC_NE(fl)) goto L_2F6833;
    /* 2F682E: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 2F6831: jne 0x2f6868 */
    if (CC_NE(fl)) goto L_2F6868;
L_2F6833: ;
    /* 2F6833: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2F6836: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6837: lea eax, [esi + 0x2c] */
    eax = (esi + 0x2Cu);
    /* 2F683A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F683B: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 2F683E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F683F: call 0x2f7b6b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7B6B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F6844: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 2F6847: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2F6849: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F684A: mov edi, eax */
    edi = eax;
    /* 2F684C: lea esi, [ebp - 0x20] */
    esi = (ebp + 0xFFFFFFE0u);
    /* 2F684F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6851: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 2F6853: je 0x2f6861 */
    if (CC_E(fl)) goto L_2F6861;
    /* 2F6855: or dword ptr [ebp + 0x6c], 0x40 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F6859: lea esi, [ebp - 0x20] */
    esi = (ebp + 0xFFFFFFE0u);
    /* 2F685C: mov edi, eax */
    edi = eax;
    /* 2F685E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2F685F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2F6860: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_2F6861: ;
    /* 2F6861: or dword ptr [ebp + 0x68], 0x40 */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x68u), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F6865: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
L_2F6868: ;
    /* 2F6868: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 2F686B: and eax, 0x400000 */
    eax = lf_logic(&fl, eax & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6870: je 0x2f6883 */
    if (CC_E(fl)) goto L_2F6883;
    /* 2F6872: cmp dword ptr [ebx + 0x40], 2 */
    (void)lf_sub(&fl, U32((ebx + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6876: je 0x2f6880 */
    if (CC_E(fl)) goto L_2F6880;
    /* 2F6878: or word ptr [ebp + 0x6e], 0x7ff */
    U16((ebp + 0x6Eu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0x6Eu), 0) | 0x7FFu, 0xFFFFu, 0x8000u));
    /* 2F687E: jmp 0x2f6883 */
    goto L_2F6883;
L_2F6880: ;
    /* 2F6880: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
L_2F6883: ;
    /* 2F6883: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6885: je 0x2f69f6 */
    if (CC_E(fl)) goto L_2F69F6;
    /* 2F688B: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* 2F688E: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6891: je 0x2f69f6 */
    if (CC_E(fl)) goto L_2F69F6;
    /* 2F6897: test dword ptr [ebp + 0x6c], 0x410001 */
    (void)lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x410001u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F689E: jne 0x2f68ae */
    if (CC_NE(fl)) goto L_2F68AE;
    /* 2F68A0: mov edx, dword ptr [ebp + 0x68] */
    edx = U32((ebp + 0x68u), 0);
    /* 2F68A3: mov eax, 0x18000000 */
    eax = 0x18000000u;
    /* 2F68A8: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F68AA: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F68AC: je 0x2f6902 */
    if (CC_E(fl)) goto L_2F6902;
L_2F68AE: ;
    /* 2F68AE: lea eax, [ebp + 0x54] */
    eax = (ebp + 0x54u);
    /* 2F68B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F68B2: lea eax, [ebp + 0x48] */
    eax = (ebp + 0x48u);
    /* 2F68B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F68B6: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 2F68B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F68BA: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F68BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F68BE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F68BF: call dword ptr [0x300eec] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x00300EECu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 2F68C5: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* 2F68C8: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2F68CA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F68CB: mov edi, eax */
    edi = eax;
    /* 2F68CD: lea esi, [ebp + 0x48] */
    esi = (ebp + 0x48u);
    /* 2F68D0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F68D2: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 2F68D4: je 0x2f68e2 */
    if (CC_E(fl)) goto L_2F68E2;
    /* 2F68D6: or byte ptr [ebp + 0x6f], 8 */
    U8((ebp + 0x6Fu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x6Fu), 0) | 0x8u, 0xFFu, 0x80u));
    /* 2F68DA: lea esi, [ebp + 0x48] */
    esi = (ebp + 0x48u);
    /* 2F68DD: mov edi, eax */
    edi = eax;
    /* 2F68DF: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2F68E0: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 2F68E1: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_2F68E2: ;
    /* 2F68E2: fld dword ptr [ebx + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x68u), 0)));
    /* 2F68E5: fld dword ptr [ebp + 0x54] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x54u), 0)));
    /* 2F68E8: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2F68EA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F68EC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F68EF: jnp 0x2f68fb */
    if (CC_NP(fl)) goto L_2F68FB;
    /* 2F68F1: mov eax, dword ptr [ebp + 0x54] */
    eax = U32((ebp + 0x54u), 0);
    /* 2F68F4: or byte ptr [ebp + 0x6f], 0x10 */
    U8((ebp + 0x6Fu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x6Fu), 0) | 0x10u, 0xFFu, 0x80u));
    /* 2F68F8: mov dword ptr [ebx + 0x68], eax */
    U32((ebx + 0x68u), 0) = (uint32_t)(eax);
L_2F68FB: ;
    /* 2F68FB: or byte ptr [ebp + 0x6b], 0x18 */
    U8((ebp + 0x6Bu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x6Bu), 0) | 0x18u, 0xFFu, 0x80u));
    /* 2F68FF: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
L_2F6902: ;
    /* 2F6902: test dword ptr [ebp + 0x6c], 0x18400044 */
    (void)lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x18400044u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6909: mov edi, 0x20000000 */
    edi = 0x20000000u;
    /* 2F690E: jne 0x2f6915 */
    if (CC_NE(fl)) goto L_2F6915;
    /* 2F6910: test dword ptr [ebp + 0x68], edi */
    (void)lf_logic(&fl, U32((ebp + 0x68u), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6913: jne 0x2f696c */
    if (CC_NE(fl)) goto L_2F696C;
L_2F6915: ;
    /* 2F6915: fld dword ptr [ebx + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x68u), 0)));
    /* 2F6918: lea eax, [ebp + 0x64] */
    eax = (ebp + 0x64u);
    /* 2F691B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F691C: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 2F691F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6920: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6921: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F6924: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* 2F6927: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6928: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 2F692B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F692C: lea eax, [esi + 0x2c] */
    eax = (esi + 0x2Cu);
    /* 2F692F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6930: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 2F6933: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6934: push dword ptr [ebx + 0x40] */
    { uint32_t lf_v = U32((ebx + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6937: call 0x2f4418 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_002F4418)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 2F693C: fld dword ptr [ebx + 0x74] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x74u), 0)));
    /* 2F693F: fld dword ptr [ebp + 0x60] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x60u), 0)));
    /* 2F6942: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2F6944: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F6946: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F6949: jp 0x2f695a */
    if (CC_P(fl)) goto L_2F695A;
    /* 2F694B: fld dword ptr [ebx + 0x78] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x78u), 0)));
    /* 2F694E: fld dword ptr [ebp + 0x64] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x64u), 0)));
    /* 2F6951: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2F6953: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F6955: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F6958: jnp 0x2f6969 */
    if (CC_NP(fl)) goto L_2F6969;
L_2F695A: ;
    /* 2F695A: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 2F695D: or dword ptr [ebp + 0x6c], edi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
    /* 2F6960: mov dword ptr [ebx + 0x74], eax */
    U32((ebx + 0x74u), 0) = (uint32_t)(eax);
    /* 2F6963: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 2F6966: mov dword ptr [ebx + 0x78], eax */
    U32((ebx + 0x78u), 0) = (uint32_t)(eax);
L_2F6969: ;
    /* 2F6969: or dword ptr [ebp + 0x68], edi */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x68u), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
L_2F696C: ;
    /* 2F696C: test word ptr [ebp + 0x6e], 0x808 */
    (void)lf_logic(&fl, U16((ebp + 0x6Eu), 0) & 0x808u, 0xFFFFu, 0x8000u);
    /* 2F6972: mov edi, 0x40000000 */
    edi = 0x40000000u;
    /* 2F6977: jne 0x2f697e */
    if (CC_NE(fl)) goto L_2F697E;
    /* 2F6979: test dword ptr [ebp + 0x68], edi */
    (void)lf_logic(&fl, U32((ebp + 0x68u), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F697C: jne 0x2f69ab */
    if (CC_NE(fl)) goto L_2F69AB;
L_2F697E: ;
    /* 2F697E: lea eax, [ebp + 0x5c] */
    eax = (ebp + 0x5Cu);
    /* 2F6981: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6982: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* 2F6985: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6986: lea eax, [ebx + 0x28] */
    eax = (ebx + 0x28u);
    /* 2F6989: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F698A: call dword ptr [0x300ef4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x00300EF4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F6990: fld dword ptr [ebx + 0x70] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x70u), 0)));
    /* 2F6993: fld dword ptr [ebp + 0x5c] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x5Cu), 0)));
    /* 2F6996: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2F6998: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F699A: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F699D: jnp 0x2f69a8 */
    if (CC_NP(fl)) goto L_2F69A8;
    /* 2F699F: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 2F69A2: or dword ptr [ebp + 0x6c], edi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
    /* 2F69A5: mov dword ptr [ebx + 0x70], eax */
    U32((ebx + 0x70u), 0) = (uint32_t)(eax);
L_2F69A8: ;
    /* 2F69A8: or dword ptr [ebp + 0x68], edi */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x68u), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
L_2F69AB: ;
    /* 2F69AB: test dword ptr [ebp + 0x6c], 0x8420002 */
    (void)lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x8420002u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F69B2: mov edi, 0x80000000 */
    edi = 0x80000000u;
    /* 2F69B7: jne 0x2f69c2 */
    if (CC_NE(fl)) goto L_2F69C2;
    /* 2F69B9: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 2F69BC: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F69BE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F69C0: je 0x2f69f6 */
    if (CC_E(fl)) goto L_2F69F6;
L_2F69C2: ;
    /* 2F69C2: lea eax, [ebp + 0x58] */
    eax = (ebp + 0x58u);
    /* 2F69C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F69C6: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* 2F69C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F69CA: lea eax, [ebx + 0x14] */
    eax = (ebx + 0x14u);
    /* 2F69CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F69CE: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 2F69D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F69D2: push dword ptr [ebx + 0x40] */
    { uint32_t lf_v = U32((ebx + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F69D5: call dword ptr [0x300ef8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x00300EF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 2F69DB: fld dword ptr [ebx + 0x6c] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x6Cu), 0)));
    /* 2F69DE: fld dword ptr [ebp + 0x58] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x58u), 0)));
    /* 2F69E1: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2F69E3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F69E5: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F69E8: jnp 0x2f69f3 */
    if (CC_NP(fl)) goto L_2F69F3;
    /* 2F69EA: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 2F69ED: or dword ptr [ebp + 0x6c], edi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
    /* 2F69F0: mov dword ptr [ebx + 0x6c], eax */
    U32((ebx + 0x6Cu), 0) = (uint32_t)(eax);
L_2F69F3: ;
    /* 2F69F3: or dword ptr [ebp + 0x68], edi */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x68u), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
L_2F69F6: ;
    /* 2F69F6: mov ecx, dword ptr [ebp + 0x6c] */
    ecx = U32((ebp + 0x6Cu), 0);
    /* 2F69F9: mov eax, ecx */
    eax = ecx;
    /* 2F69FB: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F69FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F69FF: je 0x2f6a03 */
    if (CC_E(fl)) goto L_2F6A03;
    /* 2F6A01: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_2F6A03: ;
    /* 2F6A03: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 2F6A06: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6A09: je 0x2f6a0e */
    if (CC_E(fl)) goto L_2F6A0E;
    /* 2F6A0B: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_2F6A0E: ;
    /* 2F6A0E: mov eax, 0xffff0000 */
    eax = 0xFFFF0000u;
    /* 2F6A13: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6A15: je 0x2f6a19 */
    if (CC_E(fl)) goto L_2F6A19;
    /* 2F6A17: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
L_2F6A19: ;
    /* 2F6A19: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
    /* 2F6A1C: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6A1E: je 0x2f6a23 */
    if (CC_E(fl)) goto L_2F6A23;
    /* 2F6A20: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
L_2F6A23: ;
    /* 2F6A23: lea ecx, [ebp + 0x78] */
    ecx = (ebp + 0x78u);
    /* 2F6A26: call 0x2f436e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F436E)();
    /* 2F6A2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6A2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F6A2D: add ebp, 0x70 */
    ebp = lf_add(&fl, ebp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6A30: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F6A31: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
