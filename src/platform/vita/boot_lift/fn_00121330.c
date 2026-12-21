/* 0x00121330 — elevado automáticamente de 1132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — articulated-vehicle body's per-frame update is **`FUN_00120F30`** || the coupled sleep byte run from collision-unit ownership per `FUN_00120F30` */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00011570(void);
extern void fn_000115C0(void);
extern void fn_00011640(void);
extern void fn_00013D20(void);
extern void fn_00013D60(void);
extern void fn_00038DD0(void);
extern void fn_0003B270(void);
extern void fn_00100080(void);
extern void fn_00104C40(void);
extern void fn_00106880(void);
extern void fn_00106A70(void);
extern void fn_0010FCD0(void);
extern void fn_00120C80(void);
extern void fn_00120D90(void);
extern void fn_00120EA0(void);
extern void fn_001217C0(void);
extern void fn_00121800(void);
extern void fn_00123400(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00121330(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3118);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_121330: ;
    /* 121330: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 121331: mov ebp, esp */
    ebp = esp;
    /* 121333: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 121336: sub esp, 0x94 */
    esp = lf_sub(&fl, esp, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* 12133C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12133D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12133E: mov esi, ecx */
    esi = ecx;
    /* 121340: mov al, byte ptr [esi + 0x210] */
    SET_LO8(eax, U8((esi + 0x210u), 0));
    /* 121346: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 121348: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 121349: je 0x121793 */
    if (CC_E(fl)) goto L_121793;
    /* 12134F: mov al, byte ptr [esi + 0x242c] */
    SET_LO8(eax, U8((esi + 0x242Cu), 0));
    /* 121355: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 121357: mov bl, 3 */
    SET_LO8(ebx, 0x3u);
    /* 121359: je 0x121386 */
    if (CC_E(fl)) goto L_121386;
    /* 12135B: cmp byte ptr [esi + 0x216], 0xff */
    (void)lf_sub(&fl, U8((esi + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 121362: jne 0x121382 */
    if (CC_NE(fl)) goto L_121382;
    /* 121364: mov al, byte ptr [esi + 0x1353] */
    SET_LO8(eax, U8((esi + 0x1353u), 0));
    /* 12136A: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* 12136C: mov edx, esi */
    edx = esi;
    /* 12136E: mov byte ptr [esi + 0x242c], 0 */
    U8((esi + 0x242Cu), 0) = (uint8_t)(0x0u);
    /* 121375: mov byte ptr [esi + 0x1353], al */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(eax));
    /* 12137B: call 0x104c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C40)(edx);
    /* 121380: jmp 0x12139d */
    goto L_12139D;
L_121382: ;
    /* 121382: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 121384: jne 0x12139d */
    if (CC_NE(fl)) goto L_12139D;
L_121386: ;
    /* 121386: cmp byte ptr [esi + 0x216], 0xff */
    (void)lf_sub(&fl, U8((esi + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 12138D: je 0x12139d */
    if (CC_E(fl)) goto L_12139D;
    /* 12138F: mov edx, esi */
    edx = esi;
    /* 121391: mov byte ptr [esi + 0x242c], 1 */
    U8((esi + 0x242Cu), 0) = (uint8_t)(0x1u);
    /* 121398: call 0x1217c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001217C0)(edx);
L_12139D: ;
    /* 12139D: mov al, byte ptr [esi + 0x242c] */
    SET_LO8(eax, U8((esi + 0x242Cu), 0));
    /* 1213A3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1213A5: jne 0x1213ca */
    if (CC_NE(fl)) goto L_1213CA;
    /* 1213A7: mov al, byte ptr [esi + 0x1353] */
    SET_LO8(eax, U8((esi + 0x1353u), 0));
    /* 1213AD: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* 1213AF: mov edx, esi */
    edx = esi;
    /* 1213B1: mov byte ptr [esi + 0x1353], al */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(eax));
    /* 1213B7: call 0x104c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C40)(edx);
    /* 1213BC: mov al, byte ptr [esi + 0x242c] */
    SET_LO8(eax, U8((esi + 0x242Cu), 0));
    /* 1213C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1213C4: je 0x121793 */
    if (CC_E(fl)) goto L_121793;
L_1213CA: ;
    /* 1213CA: mov eax, dword ptr [esi + 0x2424] */
    eax = U32((esi + 0x2424u), 0);
    /* 1213D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1213D2: je 0x121434 */
    if (CC_E(fl)) goto L_121434;
    /* 1213D4: cmp byte ptr [esi + 0x216], 0xff */
    (void)lf_sub(&fl, U8((esi + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1213DB: je 0x1213f6 */
    if (CC_E(fl)) goto L_1213F6;
    /* 1213DD: cmp byte ptr [eax + 0x216], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1213E4: je 0x1213f6 */
    if (CC_E(fl)) goto L_1213F6;
    /* 1213E6: mov byte ptr [esi + 0x20e], 0 */
    U8((esi + 0x20Eu), 0) = (uint8_t)(0x0u);
    /* 1213ED: mov byte ptr [eax + 0x20e], 0 */
    U8((eax + 0x20Eu), 0) = (uint8_t)(0x0u);
    /* 1213F4: jmp 0x121404 */
    goto L_121404;
L_1213F6: ;
    /* 1213F6: mov byte ptr [esi + 0x20e], 1 */
    U8((esi + 0x20Eu), 0) = (uint8_t)(0x1u);
    /* 1213FD: mov byte ptr [eax + 0x20e], 1 */
    U8((eax + 0x20Eu), 0) = (uint8_t)(0x1u);
L_121404: ;
    /* 121404: mov al, byte ptr [esi + 0x20e] */
    SET_LO8(eax, U8((esi + 0x20Eu), 0));
    /* 12140A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12140C: je 0x12141e */
    if (CC_E(fl)) goto L_12141E;
    /* 12140E: mov eax, dword ptr [esi + 0x2424] */
    eax = U32((esi + 0x2424u), 0);
    /* 121414: mov cl, byte ptr [eax + 0x20e] */
    SET_LO8(ecx, U8((eax + 0x20Eu), 0));
    /* 12141A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12141C: jne 0x121444 */
    if (CC_NE(fl)) goto L_121444;
L_12141E: ;
    /* 12141E: mov ecx, dword ptr [esi + 0x2424] */
    ecx = U32((esi + 0x2424u), 0);
    /* 121424: mov byte ptr [esi + 0x20e], 0 */
    U8((esi + 0x20Eu), 0) = (uint8_t)(0x0u);
    /* 12142B: mov byte ptr [ecx + 0x20e], 0 */
    U8((ecx + 0x20Eu), 0) = (uint8_t)(0x0u);
    /* 121432: jmp 0x121444 */
    goto L_121444;
L_121434: ;
    /* 121434: cmp byte ptr [esi + 0x216], 0xff */
    (void)lf_sub(&fl, U8((esi + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 12143B: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 12143E: mov byte ptr [esi + 0x20e], dl */
    U8((esi + 0x20Eu), 0) = (uint8_t)(LO8(edx));
L_121444: ;
    /* 121444: cmp byte ptr [esi + 0x2428], 1 */
    (void)lf_sub(&fl, U8((esi + 0x2428u), 0), 0x1u, 0xFFu, 0x80u);
    /* 12144B: jne 0x121788 */
    if (CC_NE(fl)) goto L_121788;
    /* 121451: mov eax, dword ptr [esi + 0x13a0] */
    eax = U32((esi + 0x13A0u), 0);
    /* 121457: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12145A: cmp byte ptr [eax + 0x16bc], 1 */
    (void)lf_sub(&fl, U8((eax + 0x16BCu), 0), 0x1u, 0xFFu, 0x80u);
    /* 121461: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 121467: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 12146D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 121473: jne 0x121482 */
    if (CC_NE(fl)) goto L_121482;
    /* 121475: mov eax, dword ptr [eax + 0x16a4] */
    eax = U32((eax + 0x16A4u), 0);
    /* 12147B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12147E: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 121480: jmp 0x12148d */
    goto L_12148D;
L_121482: ;
    /* 121482: mov ecx, dword ptr [eax + 0x16a8] */
    ecx = U32((eax + 0x16A8u), 0);
    /* 121488: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 12148B: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_12148D: ;
    /* 12148D: mov edi, dword ptr [esi + 0x2424] */
    edi = U32((esi + 0x2424u), 0);
    /* 121493: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 121498: mov edx, dword ptr [edi + 0x13a0] */
    edx = U32((edi + 0x13A0u), 0);
    /* 12149E: mov eax, dword ptr [edx + 0x16a8] */
    eax = U32((edx + 0x16A8u), 0);
    /* 1214A4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1214A7: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 1214AE: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 1214B6: mov edx, dword ptr [edi + 0x204] */
    edx = U32((edi + 0x204u), 0);
    /* 1214BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1214BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1214BE: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1214C2: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1214C7: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1214CA: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 1214D0: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* 1214D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1214D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1214D6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1214DA: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1214DF: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1214E4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1214E7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1214EA: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 1214EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1214EF: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1214F3: mov ecx, esi */
    ecx = esi;
    /* 1214F5: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 1214FA: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1214FF: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 121502: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 121506: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 121507: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 12150B: mov ecx, edi */
    ecx = edi;
    /* 12150D: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 121515: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 12151A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 12151C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12151F: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 121524: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12152A: jne 0x121584 */
    if (CC_NE(fl)) goto L_121584;
    /* 12152C: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121532: addss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A44u, 0);
    /* 12153A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 12153E: movss xmm1, dword ptr [esp + 0x94] */
    xm1.u[0] = P_U32((esp + 0x94u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121547: divss xmm1, dword ptr [ebp + 8] */
    xm1.f[0] = xm1.f[0] / F32((ebp + 0x8u), 0);
    /* 12154C: mulss xmm1, dword ptr [0x3b1b04] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B04u, 0);
    /* 121554: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 12155A: subss xmm0, dword ptr [0x3b1b10] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1B10u, 0);
    /* 121562: mulss xmm0, dword ptr [0x3b2240] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2240u, 0);
    /* 12156A: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 12156E: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 121572: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 121573: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 121577: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 12157D: call 0x106880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106880)(esi, eax, P_U32(esp, 0));
    esp += 4;
    /* 121582: jmp 0x121590 */
    goto L_121590;
L_121584: ;
    /* 121584: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 12158A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
L_121590: ;
    /* 121590: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 121595: subps xmm0, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x20u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 12159A: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 12159E: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1215A3: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 1215A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1215AA: jne 0x1216ce */
    if (CC_NE(fl)) goto L_1216CE;
    /* 1215B0: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 1215B5: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1215B9: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1215BE: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1215C3: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 1215C8: subps xmm0, xmmword ptr [esp + 0x90] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x90u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1215D0: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 1215D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1215D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1215D7: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 1215DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1215DC: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1215E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1215E1: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 1215E5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1215E6: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 1215EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1215EB: mov eax, edi */
    eax = edi;
    /* 1215ED: mov ecx, esi */
    ecx = esi;
    /* 1215EF: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 1215F4: call 0x10fcd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f_u)fn_0010FCD0)(ecx, eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16), P_U32(esp, 20)); xm0.f[0] = xb_xm0_ret;
    esp += 24;
    /* 1215F9: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 1215FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1215FE: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 121602: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 121607: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12160A: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 12160F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 121612: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 121618: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121620: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 121624: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 121628: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 12162D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 121630: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 121636: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 12163B: movaps xmm1, xmmword ptr [edi + 0x130] */
    lf_load_ps(&xm1, (edi + 0x130u));
    /* 121642: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 121646: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 121649: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12164A: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 12164E: movaps xmmword ptr [edi + 0x130], xmm1 */
    lf_store_ps((edi + 0x130u), &xm1);
    /* 121655: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 12165A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12165D: movaps xmm1, xmmword ptr [esi + 0x130] */
    lf_load_ps(&xm1, (esi + 0x130u));
    /* 121664: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 121667: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 12166C: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121674: movaps xmmword ptr [esi + 0x130], xmm1 */
    lf_store_ps((esi + 0x130u), &xm1);
    /* 12167B: comiss xmm0, dword ptr [esi + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xBCu), 0));
    /* 121682: jbe 0x1216ce */
    if (CC_BE(fl)) goto L_1216CE;
    /* 121684: mov eax, dword ptr [esi + 0x2424] */
    eax = U32((esi + 0x2424u), 0);
    /* 12168A: movss xmm1, dword ptr [eax + 0xbc] */
    xm1.u[0] = U32((eax + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121692: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 121695: jbe 0x1216ce */
    if (CC_BE(fl)) goto L_1216CE;
    /* 121697: lea ecx, [esi + 0xc0] */
    ecx = (esi + 0xC0u);
    /* 12169D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 12169F: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1216A2: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1216A6: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1216A9: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1216AD: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 1216B0: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1216B4: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1216B8: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1216BC: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1216C0: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 1216C5: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1216C9: call 0x100080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00100080)(esi, eax);
L_1216CE: ;
    /* 1216CE: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 1216D4: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 1216DA: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1216DD: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1216E0: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 1216E5: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1216E8: movss xmm0, dword ptr [0x39b7a8] */
    xm0.u[0] = U32(0x0039B7A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1216F0: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 1216F3: jbe 0x1216fe */
    if (CC_BE(fl)) goto L_1216FE;
    /* 1216F5: mov eax, edi */
    eax = edi;
    /* 1216F7: mov ecx, esi */
    ecx = esi;
    /* 1216F9: call 0x120c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00120C80)(eax, ecx);
L_1216FE: ;
    /* 1216FE: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 121700: jne 0x121716 */
    if (CC_NE(fl)) goto L_121716;
    /* 121702: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12170A: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 12170D: jbe 0x121716 */
    if (CC_BE(fl)) goto L_121716;
    /* 12170F: mov eax, esi */
    eax = esi;
    /* 121711: call 0x121800 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00121800)(eax);
L_121716: ;
    /* 121716: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 12171C: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 121722: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 121725: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 121728: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 12172D: movss xmm1, dword ptr [0x39b7ac] */
    xm1.u[0] = U32(0x0039B7ACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 121735: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 121738: jbe 0x12174a */
    if (CC_BE(fl)) goto L_12174A;
    /* 12173A: mov eax, edi */
    eax = edi;
    /* 12173C: mov ecx, esi */
    ecx = esi;
    /* 12173E: call 0x120ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00120EA0)(eax, ecx);
    /* 121743: mov ecx, esi */
    ecx = esi;
    /* 121745: call 0x120d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00120D90)(eax, ecx);
L_12174A: ;
    /* 12174A: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 12174E: call 0x38dd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00038DD0)(eax);
    /* 121753: comiss xmm0, dword ptr [0x5a8444] */
    lf_comiss(&fl, xm0.f[0], F32(0x005A8444u, 0));
    /* 12175A: ja 0x121781 */
    if (CC_A(fl)) goto L_121781;
    /* 12175C: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121762: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 121768: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 12176C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 12176E: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 121772: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121778: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 12177F: jbe 0x121788 */
    if (CC_BE(fl)) goto L_121788;
L_121781: ;
    /* 121781: mov eax, esi */
    eax = esi;
    /* 121783: call 0x121800 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00121800)(eax);
L_121788: ;
    /* 121788: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 12178B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12178C: mov ecx, esi */
    ecx = esi;
    /* 12178E: call 0x123400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00123400)(ecx, P_U32(esp, 0));
L_121793: ;
    /* 121793: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 121794: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 121795: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 121796: mov esp, ebp */
    esp = ebp;
    /* 121798: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 121799: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
