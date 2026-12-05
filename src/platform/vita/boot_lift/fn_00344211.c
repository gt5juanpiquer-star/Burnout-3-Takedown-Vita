/* 0x00344211 — elevado automáticamente de 648 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C3BF(void);
extern void fn_0033C486(void);
extern void fn_0033D052(void);
extern void fn_00341735(void);
extern void fn_00341ADC(void);
extern void fn_003434E6(void);
extern void fn_00343A6B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00344211(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8295);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_344211: ;
    /* 344211: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344212: mov ebp, esp */
    ebp = esp;
    /* 344214: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 344217: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344218: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 34421B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34421C: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34421F: call 0x3434e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003434E6)(P_U32(esp, 0));
    esp += 4;
    /* 344224: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 344227: cmp word ptr [ebx + 2], 0x4e */
    (void)lf_sub(&fl, U16((ebx + 0x2u), 0), 0x4Eu, 0xFFFFu, 0x8000u);
    /* 34422C: jb 0x344494 */
    if (CC_B(fl)) goto L_344494;
    /* 344232: cmp dword ptr [ebp + 0x18], 0x4e */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x4Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 344236: jb 0x344494 */
    if (CC_B(fl)) goto L_344494;
    /* 34423C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34423F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344240: lea eax, [ebx + 0x12] */
    eax = (ebx + 0x12u);
    /* 344243: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344244: call 0x33c3bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C3BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 344249: mov esi, eax */
    esi = eax;
    /* 34424B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34424D: je 0x344493 */
    if (CC_E(fl)) goto L_344493;
    /* 344253: mov eax, dword ptr [esi + 0xf0] */
    eax = U32((esi + 0xF0u), 0);
    /* 344259: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34425B: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 34425E: je 0x344493 */
    if (CC_E(fl)) goto L_344493;
    /* 344264: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 344266: lea eax, [ebx + 0x42] */
    eax = (ebx + 0x42u);
    /* 344269: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34426A: movzx eax, word ptr [ebx + 2] */
    eax = U16((ebx + 0x2u), 0);
    /* 34426E: sub eax, 0x4e */
    eax = lf_sub(&fl, eax, 0x4Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 344271: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344272: lea eax, [ebx + 0x4e] */
    eax = (ebx + 0x4Eu);
    /* 344275: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344276: push 0x42 */
    esp -= 4;
    P_U32(esp, 0) = 0x42u;
    /* 344278: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344279: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34427B: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 34427E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34427F: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 344284: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344286: je 0x344493 */
    if (CC_E(fl)) goto L_344493;
    /* 34428C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34428F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344290: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 344292: lea edi, [ebx + 0x1a] */
    edi = (ebx + 0x1Au);
    /* 344295: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344296: lea eax, [ebx + 6] */
    eax = (ebx + 0x6u);
    /* 344299: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34429A: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 34429C: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34429F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3442A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3442A2: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3442A7: cmp dword ptr [ebx + 0x3e], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x3Eu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3442AB: jne 0x344492 */
    if (CC_NE(fl)) goto L_344492;
    /* 3442B1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3442B4: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 3442B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3442B8: call 0x33d052 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033D052)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3442BD: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3442BF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3442C0: lea esi, [ebp - 0x40] */
    esi = (ebp + 0xFFFFFFC0u);
    /* 3442C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3442C5: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3442C7: je 0x3442e7 */
    if (CC_E(fl)) goto L_3442E7;
    /* 3442C9: test byte ptr [ebx + 0x12], 0xe0 */
    (void)lf_logic(&fl, U8((ebx + 0x12u), 0) & 0xE0u, 0xFFu, 0x80u);
    /* 3442CD: jne 0x344492 */
    if (CC_NE(fl)) goto L_344492;
    /* 3442D3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3442D5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3442D6: lea edi, [ebx + 0x24] */
    edi = (ebx + 0x24u);
    /* 3442D9: lea esi, [ebp - 0x36] */
    esi = (ebp + 0xFFFFFFCAu);
    /* 3442DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3442DE: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 3442E1: jne 0x344492 */
    if (CC_NE(fl)) goto L_344492;
L_3442E7: ;
    /* 3442E7: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3442EA: movzx eax, byte ptr [ecx + 0x48] */
    eax = U8((ecx + 0x48u), 0);
    /* 3442EE: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 3442F1: mov ecx, dword ptr [ecx + 0x1d8] */
    ecx = U32((ecx + 0x1D8u), 0);
    /* 3442F7: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* 3442FA: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3442FE: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 344302: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 344305: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344307: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 34430A: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 34430D: test byte ptr [eax + 0x11], 1 */
    (void)lf_logic(&fl, U8((eax + 0x11u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 344311: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* 344314: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 344317: je 0x344390 */
    if (CC_E(fl)) goto L_344390;
    /* 344319: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34431B: jbe 0x344492 */
    if (CC_BE(fl)) goto L_344492;
    /* 344321: mov cl, byte ptr [eax + 0x10] */
    SET_LO8(ecx, U8((eax + 0x10u), 0));
    /* 344324: mov byte ptr [ebp + 0x17], cl */
    U8((ebp + 0x17u), 0) = (uint8_t)(LO8(ecx));
L_344327: ;
    /* 344327: mov cl, byte ptr [ebp + 0x17] */
    SET_LO8(ecx, U8((ebp + 0x17u), 0));
    /* 34432A: cmp byte ptr [ebx + 0x2a], cl */
    (void)lf_sub(&fl, U8((ebx + 0x2Au), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 34432D: jb 0x344348 */
    if (CC_B(fl)) goto L_344348;
    /* 34432F: mov cx, word ptr [ebx + 0x28] */
    SET_LO16(ecx, U16((ebx + 0x28u), 0));
    /* 344333: cmp cx, word ptr [eax + 0xe] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xEu), 0), 0xFFFFu, 0x8000u);
    /* 344337: jne 0x344348 */
    if (CC_NE(fl)) goto L_344348;
    /* 344339: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 34433B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34433C: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 34433F: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* 344342: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344344: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 344346: je 0x344359 */
    if (CC_E(fl)) goto L_344359;
L_344348: ;
    /* 344348: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34434B: add ebx, 0x38 */
    ebx = lf_add(&fl, ebx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 34434E: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344352: ja 0x344327 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_344327; }
    /* 344354: jmp 0x344492 */
    goto L_344492;
L_344359: ;
    /* 344359: mov al, byte ptr [ebp + 0x17] */
    SET_LO8(eax, U8((ebp + 0x17u), 0));
    /* 34435C: cmp byte ptr [ebx + 0x2a], al */
    (void)lf_sub(&fl, U8((ebx + 0x2Au), 0), LO8(eax), 0xFFu, 0x80u);
    /* 34435F: jne 0x344492 */
    if (CC_NE(fl)) goto L_344492;
    /* 344365: cmp byte ptr [ebx + 0x2b], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x2Bu), 0), 0x1u, 0xFFu, 0x80u);
    /* 344369: jne 0x344492 */
    if (CC_NE(fl)) goto L_344492;
    /* 34436F: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 344372: cmp dword ptr [ebx + 8], eax */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344375: jb 0x344492 */
    if (CC_B(fl)) goto L_344492;
    /* 34437B: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 34437E: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 344381: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 344384: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 344387: mov byte ptr [ebx + 0x2b], 2 */
    U8((ebx + 0x2Bu), 0) = (uint8_t)(0x2u);
    /* 34438B: jmp 0x344443 */
    goto L_344443;
L_344390: ;
    /* 344390: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344392: jbe 0x34440c */
    if (CC_BE(fl)) goto L_34440C;
    /* 344394: jmp 0x344399 */
    goto L_344399;
L_344396: ;
    /* 344396: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
L_344399: ;
    /* 344399: cmp byte ptr [ebx + 0x2b], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x2Bu), 0), 0x1u, 0xFFu, 0x80u);
    /* 34439D: jne 0x3443a8 */
    if (CC_NE(fl)) goto L_3443A8;
    /* 34439F: cmp dword ptr [ebx + 8], ecx */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3443A2: jae 0x3443a8 */
    if (CC_AE(fl)) goto L_3443A8;
    /* 3443A4: mov byte ptr [ebx + 0x2b], 0 */
    U8((ebx + 0x2Bu), 0) = (uint8_t)(0x0u);
L_3443A8: ;
    /* 3443A8: cmp byte ptr [ebx + 0x2b], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x2Bu), 0), 0x0u, 0xFFu, 0x80u);
    /* 3443AC: jne 0x3443c0 */
    if (CC_NE(fl)) goto L_3443C0;
    /* 3443AE: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3443B1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3443B3: je 0x3443bd */
    if (CC_E(fl)) goto L_3443BD;
    /* 3443B5: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 3443B8: cmp ecx, dword ptr [ebx + 8] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3443BB: jbe 0x3443c0 */
    if (CC_BE(fl)) goto L_3443C0;
L_3443BD: ;
    /* 3443BD: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_3443C0: ;
    /* 3443C0: mov cx, word ptr [ebx + 0x28] */
    SET_LO16(ecx, U16((ebx + 0x28u), 0));
    /* 3443C4: cmp cx, word ptr [eax + 0xe] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xEu), 0), 0xFFFFu, 0x8000u);
    /* 3443C8: jne 0x3443f9 */
    if (CC_NE(fl)) goto L_3443F9;
    /* 3443CA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3443CC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3443CD: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 3443D0: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* 3443D3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3443D5: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3443D7: jne 0x3443f9 */
    if (CC_NE(fl)) goto L_3443F9;
    /* 3443D9: mov cl, byte ptr [ebx + 0x2a] */
    SET_LO8(ecx, U8((ebx + 0x2Au), 0));
    /* 3443DC: cmp cl, byte ptr [eax + 0x10] */
    (void)lf_sub(&fl, LO8(ecx), U8((eax + 0x10u), 0), 0xFFu, 0x80u);
    /* 3443DF: jae 0x344492 */
    if (CC_AE(fl)) goto L_344492;
    /* 3443E5: mov cl, byte ptr [ebx + 0x2b] */
    SET_LO8(ecx, U8((ebx + 0x2Bu), 0));
    /* 3443E8: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 3443EB: jne 0x3443f0 */
    if (CC_NE(fl)) goto L_3443F0;
    /* 3443ED: mov byte ptr [ebx + 0x2b], dl */
    U8((ebx + 0x2Bu), 0) = (uint8_t)(LO8(edx));
L_3443F0: ;
    /* 3443F0: cmp byte ptr [ebx + 0x2b], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x2Bu), 0), 0x0u, 0xFFu, 0x80u);
    /* 3443F4: jne 0x3443f9 */
    if (CC_NE(fl)) goto L_3443F9;
    /* 3443F6: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
L_3443F9: ;
    /* 3443F9: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3443FC: add ebx, 0x38 */
    ebx = lf_add(&fl, ebx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 3443FF: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344403: ja 0x344396 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_344396; }
    /* 344405: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 344408: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34440A: jne 0x344413 */
    if (CC_NE(fl)) goto L_344413;
L_34440C: ;
    /* 34440C: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34440F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344411: je 0x344492 */
    if (CC_E(fl)) goto L_344492;
L_344413: ;
    /* 344413: mov ecx, dword ptr [eax + 6] */
    ecx = U32((eax + 0x6u), 0);
    /* 344416: mov dword ptr [ebx + 0x20], ecx */
    U32((ebx + 0x20u), 0) = (uint32_t)(ecx);
    /* 344419: mov ecx, dword ptr [eax + 0xa] */
    ecx = U32((eax + 0xAu), 0);
    /* 34441C: mov dword ptr [ebx + 0x24], ecx */
    U32((ebx + 0x24u), 0) = (uint32_t)(ecx);
    /* 34441F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344422: mov ecx, dword ptr [ecx + 0x1d8] */
    ecx = U32((ecx + 0x1D8u), 0);
    /* 344428: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 34442B: mov cx, word ptr [eax + 0xe] */
    SET_LO16(ecx, U16((eax + 0xEu), 0));
    /* 34442F: mov word ptr [ebx + 0x28], cx */
    U16((ebx + 0x28u), 0) = (uint16_t)(LO16(ecx));
    /* 344433: mov cl, byte ptr [eax + 0x10] */
    SET_LO8(ecx, U8((eax + 0x10u), 0));
    /* 344436: mov byte ptr [ebx + 0x2a], cl */
    U8((ebx + 0x2Au), 0) = (uint8_t)(LO8(ecx));
    /* 344439: test byte ptr [eax + 0x11], 2 */
    (void)lf_logic(&fl, U8((eax + 0x11u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34443D: je 0x344482 */
    if (CC_E(fl)) goto L_344482;
    /* 34443F: mov byte ptr [ebx + 0x2b], 3 */
    U8((ebx + 0x2Bu), 0) = (uint8_t)(0x3u);
L_344443: ;
    /* 344443: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 344446: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 344449: mov dword ptr [ebx + 0x2c], eax */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 34444C: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 344450: mov word ptr [ebx + 0x30], ax */
    U16((ebx + 0x30u), 0) = (uint16_t)(LO16(eax));
    /* 344454: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 344459: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 34445C: mov esi, eax */
    esi = eax;
    /* 34445E: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 344461: lea edi, [ebx + 0x32] */
    edi = (ebx + 0x32u);
    /* 344464: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 344465: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 344467: lea eax, [edx + 0x10] */
    eax = (edx + 0x10u);
    /* 34446A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 34446D: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
    /* 344470: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 344472: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 344474: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344477: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344478: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 34447B: call 0x343a6b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343A6B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 344480: jmp 0x344492 */
    goto L_344492;
L_344482: ;
    /* 344482: mov byte ptr [ebx + 0x2b], 1 */
    U8((ebx + 0x2Bu), 0) = (uint8_t)(0x1u);
    /* 344486: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 344489: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 34448C: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 34448F: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
L_344492: ;
    /* 344492: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_344493: ;
    /* 344493: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_344494: ;
    /* 344494: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 344495: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 344496: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
