/* 0x001D6436 — elevado automáticamente de 1816 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/
extern uint32_t xb_ho_esi; /*HIDOUT*/
extern void fn_001D4B82(void);
extern void fn_001D4C7C(void);
extern void fn_001D4D27(void);
extern void fn_001D5AC7(void);
extern void fn_001D6242(void);
extern void fn_001D6B4E(void);
extern void fn_00244650(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D6436(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4390);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = xb_ho_esi; /*HIDOUT*/
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 608 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D6436: ;
    /* 1D6436: push 0x13c */
    esp -= 4;
    P_U32(esp, 0) = 0x13Cu;
    /* 1D643B: push 0x36c368 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C368u;
    /* 1D6440: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 1D6445: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D6448: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 1D644B: mov byte ptr [ebp - 0x1d], 0 */
    U8((ebp + 0xFFFFFFE3u), 0) = (uint8_t)(0x0u);
    /* 1D644F: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1D6452: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6454: je 0x1d646a */
    if (CC_E(fl)) goto L_1D646A;
    /* 1D6456: mov dword ptr [ebp - 0x74], esi */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(esi);
    /* 1D6459: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1D645C: or dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D645F: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1D6462: cmp edx, 0x7fffffff */
    (void)lf_sub(&fl, edx, 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6468: jbe 0x1d6471 */
    if (CC_BE(fl)) goto L_1D6471;
L_1D646A: ;
    /* 1D646A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D646C: jmp 0x1d6b46 */
    goto L_1D6B46;
L_1D6471: ;
    /* 1D6471: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6473: jne 0x1d6476 */
    if (CC_NE(fl)) goto L_1D6476;
    /* 1D6475: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D6476: ;
    /* 1D6476: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 1D6479: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D647B: and ecx, dword ptr [eax + 0x54] */
    ecx = lf_logic(&fl, ecx & U32((eax + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D647E: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 1D6481: test dword ptr [ebp + 0xc], 0x3c000100 */
    (void)lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x3C000100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6488: jne 0x1d6499 */
    if (CC_NE(fl)) goto L_1D6499;
    /* 1D648A: cmp dword ptr [eax + 0x17c], 0 */
    (void)lf_sub(&fl, U32((eax + 0x17Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6491: jne 0x1d6499 */
    if (CC_NE(fl)) goto L_1D6499;
    /* 1D6493: test byte ptr [esi - 0xb], 2 */
    (void)lf_logic(&fl, U8((esi + 0xFFFFFFF5u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D6497: je 0x1d649f */
    if (CC_E(fl)) goto L_1D649F;
L_1D6499: ;
    /* 1D6499: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D649C: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
L_1D649F: ;
    /* 1D649F: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D64A3: test byte ptr [ebp + 0xc], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1D64A7: jne 0x1d64bd */
    if (CC_NE(fl)) goto L_1D64BD;
    /* 1D64A9: push dword ptr [eax + 0x580] */
    { uint32_t lf_v = U32((eax + 0x580u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D64AF: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D64B5: mov byte ptr [ebp - 0x1d], 1 */
    U8((ebp + 0xFFFFFFE3u), 0) = (uint8_t)(0x1u);
    /* 1D64B9: xor dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) ^ 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_1D64BD: ;
    /* 1D64BD: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 1D64C4: lea ebx, [esi - 0x10] */
    ebx = (esi + 0xFFFFFFF0u);
    /* 1D64C7: mov dword ptr [ebp - 0x64], ebx */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(ebx);
    /* 1D64CA: mov al, byte ptr [ebx + 5] */
    SET_LO8(eax, U8((ebx + 0x5u), 0));
    /* 1D64CD: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1D64CF: je 0x1d6acd */
    if (CC_E(fl)) goto L_1D6ACD;
    /* 1D64D5: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 1D64D7: and cl, 8 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u));
    /* 1D64DA: je 0x1d6511 */
    if (CC_E(fl)) goto L_1D6511;
    /* 1D64DC: lea edx, [ebx - 0x20] */
    edx = (ebx + 0xFFFFFFE0u);
    /* 1D64DF: mov dword ptr [ebp - 0xf0], edx */
    U32((ebp + 0xFFFFFF10u), 0) = (uint32_t)(edx);
    /* 1D64E5: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 1D64E8: mov esi, dword ptr [edx + 0x18] */
    esi = U32((edx + 0x18u), 0);
    /* 1D64EB: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D64ED: mov dword ptr [ebp - 0x30], esi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(esi);
    /* 1D64F0: lea edx, [eax + esi] */
    edx = (eax + esi);
    /* 1D64F3: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D64F6: mov dword ptr [ebp - 0x50], edx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(edx);
    /* 1D64F9: add dword ptr [ebp - 0x1c], 0x20 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D64FD: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D6500: add edi, 0xfff */
    edi = lf_add(&fl, edi, 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6506: and edi, 0xfffff000 */
    edi = lf_logic(&fl, edi & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D650C: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 1D650F: jmp 0x1d6527 */
    goto L_1D6527;
L_1D6511: ;
    /* 1D6511: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 1D6514: mov edx, eax */
    edx = eax;
    /* 1D6516: mov dword ptr [ebp - 0x50], edx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(edx);
    /* 1D6519: movzx edi, byte ptr [ebx + 6] */
    edi = U8((ebx + 0x6u), 0);
    /* 1D651D: mov esi, edx */
    esi = edx;
    /* 1D651F: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6522: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6524: mov dword ptr [ebp - 0x30], esi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(esi);
L_1D6527: ;
    /* 1D6527: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D652A: shr edi, 4 */
    edi = lf_shr(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D652D: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 1D6530: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6532: ja 0x1d691a */
    if (CC_A(fl)) goto L_1D691A;
    /* 1D6538: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D6539: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D653B: jne 0x1d6544 */
    if (CC_NE(fl)) goto L_1D6544;
    /* 1D653D: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 1D6540: add dword ptr [ebp - 0x1c], 0x10 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
L_1D6544: ;
    /* 1D6544: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D6546: je 0x1d6553 */
    if (CC_E(fl)) goto L_1D6553;
    /* 1D6548: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D654B: sub eax, dword ptr [ebp + 0x14] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D654E: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 1D6551: jmp 0x1d657f */
    goto L_1D657F;
L_1D6553: ;
    /* 1D6553: test byte ptr [ebx + 5], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x5u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D6557: je 0x1d6576 */
    if (CC_E(fl)) goto L_1D6576;
    /* 1D6559: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D655C: lea eax, [eax + ebx - 0x10] */
    eax = (eax + ebx + 0xFFFFFFF0u);
    /* 1D6560: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* 1D6563: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1D6566: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6569: lea edi, [ecx + ebx - 0x10] */
    edi = (ecx + ebx + 0xFFFFFFF0u);
    /* 1D656D: mov dword ptr [ebp - 0x6c], edi */
    U32((ebp + 0xFFFFFF94u), 0) = (uint32_t)(edi);
    /* 1D6570: mov esi, eax */
    esi = eax;
    /* 1D6572: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1D6573: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1D6574: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1D6575: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_1D6576: ;
    /* 1D6576: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D6579: sub eax, dword ptr [ebp + 0x14] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D657C: mov byte ptr [ebx + 6], al */
    U8((ebx + 0x6u), 0) = (uint8_t)(LO8(eax));
L_1D657F: ;
    /* 1D657F: mov esi, dword ptr [ebp - 0x30] */
    esi = U32((ebp + 0xFFFFFFD0u), 0);
    /* 1D6582: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1D6585: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6587: jbe 0x1d65a6 */
    if (CC_BE(fl)) goto L_1D65A6;
    /* 1D6589: test byte ptr [ebp + 0xc], 8 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1D658D: je 0x1d65a6 */
    if (CC_E(fl)) goto L_1D65A6;
    /* 1D658F: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6591: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6593: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1D6596: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6598: mov esi, ecx */
    esi = ecx;
    /* 1D659A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D659D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D659F: mov ecx, esi */
    ecx = esi;
    /* 1D65A1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D65A4: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_1D65A6: ;
    /* 1D65A6: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1D65A9: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D65AB: je 0x1d6a6c */
    if (CC_E(fl)) goto L_1D6A6C;
    /* 1D65B1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D65B3: mov al, byte ptr [ebx + 5] */
    SET_LO8(eax, U8((ebx + 0x5u), 0));
    /* 1D65B6: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D65B9: mov byte ptr [ebp - 0x39], al */
    U8((ebp + 0xFFFFFFC7u), 0) = (uint8_t)(LO8(eax));
    /* 1D65BC: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 1D65BE: je 0x1d6606 */
    if (CC_E(fl)) goto L_1D6606;
    /* 1D65C0: add ebx, -0x20 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D65C3: mov dword ptr [ebp - 0x98], ebx */
    U32((ebp + 0xFFFFFF68u), 0) = (uint32_t)(ebx);
    /* 1D65C9: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D65CC: lea ecx, [ebx + eax] */
    ecx = (ebx + eax);
    /* 1D65CF: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 1D65D2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D65D5: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D65D7: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 1D65DA: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 1D65DF: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D65E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D65E3: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D65E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D65E7: call dword ptr [0x36bca4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D65ED: mov dword ptr [ebp - 0xf8], eax */
    U32((ebp + 0xFFFFFF08u), 0) = (uint32_t)(eax);
    /* 1D65F3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D65F5: jl 0x1d6a6c */
    if (CC_L(fl)) goto L_1D6A6C;
    /* 1D65FB: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D65FE: sub dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6601: jmp 0x1d6a6c */
    goto L_1D6A6C;
L_1D6606: ;
    /* 1D6606: mov esi, ecx */
    esi = ecx;
    /* 1D6608: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D660B: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D660D: mov dword ptr [ebp - 0xf4], esi */
    U32((ebp + 0xFFFFFF0Cu), 0) = (uint32_t)(esi);
    /* 1D6613: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1D6616: mov word ptr [esi + 2], cx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 1D661A: mov dl, byte ptr [ebx + 4] */
    SET_LO8(edx, U8((ebx + 0x4u), 0));
    /* 1D661D: mov byte ptr [esi + 4], dl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* 1D6620: movzx edi, word ptr [ebx] */
    edi = U16((ebx), 0);
    /* 1D6623: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6625: mov dword ptr [ebp - 0x78], edi */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(edi);
    /* 1D6628: mov word ptr [ebx], cx */
    U16((ebx), 0) = (uint16_t)(LO16(ecx));
    /* 1D662B: mov cl, byte ptr [ebx + 5] */
    SET_LO8(ecx, U8((ebx + 0x5u), 0));
    /* 1D662E: and cl, 0xef */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xEFu, 0xFFu, 0x80u));
    /* 1D6631: mov byte ptr [ebx + 5], cl */
    U8((ebx + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D6634: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1D6636: je 0x1d66df */
    if (CC_E(fl)) goto L_1D66DF;
    /* 1D663C: movzx ecx, byte ptr [esi + 4] */
    ecx = U8((esi + 0x4u), 0);
    /* 1D6640: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D6643: mov ecx, dword ptr [eax + ecx*4 + 0x60] */
    ecx = U32((eax + ecx * 4 + 0x60u), 0);
    /* 1D6647: mov dword ptr [ebp - 0xa4], ecx */
    U32((ebp + 0xFFFFFF5Cu), 0) = (uint32_t)(ecx);
    /* 1D664D: mov dword ptr [ecx + 0x40], esi */
    U32((ecx + 0x40u), 0) = (uint32_t)(esi);
    /* 1D6650: mov word ptr [esi], di */
    U16((esi), 0) = (uint16_t)(LO16(edi));
    /* 1D6653: mov cl, byte ptr [esi + 5] */
    SET_LO8(ecx, U8((esi + 0x5u), 0));
    /* 1D6656: and cl, 0xf8 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF8u, 0xFFu, 0x80u));
    /* 1D6659: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D665C: cmp di, 0x80 */
    (void)lf_sub(&fl, LO16(edi), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D6661: jae 0x1d66a4 */
    if (CC_AE(fl)) goto L_1D66A4;
    /* 1D6663: movzx ecx, di */
    ecx = LO16(edi);
    /* 1D6666: lea eax, [eax + ecx*8 + 0x180] */
    eax = (eax + ecx * 8 + 0x180u);
    /* 1D666D: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 1D6670: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6672: jne 0x1d66cb */
    if (CC_NE(fl)) goto L_1D66CB;
    /* 1D6674: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D6677: mov edx, ecx */
    edx = ecx;
    /* 1D6679: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D667C: mov dword ptr [ebp - 0xd4], edx */
    U32((ebp + 0xFFFFFF2Cu), 0) = (uint32_t)(edx);
    /* 1D6682: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6685: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6687: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D6688: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D668A: mov dword ptr [ebp - 0xac], ebx */
    U32((ebp + 0xFFFFFF54u), 0) = (uint32_t)(ebx);
    /* 1D6690: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1D6693: lea ecx, [edx + ecx + 0x160] */
    ecx = (edx + ecx + 0x160u);
    /* 1D669A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D669C: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1D669E: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D66A0: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1D66A2: jmp 0x1d66cb */
    goto L_1D66CB;
L_1D66A4: ;
    /* 1D66A4: lea edx, [eax + 0x180] */
    edx = (eax + 0x180u);
    /* 1D66AA: mov dword ptr [ebp - 0x40], edx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(edx);
    /* 1D66AD: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
L_1D66AF: ;
    /* 1D66AF: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* 1D66B2: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D66B4: je 0x1d66c8 */
    if (CC_E(fl)) goto L_1D66C8;
    /* 1D66B6: lea ecx, [eax - 8] */
    ecx = (eax + 0xFFFFFFF8u);
    /* 1D66B9: mov dword ptr [ebp - 0xec], ecx */
    U32((ebp + 0xFFFFFF14u), 0) = (uint32_t)(ecx);
    /* 1D66BF: cmp di, word ptr [ecx] */
    (void)lf_sub(&fl, LO16(edi), U16((ecx), 0), 0xFFFFu, 0x8000u);
    /* 1D66C2: jbe 0x1d66c8 */
    if (CC_BE(fl)) goto L_1D66C8;
    /* 1D66C4: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D66C6: jmp 0x1d66af */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D66AF; }
L_1D66C8: ;
    /* 1D66C8: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
L_1D66CB: ;
    /* 1D66CB: mov dword ptr [ebp - 0xb4], eax */
    U32((ebp + 0xFFFFFF4Cu), 0) = (uint32_t)(eax);
    /* 1D66D1: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1D66D4: mov dword ptr [ebp - 0xdc], edx */
    U32((ebp + 0xFFFFFF24u), 0) = (uint32_t)(edx);
    /* 1D66DA: jmp 0x1d68f3 */
    goto L_1D68F3;
L_1D66DF: ;
    /* 1D66DF: mov eax, edi */
    eax = edi;
    /* 1D66E1: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D66E4: lea ebx, [eax + esi] */
    ebx = (eax + esi);
    /* 1D66E7: mov dword ptr [ebp - 0xbc], ebx */
    U32((ebp + 0xFFFFFF44u), 0) = (uint32_t)(ebx);
    /* 1D66ED: mov al, byte ptr [ebx + 5] */
    SET_LO8(eax, U8((ebx + 0x5u), 0));
    /* 1D66F0: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1D66F2: je 0x1d6790 */
    if (CC_E(fl)) goto L_1D6790;
    /* 1D66F8: mov word ptr [esi], di */
    U16((esi), 0) = (uint16_t)(LO16(edi));
    /* 1D66FB: mov word ptr [ebx + 2], di */
    U16((ebx + 0x2u), 0) = (uint16_t)(LO16(edi));
    /* 1D66FF: mov al, byte ptr [esi + 5] */
    SET_LO8(eax, U8((esi + 0x5u), 0));
    /* 1D6702: and al, 0xf8 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xF8u, 0xFFu, 0x80u));
    /* 1D6704: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1D6707: cmp di, 0x80 */
    (void)lf_sub(&fl, LO16(edi), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D670C: jae 0x1d6752 */
    if (CC_AE(fl)) goto L_1D6752;
    /* 1D670E: movzx eax, di */
    eax = LO16(edi);
    /* 1D6711: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1D6714: lea eax, [ecx + eax*8 + 0x180] */
    eax = (ecx + eax * 8 + 0x180u);
    /* 1D671B: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 1D671E: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6720: jne 0x1d677c */
    if (CC_NE(fl)) goto L_1D677C;
    /* 1D6722: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D6725: mov edx, ecx */
    edx = ecx;
    /* 1D6727: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D672A: mov dword ptr [ebp - 0xfc], edx */
    U32((ebp + 0xFFFFFF04u), 0) = (uint32_t)(edx);
    /* 1D6730: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6733: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6735: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D6736: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D6738: mov dword ptr [ebp - 0xc4], ebx */
    U32((ebp + 0xFFFFFF3Cu), 0) = (uint32_t)(ebx);
    /* 1D673E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1D6741: lea ecx, [edx + ecx + 0x160] */
    ecx = (edx + ecx + 0x160u);
    /* 1D6748: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D674A: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1D674C: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D674E: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1D6750: jmp 0x1d677c */
    goto L_1D677C;
L_1D6752: ;
    /* 1D6752: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1D6755: add edx, 0x180 */
    edx = lf_add(&fl, edx, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D675B: mov dword ptr [ebp - 0x48], edx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(edx);
    /* 1D675E: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
L_1D6760: ;
    /* 1D6760: mov dword ptr [ebp - 0x70], eax */
    U32((ebp + 0xFFFFFF90u), 0) = (uint32_t)(eax);
    /* 1D6763: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6765: je 0x1d6779 */
    if (CC_E(fl)) goto L_1D6779;
    /* 1D6767: lea ecx, [eax - 8] */
    ecx = (eax + 0xFFFFFFF8u);
    /* 1D676A: mov dword ptr [ebp - 0xe4], ecx */
    U32((ebp + 0xFFFFFF1Cu), 0) = (uint32_t)(ecx);
    /* 1D6770: cmp di, word ptr [ecx] */
    (void)lf_sub(&fl, LO16(edi), U16((ecx), 0), 0xFFFFu, 0x8000u);
    /* 1D6773: jbe 0x1d6779 */
    if (CC_BE(fl)) goto L_1D6779;
    /* 1D6775: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D6777: jmp 0x1d6760 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D6760; }
L_1D6779: ;
    /* 1D6779: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
L_1D677C: ;
    /* 1D677C: mov dword ptr [ebp - 0xcc], eax */
    U32((ebp + 0xFFFFFF34u), 0) = (uint32_t)(eax);
    /* 1D6782: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1D6785: mov dword ptr [ebp - 0x9c], edx */
    U32((ebp + 0xFFFFFF64u), 0) = (uint32_t)(edx);
    /* 1D678B: jmp 0x1d68f3 */
    goto L_1D68F3;
L_1D6790: ;
    /* 1D6790: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1D6793: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1D6796: mov dword ptr [ebp - 0xa0], eax */
    U32((ebp + 0xFFFFFF60u), 0) = (uint32_t)(eax);
    /* 1D679C: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 1D679F: mov dword ptr [ebp - 0xa8], ecx */
    U32((ebp + 0xFFFFFF58u), 0) = (uint32_t)(ecx);
    /* 1D67A5: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D67A7: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D67AA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D67AC: jne 0x1d67f0 */
    if (CC_NE(fl)) goto L_1D67F0;
    /* 1D67AE: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 1D67B1: cmp ax, 0x80 */
    (void)lf_sub(&fl, LO16(eax), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D67B5: jae 0x1d67f0 */
    if (CC_AE(fl)) goto L_1D67F0;
    /* 1D67B7: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1D67BA: mov eax, ecx */
    eax = ecx;
    /* 1D67BC: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D67BF: mov dword ptr [ebp - 0xb0], eax */
    U32((ebp + 0xFFFFFF50u), 0) = (uint32_t)(eax);
    /* 1D67C5: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D67C8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D67CA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D67CB: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D67CD: mov dword ptr [ebp - 0x60], edx */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(edx);
    /* 1D67D0: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1D67D3: lea eax, [eax + edx + 0x160] */
    eax = (eax + edx + 0x160u);
    /* 1D67DA: mov dword ptr [ebp - 0x88], eax */
    U32((ebp + 0xFFFFFF78u), 0) = (uint32_t)(eax);
    /* 1D67E0: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 1D67E3: xor eax, dword ptr [ebp - 0x60] */
    eax = lf_logic(&fl, eax ^ U32((ebp + 0xFFFFFFA0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D67E6: mov ecx, dword ptr [ebp - 0x88] */
    ecx = U32((ebp + 0xFFFFFF78u), 0);
    /* 1D67EC: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1D67EE: jmp 0x1d67f3 */
    goto L_1D67F3;
L_1D67F0: ;
    /* 1D67F0: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
L_1D67F3: ;
    /* 1D67F3: mov cl, byte ptr [ebx + 5] */
    SET_LO8(ecx, U8((ebx + 0x5u), 0));
    /* 1D67F6: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1D67F9: je 0x1d6830 */
    if (CC_E(fl)) goto L_1D6830;
    /* 1D67FB: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 1D67FE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6801: sub eax, 0x18 */
    eax = lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6804: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
    /* 1D6807: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1D680A: je 0x1d6817 */
    if (CC_E(fl)) goto L_1D6817;
    /* 1D680C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D680F: jbe 0x1d6817 */
    if (CC_BE(fl)) goto L_1D6817;
    /* 1D6811: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6814: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
L_1D6817: ;
    /* 1D6817: push 0xfeeefeee */
    esp -= 4;
    P_U32(esp, 0) = 0xFEEEFEEEu;
    /* 1D681C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D681D: lea eax, [ebx + 0x18] */
    eax = (ebx + 0x18u);
    /* 1D6820: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6821: call dword ptr [0x36bcac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCACu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D6827: mov dword ptr [ebp - 0xb8], eax */
    U32((ebp + 0xFFFFFF48u), 0) = (uint32_t)(eax);
    /* 1D682D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
L_1D6830: ;
    /* 1D6830: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 1D6833: sub dword ptr [edx + 0x30], eax */
    U32((edx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((edx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6836: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 1D6839: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D683B: mov dword ptr [ebp - 0x78], edi */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(edi);
    /* 1D683E: cmp edi, 0xff00 */
    (void)lf_sub(&fl, edi, 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6844: ja 0x1d690b */
    if (CC_A(fl)) goto L_1D690B;
    /* 1D684A: mov word ptr [esi], di */
    U16((esi), 0) = (uint16_t)(LO16(edi));
    /* 1D684D: test byte ptr [esi + 5], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D6851: jne 0x1d685f */
    if (CC_NE(fl)) goto L_1D685F;
    /* 1D6853: mov eax, edi */
    eax = edi;
    /* 1D6855: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6858: mov word ptr [eax + esi + 2], di */
    U16((eax + esi + 0x2u), 0) = (uint16_t)(LO16(edi));
    /* 1D685D: jmp 0x1d6870 */
    goto L_1D6870;
L_1D685F: ;
    /* 1D685F: movzx eax, byte ptr [esi + 4] */
    eax = U8((esi + 0x4u), 0);
    /* 1D6863: mov eax, dword ptr [edx + eax*4 + 0x60] */
    eax = U32((edx + eax * 4 + 0x60u), 0);
    /* 1D6867: mov dword ptr [ebp - 0xc0], eax */
    U32((ebp + 0xFFFFFF40u), 0) = (uint32_t)(eax);
    /* 1D686D: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
L_1D6870: ;
    /* 1D6870: mov al, byte ptr [esi + 5] */
    SET_LO8(eax, U8((esi + 0x5u), 0));
    /* 1D6873: and al, 0xf8 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xF8u, 0xFFu, 0x80u));
    /* 1D6875: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1D6878: cmp di, 0x80 */
    (void)lf_sub(&fl, LO16(edi), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D687D: jae 0x1d68bd */
    if (CC_AE(fl)) goto L_1D68BD;
    /* 1D687F: movzx eax, di */
    eax = LO16(edi);
    /* 1D6882: lea eax, [edx + eax*8 + 0x180] */
    eax = (edx + eax * 8 + 0x180u);
    /* 1D6889: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 1D688C: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D688E: jne 0x1d68e4 */
    if (CC_NE(fl)) goto L_1D68E4;
    /* 1D6890: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D6893: mov ebx, ecx */
    ebx = ecx;
    /* 1D6895: shr ebx, 3 */
    ebx = lf_shr(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6898: mov dword ptr [ebp - 0x54], ebx */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(ebx);
    /* 1D689B: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D689E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D68A0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D68A1: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D68A3: mov dword ptr [ebp - 0xc8], ebx */
    U32((ebp + 0xFFFFFF38u), 0) = (uint32_t)(ebx);
    /* 1D68A9: mov ecx, dword ptr [ebp - 0x54] */
    ecx = U32((ebp + 0xFFFFFFACu), 0);
    /* 1D68AC: lea edx, [ecx + edx + 0x160] */
    edx = (ecx + edx + 0x160u);
    /* 1D68B3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D68B5: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 1D68B7: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D68B9: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 1D68BB: jmp 0x1d68e4 */
    goto L_1D68E4;
L_1D68BD: ;
    /* 1D68BD: add edx, 0x180 */
    edx = lf_add(&fl, edx, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D68C3: mov dword ptr [ebp - 0x44], edx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(edx);
    /* 1D68C6: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
L_1D68C8: ;
    /* 1D68C8: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 1D68CB: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D68CD: je 0x1d68e1 */
    if (CC_E(fl)) goto L_1D68E1;
    /* 1D68CF: lea ecx, [eax - 8] */
    ecx = (eax + 0xFFFFFFF8u);
    /* 1D68D2: mov dword ptr [ebp - 0xd0], ecx */
    U32((ebp + 0xFFFFFF30u), 0) = (uint32_t)(ecx);
    /* 1D68D8: cmp di, word ptr [ecx] */
    (void)lf_sub(&fl, LO16(edi), U16((ecx), 0), 0xFFFFu, 0x8000u);
    /* 1D68DB: jbe 0x1d68e1 */
    if (CC_BE(fl)) goto L_1D68E1;
    /* 1D68DD: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D68DF: jmp 0x1d68c8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D68C8; }
L_1D68E1: ;
    /* 1D68E1: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
L_1D68E4: ;
    /* 1D68E4: mov dword ptr [ebp - 0xd8], eax */
    U32((ebp + 0xFFFFFF28u), 0) = (uint32_t)(eax);
    /* 1D68EA: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1D68ED: mov dword ptr [ebp - 0xe0], edx */
    U32((ebp + 0xFFFFFF20u), 0) = (uint32_t)(edx);
L_1D68F3: ;
    /* 1D68F3: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 1D68F6: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D68F8: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 1D68FB: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1D68FD: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D6900: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 1D6903: add dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x30u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6906: jmp 0x1d6a6c */
    goto L_1D6A6C;
L_1D690B: ;
    /* 1D690B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D690C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D690D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6910: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D6915: jmp 0x1d6a6c */
    goto L_1D6A6C;
L_1D691A: ;
    /* 1D691A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D691C: jne 0x1d6939 */
    if (CC_NE(fl)) goto L_1D6939;
    /* 1D691E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D691F: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6922: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6923: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6926: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6929: call 0x1d4d27 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D4D27)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D692E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D6930: jne 0x1d6a6c */
    if (CC_NE(fl)) goto L_1D6A6C;
    /* 1D6936: mov esi, dword ptr [ebp - 0x30] */
    esi = U32((ebp + 0xFFFFFFD0u), 0);
L_1D6939: ;
    /* 1D6939: test byte ptr [ebp + 0xc], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D693D: je 0x1d6948 */
    if (CC_E(fl)) goto L_1D6948;
    /* 1D693F: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6943: jmp 0x1d6a6c */
    goto L_1D6A6C;
L_1D6948: ;
    /* 1D6948: and word ptr [ebp + 0xe], 0xc003 */
    U16((ebp + 0xEu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xEu), 0) & 0xC003u, 0xFFFFu, 0x8000u));
    /* 1D694E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6950: mov al, byte ptr [ebx + 5] */
    SET_LO8(eax, U8((ebx + 0x5u), 0));
    /* 1D6953: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1D6955: je 0x1d69b6 */
    if (CC_E(fl)) goto L_1D69B6;
    /* 1D6957: and byte ptr [ebp + 0xd], 0xf1 */
    U8((ebp + 0xDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xDu), 0) & 0xF1u, 0xFFu, 0x80u));
    /* 1D695B: and eax, 0xe0 */
    eax = lf_logic(&fl, eax & 0xE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6960: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6963: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6966: or dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6969: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D696A: call 0x1d4c7c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4C7C)(P_U32(esp, 0));
    esp += 4;
    /* 1D696F: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* 1D6972: mov dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x2u);
    /* 1D6979: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 1D697D: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1D6980: je 0x1d698f */
    if (CC_E(fl)) goto L_1D698F;
    /* 1D6982: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 1D6984: js 0x1d698f */
    if (CC_S(fl)) goto L_1D698F;
    /* 1D6986: movzx eax, ax */
    eax = LO16(eax);
    /* 1D6989: shl eax, 0x12 */
    eax = lf_shl(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D698C: or dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
L_1D698F: ;
    /* 1D698F: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 1D6996: jmp 0x1d69c6 */
    goto L_1D69C6;
L_1D69B6: ;
    /* 1D69B6: mov al, byte ptr [ebx + 7] */
    SET_LO8(eax, U8((ebx + 0x7u), 0));
    /* 1D69B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D69BB: je 0x1d69c6 */
    if (CC_E(fl)) goto L_1D69C6;
    /* 1D69BD: movzx eax, al */
    eax = LO8(eax);
    /* 1D69C0: shl eax, 0x12 */
    eax = lf_shl(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D69C3: or dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
L_1D69C6: ;
    /* 1D69C6: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D69C9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D69CC: and eax, 0xfffffff7 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D69CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D69D0: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D69D3: call 0x1d5ac7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D5AC7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D69D8: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1D69DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D69DD: je 0x1d6a69 */
    if (CC_E(fl)) goto L_1D6A69;
    /* 1D69E3: add eax, -0x10 */
    eax = lf_add(&fl, eax, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D69E6: mov dword ptr [ebp - 0xe8], eax */
    U32((ebp + 0xFFFFFF18u), 0) = (uint32_t)(eax);
    /* 1D69EC: test byte ptr [eax + 5], 2 */
    (void)lf_logic(&fl, U8((eax + 0x5u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D69F0: je 0x1d6a1a */
    if (CC_E(fl)) goto L_1D6A1A;
    /* 1D69F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D69F3: call 0x1d4c7c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4C7C)(P_U32(esp, 0));
    esp += 4;
    /* 1D69F8: mov edi, eax */
    edi = eax;
    /* 1D69FA: mov dword ptr [ebp - 0x6c], edi */
    U32((ebp + 0xFFFFFF94u), 0) = (uint32_t)(edi);
    /* 1D69FD: test byte ptr [ebx + 5], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x5u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D6A01: je 0x1d6a14 */
    if (CC_E(fl)) goto L_1D6A14;
    /* 1D6A03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6A04: call 0x1d4c7c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4C7C)(P_U32(esp, 0));
    esp += 4;
    /* 1D6A09: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* 1D6A0C: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1D6A0F: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1D6A12: jmp 0x1d6a1a */
    goto L_1D6A1A;
L_1D6A14: ;
    /* 1D6A14: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A16: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D6A17: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D6A18: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D6A19: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
L_1D6A1A: ;
    /* 1D6A1A: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D6A1D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A1F: jb 0x1d6a23 */
    if (CC_B(fl)) goto L_1D6A23;
    /* 1D6A21: mov eax, esi */
    eax = esi;
L_1D6A23: ;
    /* 1D6A23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6A24: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6A27: push dword ptr [ebp - 0x34] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFCCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6A2A: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1D6A2F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A32: cmp dword ptr [ebp + 0x14], esi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A35: jbe 0x1d6a58 */
    if (CC_BE(fl)) goto L_1D6A58;
    /* 1D6A37: test byte ptr [ebp + 0xc], 8 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1D6A3B: je 0x1d6a58 */
    if (CC_E(fl)) goto L_1D6A58;
    /* 1D6A3D: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1D6A40: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A42: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A44: mov edx, dword ptr [ebp - 0x34] */
    edx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1D6A47: lea edi, [edx + esi] */
    edi = (edx + esi);
    /* 1D6A4A: mov edx, ecx */
    edx = ecx;
    /* 1D6A4C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A4F: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D6A51: mov ecx, edx */
    ecx = edx;
    /* 1D6A53: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A56: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_1D6A58: ;
    /* 1D6A58: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6A5B: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6A5E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6A61: call 0x1d6242 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D6242)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D6A66: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
L_1D6A69: ;
    /* 1D6A69: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_1D6A6C: ;
    /* 1D6A6C: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6A70: jne 0x1d6acd */
    if (CC_NE(fl)) goto L_1D6ACD;
    /* 1D6A72: test byte ptr [ebp + 0xc], 4 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1D6A76: je 0x1d6acd */
    if (CC_E(fl)) goto L_1D6ACD;
    /* 1D6A78: mov dword ptr [ebp - 0x14c], 0xc0000017 */
    U32((ebp + 0xFFFFFEB4u), 0) = (uint32_t)(0xC0000017u);
    /* 1D6A82: and dword ptr [ebp - 0x144], 0 */
    U32((ebp + 0xFFFFFEBCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFEBCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6A89: mov dword ptr [ebp - 0x13c], 1 */
    U32((ebp + 0xFFFFFEC4u), 0) = (uint32_t)(0x1u);
    /* 1D6A93: and dword ptr [ebp - 0x148], 0 */
    U32((ebp + 0xFFFFFEB8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFEB8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6A9A: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D6A9D: mov dword ptr [ebp - 0x138], eax */
    U32((ebp + 0xFFFFFEC8u), 0) = (uint32_t)(eax);
    /* 1D6AA3: lea eax, [ebp - 0x14c] */
    eax = (ebp + 0xFFFFFEB4u);
    /* 1D6AA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6AAA: call dword ptr [0x36bc30] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC30u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D6AB0: jmp 0x1d6acd */
    goto L_1D6ACD;
L_1D6ACD: ;
    /* 1D6ACD: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6AD1: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6AD5: call 0x1d6b4e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D6B4E)(ebp);
    /* 1D6ADA: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D6ADD: cmp dword ptr [ebp - 0x74], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF8Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6AE0: jne 0x1d6b44 */
    if (CC_NE(fl)) goto L_1D6B44;
    /* 1D6AE2: mov dword ptr [ebp - 0x94], ecx */
    U32((ebp + 0xFFFFFF6Cu), 0) = (uint32_t)(ecx);
    /* 1D6AE8: and dword ptr [ebp - 0x90], 0 */
    U32((ebp + 0xFFFFFF70u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFF70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6AEF: and dword ptr [ebp - 0x8c], 0 */
    U32((ebp + 0xFFFFFF74u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFF74u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6AF6: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D6AFC: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 1D6B02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6B04: je 0x1d6b15 */
    if (CC_E(fl)) goto L_1D6B15;
    /* 1D6B06: lea ecx, [ebp - 0x94] */
    ecx = (ebp + 0xFFFFFF6Cu);
    /* 1D6B0C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6B0D: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1D6B0F: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D6B12: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
L_1D6B15: ;
    /* 1D6B15: mov dword ptr [ebp - 0x84], ecx */
    U32((ebp + 0xFFFFFF7Cu), 0) = (uint32_t)(ecx);
    /* 1D6B1B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D6B1E: mov dword ptr [ebp - 0x80], eax */
    U32((ebp + 0xFFFFFF80u), 0) = (uint32_t)(eax);
    /* 1D6B21: and dword ptr [ebp - 0x7c], 0 */
    U32((ebp + 0xFFFFFF84u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFF84u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6B25: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D6B2B: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 1D6B31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6B33: je 0x1d6b44 */
    if (CC_E(fl)) goto L_1D6B44;
    /* 1D6B35: lea ecx, [ebp - 0x84] */
    ecx = (ebp + 0xFFFFFF7Cu);
    /* 1D6B3B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6B3C: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1D6B3E: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D6B41: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
L_1D6B44: ;
    /* 1D6B44: mov eax, ecx */
    eax = ecx;
L_1D6B46: ;
    /* 1D6B46: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 1D6B4B: ret 0x10 */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_ho_esi = esi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
