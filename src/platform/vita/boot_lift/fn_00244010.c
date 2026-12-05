/* 0x00244010 — elevado automáticamente de 309 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _strncat [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00244010(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6355);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_244010: ;
    /* 244010: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 244014: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244015: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 244017: je 0x2440d4 */
    if (CC_E(fl)) goto L_2440D4;
    /* 24401D: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 244021: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244022: test edi, 3 */
    (void)lf_logic(&fl, edi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 244028: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244029: je 0x24403c */
    if (CC_E(fl)) goto L_24403C;
L_24402B: ;
    /* 24402B: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 24402D: add edi, 1 */
    edi = lf_add(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 244030: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 244032: je 0x24406d */
    if (CC_E(fl)) goto L_24406D;
    /* 244034: test edi, 3 */
    (void)lf_logic(&fl, edi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24403A: jne 0x24402b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24402B; }
L_24403C: ;
    /* 24403C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24403E: mov edx, 0x7efefeff */
    edx = 0x7EFEFEFFu;
    /* 244043: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244045: xor eax, 0xffffffff */
    eax = lf_logic(&fl, eax ^ 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 244048: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24404A: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24404D: test eax, 0x81010100 */
    (void)lf_logic(&fl, eax & 0x81010100u, 0xFFFFFFFFu, 0x80000000u);
    /* 244052: je 0x24403c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24403C; }
    /* 244054: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* 244057: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 244059: je 0x24407c */
    if (CC_E(fl)) goto L_24407C;
    /* 24405B: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 24405D: je 0x244077 */
    if (CC_E(fl)) goto L_244077;
    /* 24405F: test eax, 0xff0000 */
    (void)lf_logic(&fl, eax & 0xFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244064: je 0x244072 */
    if (CC_E(fl)) goto L_244072;
    /* 244066: test eax, 0xff000000 */
    (void)lf_logic(&fl, eax & 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24406B: jne 0x24403c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24403C; }
L_24406D: ;
    /* 24406D: sub edi, 1 */
    edi = lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 244070: jmp 0x24407f */
    goto L_24407F;
L_244072: ;
    /* 244072: sub edi, 2 */
    edi = lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 244075: jmp 0x24407f */
    goto L_24407F;
L_244077: ;
    /* 244077: sub edi, 3 */
    edi = lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24407A: jmp 0x24407f */
    goto L_24407F;
L_24407C: ;
    /* 24407C: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_24407F: ;
    /* 24407F: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 244083: test esi, 3 */
    (void)lf_logic(&fl, esi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 244089: jne 0x244094 */
    if (CC_NE(fl)) goto L_244094;
    /* 24408B: mov ebx, ecx */
    ebx = ecx;
    /* 24408D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 244090: jne 0x2440ee */
    if (CC_NE(fl)) goto L_2440EE;
    /* 244092: jmp 0x2440b6 */
    goto L_2440B6;
L_244094: ;
    /* 244094: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 244096: add esi, 1 */
    esi = lf_add(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 244099: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 24409B: je 0x2440da */
    if (CC_E(fl)) goto L_2440DA;
    /* 24409D: mov byte ptr [edi], dl */
    U8((edi), 0) = (uint8_t)(LO8(edx));
    /* 24409F: add edi, 1 */
    edi = lf_add(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440A2: sub ecx, 1 */
    ecx = lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440A5: je 0x2440d0 */
    if (CC_E(fl)) goto L_2440D0;
    /* 2440A7: test esi, 3 */
    (void)lf_logic(&fl, esi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440AD: jne 0x244094 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_244094; }
    /* 2440AF: mov ebx, ecx */
    ebx = ecx;
    /* 2440B1: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440B4: jne 0x2440ee */
    if (CC_NE(fl)) goto L_2440EE;
L_2440B6: ;
    /* 2440B6: mov ecx, ebx */
    ecx = ebx;
    /* 2440B8: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440BB: je 0x2440d0 */
    if (CC_E(fl)) goto L_2440D0;
L_2440BD: ;
    /* 2440BD: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 2440BF: add esi, 1 */
    esi = lf_add(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440C2: mov byte ptr [edi], dl */
    U8((edi), 0) = (uint8_t)(LO8(edx));
    /* 2440C4: add edi, 1 */
    edi = lf_add(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440C7: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2440C9: je 0x2440d2 */
    if (CC_E(fl)) goto L_2440D2;
    /* 2440CB: sub ecx, 1 */
    ecx = lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440CE: jne 0x2440bd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2440BD; }
L_2440D0: ;
    /* 2440D0: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
L_2440D2: ;
    /* 2440D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2440D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2440D4: ;
    /* 2440D4: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2440D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2440D9: ret  */
    goto Lret;
L_2440DA: ;
    /* 2440DA: mov byte ptr [edi], dl */
    U8((edi), 0) = (uint8_t)(LO8(edx));
    /* 2440DC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2440E0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2440E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2440E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2440E3: ret  */
    goto Lret;
L_2440E4: ;
    /* 2440E4: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 2440E6: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440E9: sub ecx, 1 */
    ecx = lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2440EC: je 0x2440b6 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2440B6; }
L_2440EE: ;
    /* 2440EE: mov edx, 0x7efefeff */
    edx = 0x7EFEFEFFu;
    /* 2440F3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2440F5: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2440F7: xor eax, 0xffffffff */
    eax = lf_logic(&fl, eax ^ 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2440FA: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2440FC: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2440FE: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 244101: test eax, 0x81010100 */
    (void)lf_logic(&fl, eax & 0x81010100u, 0xFFFFFFFFu, 0x80000000u);
    /* 244106: je 0x2440e4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2440E4; }
    /* 244108: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 24410A: je 0x2440da */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2440DA; }
    /* 24410C: test dh, dh */
    (void)lf_logic(&fl, HI8(edx) & HI8(edx), 0xFFu, 0x80u);
    /* 24410E: je 0x24413a */
    if (CC_E(fl)) goto L_24413A;
    /* 244110: test edx, 0xff0000 */
    (void)lf_logic(&fl, edx & 0xFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244116: je 0x24412a */
    if (CC_E(fl)) goto L_24412A;
    /* 244118: test edx, 0xff000000 */
    (void)lf_logic(&fl, edx & 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24411E: jne 0x2440e4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2440E4; }
    /* 244120: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 244122: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 244126: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 244127: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244128: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 244129: ret  */
    goto Lret;
L_24412A: ;
    /* 24412A: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 24412D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24412F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 244133: mov byte ptr [edi + 2], dl */
    U8((edi + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 244136: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 244137: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244138: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 244139: ret  */
    goto Lret;
L_24413A: ;
    /* 24413A: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 24413D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 244141: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 244142: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244143: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 244144: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
