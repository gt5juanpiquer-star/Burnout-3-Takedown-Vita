/* 0x00118810 — elevado automáticamente de 2550 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `b3_wreck_aftertouch` is a faithful `FUN_00118410` port. takedown.c:857 is a || aftertouch is `FUN_00118410`'s steer block, ported as */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);

extern void fn_00011640(void);
extern void fn_000116A0(void);
extern void fn_000117E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_00013D20(void);
extern void fn_00013DD0(void);
extern void fn_00013F10(void);
extern void fn_000173D0(void);
extern void fn_00020F70(void);
extern void fn_00021050(void);
extern void fn_00031540(void);
extern void fn_00032B00(void);
extern void fn_000FF3D0(void);
extern void fn_00117640(void);
extern void fn_00117920(void);
extern void fn_0017E090(void);
extern void fn_00190220(void);
extern void fn_00190290(void);
extern void fn_001C98C0(void);
extern void fn_001C9940(void);
typedef float (*lfs_float_f)(float);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00118810(uint32_t a_s0)
{
    XB_COV(3080);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_118810: ;
    /* 118810: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118811: mov ebp, esp */
    ebp = esp;
    /* 118813: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 118816: sub esp, 0x124 */
    esp = lf_sub(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 11881C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11881F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118827: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118828: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118829: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11882A: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 11882F: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 118838: movss dword ptr [esp + 0xa4], xmm1 */
    P_U32((esp + 0xA4u), 0) = xm1.u[0];
    /* 118841: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 11884A: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 11884F: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 118855: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 118857: mov byte ptr [esp + 0x1e], al */
    P_U8((esp + 0x1Eu), 0) = (uint8_t)(LO8(eax));
    /* 11885B: mov byte ptr [esp + 0x1d], 0 */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(0x0u);
    /* 118860: je 0x11886f */
    if (CC_E(fl)) goto L_11886F;
    /* 118862: cmp ecx, 0x4d4b58 */
    (void)lf_sub(&fl, ecx, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 118868: mov byte ptr [esp + 0x1f], 1 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x1u);
    /* 11886D: je 0x118874 */
    if (CC_E(fl)) goto L_118874;
L_11886F: ;
    /* 11886F: mov byte ptr [esp + 0x1f], 0 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x0u);
L_118874: ;
    /* 118874: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118876: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 118879: je 0x1188f0 */
    if (CC_E(fl)) goto L_1188F0;
    /* 11887B: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118883: comiss xmm0, dword ptr [esi + 0x1530] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x1530u), 0));
    /* 11888A: jbe 0x1188a5 */
    if (CC_BE(fl)) goto L_1188A5;
    /* 11888C: test byte ptr [esi + 0x13fc], 4 */
    (void)lf_logic(&fl, U8((esi + 0x13FCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 118893: jne 0x11889e */
    if (CC_NE(fl)) goto L_11889E;
    /* 118895: mov al, byte ptr [0x4ae59c] */
    SET_LO8(eax, U8(0x004AE59Cu, 0));
    /* 11889A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11889C: je 0x1188a5 */
    if (CC_E(fl)) goto L_1188A5;
L_11889E: ;
    /* 11889E: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 1188A3: jmp 0x1188aa */
    goto L_1188AA;
L_1188A5: ;
    /* 1188A5: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
L_1188AA: ;
    /* 1188AA: movss xmm0, dword ptr [esi + 0x3a74] */
    xm0.u[0] = U32((esi + 0x3A74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1188B2: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 1188B5: comiss xmm0, xmm6 */
    lf_comiss(&fl, xm0.f[0], xm6.f[0]);
    /* 1188B8: jb 0x1188f8 */
    if (CC_B(fl)) goto L_1188F8;
    /* 1188BA: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1188C2: subss xmm0, dword ptr [esi + 0x3a74] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x3A74u), 0);
    /* 1188CA: movss xmm1, dword ptr [0x3a6d80] */
    xm1.u[0] = U32(0x003A6D80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1188D2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1188D5: jbe 0x1188de */
    if (CC_BE(fl)) goto L_1188DE;
    /* 1188D7: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 1188DC: jmp 0x1188f8 */
    goto L_1188F8;
L_1188DE: ;
    /* 1188DE: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1188E6: movss dword ptr [esi + 0x3a74], xmm0 */
    U32((esi + 0x3A74u), 0) = xm0.u[0];
    /* 1188EE: jmp 0x1188f3 */
    goto L_1188F3;
L_1188F0: ;
    /* 1188F0: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
L_1188F3: ;
    /* 1188F3: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
L_1188F8: ;
    /* 1188F8: mov eax, dword ptr [esi + 0x1580] */
    eax = U32((esi + 0x1580u), 0);
    /* 1188FE: mov ecx, dword ptr [eax + 0x2470] */
    ecx = U32((eax + 0x2470u), 0);
    /* 118904: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 118906: mov cl, byte ptr [eax + 0x27d8] */
    SET_LO8(ecx, U8((eax + 0x27D8u), 0));
    /* 11890C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11890E: jne 0x1191fd */
    if (CC_NE(fl)) goto L_1191FD;
    /* 118914: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 118917: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 11891A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11891C: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 11891F: je 0x118929 */
    if (CC_E(fl)) goto L_118929;
    /* 118921: movss xmm0, dword ptr [eax + 0xa0] */
    xm0.u[0] = U32((eax + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_118929: ;
    /* 118929: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11892F: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 118933: fabs  */
    fp[0] = fabs(fp[0]);
    /* 118935: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 118939: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11893F: movss xmm7, dword ptr [0x384e20] */
    xm7.u[0] = U32(0x00384E20u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 118947: comiss xmm1, xmm7 */
    lf_comiss(&fl, xm1.f[0], xm7.f[0]);
    /* 11894A: jbe 0x11895c */
    if (CC_BE(fl)) goto L_11895C;
    /* 11894C: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118954: movss dword ptr [ebx + 0x184], xmm1 */
    U32((ebx + 0x184u), 0) = xm1.u[0];
L_11895C: ;
    /* 11895C: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 118964: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 118967: jbe 0x11896c */
    if (CC_BE(fl)) goto L_11896C;
    /* 118969: movaps xmm0, xmm5 */
    xm0 = xm5;
L_11896C: ;
    /* 11896C: movss dword ptr [esi + 0x1414], xmm0 */
    U32((esi + 0x1414u), 0) = xm0.u[0];
    /* 118974: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 118977: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 11897A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11897C: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 11897F: je 0x118989 */
    if (CC_E(fl)) goto L_118989;
    /* 118981: movss xmm0, dword ptr [eax + 0x9c] */
    xm0.u[0] = U32((eax + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_118989: ;
    /* 118989: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11898F: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 118993: fabs  */
    fp[0] = fabs(fp[0]);
    /* 118995: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 118999: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11899F: comiss xmm1, xmm7 */
    lf_comiss(&fl, xm1.f[0], xm7.f[0]);
    /* 1189A2: jbe 0x1189b4 */
    if (CC_BE(fl)) goto L_1189B4;
    /* 1189A4: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1189AC: movss dword ptr [ebx + 0x184], xmm1 */
    U32((ebx + 0x184u), 0) = xm1.u[0];
L_1189B4: ;
    /* 1189B4: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 1189B7: jbe 0x1189bc */
    if (CC_BE(fl)) goto L_1189BC;
    /* 1189B9: movaps xmm0, xmm5 */
    xm0 = xm5;
L_1189BC: ;
    /* 1189BC: mov eax, ebx */
    eax = ebx;
    /* 1189BE: movss dword ptr [esi + 0x1404], xmm0 */
    U32((esi + 0x1404u), 0) = xm0.u[0];
    /* 1189C6: call 0x20f70 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00020F70)(eax);
    /* 1189CB: movss dword ptr [esi + 0x1408], xmm0 */
    U32((esi + 0x1408u), 0) = xm0.u[0];
    /* 1189D3: call 0x21050 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00021050)(eax);
    /* 1189D8: lea edi, [esi + 0x13fc] */
    edi = (esi + 0x13FCu);
    /* 1189DE: movss dword ptr [esi + 0x140c], xmm0 */
    U32((esi + 0x140Cu), 0) = xm0.u[0];
    /* 1189E6: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 1189E9: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 1189EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1189F0: jne 0x118a7f */
    if (CC_NE(fl)) goto L_118A7F;
    /* 1189F6: mov edx, dword ptr [esi + 0x1580] */
    edx = U32((esi + 0x1580u), 0);
    /* 1189FC: mov eax, dword ptr [edx + 0x27d0] */
    eax = U32((edx + 0x27D0u), 0);
    /* 118A02: imul eax, eax, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 118A08: lea ecx, [esp + 0xf0] */
    ecx = (esp + 0xF0u);
    /* 118A0F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118A10: add eax, 0x4d0150 */
    eax = lf_add(&fl, eax, 0x4D0150u, 0xFFFFFFFFu, 0x80000000u);
    /* 118A15: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 118A1A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 118A1D: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 118A25: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 118A29: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 118A31: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 118A35: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 118A3D: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 118A41: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 118A48: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 118A4C: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* 118A54: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 118A59: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 118A5D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118A5E: call 0x117640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00117640)(P_U32(esp, 0));
    /* 118A63: movss xmm7, dword ptr [0x384e20] */
    xm7.u[0] = U32(0x00384E20u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 118A6B: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 118A73: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 118A76: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 118A79: mov dword ptr [esi + 0x1410], eax */
    U32((esi + 0x1410u), 0) = (uint32_t)(eax);
L_118A7F: ;
    /* 118A7F: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 118A82: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 118A85: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 118A87: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 118A8A: je 0x118a94 */
    if (CC_E(fl)) goto L_118A94;
    /* 118A8C: movss xmm0, dword ptr [eax + 0x88] */
    xm0.u[0] = U32((eax + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_118A94: ;
    /* 118A94: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 118A9A: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 118A9E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 118AA0: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 118AA4: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118AAA: comiss xmm1, xmm7 */
    lf_comiss(&fl, xm1.f[0], xm7.f[0]);
    /* 118AAD: jbe 0x118abf */
    if (CC_BE(fl)) goto L_118ABF;
    /* 118AAF: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118AB7: movss dword ptr [ebx + 0x184], xmm1 */
    U32((ebx + 0x184u), 0) = xm1.u[0];
L_118ABF: ;
    /* 118ABF: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 118AC2: jbe 0x118ac7 */
    if (CC_BE(fl)) goto L_118AC7;
    /* 118AC4: movaps xmm0, xmm5 */
    xm0 = xm5;
L_118AC7: ;
    /* 118AC7: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118ACF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 118AD2: jbe 0x118ad7 */
    if (CC_BE(fl)) goto L_118AD7;
    /* 118AD4: or byte ptr [edi], 1 */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) | 0x1u, 0xFFu, 0x80u));
L_118AD7: ;
    /* 118AD7: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 118ADA: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 118ADD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 118ADF: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 118AE2: je 0x118aec */
    if (CC_E(fl)) goto L_118AEC;
    /* 118AE4: movss xmm0, dword ptr [eax + 0x8c] */
    xm0.u[0] = U32((eax + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_118AEC: ;
    /* 118AEC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 118AF2: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 118AF6: fabs  */
    fp[0] = fabs(fp[0]);
    /* 118AF8: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 118AFC: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 118B02: comiss xmm2, xmm7 */
    lf_comiss(&fl, xm2.f[0], xm7.f[0]);
    /* 118B05: jbe 0x118b17 */
    if (CC_BE(fl)) goto L_118B17;
    /* 118B07: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 118B0F: movss dword ptr [ebx + 0x184], xmm2 */
    U32((ebx + 0x184u), 0) = xm2.u[0];
L_118B17: ;
    /* 118B17: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 118B1A: jbe 0x118b1f */
    if (CC_BE(fl)) goto L_118B1F;
    /* 118B1C: movaps xmm0, xmm5 */
    xm0 = xm5;
L_118B1F: ;
    /* 118B1F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 118B22: jbe 0x118b27 */
    if (CC_BE(fl)) goto L_118B27;
    /* 118B24: or byte ptr [edi], 2 */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) | 0x2u, 0xFFu, 0x80u));
L_118B27: ;
    /* 118B27: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 118B2A: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 118B2D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 118B2F: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 118B32: je 0x118b3c */
    if (CC_E(fl)) goto L_118B3C;
    /* 118B34: movss xmm0, dword ptr [eax + 0x84] */
    xm0.u[0] = U32((eax + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_118B3C: ;
    /* 118B3C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 118B42: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 118B46: fabs  */
    fp[0] = fabs(fp[0]);
    /* 118B48: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 118B4C: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118B52: comiss xmm1, xmm7 */
    lf_comiss(&fl, xm1.f[0], xm7.f[0]);
    /* 118B55: jbe 0x118b67 */
    if (CC_BE(fl)) goto L_118B67;
    /* 118B57: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118B5F: movss dword ptr [ebx + 0x184], xmm1 */
    U32((ebx + 0x184u), 0) = xm1.u[0];
L_118B67: ;
    /* 118B67: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 118B6A: jbe 0x118b6f */
    if (CC_BE(fl)) goto L_118B6F;
    /* 118B6C: movaps xmm0, xmm5 */
    xm0 = xm5;
L_118B6F: ;
    /* 118B6F: ucomiss xmm0, xmm6 */
    lf_comiss(&fl, xm0.f[0], xm6.f[0]);
    /* 118B72: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 118B73: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 118B76: jnp 0x118b7b */
    if (CC_NP(fl)) goto L_118B7B;
    /* 118B78: or byte ptr [edi], 4 */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) | 0x4u, 0xFFu, 0x80u));
L_118B7B: ;
    /* 118B7B: mov eax, dword ptr [0x64b69c] */
    eax = U32(0x0064B69Cu, 0);
    /* 118B80: mov ebx, dword ptr [0x64b6a0] */
    ebx = U32(0x0064B6A0u, 0);
    /* 118B86: mov edx, dword ptr [0x64b6a8] */
    edx = U32(0x0064B6A8u, 0);
    /* 118B8C: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 118B8E: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 118B90: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 118B93: jb 0x118c2e */
    if (CC_B(fl)) goto L_118C2E;
    /* 118B99: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 118B9B: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 118B9F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118BA0: mov ebx, 0x64b698 */
    ebx = 0x64B698u;
    /* 118BA5: call 0x1c9940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9940)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 118BAA: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 118BAF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118BB1: jne 0x118c04 */
    if (CC_NE(fl)) goto L_118C04;
    /* 118BB3: mov eax, dword ptr [0x64b6a0] */
    eax = U32(0x0064B6A0u, 0);
    /* 118BB8: mov ecx, dword ptr [0x64b6a4] */
    ecx = U32(0x0064B6A4u, 0);
    /* 118BBE: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 118BC1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 118BC3: mov dword ptr [0x64b6a0], eax */
    U32(0x0064B6A0u, 0) = (uint32_t)(eax);
    /* 118BC8: jbe 0x118bcf */
    if (CC_BE(fl)) goto L_118BCF;
    /* 118BCA: mov dword ptr [0x64b6a4], eax */
    U32(0x0064B6A4u, 0) = (uint32_t)(eax);
L_118BCF: ;
    /* 118BCF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 118BD1: lea esi, [esp + 0x44] */
    esi = (esp + 0x44u);
    /* 118BD5: call 0x190220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00190220)(esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 118BDA: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 118BDC: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 118BE0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118BE1: mov ebx, 0x64b698 */
    ebx = 0x64B698u;
    /* 118BE6: call 0x1c98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C98C0)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 118BEB: mov eax, dword ptr [0x64b6b8] */
    eax = U32(0x0064B6B8u, 0);
    /* 118BF0: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 118BF8: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 118BFB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 118BFE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 118BFF: mov dword ptr [0x64b6b8], eax */
    U32(0x0064B6B8u, 0) = (uint32_t)(eax);
L_118C04: ;
    /* 118C04: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 118C06: mov ecx, edi */
    ecx = edi;
    /* 118C08: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 118C0A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 118C0D: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 118C10: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 118C13: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 118C16: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 118C19: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 118C1C: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 118C1F: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 118C23: call 0x190290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00190290)(eax, ecx);
    /* 118C28: inc dword ptr [0x64b6b4] */
    { uint32_t lf_c = fl.cf;
      U32(0x0064B6B4u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0064B6B4u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_118C2E: ;
    /* 118C2E: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 118C33: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118C35: je 0x118c5f */
    if (CC_E(fl)) goto L_118C5F;
    /* 118C37: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 118C3D: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 118C43: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 118C45: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 118C4B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 118C4E: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 118C56: jne 0x118ceb */
    if (CC_NE(fl)) goto L_118CEB;
    /* 118C5C: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
L_118C5F: ;
    /* 118C5F: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 118C64: mov ecx, 1 */
    ecx = 0x1u;
    /* 118C69: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 118C6B: jne 0x118ceb */
    if (CC_NE(fl)) goto L_118CEB;
    /* 118C6D: mov al, byte ptr [esp + 0x1e] */
    SET_LO8(eax, P_U8((esp + 0x1Eu), 0));
    /* 118C71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118C73: je 0x118c9a */
    if (CC_E(fl)) goto L_118C9A;
    /* 118C75: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 118C79: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118C7B: mov byte ptr [esp + 0x1d], al */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(LO8(eax));
    /* 118C7F: je 0x118ccc */
    if (CC_E(fl)) goto L_118CCC;
    /* 118C81: comiss xmm6, dword ptr [esi + 0x3a74] */
    lf_comiss(&fl, xm6.f[0], F32((esi + 0x3A74u), 0));
    /* 118C88: jbe 0x118d86 */
    if (CC_BE(fl)) goto L_118D86;
    /* 118C8E: mov dword ptr [0x60edd4], 3 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x3u);
    /* 118C98: jmp 0x118cae */
    goto L_118CAE;
L_118C9A: ;
    /* 118C9A: test byte ptr [edi], 4 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 118C9D: je 0x118cc7 */
    if (CC_E(fl)) goto L_118CC7;
    /* 118C9F: mov byte ptr [esp + 0x1d], 1 */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(0x1u);
    /* 118CA4: mov dword ptr [0x60edd4], 5 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x5u);
L_118CAE: ;
    /* 118CAE: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118CB6: movss dword ptr [0x3ec3a0], xmm0 */
    U32(0x003EC3A0u, 0) = xm0.u[0];
    /* 118CBE: mov byte ptr [esi + 0x4ac7], 1 */
    U8((esi + 0x4AC7u), 0) = (uint8_t)(0x1u);
    /* 118CC5: jmp 0x118ceb */
    goto L_118CEB;
L_118CC7: ;
    /* 118CC7: mov byte ptr [esp + 0x1d], 0 */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(0x0u);
L_118CCC: ;
    /* 118CCC: mov al, byte ptr [esi + 0x4ac7] */
    SET_LO8(eax, U8((esi + 0x4AC7u), 0));
    /* 118CD2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118CD4: je 0x118ceb */
    if (CC_E(fl)) goto L_118CEB;
    /* 118CD6: mov dword ptr [0x60edd4], ecx */
    U32(0x0060EDD4u, 0) = (uint32_t)(ecx);
    /* 118CDC: movss dword ptr [0x3ec3a0], xmm5 */
    U32(0x003EC3A0u, 0) = xm5.u[0];
    /* 118CE4: mov byte ptr [esi + 0x4ac7], 0 */
    U8((esi + 0x4AC7u), 0) = (uint8_t)(0x0u);
L_118CEB: ;
    /* 118CEB: mov al, byte ptr [esi + 0x4ac6] */
    SET_LO8(eax, U8((esi + 0x4AC6u), 0));
    /* 118CF1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118CF3: je 0x118d43 */
    if (CC_E(fl)) goto L_118D43;
    /* 118CF5: mov al, byte ptr [esp + 0x1e] */
    SET_LO8(eax, P_U8((esp + 0x1Eu), 0));
    /* 118CF9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118CFB: je 0x118d43 */
    if (CC_E(fl)) goto L_118D43;
    /* 118CFD: test byte ptr [edi], 1 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 118D00: je 0x118d43 */
    if (CC_E(fl)) goto L_118D43;
    /* 118D02: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 118D04: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 118D06: mov ecx, esi */
    ecx = esi;
    /* 118D08: call dword ptr [edx + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 118D0B: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118D13: mov eax, dword ptr [esi + 0x1580] */
    eax = U32((esi + 0x1580u), 0);
    /* 118D19: movss dword ptr [esi + 0x3a74], xmm0 */
    U32((esi + 0x3A74u), 0) = xm0.u[0];
    /* 118D21: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 118D28: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 118D2A: mov ecx, 0x73a010 */
    ecx = 0x73A010u;
    /* 118D2F: call 0x17e090 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E090)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 118D34: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 118D3C: mov byte ptr [esi + 0x4ac6], 0 */
    U8((esi + 0x4AC6u), 0) = (uint8_t)(0x0u);
L_118D43: ;
    /* 118D43: mov bl, byte ptr [esp + 0x1f] */
    SET_LO8(ebx, P_U8((esp + 0x1Fu), 0));
    /* 118D47: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 118D49: jne 0x118d95 */
    if (CC_NE(fl)) goto L_118D95;
    /* 118D4B: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 118D50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 118D52: je 0x118d72 */
    if (CC_E(fl)) goto L_118D72;
    /* 118D54: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 118D5A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 118D5C: je 0x118d72 */
    if (CC_E(fl)) goto L_118D72;
    /* 118D5E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 118D60: call dword ptr [edx + 0xc0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0xC0u), 0))(ecx);
    /* 118D66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118D68: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 118D70: jne 0x118d95 */
    if (CC_NE(fl)) goto L_118D95;
L_118D72: ;
    /* 118D72: mov al, byte ptr [esi + 0x4ac3] */
    SET_LO8(eax, U8((esi + 0x4AC3u), 0));
    /* 118D78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118D7A: je 0x1191fd */
    if (CC_E(fl)) goto L_1191FD;
    /* 118D80: mov al, byte ptr [esp + 0x1d] */
    SET_LO8(eax, P_U8((esp + 0x1Du), 0));
    /* 118D84: jmp 0x118d9b */
    goto L_118D9B;
L_118D86: ;
    /* 118D86: mov dword ptr [0x60edd4], 4 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x4u);
    /* 118D90: jmp 0x118cae */
    XB_PUNTO();
    { XB_PUNTO(); goto L_118CAE; }
L_118D95: ;
    /* 118D95: mov al, byte ptr [esi + 0x4ac3] */
    SET_LO8(eax, U8((esi + 0x4AC3u), 0));
L_118D9B: ;
    /* 118D9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118D9D: je 0x1191fd */
    if (CC_E(fl)) goto L_1191FD;
    /* 118DA3: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118DAB: comiss xmm0, dword ptr [esi + 0x1530] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x1530u), 0));
    /* 118DB2: ja 0x118dc0 */
    if (CC_A(fl)) goto L_118DC0;
    /* 118DB4: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 118DB8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118DBA: je 0x1191fd */
    if (CC_E(fl)) goto L_1191FD;
L_118DC0: ;
    /* 118DC0: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118DC8: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 118DCB: jbe 0x1191fd */
    if (CC_BE(fl)) goto L_1191FD;
    /* 118DD1: movss xmm0, dword ptr [esi + 0x1408] */
    xm0.u[0] = U32((esi + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118DD9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 118DDF: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 118DE3: fabs  */
    fp[0] = fabs(fp[0]);
    /* 118DE5: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 118DE9: movss xmm0, dword ptr [esi + 0x140c] */
    xm0.u[0] = U32((esi + 0x140Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118DF1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 118DF7: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 118DFB: fabs  */
    fp[0] = fabs(fp[0]);
    /* 118DFD: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 118E01: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118E07: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 118E0D: comiss xmm0, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A44u, 0));
    /* 118E14: jbe 0x1191fd */
    if (CC_BE(fl)) goto L_1191FD;
    /* 118E1A: mov edi, dword ptr [esi + 0x1410] */
    edi = U32((esi + 0x1410u), 0);
    /* 118E20: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 118E24: call 0x117920 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00117920)(eax, edi);      /* EAXT: fn_00117920 no escribe EAX en x86 (17-nov) */
    /* 118E29: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 118E2C: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 118E33: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 118E37: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 118E3C: call 0x13dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00013DD0)(eax, edx);
    /* 118E41: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 118E44: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* 118E48: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 118E4D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 118E50: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 118E54: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 118E59: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 118E5F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 118E64: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 118E67: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 118E6B: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 118E71: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 118E76: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 118E79: subss xmm0, dword ptr [esi + 0x1408] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x1408u), 0);
    /* 118E81: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 118E86: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 118E8B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 118E91: movss xmm0, dword ptr [esi + 0x140c] */
    xm0.u[0] = U32((esi + 0x140Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118E99: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 118E9F: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 118EA3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118EA7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 118EAB: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 118EAE: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 118EB2: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118EB6: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 118EBA: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 118EBD: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 118EC0: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 118EC4: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps_p((esp + 0x40u), &xm2);
    /* 118EC9: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 118ECE: movss xmm0, dword ptr [esi + 0x3a74] */
    xm0.u[0] = U32((esi + 0x3A74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118ED6: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 118EDD: jbe 0x118f5e */
    if (CC_BE(fl)) goto L_118F5E;
    /* 118EDF: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 118EE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118EE5: je 0x118f5e */
    if (CC_E(fl)) goto L_118F5E;
    /* 118EE7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 118EE9: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 118EEE: je 0x118f08 */
    if (CC_E(fl)) goto L_118F08;
    /* 118EF0: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118EF8: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 118EFC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 118F02: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118F06: jmp 0x118f1e */
    goto L_118F1E;
L_118F08: ;
    /* 118F08: movss xmm0, dword ptr [0x384e20] */
    xm0.u[0] = U32(0x00384E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118F10: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 118F14: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 118F1A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_118F1E: ;
    /* 118F1E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 118F22: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 118F25: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 118F2C: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 118F2F: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 118F34: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118F3A: movss dword ptr [esi + 0xb0], xmm0 */
    U32((esi + 0xB0u), 0) = xm0.u[0];
    /* 118F42: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118F48: movss dword ptr [esi + 0xb4], xmm0 */
    U32((esi + 0xB4u), 0) = xm0.u[0];
    /* 118F50: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118F56: movss dword ptr [esi + 0xb8], xmm0 */
    U32((esi + 0xB8u), 0) = xm0.u[0];
L_118F5E: ;
    /* 118F5E: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 118F62: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118F63: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* 118F6A: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 118F6E: call 0x32b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032B00)(eax, ecx, P_U32(esp, 0));
    /* 118F73: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 118F76: lea edi, [esi + 0xc0] */
    edi = (esi + 0xC0u);
    /* 118F7C: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 118F80: mov ecx, edi */
    ecx = edi;
    /* 118F82: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps_p((esp + 0x34u), &xm0);
    /* 118F87: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 118F8C: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 118F90: mov ecx, edi */
    ecx = edi;
    /* 118F92: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 118F98: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 118F9D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 118FA3: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 118FA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118FA8: call 0xff3d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_f)fn_000FF3D0)(P_F32(esp, 0));
    /* 118FAD: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118FB3: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 118FB6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 118FB9: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 118FBC: jbe 0x118fcc */
    if (CC_BE(fl)) goto L_118FCC;
    /* 118FBE: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* 118FC6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_118FCC: ;
    /* 118FCC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 118FD2: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 118FD6: fabs  */
    fp[0] = fabs(fp[0]);
    /* 118FD8: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 118FDC: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118FE2: comiss xmm1, dword ptr [0x3b1a70] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A70u, 0));
    /* 118FE9: jbe 0x1190da */
    if (CC_BE(fl)) goto L_1190DA;
    /* 118FEF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 118FF1: movss xmm3, dword ptr [esi + 0x1530] */
    xm3.u[0] = U32((esi + 0x1530u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 118FF9: addss xmm3, dword ptr [0x3b1a4c] */
    xm3.f[0] = xm3.f[0] + F32(0x003B1A4Cu, 0);
    /* 119001: movss xmm1, dword ptr [0x3a59b8] */
    xm1.u[0] = U32(0x003A59B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 119009: jne 0x119013 */
    if (CC_NE(fl)) goto L_119013;
    /* 11900B: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_119013: ;
    /* 119013: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 119017: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 11901B: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 119021: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 119027: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 11902D: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 119033: maxss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x5Cu), 0));
    /* 119039: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 11903F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 119045: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11904B: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 119052: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 119053: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 11905A: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 119060: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 119065: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 119068: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 11906D: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 119071: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 119076: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 11907A: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 119082: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 119086: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 11908A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11908B: lea edx, [esp + 0x68] */
    edx = (esp + 0x68u);
    /* 11908F: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps_p((esp + 0x98u), &xm0);
    /* 119097: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 11909E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11909F: lea eax, [esp + 0xac] */
    eax = (esp + 0xACu);
    /* 1190A6: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps_p((esp + 0x3Cu), &xm0);
    /* 1190AB: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1190B0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1190B2: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1190B8: mov dword ptr [esi + 0xb0], ecx */
    U32((esi + 0xB0u), 0) = (uint32_t)(ecx);
    /* 1190BE: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1190C1: mov dword ptr [esi + 0xb4], edx */
    U32((esi + 0xB4u), 0) = (uint32_t)(edx);
    /* 1190C7: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1190CA: mov dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(eax);
    /* 1190D0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1190D3: mov byte ptr [esi + 0x4ac5], 1 */
    U8((esi + 0x4AC5u), 0) = (uint8_t)(0x1u);
L_1190DA: ;
    /* 1190DA: mov al, byte ptr [esi + 0x1540] */
    SET_LO8(eax, U8((esi + 0x1540u), 0));
    /* 1190E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1190E2: je 0x1191fd */
    if (CC_E(fl)) goto L_1191FD;
    /* 1190E8: movss xmm1, dword ptr [0x3b1b28] */
    xm1.u[0] = U32(0x003B1B28u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1190F0: mulss xmm0, dword ptr [0x3b1a64] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A64u, 0);
    /* 1190F8: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1190FE: movss xmm1, dword ptr [0x3b1ef4] */
    xm1.u[0] = U32(0x003B1EF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 119106: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 11910C: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 119112: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 119118: maxss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x58u), 0));
    /* 11911E: minss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x40u), 0));
    /* 119124: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11912A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 119130: movss xmm1, dword ptr [esi + 0x3a78] */
    xm1.u[0] = U32((esi + 0x3A78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 119138: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 11913C: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 119142: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 119148: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 11914C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11914E: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 119152: movss xmm1, dword ptr [0x3b201c] */
    xm1.u[0] = U32(0x003B201Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11915A: comiss xmm1, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x18u), 0));
    /* 11915F: jb 0x1191fd */
    if (CC_B(fl)) goto L_1191FD;
    /* 119165: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 11916B: lea ecx, [esp + 0xf0] */
    ecx = (esp + 0xF0u);
    /* 119172: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 119175: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 119176: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 11917B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11917E: mov edi, dword ptr [esi + 0x204] */
    edi = U32((esi + 0x204u), 0);
    /* 119184: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 119189: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 11918D: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 119192: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 119196: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 119199: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 1191A1: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1191A5: lea edx, [edi + 0x30] */
    edx = (edi + 0x30u);
    /* 1191A8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1191A9: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 1191B0: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1191B4: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 1191BC: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 1191C1: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1191C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1191C6: lea ecx, [esp + 0xf4] */
    ecx = (esp + 0xF4u);
    /* 1191CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1191CE: mov ecx, edi */
    ecx = edi;
    /* 1191D0: call 0x117e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000117E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1191D5: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 1191DB: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 1191DF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1191E0: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1191E3: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 1191EA: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 1191EF: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1191F5: movss dword ptr [esi + 0x3a78], xmm0 */
    U32((esi + 0x3A78u), 0) = xm0.u[0];
L_1191FD: ;
    /* 1191FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1191FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1191FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 119200: mov esp, ebp */
    esp = ebp;
    /* 119202: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 119203: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
