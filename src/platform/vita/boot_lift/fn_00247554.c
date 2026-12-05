/* 0x00247554 — elevado automáticamente de 493 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002479BD(void);
extern void fn_00247AAC(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00247554(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6453);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_247554: ;
    /* 247554: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247555: mov ebp, esp */
    ebp = esp;
    /* 247557: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24755A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24755D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24755E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24755F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 247561: mov esi, eax */
    esi = eax;
    /* 247563: and esi, 0x1f */
    esi = lf_logic(&fl, esi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 247566: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247567: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 247569: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 24756C: je 0x247582 */
    if (CC_E(fl)) goto L_247582;
    /* 24756E: test byte ptr [ebp + 0x10], bl */
    (void)lf_logic(&fl, U8((ebp + 0x10u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 247571: je 0x247582 */
    if (CC_E(fl)) goto L_247582;
    /* 247573: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247574: call 0x247aac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247AAC)(eax, P_U32(esp, 0));
    /* 247579: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24757A: and esi, 0xfffffff7 */
    esi = lf_logic(&fl, esi & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 24757D: jmp 0x24771f */
    goto L_24771F;
L_247582: ;
    /* 247582: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 247584: je 0x24759c */
    if (CC_E(fl)) goto L_24759C;
    /* 247586: test byte ptr [ebp + 0x10], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x10u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 24758A: je 0x24759c */
    if (CC_E(fl)) goto L_24759C;
    /* 24758C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24758E: call 0x247aac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247AAC)(eax, P_U32(esp, 0));
    /* 247593: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247594: and esi, 0xfffffffb */
    esi = lf_logic(&fl, esi & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 247597: jmp 0x24771f */
    goto L_24771F;
L_24759C: ;
    /* 24759C: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 24759E: je 0x24764e */
    if (CC_E(fl)) goto L_24764E;
    /* 2475A4: test byte ptr [ebp + 0x10], 8 */
    (void)lf_logic(&fl, U8((ebp + 0x10u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 2475A8: je 0x24764e */
    if (CC_E(fl)) goto L_24764E;
    /* 2475AE: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2475B0: call 0x247aac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247AAC)(eax, P_U32(esp, 0));
    /* 2475B5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2475B8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2475B9: mov ecx, 0xc00 */
    ecx = 0xC00u;
    /* 2475BE: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2475C0: je 0x24762a */
    if (CC_E(fl)) goto L_24762A;
    /* 2475C2: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 2475C7: je 0x247610 */
    if (CC_E(fl)) goto L_247610;
    /* 2475C9: cmp eax, 0x800 */
    (void)lf_sub(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 2475CE: je 0x2475ee */
    if (CC_E(fl)) goto L_2475EE;
    /* 2475D0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2475D2: jne 0x247646 */
    if (CC_NE(fl)) goto L_247646;
    /* 2475D4: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2475D7: fld qword ptr [ecx] */
    fp[0] = lf_ldd((ecx));
    /* 2475D9: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 2475DF: fld qword ptr [0x3c6878] */
    fp[0] = lf_ldd(0x003C6878u);
    /* 2475E5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2475E7: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2475EA: je 0x247644 */
    if (CC_E(fl)) goto L_247644;
    /* 2475EC: jmp 0x247642 */
    goto L_247642;
L_2475EE: ;
    /* 2475EE: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2475F1: fld qword ptr [ecx] */
    fp[0] = lf_ldd((ecx));
    /* 2475F3: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 2475F9: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2475FB: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2475FE: jne 0x247608 */
    if (CC_NE(fl)) goto L_247608;
L_247600: ;
    /* 247600: fld qword ptr [0x3c6868] */
    fp[0] = lf_ldd(0x003C6868u);
    /* 247606: jmp 0x247644 */
    goto L_247644;
L_247608: ;
    /* 247608: fld qword ptr [0x3c6878] */
    fp[0] = lf_ldd(0x003C6878u);
    /* 24760E: jmp 0x247642 */
    goto L_247642;
L_247610: ;
    /* 247610: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 247613: fld qword ptr [ecx] */
    fp[0] = lf_ldd((ecx));
    /* 247615: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 24761B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24761D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 247620: jne 0x24763c */
    if (CC_NE(fl)) goto L_24763C;
    /* 247622: fld qword ptr [0x3c6878] */
    fp[0] = lf_ldd(0x003C6878u);
    /* 247628: jmp 0x247644 */
    goto L_247644;
L_24762A: ;
    /* 24762A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 24762D: fld qword ptr [ecx] */
    fp[0] = lf_ldd((ecx));
    /* 24762F: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 247635: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 247637: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 24763A: je 0x247600 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_247600; }
L_24763C: ;
    /* 24763C: fld qword ptr [0x3c6868] */
    fp[0] = lf_ldd(0x003C6868u);
L_247642: ;
    /* 247642: fchs  */
    fp[0] = -fp[0];
L_247644: ;
    /* 247644: fstp qword ptr [ecx] */
    lf_std((ecx), fp[0]);
L_247646: ;
    /* 247646: and esi, 0xfffffffe */
    esi = lf_logic(&fl, esi & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 247649: jmp 0x24771f */
    goto L_24771F;
L_24764E: ;
    /* 24764E: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 247650: je 0x24771f */
    if (CC_E(fl)) goto L_24771F;
    /* 247656: test byte ptr [ebp + 0x10], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0x10u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 24765A: je 0x24771f */
    if (CC_E(fl)) goto L_24771F;
    /* 247660: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 247662: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 247664: je 0x247668 */
    if (CC_E(fl)) goto L_247668;
    /* 247666: mov esi, ebx */
    esi = ebx;
L_247668: ;
    /* 247668: fld qword ptr [0x36c480] */
    fp[0] = lf_ldd(0x0036C480u);
    /* 24766E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24766F: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 247672: fld qword ptr [edi] */
    fp[1] = lf_ldd((edi));
    /* 247674: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 247676: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 247678: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 24767B: jnp 0x247709 */
    if (CC_NP(fl)) goto L_247709;
    /* 247681: fld qword ptr [edi] */
    fp[0] = lf_ldd((edi));
    /* 247683: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 247686: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247687: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247688: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247689: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 24768C: call 0x2479bd */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u)fn_002479BD)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 247691: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 247694: fst qword ptr [ebp - 0x10] */
    lf_std((ebp + 0xFFFFFFF0u), fp[0]);
    /* 247697: add ecx, 0xfffffa00 */
    ecx = lf_add(&fl, ecx, 0xFFFFFA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 24769D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2476A0: cmp ecx, 0xfffffbce */
    (void)lf_sub(&fl, ecx, 0xFFFFFBCEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2476A6: jge 0x2476b2 */
    if (CC_GE(fl)) goto L_2476B2;
    /* 2476A8: fmul qword ptr [0x36c480] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x0036C480u));
    /* 2476AE: mov esi, ebx */
    esi = ebx;
    /* 2476B0: jmp 0x247705 */
    goto L_247705;
L_2476B2: ;
    /* 2476B2: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 2476B8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2476BA: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2476BD: jp 0x2476c3 */
    if (CC_P(fl)) goto L_2476C3;
    /* 2476BF: mov edx, ebx */
    edx = ebx;
    /* 2476C1: jmp 0x2476c5 */
    goto L_2476C5;
L_2476C3: ;
    /* 2476C3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_2476C5: ;
    /* 2476C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2476C7: mov al, byte ptr [ebp - 0xa] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF6u), 0));
    /* 2476CA: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2476CD: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2476D0: mov word ptr [ebp - 0xa], ax */
    U16((ebp + 0xFFFFFFF6u), 0) = (uint16_t)(LO16(eax));
    /* 2476D4: mov eax, 0xfffffc03 */
    eax = 0xFFFFFC03u;
    /* 2476D9: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2476DB: jge 0x2476fc */
    if (CC_GE(fl)) goto L_2476FC;
    /* 2476DD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_2476DF: ;
    /* 2476DF: test byte ptr [ebp - 0x10], bl */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFF0u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 2476E2: je 0x2476ea */
    if (CC_E(fl)) goto L_2476EA;
    /* 2476E4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2476E6: jne 0x2476ea */
    if (CC_NE(fl)) goto L_2476EA;
    /* 2476E8: mov esi, ebx */
    esi = ebx;
L_2476EA: ;
    /* 2476EA: shr dword ptr [ebp - 0x10], 1 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2476ED: test byte ptr [ebp - 0xc], bl */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFF4u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 2476F0: je 0x2476f6 */
    if (CC_E(fl)) goto L_2476F6;
    /* 2476F2: or byte ptr [ebp - 0xd], 0x80 */
    U8((ebp + 0xFFFFFFF3u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFF3u), 0) | 0x80u, 0xFFu, 0x80u));
L_2476F6: ;
    /* 2476F6: shr dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2476F9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2476FA: jne 0x2476df */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2476DF; }
L_2476FC: ;
    /* 2476FC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2476FE: fld qword ptr [ebp - 0x10] */
    fp[0] = lf_ldd((ebp + 0xFFFFFFF0u));
    /* 247701: je 0x247705 */
    if (CC_E(fl)) goto L_247705;
    /* 247703: fchs  */
    fp[0] = -fp[0];
L_247705: ;
    /* 247705: fstp qword ptr [edi] */
    lf_std((edi), fp[0]);
    /* 247707: jmp 0x24770b */
    goto L_24770B;
L_247709: ;
    /* 247709: mov esi, ebx */
    esi = ebx;
L_24770B: ;
    /* 24770B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24770D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24770E: je 0x247718 */
    if (CC_E(fl)) goto L_247718;
    /* 247710: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 247712: call 0x247aac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247AAC)(eax, P_U32(esp, 0));
    /* 247717: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_247718: ;
    /* 247718: and dword ptr [ebp - 4], 0xfffffffd */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
    /* 24771C: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_24771F: ;
    /* 24771F: test byte ptr [ebp + 8], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 247723: je 0x247736 */
    if (CC_E(fl)) goto L_247736;
    /* 247725: test byte ptr [ebp + 0x10], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0x10u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 247729: je 0x247736 */
    if (CC_E(fl)) goto L_247736;
    /* 24772B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 24772D: call 0x247aac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247AAC)(eax, P_U32(esp, 0));
    /* 247732: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247733: and esi, 0xffffffef */
    esi = lf_logic(&fl, esi & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
L_247736: ;
    /* 247736: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247738: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24773A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24773B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 24773E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24773F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 247740: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
