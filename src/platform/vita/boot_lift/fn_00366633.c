/* 0x00366633 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365776(void);
extern void fn_00366620(void);
extern void fn_00367AF1(void);
extern void fn_00367C0B(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00366633(uint32_t ecx, uint32_t edx)
{
    XB_COV(8735);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_366633: ;
    /* 366633: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366634: mov ebp, esp */
    ebp = esp;
    /* 366636: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 366639: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36663D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36663E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36663F: mov ebx, edx */
    ebx = edx;
    /* 366641: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 366644: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 36664A: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 36664D: call 0x366620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00366620)();
    /* 366652: mov esi, eax */
    esi = eax;
    /* 366654: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 366656: jne 0x366664 */
    if (CC_NE(fl)) goto L_366664;
    /* 366658: mov dword ptr [ebp - 8], 0x80000100 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80000100u);
    /* 36665F: jmp 0x366792 */
    goto L_366792;
L_366664: ;
    /* 366664: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366665: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 366667: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 366669: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 36666A: mov edi, esi */
    edi = esi;
    /* 36666C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 36666E: mov eax, esi */
    eax = esi;
    /* 366670: sub eax, dword ptr [0x755040] */
    eax = lf_sub(&fl, eax, U32(0x00755040u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 366676: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 366679: mov al, byte ptr [ebx + 0x16] */
    SET_LO8(eax, U8((ebx + 0x16u), 0));
    /* 36667C: mov byte ptr [esi + 0x11], al */
    U8((esi + 0x11u), 0) = (uint8_t)(LO8(eax));
    /* 36667F: mov al, byte ptr [ebx + 0x17] */
    SET_LO8(eax, U8((ebx + 0x17u), 0));
    /* 366682: mov byte ptr [esi + 0x13], al */
    U8((esi + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 366685: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 366687: mov al, byte ptr [ebx + 0x1e] */
    SET_LO8(eax, U8((ebx + 0x1Eu), 0));
    /* 36668A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36668B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36668D: mov al, byte ptr [esi + 0x11] */
    SET_LO8(eax, U8((esi + 0x11u), 0));
    /* 366690: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366691: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 366693: mov ax, word ptr [ebx + 0x1c] */
    SET_LO16(eax, U16((ebx + 0x1Cu), 0));
    /* 366697: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366698: call 0x365776 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00365776)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 36669D: mov word ptr [esi + 0x22], ax */
    U16((esi + 0x22u), 0) = (uint16_t)(LO16(eax));
    /* 3666A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3666A3: mov al, byte ptr [ebx + 0x14] */
    SET_LO8(eax, U8((ebx + 0x14u), 0));
    /* 3666A6: xor eax, dword ptr [esi] */
    eax = lf_logic(&fl, eax ^ U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3666A8: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3666AB: xor dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) ^ eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3666AD: movzx eax, byte ptr [ebx + 0x15] */
    eax = U8((ebx + 0x15u), 0);
    /* 3666B1: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3666B3: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 3666B6: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3666B8: and eax, 0x780 */
    eax = lf_logic(&fl, eax & 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 3666BD: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3666BF: cmp byte ptr [esi + 0x11], 0 */
    (void)lf_sub(&fl, U8((esi + 0x11u), 0), 0x0u, 0xFFu, 0x80u);
    /* 3666C3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3666C5: jne 0x3666d0 */
    if (CC_NE(fl)) goto L_3666D0;
    /* 3666C7: and eax, 0xffffe7ff */
    eax = lf_logic(&fl, eax & 0xFFFFE7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3666CC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3666CE: jmp 0x3666ea */
    goto L_3666EA;
L_3666D0: ;
    /* 3666D0: test byte ptr [ebx + 0x15], 0x80 */
    (void)lf_logic(&fl, U8((ebx + 0x15u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 3666D4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3666D6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3666D7: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 3666DA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3666DB: shl ecx, 0xb */
    ecx = lf_shl(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 3666DE: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3666E0: and ecx, 0x1800 */
    ecx = lf_logic(&fl, ecx & 0x1800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3666E6: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3666E8: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
L_3666EA: ;
    /* 3666EA: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3666EC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3666EE: mov al, byte ptr [ebx + 0x1e] */
    SET_LO8(eax, U8((ebx + 0x1Eu), 0));
    /* 3666F1: and ecx, 0xffff5fff */
    ecx = lf_logic(&fl, ecx & 0xFFFF5FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3666F7: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3666FA: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3666FD: shl eax, 0xd */
    eax = lf_shl(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 366700: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 366702: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 366704: movzx ecx, word ptr [ebx + 0x1c] */
    ecx = U16((ebx + 0x1Cu), 0);
    /* 366708: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 36670B: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36670D: and ecx, 0x7ff0000 */
    ecx = lf_logic(&fl, ecx & 0x7FF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 366713: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 366715: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 366717: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 366719: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 36671C: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 36671F: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 366722: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* 366725: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 366727: je 0x366750 */
    if (CC_E(fl)) goto L_366750;
    /* 366729: mov eax, ecx */
    eax = ecx;
    /* 36672B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 36672D: shr ecx, 7 */
    ecx = lf_shr(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 366730: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 366733: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 366734: and eax, 0x1800 */
    eax = lf_logic(&fl, eax & 0x1800u, 0xFFFFFFFFu, 0x80000000u);
    /* 366739: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 36673B: cmp eax, 0x1000 */
    (void)lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 366740: jne 0x366745 */
    if (CC_NE(fl)) goto L_366745;
    /* 366742: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_366745: ;
    /* 366745: test dword ptr [edx], edi */
    (void)lf_logic(&fl, U32((edx), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 366747: je 0x366750 */
    if (CC_E(fl)) goto L_366750;
    /* 366749: mov dword ptr [esi + 8], 2 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2u);
L_366750: ;
    /* 366750: mov al, byte ptr [esi + 0x11] */
    SET_LO8(eax, U8((esi + 0x11u), 0));
    /* 366753: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 366755: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 366756: je 0x36676b */
    if (CC_E(fl)) goto L_36676B;
    /* 366758: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 36675A: je 0x36676b */
    if (CC_E(fl)) goto L_36676B;
    /* 36675C: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 36675F: mov edx, esi */
    edx = esi;
    /* 366761: call 0x367c0b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00367C0B)(ecx, edx);
    /* 366766: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 366769: jmp 0x366775 */
    goto L_366775;
L_36676B: ;
    /* 36676B: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 36676E: mov edx, esi */
    edx = esi;
    /* 366770: call 0x367af1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00367AF1)(ecx, edx);
L_366775: ;
    /* 366775: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 366779: jl 0x366780 */
    if (CC_L(fl)) goto L_366780;
    /* 36677B: mov dword ptr [ebx + 0x10], esi */
    U32((ebx + 0x10u), 0) = (uint32_t)(esi);
    /* 36677E: jmp 0x366792 */
    goto L_366792;
L_366780: ;
    /* 366780: and dword ptr [ebx + 0x10], 0 */
    U32((ebx + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 366784: mov eax, dword ptr [0x755048] */
    eax = U32(0x00755048u, 0);
    /* 366789: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 36678C: mov dword ptr [0x755048], esi */
    U32(0x00755048u, 0) = (uint32_t)(esi);
L_366792: ;
    /* 366792: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 366795: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 366798: mov dword ptr [ebx + 4], esi */
    U32((ebx + 0x4u), 0) = (uint32_t)(esi);
    /* 36679B: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 3667A1: mov eax, esi */
    eax = esi;
    /* 3667A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3667A4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3667A5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3667A6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
