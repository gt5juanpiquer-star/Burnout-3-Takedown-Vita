/* 0x00340FFB — elevado automáticamente de 469 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C80C(void);
extern void fn_00340ED5(void);
extern void fn_003411D0(void);
extern void fn_0034BC8C(void);
extern void fn_0034BDC8(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00340FFB(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8207);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_340FFB: ;
    /* 340FFB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340FFC: mov ebp, esp */
    ebp = esp;
    /* 340FFE: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 341001: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341002: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 341005: cmp word ptr [edi + 4], 0x14 */
    (void)lf_sub(&fl, U16((edi + 0x4u), 0), 0x14u, 0xFFFFu, 0x8000u);
    /* 34100A: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34100D: jb 0x3411cb */
    if (CC_B(fl)) goto L_3411CB;
    /* 341013: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341014: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341015: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 341017: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 34101B: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 34101E: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 341020: mov ebx, eax */
    ebx = eax;
    /* 341022: and bl, 0xf0 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0xF0u, 0xFFu, 0x80u));
    /* 341025: cmp bl, 0x40 */
    (void)lf_sub(&fl, LO8(ebx), 0x40u, 0xFFu, 0x80u);
    /* 341028: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 34102A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 34102D: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 341030: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 341033: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 341036: movzx edx, dx */
    edx = LO16(edx);
    /* 341039: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 34103C: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
    /* 341042: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 341045: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 341048: mov ebx, eax */
    ebx = eax;
    /* 34104A: cmp ebx, 0x14 */
    (void)lf_sub(&fl, ebx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34104D: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 341050: jb 0x3411c9 */
    if (CC_B(fl)) goto L_3411C9;
    /* 341056: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341058: ja 0x3411c9 */
    if (CC_A(fl)) goto L_3411C9;
    /* 34105E: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* 341062: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341064: ja 0x3411c9 */
    if (CC_A(fl)) goto L_3411C9;
    /* 34106A: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 34106D: test eax, 0x80000 */
    (void)lf_logic(&fl, eax & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 341072: je 0x341086 */
    if (CC_E(fl)) goto L_341086;
    /* 341074: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 341077: cmp ecx, dword ptr [edx + 0x268] */
    (void)lf_sub(&fl, ecx, U32((edx + 0x268u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34107D: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
    /* 341083: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_341086: ;
    /* 341086: cmp ebx, 0x14 */
    (void)lf_sub(&fl, ebx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 341089: mov word ptr [edi + 4], dx */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 34108D: jbe 0x3410a2 */
    if (CC_BE(fl)) goto L_3410A2;
    /* 34108F: lea ecx, [ebx - 0x14] */
    ecx = (ebx + 0xFFFFFFECu);
    /* 341092: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 341095: shl ecx, 0x12 */
    ecx = lf_shl(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 341098: and eax, 0xff0fffff */
    eax = lf_logic(&fl, eax & 0xFF0FFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34109D: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34109F: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
L_3410A2: ;
    /* 3410A2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3410A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3410A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3410A6: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 3410AB: cmp eax, 0xffff */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3410B0: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
    /* 3410B6: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3410BA: je 0x3411c9 */
    if (CC_E(fl)) goto L_3411C9;
    /* 3410C0: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 3410C3: mov ecx, eax */
    ecx = eax;
    /* 3410C5: shr ecx, 0x18 */
    ecx = lf_shr(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3410C8: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3410CB: je 0x3410d7 */
    if (CC_E(fl)) goto L_3410D7;
    /* 3410CD: cmp dword ptr [ebp + 8], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3410D1: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
L_3410D7: ;
    /* 3410D7: cmp dword ptr [ebp - 8], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3410DB: je 0x3411c9 */
    if (CC_E(fl)) goto L_3411C9;
    /* 3410E1: test eax, 0x2000000 */
    (void)lf_logic(&fl, eax & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3410E6: jne 0x34114f */
    if (CC_NE(fl)) goto L_34114F;
    /* 3410E8: cmp byte ptr [ebp + 8], 0x7f */
    (void)lf_sub(&fl, U8((ebp + 0x8u), 0), 0x7Fu, 0xFFu, 0x80u);
    /* 3410EC: je 0x3411c9 */
    if (CC_E(fl)) goto L_3411C9;
    /* 3410F2: cmp byte ptr [ebp - 8], 0x7f */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFF8u), 0), 0x7Fu, 0xFFu, 0x80u);
    /* 3410F6: je 0x3411c9 */
    if (CC_E(fl)) goto L_3411C9;
    /* 3410FC: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3410FF: mov edx, dword ptr [edx + 0x268] */
    edx = U32((edx + 0x268u), 0);
    /* 341105: cmp dword ptr [ebp - 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341108: jne 0x341114 */
    if (CC_NE(fl)) goto L_341114;
    /* 34110A: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34110E: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
L_341114: ;
    /* 341114: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341116: jne 0x34114f */
    if (CC_NE(fl)) goto L_34114F;
    /* 341118: cmp dword ptr [ebp + 8], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34111C: je 0x34114f */
    if (CC_E(fl)) goto L_34114F;
    /* 34111E: cmp edx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341121: je 0x34114f */
    if (CC_E(fl)) goto L_34114F;
    /* 341123: mov cl, byte ptr [esi + 9] */
    SET_LO8(ecx, U8((esi + 0x9u), 0));
    /* 341126: cmp cl, 0x11 */
    (void)lf_sub(&fl, LO8(ecx), 0x11u, 0xFFu, 0x80u);
    /* 341129: jne 0x34113c */
    if (CC_NE(fl)) goto L_34113C;
    /* 34112B: lea ecx, [ebx + 8] */
    ecx = (ebx + 0x8u);
    /* 34112E: cmp dword ptr [ebp - 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341131: jb 0x34113c */
    if (CC_B(fl)) goto L_34113C;
    /* 341133: cmp word ptr [ebx + esi + 2], 0x4400 */
    (void)lf_sub(&fl, U16((ebx + esi + 0x2u), 0), 0x4400u, 0xFFFFu, 0x8000u);
    /* 34113A: je 0x34114f */
    if (CC_E(fl)) goto L_34114F;
L_34113C: ;
    /* 34113C: cmp dword ptr [ebp + 8], 0x1000000 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 341143: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
    /* 341149: cmp byte ptr [esi + 9], 0x11 */
    (void)lf_sub(&fl, U8((esi + 0x9u), 0), 0x11u, 0xFFu, 0x80u);
    /* 34114D: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
L_34114F: ;
    /* 34114F: mov cx, 0x3fff */
    SET_LO16(ecx, 0x3FFFu);
    /* 341153: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 341155: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 341157: test word ptr [esi + 6], dx */
    (void)lf_logic(&fl, U16((esi + 0x6u), 0) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 34115B: je 0x341174 */
    if (CC_E(fl)) goto L_341174;
    /* 34115D: test eax, 0x3000000 */
    (void)lf_logic(&fl, eax & 0x3000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 341162: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
    /* 341164: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341167: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34116A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34116B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34116C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34116D: call 0x3411d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_003411D0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 341172: jmp 0x3411c9 */
    goto L_3411C9;
L_341174: ;
    /* 341174: mov dl, byte ptr [esi + 9] */
    SET_LO8(edx, U8((esi + 0x9u), 0));
    /* 341177: lea ecx, [ebx + esi] */
    ecx = (ebx + esi);
    /* 34117A: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 34117D: sub ebx, dword ptr [ebp - 0x10] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341180: cmp dl, 0x11 */
    (void)lf_sub(&fl, LO8(edx), 0x11u, 0xFFu, 0x80u);
    /* 341183: jne 0x34119c */
    if (CC_NE(fl)) goto L_34119C;
    /* 341185: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341186: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341187: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34118A: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 34118D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34118E: or eax, 3 */
    eax = lf_logic(&fl, eax | 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341191: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341192: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 341195: call 0x340ed5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00340ED5)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34119A: jmp 0x3411c9 */
    goto L_3411C9;
L_34119C: ;
    /* 34119C: cmp dl, 6 */
    (void)lf_sub(&fl, LO8(edx), 0x6u, 0xFFu, 0x80u);
    /* 34119F: jne 0x3411b8 */
    if (CC_NE(fl)) goto L_3411B8;
    /* 3411A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411A3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3411A6: and eax, 0xfffffffa */
    eax = lf_logic(&fl, eax & 0xFFFFFFFAu, 0xFFFFFFFFu, 0x80000000u);
    /* 3411A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411AA: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3411AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411AE: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 3411B1: call 0x33c80c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033C80C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3411B6: jmp 0x3411c9 */
    goto L_3411C9;
L_3411B8: ;
    /* 3411B8: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 3411BB: jne 0x3411c9 */
    if (CC_NE(fl)) goto L_3411C9;
    /* 3411BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411BE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411BF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3411C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411C4: call 0x34bdc8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034BDC8)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_3411C9: ;
    /* 3411C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3411CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3411CB: ;
    /* 3411CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3411CC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3411CD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
