/* 0x00115530 — elevado automáticamente de 3700 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - `FUN_001253C0(arg)`: crash entry `FUN_00115130 @0x0011560B` passes 1 = || (`FUN_00115130 @0x00115265` → `FUN_00127180`). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001068D0(void);
extern void fn_0010E9E0(void);
extern void fn_00111B50(void);
extern void fn_00125500(void);
extern void fn_001257C0(void);
extern void fn_00127580(void);
extern void fn_00158DA0(void);
extern void fn_00246290(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_00115530(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3065);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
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
    esp = lf_base + 512 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_115530: ;
    /* 115530: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115531: mov ebp, esp */
    ebp = esp;
    /* 115533: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 115536: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* 11553C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11553D: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 115540: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 115546: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 115549: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 11554B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 11554E: mov dword ptr [esp + 0x98], ecx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ecx);
    /* 115555: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 115558: mov dword ptr [esp + 0x9c], edx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(edx);
    /* 11555F: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 115562: mov dword ptr [esp + 0xa0], ecx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(ecx);
    /* 115569: mov cl, byte ptr [ebx + 0x215] */
    SET_LO8(ecx, U8((ebx + 0x215u), 0));
    /* 11556F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115571: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 115574: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115575: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115576: mov dword ptr [esp + 0xac], edx */
    P_U32((esp + 0xACu), 0) = (uint32_t)(edx);
    /* 11557D: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 115581: jne 0x1155b8 */
    if (CC_NE(fl)) goto L_1155B8;
    /* 115583: mov dl, byte ptr [ebx + 0x2429] */
    SET_LO8(edx, U8((ebx + 0x2429u), 0));
    /* 115589: lea esp, [esp] */
    esp = (esp);
L_115590: ;
    /* 115590: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 115593: mov cl, byte ptr [esi + eax + 0xe9ca8] */
    SET_LO8(ecx, U8((esi + eax + 0xE9CA8u), 0));
    /* 11559A: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 11559D: je 0x1155af */
    if (CC_E(fl)) goto L_1155AF;
    /* 11559F: cmp cl, dl */
    (void)lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u);
    /* 1155A1: je 0x11639b */
    if (CC_E(fl)) goto L_11639B;
    /* 1155A7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1155A8: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1155AB: jl 0x115590 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_115590; }
    /* 1155AD: jmp 0x1155bb */
    goto L_1155BB;
L_1155AF: ;
    /* 1155AF: mov byte ptr [eax + esi + 0xe9ca8], dl */
    U8((eax + esi + 0xE9CA8u), 0) = (uint8_t)(LO8(edx));
    /* 1155B6: jmp 0x1155bb */
    goto L_1155BB;
L_1155B8: ;
    /* 1155B8: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_1155BB: ;
    /* 1155BB: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 1155BE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1155C0: je 0x1155da */
    if (CC_E(fl)) goto L_1155DA;
    /* 1155C2: movss xmm0, dword ptr [0x3ec258] */
    xm0.u[0] = U32(0x003EC258u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1155CA: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1155D0: movss xmm0, dword ptr [0x3ec260] */
    xm0.u[0] = U32(0x003EC260u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1155D8: jmp 0x11564a */
    goto L_11564A;
L_1155DA: ;
    /* 1155DA: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* 1155DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1155DF: je 0x1155f9 */
    if (CC_E(fl)) goto L_1155F9;
    /* 1155E1: movss xmm0, dword ptr [0x3ec254] */
    xm0.u[0] = U32(0x003EC254u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1155E9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1155EF: movss xmm0, dword ptr [0x3ec25c] */
    xm0.u[0] = U32(0x003EC25Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1155F7: jmp 0x11564a */
    goto L_11564A;
L_1155F9: ;
    /* 1155F9: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 1155FF: mov edi, dword ptr [eax + 0x1970] */
    edi = U32((eax + 0x1970u), 0);
    /* 115605: mov ebx, dword ptr [eax + 0x1974] */
    ebx = U32((eax + 0x1974u), 0);
    /* 11560B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11560C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11560D: call 0x158da0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 115612: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 115615: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 115618: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11561B: je 0x115626 */
    if (CC_E(fl)) goto L_115626;
    /* 11561D: movss xmm0, dword ptr [eax*8 + 0x5a90cc] */
    xm0.u[0] = U32((eax * 8 + 0x5A90CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_115626: ;
    /* 115626: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115627: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115628: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 11562E: call 0x158da0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 115633: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 115636: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 115639: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11563C: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11563F: je 0x11564a */
    if (CC_E(fl)) goto L_11564A;
    /* 115641: movss xmm0, dword ptr [eax*8 + 0x5a90c8] */
    xm0.u[0] = U32((eax * 8 + 0x5A90C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_11564A: ;
    /* 11564A: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 11564D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11564F: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 115655: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11565B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 115661: je 0x11566a */
    if (CC_E(fl)) goto L_11566A;
    /* 115663: mov eax, ebx */
    eax = ebx;
    /* 115665: call 0x127580 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00127580)(eax);
L_11566A: ;
    /* 11566A: mov edi, 0x6264d4 */
    edi = 0x6264D4u;
    /* 11566F: nop  */
L_115670: ;
    /* 115670: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 115672: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 115674: je 0x1156e8 */
    if (CC_E(fl)) goto L_1156E8;
    /* 115676: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 115678: jne 0x1156e8 */
    if (CC_NE(fl)) goto L_1156E8;
    /* 11567A: movaps xmm0, xmmword ptr [edi - 0xd4] */
    lf_load_ps(&xm0, (edi + 0xFFFFFF2Cu));
    /* 115681: subps xmm0, xmmword ptr [esp + 0xa0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xA0u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 115689: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 11568C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11568F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 115693: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 115697: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11569A: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11569E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1156A2: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 1156AA: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1156AE: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 1156B7: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 1156BF: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1156C3: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1156C7: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1156CD: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1156D2: jbe 0x1156e8 */
    if (CC_BE(fl)) goto L_1156E8;
    /* 1156D4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1156D6: lea edx, [edi - 0x174] */
    edx = (edi + 0xFFFFFE8Cu);
    /* 1156DC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1156DD: call 0x111b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00111B50)(ebx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1156E2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1156E5: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
L_1156E8: ;
    /* 1156E8: add edi, 0x180 */
    edi = lf_add(&fl, edi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 1156EE: cmp edi, 0x63e1d4 */
    (void)lf_sub(&fl, edi, 0x63E1D4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1156F4: jl 0x115670 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_115670; }
    /* 1156FA: mov eax, dword ptr [esi + 0xe6c8c] */
    eax = U32((esi + 0xE6C8Cu), 0);
    /* 115700: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 115702: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115704: jle 0x115b1d */
    if (CC_LE(fl)) goto L_115B1D;
    /* 11570A: add esi, 0xe6b80 */
    esi = lf_add(&fl, esi, 0xE6B80u, 0xFFFFFFFFu, 0x80000000u);
    /* 115710: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 115714: jmp 0x115720 */
    goto L_115720;
L_115720: ;
    /* 115720: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 115722: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 115728: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11572E: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 115731: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 115733: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 115736: mov dword ptr [esp + 0x90], ecx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ecx);
    /* 11573D: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 115740: mov dword ptr [esp + 0x94], edx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(edx);
    /* 115747: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 11574A: mov dword ptr [esp + 0x98], ecx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ecx);
    /* 115751: mov dword ptr [esp + 0x9c], edx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(edx);
    /* 115758: movaps xmm1, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm1, (esp + 0x90u));
    /* 115760: subps xmm1, xmmword ptr [esp + 0xa0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xA0u));
    xm1.f[0] = xm1.f[0] - lf_s.f[0];
    xm1.f[1] = xm1.f[1] - lf_s.f[1];
    xm1.f[2] = xm1.f[2] - lf_s.f[2];
    xm1.f[3] = xm1.f[3] - lf_s.f[3];
    }
    /* 115768: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11576B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11576E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 115771: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 115775: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 115778: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 11577C: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 11577F: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 115783: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 115786: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 11578A: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps_p((esp + 0x60u), &xm2);
    /* 11578F: sqrtss xmm2, xmm2 */
    xm2.f[0] = sse_sqrt(xm2.f[0]);
    /* 115793: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* 115799: movaps xmm2, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm2, (esp + 0x60u));
    /* 11579E: lea eax, [esp + 0x7c] */
    eax = (esp + 0x7Cu);
    /* 1157A2: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 1157A6: movss xmm3, dword ptr [esp + 0x7c] */
    xm3.u[0] = P_U32((esp + 0x7Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1157AC: comiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* 1157AF: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 1157B4: jbe 0x115b00 */
    if (CC_BE(fl)) goto L_115B00;
    /* 1157BA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1157BD: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 1157C1: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 1157C4: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 1157C8: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1157CB: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 1157CF: movss xmm2, dword ptr [0x3b1cdc] */
    xm2.u[0] = U32(0x003B1CDCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1157D7: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 1157DB: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* 1157DF: movss dword ptr [ecx], xmm6 */
    U32((ecx), 0) = xm6.u[0];
    /* 1157E3: comiss xmm2, dword ptr [esp + 0x4c] */
    lf_comiss(&fl, xm2.f[0], P_F32((esp + 0x4Cu), 0));
    /* 1157E8: jbe 0x1157fb */
    if (CC_BE(fl)) goto L_1157FB;
    /* 1157EA: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1157ED: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 1157F3: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 1157F9: jmp 0x11584b */
    goto L_11584B;
L_1157FB: ;
    /* 1157FB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1157FE: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 115802: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 115806: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 115809: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 11580D: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 115811: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 115814: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 115819: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 11581D: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 115823: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 115828: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11582B: mov edx, 0x38364c */
    edx = 0x38364Cu;
    /* 115830: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115834: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 115838: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 11583C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11583F: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 115843: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 115846: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
L_11584B: ;
    /* 11584B: movss xmm0, dword ptr [0x3b1b98] */
    xm0.u[0] = U32(0x003B1B98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115853: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 115859: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 11585E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 115861: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 115864: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115867: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11586B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11586F: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 115872: shufps xmm6, xmm1, 0x39 */
    lf_shufps(&xm6, &xm1, 0x39);
    /* 115876: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 11587A: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 11587F: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 115883: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 115889: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 11588E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115891: mov eax, 0x38364c */
    eax = 0x38364Cu;
    /* 115896: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11589A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11589E: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1158A2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1158A5: shufps xmm1, xmm0, 0 */
    lf_shufps(&xm1, &xm0, 0x0);
    /* 1158A9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1158B1: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1158B7: divss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] / xm5.f[0];
    /* 1158BB: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 1158BF: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 1158C7: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 1158CA: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps_p((esp + 0x30u), &xm2);
    /* 1158CF: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 1158D5: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1158DB: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1158E1: maxss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x54u), 0));
    /* 1158E7: minss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x58u), 0));
    /* 1158ED: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1158F3: fld dword ptr [esp + 0x44] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 1158F7: fdiv dword ptr [esi + 0x1f0] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((esi + 0x1F0u), 0))));
    /* 1158FD: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 115901: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115902: fmul dword ptr [esp + 0x60] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x60u), 0))));
    /* 115906: fmul dword ptr [0x39ac18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0039AC18u, 0))));
    /* 11590C: fstp dword ptr [esp + 0x4c] */
    P_U32((esp + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 115910: mov ebx, dword ptr [esp + 0x4c] */
    ebx = P_U32((esp + 0x4Cu), 0);
    /* 115914: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115915: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 115917: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11591C: mov eax, edi */
    eax = edi;
    /* 11591E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 11591F: idiv dword ptr [0x3ec264] */
    { int32_t lf_d = (int32_t)U32(0x003EC264u, 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 115925: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 115928: ja 0x1159dd */
    if (CC_A(fl)) goto L_1159DD;
    /* 11592E: jmp dword ptr [edx*4 + 0x1163a4] */
    switch (edx) {
    case 0: goto L_115935;
    case 1: goto L_11594E;
    case 2: goto L_11596D;
    case 3: goto L_115989;
    case 4: goto L_1159A5;
    case 5: goto L_1159C1;
    default: goto Lret;
    }
L_115935: ;
    /* 115935: movaps xmm0, xmmword ptr [0x40b1c0] */
    lf_load_ps(&xm0, 0x0040B1C0u);
    /* 11593C: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 115940: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115941: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115942: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 115947: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 115949: jmp 0x1159f7 */
    goto L_1159F7;
L_11594E: ;
    /* 11594E: movaps xmm0, xmmword ptr [0x40b1c0] */
    lf_load_ps(&xm0, 0x0040B1C0u);
    /* 115955: lea eax, [esp + 0x100] */
    eax = (esp + 0x100u);
    /* 11595C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11595D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11595E: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 115966: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 115968: jmp 0x1159f7 */
    goto L_1159F7;
L_11596D: ;
    /* 11596D: movaps xmm0, xmmword ptr [0x40b1b0] */
    lf_load_ps(&xm0, 0x0040B1B0u);
    /* 115974: lea ecx, [esp + 0x110] */
    ecx = (esp + 0x110u);
    /* 11597B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11597C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11597D: movaps xmmword ptr [esp + 0x118], xmm0 */
    lf_store_ps_p((esp + 0x118u), &xm0);
    /* 115985: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 115987: jmp 0x1159f7 */
    goto L_1159F7;
L_115989: ;
    /* 115989: movaps xmm0, xmmword ptr [0x40b1b0] */
    lf_load_ps(&xm0, 0x0040B1B0u);
    /* 115990: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 115997: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115998: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115999: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* 1159A1: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1159A3: jmp 0x1159f7 */
    goto L_1159F7;
L_1159A5: ;
    /* 1159A5: movaps xmm0, xmmword ptr [0x40b1c0] */
    lf_load_ps(&xm0, 0x0040B1C0u);
    /* 1159AC: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* 1159B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1159B4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1159B5: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps_p((esp + 0xE8u), &xm0);
    /* 1159BD: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1159BF: jmp 0x1159f7 */
    goto L_1159F7;
L_1159C1: ;
    /* 1159C1: movaps xmm0, xmmword ptr [0x40b1b0] */
    lf_load_ps(&xm0, 0x0040B1B0u);
    /* 1159C8: lea ecx, [esp + 0xf0] */
    ecx = (esp + 0xF0u);
    /* 1159CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1159D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1159D1: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* 1159D9: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1159DB: jmp 0x1159f7 */
    goto L_1159F7;
L_1159DD: ;
    /* 1159DD: movaps xmm0, xmmword ptr [0x40b1c0] */
    lf_load_ps(&xm0, 0x0040B1C0u);
    /* 1159E4: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* 1159EB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1159EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1159ED: movaps xmmword ptr [esp + 0xc8], xmm0 */
    lf_store_ps_p((esp + 0xC8u), &xm0);
    /* 1159F5: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
L_1159F7: ;
    /* 1159F7: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1159FC: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 115A02: mov bl, byte ptr [eax + 0x1015] */
    SET_LO8(ebx, U8((eax + 0x1015u), 0));
    /* 115A08: or bl, 1 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | 0x1u, 0xFFu, 0x80u));
    /* 115A0B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 115A0D: mov byte ptr [eax + 0x1014], 2 */
    U8((eax + 0x1014u), 0) = (uint8_t)(0x2u);
    /* 115A14: mov byte ptr [eax + 0x1015], bl */
    U8((eax + 0x1015u), 0) = (uint8_t)(LO8(ebx));
    /* 115A1A: call 0x1257c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001257C0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 115A1F: movzx eax, byte ptr [esi + 0x242a] */
    eax = U8((esi + 0x242Au), 0);
    /* 115A26: cmp dword ptr [eax*8 + 0x647f20], 0x671e0800 */
    (void)lf_sub(&fl, U32((eax * 8 + 0x647F20u), 0), 0x671E0800u, 0xFFFFFFFFu, 0x80000000u);
    /* 115A31: jne 0x115a75 */
    if (CC_NE(fl)) goto L_115A75;
    /* 115A33: cmp dword ptr [eax*8 + 0x647f24], 0x77042838 */
    (void)lf_sub(&fl, U32((eax * 8 + 0x647F24u), 0), 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 115A3E: jne 0x115a75 */
    if (CC_NE(fl)) goto L_115A75;
    /* 115A40: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 115A46: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 115A4E: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115A54: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 115A57: jbe 0x115a7b */
    if (CC_BE(fl)) goto L_115A7B;
    /* 115A59: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 115A5F: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 115A62: mov edx, esi */
    edx = esi;
    /* 115A64: call 0x10e9e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010E9E0)(ecx, edx);
    /* 115A69: mov eax, esi */
    eax = esi;
    /* 115A6B: call 0x127580 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00127580)(eax);
    /* 115A70: jmp 0x115b00 */
    goto L_115B00;
L_115A75: ;
    /* 115A75: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_115A7B: ;
    /* 115A7B: mov cl, byte ptr [esi + 0x215] */
    SET_LO8(ecx, U8((esi + 0x215u), 0));
    /* 115A81: mov eax, 1 */
    eax = 0x1u;
    /* 115A86: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 115A88: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 115A8A: je 0x115b00 */
    if (CC_E(fl)) goto L_115B00;
    /* 115A8C: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 115A92: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 115A95: jbe 0x115b00 */
    if (CC_BE(fl)) goto L_115B00;
    /* 115A97: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 115A9B: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 115A9E: jge 0x115aa5 */
    if (CC_GE(fl)) goto L_115AA5;
    /* 115AA0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 115AA1: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
L_115AA5: ;
    /* 115AA5: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 115AA8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115AAA: jle 0x115adc */
    if (CC_LE(fl)) goto L_115ADC;
    /* 115AAC: lea esp, [esp] */
    esp = (esp);
L_115AB0: ;
    /* 115AB0: movss xmm1, dword ptr [esp + eax*4 + 0x80] */
    xm1.u[0] = U32((esp + eax * 4 + 0x80u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 115AB9: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 115ABC: jbe 0x115adc */
    if (CC_BE(fl)) goto L_115ADC;
    /* 115ABE: mov edx, dword ptr [esp + eax*4 + 0xac] */
    edx = U32((esp + eax * 4 + 0xACu), 0);
    /* 115AC5: mov dword ptr [esp + eax*4 + 0xb0], edx */
    U32((esp + eax * 4 + 0xB0u), 0) = (uint32_t)(edx);
    /* 115ACC: mov edx, dword ptr [esp + eax*4 + 0x7c] */
    edx = U32((esp + eax * 4 + 0x7Cu), 0);
    /* 115AD0: mov dword ptr [esp + eax*4 + 0x80], edx */
    U32((esp + eax * 4 + 0x80u), 0) = (uint32_t)(edx);
    /* 115AD7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 115AD8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115ADA: jg 0x115ab0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_115AB0; }
L_115ADC: ;
    /* 115ADC: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 115ADF: mov dword ptr [esp + eax*4 + 0xb0], esi */
    U32((esp + eax * 4 + 0xB0u), 0) = (uint32_t)(esi);
    /* 115AE6: movss dword ptr [esp + eax*4 + 0x80], xmm0 */
    U32((esp + eax * 4 + 0x80u), 0) = xm0.u[0];
    /* 115AEF: jne 0x115b00 */
    if (CC_NE(fl)) goto L_115B00;
    /* 115AF1: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115AFA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_115B00: ;
    /* 115B00: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 115B04: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 115B07: mov ecx, dword ptr [eax + 0xe6c8c] */
    ecx = U32((eax + 0xE6C8Cu), 0);
    /* 115B0D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 115B0E: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 115B11: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115B13: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 115B17: jl 0x115720 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_115720; }
L_115B1D: ;
    /* 115B1D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 115B1F: mov esi, 0x71ec44 */
    esi = 0x71EC44u;
L_115B24: ;
    /* 115B24: mov eax, 1 */
    eax = 0x1u;
    /* 115B29: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 115B2B: mov ecx, edi */
    ecx = edi;
    /* 115B2D: call 0x246290 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00246290)(eax, ecx, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 115B32: mov ecx, dword ptr [0x735358] */
    ecx = U32(0x00735358u, 0);
    /* 115B38: mov ebx, dword ptr [0x73535c] */
    ebx = U32(0x0073535Cu, 0);
    /* 115B3E: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115B40: and edx, ebx */
    edx = lf_logic(&fl, edx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 115B42: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 115B44: je 0x115f07 */
    if (CC_E(fl)) goto L_115F07;
    /* 115B4A: lea ecx, [esi - 0x204] */
    ecx = (esi + 0xFFFFFDFCu);
    /* 115B50: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115B52: je 0x115f07 */
    if (CC_E(fl)) goto L_115F07;
    /* 115B58: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 115B5A: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 115B60: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 115B63: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 115B65: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 115B68: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* 115B6F: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 115B72: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* 115B79: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 115B7C: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* 115B83: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 115B8A: movaps xmm1, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm1, (esp + 0x80u));
    /* 115B92: subps xmm1, xmmword ptr [esp + 0xa0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xA0u));
    xm1.f[0] = xm1.f[0] - lf_s.f[0];
    xm1.f[1] = xm1.f[1] - lf_s.f[1];
    xm1.f[2] = xm1.f[2] - lf_s.f[2];
    xm1.f[3] = xm1.f[3] - lf_s.f[3];
    }
    /* 115B9A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 115B9D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 115BA0: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 115BA3: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 115BA7: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 115BAA: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 115BAE: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 115BB1: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 115BB5: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 115BB8: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 115BBC: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 115BC1: sqrtss xmm2, xmm2 */
    xm2.f[0] = sse_sqrt(xm2.f[0]);
    /* 115BC5: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 115BCB: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 115BD0: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 115BD4: movss dword ptr [edx], xmm2 */
    U32((edx), 0) = xm2.u[0];
    /* 115BD8: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 115BDE: comiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* 115BE1: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 115BE6: jbe 0x115f07 */
    if (CC_BE(fl)) goto L_115F07;
    /* 115BEC: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 115BEF: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 115BF3: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 115BF6: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 115BFA: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 115BFD: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 115C01: movss xmm2, dword ptr [0x3b1cdc] */
    xm2.u[0] = U32(0x003B1CDCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 115C09: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 115C0D: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* 115C11: movss dword ptr [eax], xmm6 */
    U32((eax), 0) = xm6.u[0];
    /* 115C15: comiss xmm2, dword ptr [esp + 0x44] */
    lf_comiss(&fl, xm2.f[0], P_F32((esp + 0x44u), 0));
    /* 115C1A: jbe 0x115c2d */
    if (CC_BE(fl)) goto L_115C2D;
    /* 115C1C: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 115C1F: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 115C25: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 115C2B: jmp 0x115c7d */
    goto L_115C7D;
L_115C2D: ;
    /* 115C2D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 115C30: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 115C34: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 115C38: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 115C3B: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 115C3F: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 115C43: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 115C46: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 115C4B: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 115C4F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 115C55: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 115C5A: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 115C5D: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 115C62: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115C66: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 115C6A: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 115C6E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 115C71: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 115C75: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 115C78: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
L_115C7D: ;
    /* 115C7D: movss xmm0, dword ptr [0x3a3114] */
    xm0.u[0] = U32(0x003A3114u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115C85: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 115C8B: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 115C90: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 115C93: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 115C96: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115C99: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 115C9D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 115CA1: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 115CA4: shufps xmm6, xmm1, 0x39 */
    lf_shufps(&xm6, &xm1, 0x39);
    /* 115CA8: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 115CAC: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 115CB1: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 115CB5: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 115CBB: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 115CC0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115CC3: mov edx, 0x38364c */
    edx = 0x38364Cu;
    /* 115CC8: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115CCC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 115CD0: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 115CD4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115CD7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115CDF: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 115CE5: divss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] / xm5.f[0];
    /* 115CE9: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 115CED: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 115CF5: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 115CFB: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 115D01: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115D07: maxss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x54u), 0));
    /* 115D0D: minss xmm0, dword ptr [esp + 0x50] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x50u), 0));
    /* 115D13: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 115D19: movss xmm0, dword ptr [esi - 0x14] */
    xm0.u[0] = U32((esi + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115D1E: mulss xmm0, dword ptr [esp + 0x4c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x4Cu), 0);
    /* 115D24: mulss xmm0, dword ptr [0x3ec268] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC268u, 0);
    /* 115D2C: movsx ecx, word ptr [0x64b09a] */
    ecx = SX16(U16(0x0064B09Au, 0));
    /* 115D33: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 115D37: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 115D3D: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115D41: mov eax, dword ptr [0x64b098] */
    eax = U32(0x0064B098u, 0);
    /* 115D46: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 115D49: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115D4B: mov ecx, dword ptr [0x64b09c] */
    ecx = U32(0x0064B09Cu, 0);
    /* 115D51: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115D53: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 115D56: shufps xmm3, xmm1, 0 */
    lf_shufps(&xm3, &xm1, 0x0);
    /* 115D5A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 115D5E: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 115D61: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115D63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115D65: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 115D68: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 115D6C: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 115D70: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps_p((esp + 0x30u), &xm2);
    /* 115D75: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 115D7A: jge 0x115d82 */
    if (CC_GE(fl)) goto L_115D82;
    /* 115D7C: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_115D82: ;
    /* 115D82: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 115D88: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 115D8E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 115D91: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 115D94: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 115D96: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115D98: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 115D9E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115DA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115DA2: fstp dword ptr [esp + 0x90] */
    P_U32((esp + 0x90u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 115DA9: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 115DAD: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 115DB1: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 115DB6: jge 0x115dbe */
    if (CC_GE(fl)) goto L_115DBE;
    /* 115DB8: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_115DBE: ;
    /* 115DBE: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 115DC4: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 115DCA: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 115DCD: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 115DD0: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 115DD2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115DD4: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 115DDA: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115DDC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115DDE: fstp dword ptr [esp + 0x94] */
    P_U32((esp + 0x94u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 115DE5: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 115DE9: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 115DED: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 115DF2: jge 0x115dfa */
    if (CC_GE(fl)) goto L_115DFA;
    /* 115DF4: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_115DFA: ;
    /* 115DFA: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 115E00: mov edx, 0x38364c */
    edx = 0x38364Cu;
    /* 115E05: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 115E08: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 115E0E: fstp dword ptr [esp + 0x98] */
    P_U32((esp + 0x98u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 115E15: movaps xmm2, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm2, (esp + 0x90u));
    /* 115E1D: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 115E20: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 115E23: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115E26: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 115E2A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 115E2E: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 115E31: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 115E35: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 115E39: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 115E3E: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 115E42: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 115E48: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 115E4D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115E50: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115E54: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 115E5A: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 115E5D: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 115E5F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115E61: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115E63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115E65: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 115E69: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 115E6D: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 115E71: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 115E75: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 115E7A: mov dword ptr [0x64b09c], ecx */
    U32(0x0064B09Cu, 0) = (uint32_t)(ecx);
    /* 115E80: jge 0x115e88 */
    if (CC_GE(fl)) goto L_115E88;
    /* 115E82: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_115E88: ;
    /* 115E88: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 115E8E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 115E90: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 115E93: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 115E95: fmul dword ptr [0x3ec26c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003EC26Cu, 0))));
    /* 115E9B: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 115E9F: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* 115EA3: fmul dword ptr [esi - 0x38] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0xFFFFFFC8u), 0))));
    /* 115EA6: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 115EA9: shufps xmm3, xmm0, 0 */
    lf_shufps(&xm3, &xm0, 0x0);
    /* 115EAD: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 115EB0: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 115EB4: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 115EB8: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 115EBB: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 115EBE: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* 115EC2: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 115EC5: mov dword ptr [esp + 0x6c], eax */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 115EC9: lea ecx, [esp + 0xc0] */
    ecx = (esp + 0xC0u);
    /* 115ED0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 115ED4: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 115ED7: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* 115EDB: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 115EE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 115EE1: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 115EE4: lea eax, [esi - 0x204] */
    eax = (esi + 0xFFFFFDFCu);
    /* 115EEA: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 115EEE: movaps xmmword ptr [esp + 0x94], xmm2 */
    lf_store_ps_p((esp + 0x94u), &xm2);
    /* 115EF6: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps_p((esp + 0xC4u), &xm0);
    /* 115EFE: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 115F03: mov byte ptr [esi + 0xa], 0 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x0u);
L_115F07: ;
    /* 115F07: add esi, 0x4e0 */
    esi = lf_add(&fl, esi, 0x4E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 115F0D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 115F0E: cmp esi, 0x732444 */
    (void)lf_sub(&fl, esi, 0x732444u, 0xFFFFFFFFu, 0x80000000u);
    /* 115F14: jl 0x115b24 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_115B24; }
    /* 115F1A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 115F1C: mov esi, 0x70fc44 */
    esi = 0x70FC44u;
L_115F21: ;
    /* 115F21: mov eax, 1 */
    eax = 0x1u;
    /* 115F26: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 115F28: mov ecx, edi */
    ecx = edi;
    /* 115F2A: call 0x246290 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00246290)(eax, ecx, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 115F2F: mov ecx, dword ptr [0x735360] */
    ecx = U32(0x00735360u, 0);
    /* 115F35: mov ebx, dword ptr [0x735364] */
    ebx = U32(0x00735364u, 0);
    /* 115F3B: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 115F3D: and edx, ebx */
    edx = lf_logic(&fl, edx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 115F3F: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 115F41: je 0x116304 */
    if (CC_E(fl)) goto L_116304;
    /* 115F47: lea edx, [esi - 0x204] */
    edx = (esi + 0xFFFFFDFCu);
    /* 115F4D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 115F4F: je 0x116304 */
    if (CC_E(fl)) goto L_116304;
    /* 115F55: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 115F57: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 115F5D: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 115F60: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 115F62: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 115F65: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* 115F69: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 115F6C: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 115F70: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 115F73: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 115F77: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 115F7B: movaps xmm1, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm1, (esp + 0x60u));
    /* 115F80: subps xmm1, xmmword ptr [esp + 0xa0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xA0u));
    xm1.f[0] = xm1.f[0] - lf_s.f[0];
    xm1.f[1] = xm1.f[1] - lf_s.f[1];
    xm1.f[2] = xm1.f[2] - lf_s.f[2];
    xm1.f[3] = xm1.f[3] - lf_s.f[3];
    }
    /* 115F88: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 115F8B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 115F8E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 115F91: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 115F95: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 115F98: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 115F9C: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 115F9F: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 115FA3: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 115FA6: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 115FAA: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 115FAF: sqrtss xmm2, xmm2 */
    xm2.f[0] = sse_sqrt(xm2.f[0]);
    /* 115FB3: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 115FB9: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 115FBE: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 115FC2: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 115FC6: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 115FCC: comiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* 115FCF: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 115FD4: jbe 0x116304 */
    if (CC_BE(fl)) goto L_116304;
    /* 115FDA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 115FDD: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 115FE1: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 115FE4: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 115FE8: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 115FEB: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 115FEF: movss xmm2, dword ptr [0x3b1cdc] */
    xm2.u[0] = U32(0x003B1CDCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 115FF7: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 115FFB: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* 115FFF: movss dword ptr [ecx], xmm6 */
    U32((ecx), 0) = xm6.u[0];
    /* 116003: comiss xmm2, dword ptr [esp + 0x44] */
    lf_comiss(&fl, xm2.f[0], P_F32((esp + 0x44u), 0));
    /* 116008: jbe 0x11601b */
    if (CC_BE(fl)) goto L_11601B;
    /* 11600A: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 11600D: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 116013: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 116019: jmp 0x11606b */
    goto L_11606B;
L_11601B: ;
    /* 11601B: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11601E: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 116022: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 116026: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 116029: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 11602D: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 116031: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 116034: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 116039: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 11603D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 116043: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 116048: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11604B: mov edx, 0x38364c */
    edx = 0x38364Cu;
    /* 116050: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116054: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 116058: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 11605C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11605F: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 116063: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 116066: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
L_11606B: ;
    /* 11606B: movss xmm0, dword ptr [0x3a3114] */
    xm0.u[0] = U32(0x003A3114u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116073: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 116079: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 11607E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 116081: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 116084: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 116087: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11608B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11608F: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 116092: shufps xmm6, xmm1, 0x39 */
    lf_shufps(&xm6, &xm1, 0x39);
    /* 116096: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 11609A: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11609F: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1160A3: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1160A9: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1160AE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1160B1: mov eax, 0x38364c */
    eax = 0x38364Cu;
    /* 1160B6: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1160BA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1160BE: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1160C2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1160C5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1160CD: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1160D3: divss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] / xm5.f[0];
    /* 1160D7: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 1160DB: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 1160E3: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 1160E9: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1160EF: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1160F5: maxss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x54u), 0));
    /* 1160FB: minss xmm0, dword ptr [esp + 0x50] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x50u), 0));
    /* 116101: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 116107: movss xmm0, dword ptr [esi - 0x14] */
    xm0.u[0] = U32((esi + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11610C: mulss xmm0, dword ptr [esp + 0x4c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x4Cu), 0);
    /* 116112: mulss xmm0, dword ptr [0x3ec268] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC268u, 0);
    /* 11611A: mov eax, dword ptr [0x64b098] */
    eax = U32(0x0064B098u, 0);
    /* 11611F: movsx edx, word ptr [0x64b09a] */
    edx = SX16(U16(0x0064B09Au, 0));
    /* 116126: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 11612A: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11612D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 116133: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116137: mov ecx, dword ptr [0x64b09c] */
    ecx = U32(0x0064B09Cu, 0);
    /* 11613D: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11613F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116141: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 116144: shufps xmm3, xmm1, 0 */
    lf_shufps(&xm3, &xm1, 0x0);
    /* 116148: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11614C: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 11614F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116151: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116153: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 116156: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 11615A: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 11615E: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps_p((esp + 0x30u), &xm2);
    /* 116163: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 116168: jge 0x116170 */
    if (CC_GE(fl)) goto L_116170;
    /* 11616A: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_116170: ;
    /* 116170: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 116176: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 11617C: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11617F: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 116182: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 116184: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116186: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 11618C: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11618E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116190: fstp dword ptr [esp + 0x90] */
    P_U32((esp + 0x90u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 116197: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 11619B: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 11619F: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 1161A4: jge 0x1161ac */
    if (CC_GE(fl)) goto L_1161AC;
    /* 1161A6: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1161AC: ;
    /* 1161AC: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 1161B2: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 1161B8: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1161BB: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1161BE: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1161C0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1161C2: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1161C8: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1161CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1161CC: fstp dword ptr [esp + 0x94] */
    P_U32((esp + 0x94u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1161D3: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1161D7: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 1161DB: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 1161E0: jge 0x1161e8 */
    if (CC_GE(fl)) goto L_1161E8;
    /* 1161E2: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1161E8: ;
    /* 1161E8: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 1161EE: mov edx, 0x38364c */
    edx = 0x38364Cu;
    /* 1161F3: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1161F6: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1161FC: fstp dword ptr [esp + 0x98] */
    P_U32((esp + 0x98u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 116203: movaps xmm2, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm2, (esp + 0x90u));
    /* 11620B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 11620E: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 116211: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 116214: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 116218: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11621C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11621F: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 116223: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 116227: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11622C: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 116230: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 116236: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 11623B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11623E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116242: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 116248: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11624B: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11624D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11624F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116251: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116253: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 116257: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 11625B: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 11625F: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 116263: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 116268: mov dword ptr [0x64b09c], ecx */
    U32(0x0064B09Cu, 0) = (uint32_t)(ecx);
    /* 11626E: jge 0x116276 */
    if (CC_GE(fl)) goto L_116276;
    /* 116270: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_116276: ;
    /* 116276: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 11627C: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 11627E: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 116281: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 116283: fmul dword ptr [0x3ec26c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003EC26Cu, 0))));
    /* 116289: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 11628D: mov dword ptr [esp + 0x80], edx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* 116294: fmul dword ptr [esi - 0x38] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0xFFFFFFC8u), 0))));
    /* 116297: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 11629A: shufps xmm3, xmm0, 0 */
    lf_shufps(&xm3, &xm0, 0x0);
    /* 11629E: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 1162A1: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1162A5: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1162A9: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1162AC: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1162AF: mov dword ptr [esp + 0x84], eax */
    P_U32((esp + 0x84u), 0) = (uint32_t)(eax);
    /* 1162B6: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 1162B9: mov dword ptr [esp + 0x8c], eax */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(eax);
    /* 1162C0: lea ecx, [esp + 0xc0] */
    ecx = (esp + 0xC0u);
    /* 1162C7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1162CB: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 1162CE: mov dword ptr [esp + 0x88], edx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(edx);
    /* 1162D5: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 1162DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1162DE: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1162E1: lea eax, [esi - 0x204] */
    eax = (esi + 0xFFFFFDFCu);
    /* 1162E7: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1162EB: movaps xmmword ptr [esp + 0x94], xmm2 */
    lf_store_ps_p((esp + 0x94u), &xm2);
    /* 1162F3: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps_p((esp + 0xC4u), &xm0);
    /* 1162FB: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 116300: mov byte ptr [esi + 0xa], 0 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x0u);
L_116304: ;
    /* 116304: add esi, 0x780 */
    esi = lf_add(&fl, esi, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 11630A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11630B: cmp esi, 0x71ec44 */
    (void)lf_sub(&fl, esi, 0x71EC44u, 0xFFFFFFFFu, 0x80000000u);
    /* 116311: jl 0x115f21 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_115F21; }
    /* 116317: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 11631A: mov ecx, dword ptr [edx + 0x204] */
    ecx = U32((edx + 0x204u), 0);
    /* 116320: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 116323: call 0x10e9e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010E9E0)(ecx, edx);
    /* 116328: mov esi, dword ptr [esp + 0x78] */
    esi = P_U32((esp + 0x78u), 0);
    /* 11632C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11632E: je 0x11639b */
    if (CC_E(fl)) goto L_11639B;
    /* 116330: mov bl, 0xf0 */
    SET_LO8(ebx, 0xF0u);
L_116332: ;
    /* 116332: mov eax, dword ptr [esp + esi*4 + 0xac] */
    eax = U32((esp + esi * 4 + 0xACu), 0);
    /* 116339: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 11633F: mov dl, byte ptr [ecx + 0x1016] */
    SET_LO8(edx, U8((ecx + 0x1016u), 0));
    /* 116345: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 116346: or dl, bl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(ebx), 0xFFu, 0x80u));
    /* 116348: mov byte ptr [ecx + 0x1016], dl */
    U8((ecx + 0x1016u), 0) = (uint8_t)(LO8(edx));
    /* 11634E: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 116354: or byte ptr [ecx + 0x1015], 0x10 */
    U8((ecx + 0x1015u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x1015u), 0) | 0x10u, 0xFFu, 0x80u));
    /* 11635B: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 116361: mov edx, dword ptr [eax + 0xcc4] */
    edx = U32((eax + 0xCC4u), 0);
    /* 116367: mov edi, dword ptr [ecx + 0x30] */
    edi = U32((ecx + 0x30u), 0);
    /* 11636A: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11636D: add edx, 0x1000 */
    edx = lf_add(&fl, edx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 116373: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 116375: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 116377: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 11637A: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* 11637D: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 116380: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 116383: mov edx, dword ptr [eax + 0xcc4] */
    edx = U32((eax + 0xCC4u), 0);
    /* 116389: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116391: movss dword ptr [edx + 0x100c], xmm0 */
    U32((edx + 0x100Cu), 0) = xm0.u[0];
    /* 116399: jne 0x116332 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_116332; }
L_11639B: ;
    /* 11639B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11639C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11639D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11639E: mov esp, ebp */
    esp = ebp;
    /* 1163A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1163A1: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
