/* 0x00347344 — elevado automáticamente de 1075 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341ADC(void);
extern void fn_00341F38(void);
extern void fn_00345EDC(void);
extern void fn_00346731(void);
extern void fn_003472F4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00347344(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8335);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_347344: ;
    /* 347344: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347345: mov ebp, esp */
    ebp = esp;
    /* 347347: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 34734A: cmp dword ptr [ebp + 0x10], 0xf0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 347351: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347352: mov ebx, ecx */
    ebx = ecx;
    /* 347354: jb 0x347772 */
    if (CC_B(fl)) goto L_347772;
    /* 34735A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34735D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 347360: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 347363: bswap ecx */
    ecx = __builtin_bswap32(ecx);
    /* 347365: cmp ecx, dword ptr [ebx + 0xa7c] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0xA7Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34736B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34736E: jne 0x347772 */
    if (CC_NE(fl)) goto L_347772;
    /* 347374: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347375: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347376: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 347378: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 347379: lea edi, [ebx + 0x1e0] */
    edi = (ebx + 0x1E0u);
    /* 34737F: lea esi, [eax + 0x1c] */
    esi = (eax + 0x1Cu);
    /* 347382: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 347384: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 347387: jne 0x347770 */
    if (CC_NE(fl)) goto L_347770;
    /* 34738D: cmp byte ptr [eax], 2 */
    (void)lf_sub(&fl, U8((eax), 0), 0x2u, 0xFFu, 0x80u);
    /* 347390: jne 0x347769 */
    if (CC_NE(fl)) goto L_347769;
    /* 347396: cmp byte ptr [eax + 1], 1 */
    (void)lf_sub(&fl, U8((eax + 0x1u), 0), 0x1u, 0xFFu, 0x80u);
    /* 34739A: jne 0x347769 */
    if (CC_NE(fl)) goto L_347769;
    /* 3473A0: cmp byte ptr [eax + 2], 6 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x6u, 0xFFu, 0x80u);
    /* 3473A4: jne 0x347769 */
    if (CC_NE(fl)) goto L_347769;
    /* 3473AA: cmp dword ptr [eax + 0xec], 0x63538263 */
    (void)lf_sub(&fl, U32((eax + 0xECu), 0), 0x63538263u, 0xFFFFFFFFu, 0x80000000u);
    /* 3473B4: jne 0x347769 */
    if (CC_NE(fl)) goto L_347769;
    /* 3473BA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3473BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3473BD: lea ecx, [ebp + 0xc] */
    ecx = (ebp + 0xCu);
    /* 3473C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3473C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3473C2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3473C4: push 0x35 */
    esp -= 4;
    P_U32(esp, 0) = 0x35u;
    /* 3473C6: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3473C9: mov ecx, eax */
    ecx = eax;
    /* 3473CB: call 0x345edc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00345EDC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3473D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3473D2: je 0x3473e5 */
    if (CC_E(fl)) goto L_3473E5;
    /* 3473D4: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 3473D7: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 3473D9: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 3473DB: je 0x3473f1 */
    if (CC_E(fl)) goto L_3473F1;
    /* 3473DD: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 3473DF: je 0x3473f1 */
    if (CC_E(fl)) goto L_3473F1;
    /* 3473E1: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 3473E3: je 0x3473f1 */
    if (CC_E(fl)) goto L_3473F1;
L_3473E5: ;
    /* 3473E5: or byte ptr [ebx + 0xa7a], 0x10 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x10u, 0xFFu, 0x80u));
    /* 3473EC: jmp 0x347770 */
    goto L_347770;
L_3473F1: ;
    /* 3473F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3473F2: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 3473F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3473F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3473F7: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3473FA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3473FC: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* 3473FE: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347401: mov ecx, edi */
    ecx = edi;
    /* 347403: call 0x345edc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00345EDC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 347408: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34740A: je 0x347418 */
    if (CC_E(fl)) goto L_347418;
    /* 34740C: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 34740F: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 347414: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347416: jne 0x347424 */
    if (CC_NE(fl)) goto L_347424;
L_347418: ;
    /* 347418: or byte ptr [ebx + 0xa7a], 0x20 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x20u, 0xFFu, 0x80u));
    /* 34741F: jmp 0x347770 */
    goto L_347770;
L_347424: ;
    /* 347424: cmp byte ptr [esi], 6 */
    (void)lf_sub(&fl, U8((esi), 0), 0x6u, 0xFFu, 0x80u);
    /* 347427: jne 0x347491 */
    if (CC_NE(fl)) goto L_347491;
    /* 347429: mov al, byte ptr [ebx + 0x8c8] */
    SET_LO8(eax, U8((ebx + 0x8C8u), 0));
    /* 34742F: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 347431: je 0x34744b */
    if (CC_E(fl)) goto L_34744B;
    /* 347433: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 347435: je 0x34744b */
    if (CC_E(fl)) goto L_34744B;
    /* 347437: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 347439: je 0x34744b */
    if (CC_E(fl)) goto L_34744B;
    /* 34743B: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 34743D: je 0x34744b */
    if (CC_E(fl)) goto L_34744B;
    /* 34743F: or byte ptr [ebx + 0xa7b], 8 */
    U8((ebx + 0xA7Bu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Bu), 0) | 0x8u, 0xFFu, 0x80u));
    /* 347446: jmp 0x347770 */
    goto L_347770;
L_34744B: ;
    /* 34744B: or byte ptr [ebx + 0xa7a], 2 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x2u, 0xFFu, 0x80u));
    /* 347452: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 347454: je 0x347474 */
    if (CC_E(fl)) goto L_347474;
    /* 347456: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 347458: je 0x347474 */
    if (CC_E(fl)) goto L_347474;
    /* 34745A: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 34745C: je 0x347466 */
    if (CC_E(fl)) goto L_347466;
    /* 34745E: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 347460: jne 0x347770 */
    if (CC_NE(fl)) goto L_347770;
L_347466: ;
    /* 347466: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 347468: mov ecx, ebx */
    ecx = ebx;
    /* 34746A: call 0x3472f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003472F4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34746F: jmp 0x347770 */
    goto L_347770;
L_347474: ;
    /* 347474: and byte ptr [ebx + 0x8cc], 0xef */
    U8((ebx + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0xEFu, 0xFFu, 0x80u));
    /* 34747B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34747D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34747E: mov dword ptr [ebx + 0x8f0], eax */
    U32((ebx + 0x8F0u), 0) = (uint32_t)(eax);
    /* 347484: mov dword ptr [ebx + 0x930], eax */
    U32((ebx + 0x930u), 0) = (uint32_t)(eax);
    /* 34748A: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 34748C: jmp 0x347753 */
    goto L_347753;
L_347491: ;
    /* 347491: cmp byte ptr [ebx + 0x8c8], 4 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x4u, 0xFFu, 0x80u);
    /* 347498: je 0x3474b2 */
    if (CC_E(fl)) goto L_3474B2;
    /* 34749A: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 34749D: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 3474A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3474A4: jne 0x3474b2 */
    if (CC_NE(fl)) goto L_3474B2;
    /* 3474A6: or byte ptr [ebx + 0xa7a], 0x40 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x40u, 0xFFu, 0x80u));
    /* 3474AD: jmp 0x347770 */
    goto L_347770;
L_3474B2: ;
    /* 3474B2: cmp byte ptr [esi], 2 */
    (void)lf_sub(&fl, U8((esi), 0), 0x2u, 0xFFu, 0x80u);
    /* 3474B5: jne 0x3474fd */
    if (CC_NE(fl)) goto L_3474FD;
    /* 3474B7: cmp byte ptr [ebx + 0x8c8], 9 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x9u, 0xFFu, 0x80u);
    /* 3474BE: je 0x3474cc */
    if (CC_E(fl)) goto L_3474CC;
    /* 3474C0: or byte ptr [ebx + 0xa7b], 4 */
    U8((ebx + 0xA7Bu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Bu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 3474C7: jmp 0x347770 */
    goto L_347770;
L_3474CC: ;
    /* 3474CC: or byte ptr [ebx + 0xa79], 0x20 */
    U8((ebx + 0xA79u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA79u), 0) | 0x20u, 0xFFu, 0x80u));
    /* 3474D3: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 3474D6: mov dword ptr [ebx + 0x8f0], eax */
    U32((ebx + 0x8F0u), 0) = (uint32_t)(eax);
    /* 3474DC: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3474DF: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3474E1: and byte ptr [ebx + 0x8cc], 0xef */
    U8((ebx + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0xEFu, 0xFFu, 0x80u));
    /* 3474E8: dec dword ptr [ebx + 0xa7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xA7Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0xA7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3474EE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3474F0: mov dword ptr [ebx + 0x930], eax */
    U32((ebx + 0x930u), 0) = (uint32_t)(eax);
    /* 3474F6: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 3474F8: jmp 0x347753 */
    goto L_347753;
L_3474FD: ;
    /* 3474FD: mov al, byte ptr [ebx + 0x8c8] */
    SET_LO8(eax, U8((ebx + 0x8C8u), 0));
    /* 347503: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 347505: je 0x347523 */
    if (CC_E(fl)) goto L_347523;
    /* 347507: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 347509: je 0x347523 */
    if (CC_E(fl)) goto L_347523;
    /* 34750B: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 34750D: je 0x347523 */
    if (CC_E(fl)) goto L_347523;
    /* 34750F: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 347511: je 0x347523 */
    if (CC_E(fl)) goto L_347523;
    /* 347513: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 347515: je 0x347523 */
    if (CC_E(fl)) goto L_347523;
    /* 347517: or byte ptr [ebx + 0xa7b], 2 */
    U8((ebx + 0xA7Bu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Bu), 0) | 0x2u, 0xFFu, 0x80u));
    /* 34751E: jmp 0x347770 */
    goto L_347770;
L_347523: ;
    /* 347523: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 347525: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 347527: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 34752A: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 34752D: je 0x347599 */
    if (CC_E(fl)) goto L_347599;
    /* 34752F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347530: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 347533: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347534: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347535: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 347537: push 0x33 */
    esp -= 4;
    P_U32(esp, 0) = 0x33u;
    /* 347539: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34753C: mov ecx, edi */
    ecx = edi;
    /* 34753E: call 0x345edc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00345EDC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 347543: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347545: je 0x347559 */
    if (CC_E(fl)) goto L_347559;
    /* 347547: movzx ecx, byte ptr [ebx + 0x20] */
    ecx = U8((ebx + 0x20u), 0);
    /* 34754B: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 34754E: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 347551: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 347553: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 347555: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 347557: jae 0x347565 */
    if (CC_AE(fl)) goto L_347565;
L_347559: ;
    /* 347559: or byte ptr [ebx + 0xa7a], 0x80 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x80u, 0xFFu, 0x80u));
    /* 347560: jmp 0x347770 */
    goto L_347770;
L_347565: ;
    /* 347565: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347566: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 347569: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34756A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34756B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 34756D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34756F: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347572: mov ecx, edi */
    ecx = edi;
    /* 347574: call 0x345edc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00345EDC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 347579: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34757B: je 0x34758d */
    if (CC_E(fl)) goto L_34758D;
    /* 34757D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 347580: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 347582: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 347584: not eax */
    eax = ~eax;
    /* 347586: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 347589: test eax, ecx */
    (void)lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34758B: je 0x347599 */
    if (CC_E(fl)) goto L_347599;
L_34758D: ;
    /* 34758D: or byte ptr [ebx + 0xa7b], 1 */
    U8((ebx + 0xA7Bu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Bu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 347594: jmp 0x347770 */
    goto L_347770;
L_347599: ;
    /* 347599: or byte ptr [ebx + 0xa79], 0x80 */
    U8((ebx + 0xA79u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA79u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 3475A0: mov cl, byte ptr [ebx + 0x8c8] */
    SET_LO8(ecx, U8((ebx + 0x8C8u), 0));
    /* 3475A6: cmp cl, 0xd */
    (void)lf_sub(&fl, LO8(ecx), 0xDu, 0xFFu, 0x80u);
    /* 3475A9: mov eax, dword ptr [ebx + 0xa78] */
    eax = U32((ebx + 0xA78u), 0);
    /* 3475AF: je 0x3476ab */
    if (CC_E(fl)) goto L_3476AB;
    /* 3475B5: cmp cl, 0xe */
    (void)lf_sub(&fl, LO8(ecx), 0xEu, 0xFFu, 0x80u);
    /* 3475B8: je 0x3476ab */
    if (CC_E(fl)) goto L_3476AB;
    /* 3475BE: lea esi, [ebx + 0x908] */
    esi = (ebx + 0x908u);
    /* 3475C4: mov byte ptr [ebp - 4], 3 */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(0x3u);
L_3475C8: ;
    /* 3475C8: cmp byte ptr [ebp - 4], 3 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFCu), 0), 0x3u, 0xFFu, 0x80u);
    /* 3475CC: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 3475CF: mov dword ptr [ebp - 0x14], 4 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x4u);
    /* 3475D6: jne 0x3475e1 */
    if (CC_NE(fl)) goto L_3475E1;
    /* 3475D8: test byte ptr [ebx + 0xa78], 4 */
    (void)lf_logic(&fl, U8((ebx + 0xA78u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 3475DF: jne 0x347660 */
    if (CC_NE(fl)) goto L_347660;
L_3475E1: ;
    /* 3475E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3475E3: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3475E6: mov edi, esi */
    edi = esi;
    /* 3475E8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3475E9: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3475EA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3475EB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3475EC: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 3475EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3475F0: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 3475F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3475F4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3475F6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3475F8: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3475FB: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3475FE: call 0x345edc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00345EDC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 347603: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347605: je 0x347657 */
    if (CC_E(fl)) goto L_347657;
    /* 347607: shr dword ptr [ebp + 0xc], 2 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 34760B: je 0x347657 */
    if (CC_E(fl)) goto L_347657;
    /* 34760D: mov edi, dword ptr [ebp - 0x20] */
    edi = U32((ebp + 0xFFFFFFE0u), 0);
L_347610: ;
    /* 347610: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 347614: jbe 0x347657 */
    if (CC_BE(fl)) goto L_347657;
    /* 347616: mov ecx, edi */
    ecx = edi;
    /* 347618: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 34761D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34761F: je 0x347648 */
    if (CC_E(fl)) goto L_347648;
    /* 347621: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 347624: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347626: mov ecx, esi */
    ecx = esi;
    /* 347628: jae 0x347637 */
    if (CC_AE(fl)) goto L_347637;
    /* 34762A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
L_34762C: ;
    /* 34762C: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34762E: je 0x347637 */
    if (CC_E(fl)) goto L_347637;
    /* 347630: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 347633: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347635: jb 0x34762c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_34762C; }
L_347637: ;
    /* 347637: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347639: jne 0x347648 */
    if (CC_NE(fl)) goto L_347648;
    /* 34763B: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 34763D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 34763F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 347642: dec dword ptr [ebp - 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 347645: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
L_347648: ;
    /* 347648: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34764B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34764E: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 347652: mov dword ptr [ebp - 0x20], edi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edi);
    /* 347655: ja 0x347610 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_347610; }
L_347657: ;
    /* 347657: cmp byte ptr [ebp - 4], 6 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFCu), 0), 0x6u, 0xFFu, 0x80u);
    /* 34765B: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34765E: je 0x347678 */
    if (CC_E(fl)) goto L_347678;
L_347660: ;
    /* 347660: test byte ptr [ebx + 0x8cc], 0x40 */
    (void)lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 347667: jne 0x347678 */
    if (CC_NE(fl)) goto L_347678;
    /* 347669: lea esi, [ebx + 0x8f8] */
    esi = (ebx + 0x8F8u);
    /* 34766F: mov byte ptr [ebp - 4], 6 */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(0x6u);
    /* 347673: jmp 0x3475c8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3475C8; }
L_347678: ;
    /* 347678: cmp byte ptr [ebx + 0x8c8], 4 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x4u, 0xFFu, 0x80u);
    /* 34767F: jne 0x347695 */
    if (CC_NE(fl)) goto L_347695;
    /* 347681: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 347684: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 347686: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 347688: mov dword ptr [ebx + 0x930], eax */
    U32((ebx + 0x930u), 0) = (uint32_t)(eax);
    /* 34768E: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 347690: jmp 0x347753 */
    goto L_347753;
L_347695: ;
    /* 347695: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 347698: mov dword ptr [ebx + 0x8f0], eax */
    U32((ebx + 0x8F0u), 0) = (uint32_t)(eax);
    /* 34769E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3476A1: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3476A3: mov dword ptr [ebx + 0x8f4], eax */
    U32((ebx + 0x8F4u), 0) = (uint32_t)(eax);
    /* 3476A9: jmp 0x3476cb */
    goto L_3476CB;
L_3476AB: ;
    /* 3476AB: mov ecx, dword ptr [ebx + 0x8f0] */
    ecx = U32((ebx + 0x8F0u), 0);
    /* 3476B1: cmp ecx, dword ptr [edi + 0x10] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3476B4: jne 0x34775c */
    if (CC_NE(fl)) goto L_34775C;
    /* 3476BA: mov ecx, dword ptr [ebx + 0x8f4] */
    ecx = U32((ebx + 0x8F4u), 0);
    /* 3476C0: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3476C3: cmp ecx, dword ptr [edx] */
    (void)lf_sub(&fl, ecx, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3476C5: jne 0x34775c */
    if (CC_NE(fl)) goto L_34775C;
L_3476CB: ;
    /* 3476CB: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3476CE: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3476D0: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3476D3: mov dword ptr [ebx + 0x930], eax */
    U32((ebx + 0x930u), 0) = (uint32_t)(eax);
    /* 3476D9: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 3476DE: movzx ecx, byte ptr [ebx + 0x21] */
    ecx = U8((ebx + 0x21u), 0);
    /* 3476E2: mov esi, eax */
    esi = eax;
    /* 3476E4: imul ecx, ecx, 0x15180 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x15180u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3476EA: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 3476F0: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3476F3: lea edi, [ebx + 0x934] */
    edi = (ebx + 0x934u);
    /* 3476F9: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3476FA: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 3476FC: mov dword ptr [ebx + 0x920], eax */
    U32((ebx + 0x920u), 0) = (uint32_t)(eax);
    /* 347702: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 347705: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 347707: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 347709: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34770B: mov dword ptr [ebx + 0x92c], eax */
    U32((ebx + 0x92Cu), 0) = (uint32_t)(eax);
    /* 347711: jb 0x347715 */
    if (CC_B(fl)) goto L_347715;
    /* 347713: mov eax, ecx */
    eax = ecx;
L_347715: ;
    /* 347715: mov dword ptr [ebx + 0x92c], eax */
    U32((ebx + 0x92Cu), 0) = (uint32_t)(eax);
    /* 34771B: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34771D: mov dword ptr [ebx + 0x924], eax */
    U32((ebx + 0x924u), 0) = (uint32_t)(eax);
    /* 347723: mov eax, dword ptr [ebx + 0x92c] */
    eax = U32((ebx + 0x92Cu), 0);
    /* 347729: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34772C: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34772F: mov dword ptr [ebx + 0x928], eax */
    U32((ebx + 0x928u), 0) = (uint32_t)(eax);
    /* 347735: mov al, byte ptr [ebx + 0x8c8] */
    SET_LO8(eax, U8((ebx + 0x8C8u), 0));
    /* 34773B: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 34773D: je 0x34774f */
    if (CC_E(fl)) goto L_34774F;
    /* 34773F: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 347741: je 0x34774f */
    if (CC_E(fl)) goto L_34774F;
    /* 347743: dec dword ptr [ebx + 0xa7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xA7Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0xA7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 347749: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34774B: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 34774D: jmp 0x347753 */
    goto L_347753;
L_34774F: ;
    /* 34774F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 347751: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
L_347753: ;
    /* 347753: mov ecx, ebx */
    ecx = ebx;
    /* 347755: call 0x346731 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00346731)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 34775A: jmp 0x347770 */
    goto L_347770;
L_34775C: ;
    /* 34775C: or eax, 0x10000000 */
    eax = lf_logic(&fl, eax | 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 347761: mov dword ptr [ebx + 0xa78], eax */
    U32((ebx + 0xA78u), 0) = (uint32_t)(eax);
    /* 347767: jmp 0x347770 */
    goto L_347770;
L_347769: ;
    /* 347769: or byte ptr [ebx + 0xa7a], 8 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x8u, 0xFFu, 0x80u));
L_347770: ;
    /* 347770: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 347771: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_347772: ;
    /* 347772: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 347773: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 347774: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
