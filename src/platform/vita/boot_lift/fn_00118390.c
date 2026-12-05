/* 0x00118390 — elevado automáticamente de 1140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00020EB0(void);
extern void fn_00020F10(void);
extern void fn_00020F70(void);
extern void fn_00021130(void);
extern void fn_00021180(void);
extern void fn_000211E0(void);
extern void fn_000212B0(void);
extern void fn_00105100(void);
extern void fn_0010E070(void);
extern void fn_0011F0F0(void);
extern void fn_00125500(void);
extern void fn_0017A8F0(void);
extern void fn_00190350(void);
extern void fn_001985B0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00118390(uint32_t ecx)
{
    XB_COV(3079);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 4;
    P_U32(esp, 0) = 0;
L_118390: ;
    /* 118390: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118391: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118392: mov ebp, ecx */
    ebp = ecx;
    /* 118394: mov eax, dword ptr [ebp + 0x1580] */
    eax = U32((ebp + 0x1580u), 0);
    /* 11839A: mov cl, byte ptr [eax + 0x19bd] */
    SET_LO8(ecx, U8((eax + 0x19BDu), 0));
    /* 1183A0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1183A2: jne 0x1183ca */
    if (CC_NE(fl)) goto L_1183CA;
    /* 1183A4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1183A7: movss dword ptr [ebp + 0x1404], xmm0 */
    U32((ebp + 0x1404u), 0) = xm0.u[0];
    /* 1183AF: movss dword ptr [ebp + 0x1400], xmm0 */
    U32((ebp + 0x1400u), 0) = xm0.u[0];
    /* 1183B7: movss dword ptr [ebp + 0x1414], xmm0 */
    U32((ebp + 0x1414u), 0) = xm0.u[0];
    /* 1183BF: mov ecx, ebp */
    ecx = ebp;
    /* 1183C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1183C2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1183C5: jmp 0x11f0f0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011F0F0)(ecx);
    esp -= 4;
    goto Lret;
L_1183CA: ;
    /* 1183CA: mov cl, byte ptr [eax + 0x27d8] */
    SET_LO8(ecx, U8((eax + 0x27D8u), 0));
    /* 1183D0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1183D2: je 0x1183df */
    if (CC_E(fl)) goto L_1183DF;
    /* 1183D4: mov ecx, ebp */
    ecx = ebp;
    /* 1183D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1183D7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1183DA: jmp 0x105100 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00105100)(ecx);
    esp -= 4;
    goto Lret;
L_1183DF: ;
    /* 1183DF: mov eax, dword ptr [eax + 0x2470] */
    eax = U32((eax + 0x2470u), 0);
    /* 1183E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1183E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1183E7: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1183E9: mov ecx, esi */
    ecx = esi;
    /* 1183EB: call 0x20eb0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00020EB0)(ecx);
    /* 1183F0: mov ecx, esi */
    ecx = esi;
    /* 1183F2: movss dword ptr [ebp + 0x1414], xmm0 */
    U32((ebp + 0x1414u), 0) = xm0.u[0];
    /* 1183FA: call 0x20f10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00020F10)(ecx);
    /* 1183FF: mov eax, esi */
    eax = esi;
    /* 118401: movss dword ptr [ebp + 0x1404], xmm0 */
    U32((ebp + 0x1404u), 0) = xm0.u[0];
    /* 118409: call 0x20f70 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00020F70)(eax);
    /* 11840E: mov ecx, dword ptr [ebp + 0x13f4] */
    ecx = U32((ebp + 0x13F4u), 0);
    /* 118414: lea ebx, [ebp + 0x13fc] */
    ebx = (ebp + 0x13FCu);
    /* 11841A: movss dword ptr [ebp + 0x1408], xmm0 */
    U32((ebp + 0x1408u), 0) = xm0.u[0];
    /* 118422: mov byte ptr [ebx], 0 */
    U8((ebx), 0) = (uint8_t)(0x0u);
    /* 118425: mov al, byte ptr [ecx + 0x11ee] */
    SET_LO8(eax, U8((ecx + 0x11EEu), 0));
    /* 11842B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11842D: je 0x11843f */
    if (CC_E(fl)) goto L_11843F;
    /* 11842F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118437: movss dword ptr [ebp + 0x1414], xmm0 */
    U32((ebp + 0x1414u), 0) = xm0.u[0];
L_11843F: ;
    /* 11843F: mov ecx, esi */
    ecx = esi;
    /* 118441: call 0x21180 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00021180)(ecx);
    /* 118446: movss xmm2, dword ptr [0x3a6d84] */
    xm2.u[0] = U32(0x003A6D84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11844E: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 118451: jbe 0x118456 */
    if (CC_BE(fl)) goto L_118456;
    /* 118453: or byte ptr [ebx], 1 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x1u, 0xFFu, 0x80u));
L_118456: ;
    /* 118456: mov ecx, esi */
    ecx = esi;
    /* 118458: call 0x211e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_000211E0)(ecx);
    /* 11845D: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 118460: jbe 0x118465 */
    if (CC_BE(fl)) goto L_118465;
    /* 118462: or byte ptr [ebx], 2 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x2u, 0xFFu, 0x80u));
L_118465: ;
    /* 118465: mov ecx, esi */
    ecx = esi;
    /* 118467: call 0x211e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_000211E0)(ecx);
    /* 11846C: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 11846F: jbe 0x118474 */
    if (CC_BE(fl)) goto L_118474;
    /* 118471: or byte ptr [ebx], 0x10 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x10u, 0xFFu, 0x80u));
L_118474: ;
    /* 118474: mov al, byte ptr [0x4d653c] */
    SET_LO8(eax, U8(0x004D653Cu, 0));
    /* 118479: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11847B: je 0x118490 */
    if (CC_E(fl)) goto L_118490;
    /* 11847D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 118480: subss xmm0, dword ptr [ebp + 0x1408] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x1408u), 0);
    /* 118488: movss dword ptr [ebp + 0x1408], xmm0 */
    U32((ebp + 0x1408u), 0) = xm0.u[0];
L_118490: ;
    /* 118490: mov eax, dword ptr [ebp + 0x13f4] */
    eax = U32((ebp + 0x13F4u), 0);
    /* 118496: mov cl, byte ptr [eax + 0x11f1] */
    SET_LO8(ecx, U8((eax + 0x11F1u), 0));
    /* 11849C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11849E: mov dl, byte ptr [ebp + 0x4ac4] */
    SET_LO8(edx, U8((ebp + 0x4AC4u), 0));
    /* 1184A4: mov byte ptr [esp + 0xf], dl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(edx));
    /* 1184A8: je 0x1184b9 */
    if (CC_E(fl)) goto L_1184B9;
    /* 1184AA: mov cl, byte ptr [eax + 0x11ee] */
    SET_LO8(ecx, U8((eax + 0x11EEu), 0));
    /* 1184B0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1184B2: je 0x1184b9 */
    if (CC_E(fl)) goto L_1184B9;
    /* 1184B4: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_1184B9: ;
    /* 1184B9: mov ecx, esi */
    ecx = esi;
    /* 1184BB: call 0x212b0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_000212B0)(ecx);
    /* 1184C0: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1184C3: jbe 0x1184cf */
    if (CC_BE(fl)) goto L_1184CF;
    /* 1184C5: mov eax, dword ptr [ebp + 0x14c8] */
    eax = U32((ebp + 0x14C8u), 0);
    /* 1184CB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1184CD: jg 0x1184d7 */
    if (CC_G(fl)) goto L_1184D7;
L_1184CF: ;
    /* 1184CF: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 1184D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1184D5: je 0x1184da */
    if (CC_E(fl)) goto L_1184DA;
L_1184D7: ;
    /* 1184D7: or byte ptr [ebx], 4 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x4u, 0xFFu, 0x80u));
L_1184DA: ;
    /* 1184DA: mov ecx, esi */
    ecx = esi;
    /* 1184DC: call 0x21130 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00021130)(ecx);
    /* 1184E1: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1184E4: jbe 0x1184e9 */
    if (CC_BE(fl)) goto L_1184E9;
    /* 1184E6: or byte ptr [ebx], 8 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x8u, 0xFFu, 0x80u));
L_1184E9: ;
    /* 1184E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1184EB: push 0x64b638 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B638u;
    /* 1184F0: mov eax, ebx */
    eax = ebx;
    /* 1184F2: call 0x190350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00190350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1184F7: test byte ptr [ebx], 4 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1184FA: mov eax, dword ptr [ebp + 0x1580] */
    eax = U32((ebp + 0x1580u), 0);
    /* 118500: mov cl, byte ptr [eax + 0x11ee] */
    SET_LO8(ecx, U8((eax + 0x11EEu), 0));
    /* 118506: je 0x11851b */
    if (CC_E(fl)) goto L_11851B;
    /* 118508: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11850A: jne 0x118530 */
    if (CC_NE(fl)) goto L_118530;
    /* 11850C: lea esi, [eax + 0x119c] */
    esi = (eax + 0x119Cu);
    /* 118512: mov eax, ebp */
    eax = ebp;
    /* 118514: call 0x17a8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017A8F0)(eax, esi);
    /* 118519: jmp 0x118530 */
    goto L_118530;
L_11851B: ;
    /* 11851B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11851D: je 0x118530 */
    if (CC_E(fl)) goto L_118530;
    /* 11851F: mov cl, byte ptr [eax + 0x11f1] */
    SET_LO8(ecx, U8((eax + 0x11F1u), 0));
    /* 118525: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 118527: jne 0x118530 */
    if (CC_NE(fl)) goto L_118530;
    /* 118529: mov byte ptr [eax + 0x11ef], 1 */
    U8((eax + 0x11EFu), 0) = (uint8_t)(0x1u);
L_118530: ;
    /* 118530: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 118532: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 118534: jne 0x11853d */
    if (CC_NE(fl)) goto L_11853D;
    /* 118536: mov byte ptr [ebp + 0x4ac0], 0 */
    U8((ebp + 0x4AC0u), 0) = (uint8_t)(0x0u);
L_11853D: ;
    /* 11853D: mov ecx, dword ptr [ebp + 0x1580] */
    ecx = U32((ebp + 0x1580u), 0);
    /* 118543: mov dl, byte ptr [ecx + 0x11ee] */
    SET_LO8(edx, U8((ecx + 0x11EEu), 0));
    /* 118549: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11854B: jne 0x118551 */
    if (CC_NE(fl)) goto L_118551;
    /* 11854D: and al, 0xfb */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFBu, 0xFFu, 0x80u));
    /* 11854F: mov byte ptr [ebx], al */
    U8((ebx), 0) = (uint8_t)(LO8(eax));
L_118551: ;
    /* 118551: movss xmm0, dword ptr [ebp + 0x13bc] */
    xm0.u[0] = U32((ebp + 0x13BCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118559: mulss xmm0, dword ptr [ebp + 0x1414] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x1414u), 0);
    /* 118561: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118569: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 11856C: movss dword ptr [ebp + 0x1400], xmm0 */
    U32((ebp + 0x1400u), 0) = xm0.u[0];
    /* 118574: jbe 0x11857e */
    if (CC_BE(fl)) goto L_11857E;
    /* 118576: movss dword ptr [ebp + 0x1400], xmm1 */
    U32((ebp + 0x1400u), 0) = xm1.u[0];
L_11857E: ;
    /* 11857E: mov al, byte ptr [ebp + 0x4ac2] */
    SET_LO8(eax, U8((ebp + 0x4AC2u), 0));
    /* 118584: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118586: je 0x118650 */
    if (CC_E(fl)) goto L_118650;
    /* 11858C: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 11858E: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 118590: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118591: je 0x1185c0 */
    if (CC_E(fl)) goto L_1185C0;
    /* 118593: movsx eax, byte ptr [ecx + 0x19bc] */
    eax = SX8(U8((ecx + 0x19BCu), 0));
    /* 11859A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11859B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11859C: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 1185A1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1185A3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1185A5: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 1185AA: mov ecx, dword ptr [ebp + 0x204] */
    ecx = U32((ebp + 0x204u), 0);
    /* 1185B0: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1185B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1185B4: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 1185B9: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1185BB: jmp 0x118648 */
    goto L_118648;
L_1185C0: ;
    /* 1185C0: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1185C2: je 0x1185ee */
    if (CC_E(fl)) goto L_1185EE;
    /* 1185C4: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 1185CB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1185CC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1185CD: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 1185D2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1185D4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1185D6: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 1185DB: mov eax, dword ptr [ebp + 0x204] */
    eax = U32((ebp + 0x204u), 0);
    /* 1185E1: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1185E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1185E5: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 1185EA: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1185EC: jmp 0x118648 */
    goto L_118648;
L_1185EE: ;
    /* 1185EE: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1185F0: je 0x11861c */
    if (CC_E(fl)) goto L_11861C;
    /* 1185F2: movsx ecx, byte ptr [ecx + 0x19bc] */
    ecx = SX8(U8((ecx + 0x19BCu), 0));
    /* 1185F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1185FA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1185FB: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 118600: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 118602: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 118604: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 118609: mov edx, dword ptr [ebp + 0x204] */
    edx = U32((ebp + 0x204u), 0);
    /* 11860F: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 118612: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118613: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 118618: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 11861A: jmp 0x118648 */
    goto L_118648;
L_11861C: ;
    /* 11861C: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 11861E: je 0x11864f */
    if (CC_E(fl)) goto L_11864F;
    /* 118620: movsx eax, byte ptr [ecx + 0x19bc] */
    eax = SX8(U8((ecx + 0x19BCu), 0));
    /* 118627: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118628: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118629: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 11862E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 118630: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 118632: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 118637: mov ecx, dword ptr [ebp + 0x204] */
    ecx = U32((ebp + 0x204u), 0);
    /* 11863D: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 118640: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 118641: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 118646: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
L_118648: ;
    /* 118648: mov esi, ebp */
    esi = ebp;
    /* 11864A: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_11864F: ;
    /* 11864F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_118650: ;
    /* 118650: test byte ptr [ebx], 8 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x8u, 0xFFu, 0x80u);
    /* 118653: je 0x118664 */
    if (CC_E(fl)) goto L_118664;
    /* 118655: mov edx, dword ptr [ebp + 0x1580] */
    edx = U32((ebp + 0x1580u), 0);
    /* 11865B: mov byte ptr [edx + 0x18fd], 1 */
    U8((edx + 0x18FDu), 0) = (uint8_t)(0x1u);
    /* 118662: jmp 0x118671 */
    goto L_118671;
L_118664: ;
    /* 118664: mov eax, dword ptr [ebp + 0x1580] */
    eax = U32((ebp + 0x1580u), 0);
    /* 11866A: mov byte ptr [eax + 0x18fd], 0 */
    U8((eax + 0x18FDu), 0) = (uint8_t)(0x0u);
L_118671: ;
    /* 118671: fld dword ptr [ebp + 0x1414] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x1414u), 0)));
    /* 118677: mov esi, dword ptr [ebp + 0x1580] */
    esi = U32((ebp + 0x1580u), 0);
    /* 11867D: fmul dword ptr [0x3b21e4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B21E4u, 0))));
    /* 118683: add esi, 0x2474 */
    esi = lf_add(&fl, esi, 0x2474u, 0xFFFFFFFFu, 0x80000000u);
    /* 118689: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 11868E: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 118690: and cl, 0xe0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xE0u, 0xFFu, 0x80u));
    /* 118693: add cl, al */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 118695: mov byte ptr [esi], cl */
    U8((esi), 0) = (uint8_t)(LO8(ecx));
    /* 118697: fld dword ptr [ebp + 0x1404] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x1404u), 0)));
    /* 11869D: fmul dword ptr [0x3b1ac8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 1186A3: mov esi, dword ptr [ebp + 0x1580] */
    esi = U32((ebp + 0x1580u), 0);
    /* 1186A9: add esi, 0x2474 */
    esi = lf_add(&fl, esi, 0x2474u, 0xFFFFFFFFu, 0x80000000u);
    /* 1186AF: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1186B4: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 1186B6: shl al, 5 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 1186B9: and dl, 0x1f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1Fu, 0xFFu, 0x80u));
    /* 1186BC: add dl, al */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u));
    /* 1186BE: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 1186C0: movss xmm0, dword ptr [ebp + 0x1408] */
    xm0.u[0] = U32((ebp + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1186C8: mov ecx, dword ptr [ebp + 0x1580] */
    ecx = U32((ebp + 0x1580u), 0);
    /* 1186CE: mulss xmm0, dword ptr [0x3b1acc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1ACCu, 0);
    /* 1186D6: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 1186DA: mov byte ptr [ecx + 0x2475], al */
    U8((ecx + 0x2475u), 0) = (uint8_t)(LO8(eax));
    /* 1186E0: mov eax, dword ptr [ebp + 0x1580] */
    eax = U32((ebp + 0x1580u), 0);
    /* 1186E6: mov cl, byte ptr [ebx] */
    SET_LO8(ecx, U8((ebx), 0));
    /* 1186E8: add eax, 0x2474 */
    eax = lf_add(&fl, eax, 0x2474u, 0xFFFFFFFFu, 0x80000000u);
    /* 1186ED: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 1186F0: mov cl, byte ptr [eax + 2] */
    SET_LO8(ecx, U8((eax + 0x2u), 0));
    /* 1186F3: je 0x1186fa */
    if (CC_E(fl)) goto L_1186FA;
    /* 1186F5: or cl, 0x10 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x10u, 0xFFu, 0x80u));
    /* 1186F8: jmp 0x1186fd */
    goto L_1186FD;
L_1186FA: ;
    /* 1186FA: and cl, 0xef */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xEFu, 0xFFu, 0x80u));
L_1186FD: ;
    /* 1186FD: mov byte ptr [eax + 2], cl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ecx));
    /* 118700: mov eax, dword ptr [ebp + 0x1580] */
    eax = U32((ebp + 0x1580u), 0);
    /* 118706: mov cl, byte ptr [ebx] */
    SET_LO8(ecx, U8((ebx), 0));
    /* 118708: add eax, 0x2474 */
    eax = lf_add(&fl, eax, 0x2474u, 0xFFFFFFFFu, 0x80000000u);
    /* 11870D: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 118710: mov cl, byte ptr [eax + 2] */
    SET_LO8(ecx, U8((eax + 0x2u), 0));
    /* 118713: je 0x11871a */
    if (CC_E(fl)) goto L_11871A;
    /* 118715: or cl, 8 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x8u, 0xFFu, 0x80u));
    /* 118718: jmp 0x11871d */
    goto L_11871D;
L_11871A: ;
    /* 11871A: and cl, 0xf7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF7u, 0xFFu, 0x80u));
L_11871D: ;
    /* 11871D: mov byte ptr [eax + 2], cl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ecx));
    /* 118720: mov eax, dword ptr [ebp + 0x1580] */
    eax = U32((ebp + 0x1580u), 0);
    /* 118726: mov ecx, dword ptr [ebp + 0x14c8] */
    ecx = U32((ebp + 0x14C8u), 0);
    /* 11872C: add eax, 0x2474 */
    eax = lf_add(&fl, eax, 0x2474u, 0xFFFFFFFFu, 0x80000000u);
    /* 118731: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 118733: jge 0x118737 */
    if (CC_GE(fl)) goto L_118737;
    /* 118735: mov cl, 7 */
    SET_LO8(ecx, 0x7u);
L_118737: ;
    /* 118737: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 11873A: and dl, 0xf8 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xF8u, 0xFFu, 0x80u));
    /* 11873D: or dl, cl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(ecx), 0xFFu, 0x80u));
    /* 11873F: mov byte ptr [eax + 2], dl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 118742: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 118747: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 11874D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 11874F: mov ecx, esi */
    ecx = esi;
    /* 118751: call dword ptr [edx + 0x8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x8Cu), 0))(ecx);
    /* 118757: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 118759: je 0x1187ad */
    if (CC_E(fl)) goto L_1187AD;
    /* 11875B: mov eax, dword ptr [ebp + 0x13f4] */
    eax = U32((ebp + 0x13F4u), 0);
    /* 118761: mov ecx, dword ptr [eax + 0x1198] */
    ecx = U32((eax + 0x1198u), 0);
    /* 118767: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11876A: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11876F: comiss xmm0, dword ptr [ecx + 0x1598] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1598u), 0));
    /* 118776: ja 0x1187ad */
    if (CC_A(fl)) goto L_1187AD;
    /* 118778: movss xmm0, dword ptr [ecx + 0x1598] */
    xm0.u[0] = U32((ecx + 0x1598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 118780: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 118788: movss xmm1, dword ptr [ecx + 0x10dc] */
    xm1.u[0] = U32((ecx + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 118790: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 118793: ja 0x1187ad */
    if (CC_A(fl)) goto L_1187AD;
    /* 118795: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 11879A: call 0x1985b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001985B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 11879F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1187A1: jne 0x1187ad */
    if (CC_NE(fl)) goto L_1187AD;
    /* 1187A3: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1187AB: jmp 0x1187ef */
    goto L_1187EF;
L_1187AD: ;
    /* 1187AD: mov eax, dword ptr [ebp + 0x13f4] */
    eax = U32((ebp + 0x13F4u), 0);
    /* 1187B3: mov cl, byte ptr [eax + 0x11f1] */
    SET_LO8(ecx, U8((eax + 0x11F1u), 0));
    /* 1187B9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1187BB: je 0x1187d1 */
    if (CC_E(fl)) goto L_1187D1;
    /* 1187BD: mov cl, byte ptr [eax + 0x11ee] */
    SET_LO8(ecx, U8((eax + 0x11EEu), 0));
    /* 1187C3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1187C5: je 0x1187d1 */
    if (CC_E(fl)) goto L_1187D1;
    /* 1187C7: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1187CF: jmp 0x1187ef */
    goto L_1187EF;
L_1187D1: ;
    /* 1187D1: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1187D3: mov ecx, esi */
    ecx = esi;
    /* 1187D5: call dword ptr [edx + 0xb4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xB4u), 0))(ecx);
    /* 1187DB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1187DD: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1187E5: jne 0x1187ef */
    if (CC_NE(fl)) goto L_1187EF;
    /* 1187E7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1187EF: ;
    /* 1187EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1187F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1187F1: movss dword ptr [ebp + 0x1534], xmm0 */
    U32((ebp + 0x1534u), 0) = xm0.u[0];
    /* 1187F9: mov ecx, ebp */
    ecx = ebp;
    /* 1187FB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1187FC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1187FF: jmp 0x11f0f0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011F0F0)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
