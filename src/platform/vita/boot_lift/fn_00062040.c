/* 0x00062040 — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_00062040(uint32_t esi)
{
    XB_COV(1713);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_62040: ;
    /* 62040: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 62045: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6204F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62050: mov edi, dword ptr [eax + 0x1b8] */
    edi = U32((eax + 0x1B8u), 0);
    /* 62056: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 62059: mov byte ptr [esi + 0xd0], al */
    U8((esi + 0xD0u), 0) = (uint8_t)(LO8(eax));
    /* 6205F: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 62064: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62066: je 0x6206f */
    if (CC_E(fl)) goto L_6206F;
    /* 62068: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 6206D: je 0x6208f */
    if (CC_E(fl)) goto L_6208F;
L_6206F: ;
    /* 6206F: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 62071: mov ecx, edi */
    ecx = edi;
    /* 62073: call dword ptr [edx + 0x9c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x9Cu), 0))(ecx);
    /* 62079: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6207B: jne 0x6208f */
    if (CC_NE(fl)) goto L_6208F;
    /* 6207D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 6207F: mov ecx, edi */
    ecx = edi;
    /* 62081: call dword ptr [eax + 0xa0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xA0u), 0))(ecx);
    /* 62087: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62089: jne 0x6208f */
    if (CC_NE(fl)) goto L_6208F;
    /* 6208B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6208D: jmp 0x62094 */
    goto L_62094;
L_6208F: ;
    /* 6208F: mov eax, 1 */
    eax = 0x1u;
L_62094: ;
    /* 62094: mov byte ptr [esi + 0xd5], al */
    U8((esi + 0xD5u), 0) = (uint8_t)(LO8(eax));
    /* 6209A: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* 620A0: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 620A2: mov byte ptr [esi + 0xd6], cl */
    U8((esi + 0xD6u), 0) = (uint8_t)(LO8(ecx));
    /* 620A8: mov byte ptr [esi + 0xd3], dl */
    U8((esi + 0xD3u), 0) = (uint8_t)(LO8(edx));
    /* 620AE: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 620B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 620B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 620B6: jne 0x620bc */
    if (CC_NE(fl)) goto L_620BC;
    /* 620B8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 620BA: jmp 0x620d2 */
    goto L_620D2;
L_620BC: ;
    /* 620BC: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 620C2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 620C4: jne 0x620ca */
    if (CC_NE(fl)) goto L_620CA;
    /* 620C6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 620C8: jmp 0x620d2 */
    goto L_620D2;
L_620CA: ;
    /* 620CA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 620CC: call dword ptr [eax + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x98u), 0))(ecx);
L_620D2: ;
    /* 620D2: mov byte ptr [esi + 0xd7], al */
    U8((esi + 0xD7u), 0) = (uint8_t)(LO8(eax));
    /* 620D8: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 620DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 620DF: je 0x620fc */
    if (CC_E(fl)) goto L_620FC;
    /* 620E1: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 620E7: cmp eax, 0x4d50b4 */
    (void)lf_sub(&fl, eax, 0x4D50B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 620EC: je 0x62109 */
    if (CC_E(fl)) goto L_62109;
    /* 620EE: cmp eax, 0x4d5164 */
    (void)lf_sub(&fl, eax, 0x4D5164u, 0xFFFFFFFFu, 0x80000000u);
    /* 620F3: je 0x62109 */
    if (CC_E(fl)) goto L_62109;
    /* 620F5: cmp eax, 0x4d53bc */
    (void)lf_sub(&fl, eax, 0x4D53BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 620FA: je 0x62109 */
    if (CC_E(fl)) goto L_62109;
L_620FC: ;
    /* 620FC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 620FE: mov byte ptr [esi + 0xd9], al */
    U8((esi + 0xD9u), 0) = (uint8_t)(LO8(eax));
    /* 62104: mov byte ptr [esi + 0x6f], 1 */
    U8((esi + 0x6Fu), 0) = (uint8_t)(0x1u);
    /* 62108: ret  */
    goto Lret;
L_62109: ;
    /* 62109: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6210B: mov byte ptr [esi + 0xd9], al */
    U8((esi + 0xD9u), 0) = (uint8_t)(LO8(eax));
    /* 62111: mov byte ptr [esi + 0x6f], al */
    U8((esi + 0x6Fu), 0) = (uint8_t)(LO8(eax));
    /* 62114: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
