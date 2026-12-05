/* 0x0010F740 — elevado automáticamente de 763 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x2CCA0 | +0xE6C88 | 0x1560 | 0x003B1138 | `FUN_0010F370`->`FUN_0011BE50` | `FUN_0011BE40` | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_0010E0F0(void);
extern void fn_0010F1F0(void);
extern void fn_0010F2C0(void);
extern void fn_0010F350(void);
extern void fn_0010F380(void);
extern void fn_0010F450(void);
extern void fn_0010F4D0(void);
extern void fn_0010F5D0(void);
extern void fn_0010FBE0(void);
extern void fn_0010FCA0(void);
extern void fn_00115110(void);
extern void fn_0011C250(void);
extern void fn_0011FC90(void);
extern void fn_00120010(void);
extern void fn_001208C0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0010F740(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3054);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_10F740: ;
    /* 10F740: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F741: mov ebp, esp */
    ebp = esp;
    /* 10F743: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F746: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F749: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F74A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F74B: mov esi, ecx */
    esi = ecx;
    /* 10F74D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 10F74F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F750: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv5, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 10F753: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 10F759: mov al, byte ptr [ecx + 0x19a8] */
    SET_LO8(eax, U8((ecx + 0x19A8u), 0));
    /* 10F75F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10F761: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10F763: je 0x10fa32 */
    if (CC_E(fl)) goto L_10FA32;
    /* 10F769: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F76F: mov edx, dword ptr [eax + 0x1a98] */
    edx = U32((eax + 0x1A98u), 0);
    /* 10F775: cmp byte ptr [edx + 0x4d8c], bl */
    (void)lf_sub(&fl, U8((edx + 0x4D8Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F77B: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 10F77E: mov byte ptr [esi + 0x20e], cl */
    U8((esi + 0x20Eu), 0) = (uint8_t)(LO8(ecx));
    /* 10F784: cmp byte ptr [eax + 0x1a94], bl */
    (void)lf_sub(&fl, U8((eax + 0x1A94u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F78A: je 0x10f906 */
    if (CC_E(fl)) goto L_10F906;
    /* 10F790: mov byte ptr [eax + 0x1a94], bl */
    U8((eax + 0x1A94u), 0) = (uint8_t)(LO8(ebx));
    /* 10F796: call 0x10f1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010F1F0)(esi);
    /* 10F79B: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F7A1: cmp byte ptr [eax + 0x1a25], bl */
    (void)lf_sub(&fl, U8((eax + 0x1A25u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F7A7: je 0x10f7b0 */
    if (CC_E(fl)) goto L_10F7B0;
    /* 10F7A9: mov byte ptr [esi + 0x1528], 1 */
    U8((esi + 0x1528u), 0) = (uint8_t)(0x1u);
L_10F7B0: ;
    /* 10F7B0: cmp byte ptr [eax + 0x1a26], bl */
    (void)lf_sub(&fl, U8((eax + 0x1A26u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F7B6: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 10F7B9: mov byte ptr [esi + 0x1446], dl */
    U8((esi + 0x1446u), 0) = (uint8_t)(LO8(edx));
    /* 10F7BF: mov ecx, dword ptr [eax + 0x1a28] */
    ecx = U32((eax + 0x1A28u), 0);
    /* 10F7C5: mov dword ptr [esi + 0x1524], ecx */
    U32((esi + 0x1524u), 0) = (uint32_t)(ecx);
    /* 10F7CB: mov al, byte ptr [eax + 0x1a24] */
    SET_LO8(eax, U8((eax + 0x1A24u), 0));
    /* 10F7D1: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10F7D3: jne 0x10f84c */
    if (CC_NE(fl)) goto L_10F84C;
    /* 10F7D5: cmp byte ptr [esi + 0x210], bl */
    (void)lf_sub(&fl, U8((esi + 0x210u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F7DB: je 0x10f848 */
    if (CC_E(fl)) goto L_10F848;
    /* 10F7DD: mov edx, dword ptr [esi + 0x13f4] */
    edx = U32((esi + 0x13F4u), 0);
    /* 10F7E3: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 10F7EA: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F7F2: mov ecx, eax */
    ecx = eax;
    /* 10F7F4: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10F7F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F7F8: push 0x64b6c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B6C0u;
    /* 10F7FD: movss dword ptr [ecx + 0x64b1c8], xmm0 */
    U32((ecx + 0x64B1C8u), 0) = xm0.u[0];
    /* 10F805: call 0x115110 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00115110)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10F80A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 10F80C: mov ecx, esi */
    ecx = esi;
    /* 10F80E: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 10F811: mov byte ptr [esi + 0x1554], bl */
    U8((esi + 0x1554u), 0) = (uint8_t)(LO8(ebx));
    /* 10F817: call 0x10f1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010F1F0)(esi);
    /* 10F81C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 10F81F: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10F823: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F824: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F825: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F826: call 0x10f5d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0010F5D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 10F82B: mov edx, dword ptr [esi + 0x1550] */
    edx = U32((esi + 0x1550u), 0);
    /* 10F831: mov byte ptr [edx + 0x1a40], al */
    U8((edx + 0x1A40u), 0) = (uint8_t)(LO8(eax));
    /* 10F837: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F83D: mov byte ptr [eax + 0x1a40], bl */
    U8((eax + 0x1A40u), 0) = (uint8_t)(LO8(ebx));
    /* 10F843: jmp 0x10f8cc */
    goto L_10F8CC;
L_10F848: ;
    /* 10F848: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10F84A: je 0x10f898 */
    if (CC_E(fl)) goto L_10F898;
L_10F84C: ;
    /* 10F84C: cmp byte ptr [esi + 0x210], bl */
    (void)lf_sub(&fl, U8((esi + 0x210u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F852: jne 0x10f8a0 */
    if (CC_NE(fl)) goto L_10F8A0;
    /* 10F854: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 10F85A: movsx ecx, byte ptr [ecx + 0x19bc] */
    ecx = SX8(U8((ecx + 0x19BCu), 0));
    /* 10F861: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F862: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 10F867: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10F869: mov ebx, esi */
    ebx = esi;
    /* 10F86B: call 0x10e0f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E0F0)(eax, ecx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10F870: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 10F874: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F875: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F876: call 0x10f4d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F4D0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10F87B: mov ecx, dword ptr [esi + 0x1550] */
    ecx = U32((esi + 0x1550u), 0);
    /* 10F881: mov byte ptr [ecx + 0x1a40], al */
    U8((ecx + 0x1A40u), 0) = (uint8_t)(LO8(eax));
    /* 10F887: mov edx, dword ptr [esi + 0x1550] */
    edx = U32((esi + 0x1550u), 0);
    /* 10F88D: mov byte ptr [edx + 0x1a40], 0 */
    U8((edx + 0x1A40u), 0) = (uint8_t)(0x0u);
    /* 10F894: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10F896: jmp 0x10f8cc */
    goto L_10F8CC;
L_10F898: ;
    /* 10F898: cmp byte ptr [esi + 0x210], bl */
    (void)lf_sub(&fl, U8((esi + 0x210u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F89E: je 0x10f8b1 */
    if (CC_E(fl)) goto L_10F8B1;
L_10F8A0: ;
    /* 10F8A0: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10F8A2: je 0x10f8b1 */
    if (CC_E(fl)) goto L_10F8B1;
    /* 10F8A4: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10F8A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F8A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F8AA: call 0x10f4d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F4D0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10F8AF: jmp 0x10f8c0 */
    goto L_10F8C0;
L_10F8B1: ;
    /* 10F8B1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10F8B4: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 10F8B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F8B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F8BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F8BB: call 0x10f5d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0010F5D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_10F8C0: ;
    /* 10F8C0: mov ecx, dword ptr [esi + 0x1550] */
    ecx = U32((esi + 0x1550u), 0);
    /* 10F8C6: mov byte ptr [ecx + 0x1a40], al */
    U8((ecx + 0x1A40u), 0) = (uint8_t)(LO8(eax));
L_10F8CC: ;
    /* 10F8CC: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F8D2: cmp byte ptr [eax + 0x1a40], bl */
    (void)lf_sub(&fl, U8((eax + 0x1A40u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F8D8: je 0x10f8e6 */
    if (CC_E(fl)) goto L_10F8E6;
    /* 10F8DA: cmp byte ptr [eax + 0x1aa0], bl */
    (void)lf_sub(&fl, U8((eax + 0x1AA0u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F8E0: jne 0x10f980 */
    if (CC_NE(fl)) goto L_10F980;
L_10F8E6: ;
    /* 10F8E6: cmp byte ptr [esi + 0x1554], bl */
    (void)lf_sub(&fl, U8((esi + 0x1554u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F8EC: jne 0x10f987 */
    if (CC_NE(fl)) goto L_10F987;
    /* 10F8F2: mov dword ptr [eax + 0x1a90], ebx */
    U32((eax + 0x1A90u), 0) = (uint32_t)(ebx);
    /* 10F8F8: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10F8FC: call 0x10f2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F2C0)(eax, esi);
    /* 10F901: jmp 0x10f987 */
    goto L_10F987;
L_10F906: ;
    /* 10F906: cmp byte ptr [eax + 0x1a23], bl */
    (void)lf_sub(&fl, U8((eax + 0x1A23u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F90C: je 0x10f978 */
    if (CC_E(fl)) goto L_10F978;
    /* 10F90E: mov byte ptr [eax + 0x1a23], bl */
    U8((eax + 0x1A23u), 0) = (uint8_t)(LO8(ebx));
    /* 10F914: call 0x10f1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010F1F0)(esi);
    /* 10F919: mov ecx, esi */
    ecx = esi;
    /* 10F91B: call 0x10f350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010F350)(ecx);
    /* 10F920: mov edx, dword ptr [esi + 0x1550] */
    edx = U32((esi + 0x1550u), 0);
    /* 10F926: mov eax, dword ptr [edx + 0x1a28] */
    eax = U32((edx + 0x1A28u), 0);
    /* 10F92C: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 10F930: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F931: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F932: mov dword ptr [esi + 0x1524], eax */
    U32((esi + 0x1524u), 0) = (uint32_t)(eax);
    /* 10F938: call 0x10f4d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F4D0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10F93D: mov edx, dword ptr [esi + 0x1550] */
    edx = U32((esi + 0x1550u), 0);
    /* 10F943: mov byte ptr [edx + 0x1a40], al */
    U8((edx + 0x1A40u), 0) = (uint8_t)(LO8(eax));
    /* 10F949: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F94F: cmp byte ptr [eax + 0x1a40], bl */
    (void)lf_sub(&fl, U8((eax + 0x1A40u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F955: je 0x10f95f */
    if (CC_E(fl)) goto L_10F95F;
    /* 10F957: cmp byte ptr [eax + 0x1aa0], bl */
    (void)lf_sub(&fl, U8((eax + 0x1AA0u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F95D: jne 0x10f980 */
    if (CC_NE(fl)) goto L_10F980;
L_10F95F: ;
    /* 10F95F: cmp byte ptr [esi + 0x1554], bl */
    (void)lf_sub(&fl, U8((esi + 0x1554u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F965: jne 0x10f987 */
    if (CC_NE(fl)) goto L_10F987;
    /* 10F967: mov dword ptr [eax + 0x1a90], ebx */
    U32((eax + 0x1A90u), 0) = (uint32_t)(ebx);
    /* 10F96D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 10F971: call 0x10f2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F2C0)(eax, esi);
    /* 10F976: jmp 0x10f987 */
    goto L_10F987;
L_10F978: ;
    /* 10F978: cmp dword ptr [eax + 0x1a90], ebx */
    (void)lf_sub(&fl, U32((eax + 0x1A90u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10F97E: jle 0x10f987 */
    if (CC_LE(fl)) goto L_10F987;
L_10F980: ;
    /* 10F980: mov eax, esi */
    eax = esi;
    /* 10F982: call 0x10f450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010F450)(eax);
L_10F987: ;
    /* 10F987: call 0x10f380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010F380)(esi);
    /* 10F98C: mov ecx, dword ptr [esi + 0x1550] */
    ecx = U32((esi + 0x1550u), 0);
    /* 10F992: mov dl, byte ptr [ecx + 0x1aa0] */
    SET_LO8(edx, U8((ecx + 0x1AA0u), 0));
    /* 10F998: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 10F99A: je 0x10f9b3 */
    if (CC_E(fl)) goto L_10F9B3;
    /* 10F99C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10F99E: jne 0x10f9af */
    if (CC_NE(fl)) goto L_10F9AF;
    /* 10F9A0: mov byte ptr [ecx + 0x1aa0], bl */
    U8((ecx + 0x1AA0u), 0) = (uint8_t)(LO8(ebx));
    /* 10F9A6: mov ecx, esi */
    ecx = esi;
    /* 10F9A8: call 0x10fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0010FBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 10F9AD: jmp 0x10fa19 */
    goto L_10FA19;
L_10F9AF: ;
    /* 10F9AF: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 10F9B1: jne 0x10fa19 */
    if (CC_NE(fl)) goto L_10FA19;
L_10F9B3: ;
    /* 10F9B3: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10F9B5: je 0x10fa19 */
    if (CC_E(fl)) goto L_10FA19;
    /* 10F9B7: lea eax, [ecx + 0x19c0] */
    eax = (ecx + 0x19C0u);
    /* 10F9BD: call 0x10f2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010F2C0)(eax, esi);
    /* 10F9C2: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F9C8: mov ecx, esi */
    ecx = esi;
    /* 10F9CA: mov byte ptr [eax + 0x1aa0], 1 */
    U8((eax + 0x1AA0u), 0) = (uint8_t)(0x1u);
    /* 10F9D1: call 0x10fca0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0010FCA0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 10F9D6: cmp byte ptr [esi + 0x210], bl */
    (void)lf_sub(&fl, U8((esi + 0x210u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F9DC: jne 0x10fa12 */
    if (CC_NE(fl)) goto L_10FA12;
    /* 10F9DE: mov ecx, dword ptr [esi + 0x1550] */
    ecx = U32((esi + 0x1550u), 0);
    /* 10F9E4: cmp byte ptr [ecx + 0x1a24], bl */
    (void)lf_sub(&fl, U8((ecx + 0x1A24u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10F9EA: jne 0x10fa12 */
    if (CC_NE(fl)) goto L_10FA12;
    /* 10F9EC: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F9F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F9F5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F9F6: mov edi, esi */
    edi = esi;
    /* 10F9F8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10F9FE: call 0x11fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0011FC90)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10FA03: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10FA09: mov eax, esi */
    eax = esi;
    /* 10FA0B: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 10FA10: jmp 0x10fa19 */
    goto L_10FA19;
L_10FA12: ;
    /* 10FA12: mov eax, esi */
    eax = esi;
    /* 10FA14: call 0x120010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00120010)(eax);
L_10FA19: ;
    /* 10FA19: mov edx, dword ptr [esi + 0x1550] */
    edx = U32((esi + 0x1550u), 0);
    /* 10FA1F: cmp byte ptr [edx + 0x1aa0], bl */
    (void)lf_sub(&fl, U8((edx + 0x1AA0u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10FA25: je 0x10fa32 */
    if (CC_E(fl)) goto L_10FA32;
    /* 10FA27: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10FA2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10FA2B: mov ecx, esi */
    ecx = esi;
    /* 10FA2D: call 0x11c250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011C250)(ecx, P_U32(esp, 0));
    esp += 4;
L_10FA32: ;
    /* 10FA32: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10FA33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10FA34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10FA35: mov esp, ebp */
    esp = ebp;
    /* 10FA37: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10FA38: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
