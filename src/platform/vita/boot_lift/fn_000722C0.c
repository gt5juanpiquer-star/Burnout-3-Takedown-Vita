/* 0x000722C0 — elevado automáticamente de 480 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: CarSelScreen_RenderSetup3D [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BE2B0(void);
extern void fn_000BE330(void);
extern void fn_000BEE10(void);
extern void fn_000BEE80(void);
extern void fn_000CA2B0(void);
extern void fn_000CA2F0(void);
extern void fn_000CB130(void);
extern void fn_000D4AF0(void);
extern void fn_00158DA0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_000722C0(uint32_t eax)
{
    XB_COV(1902);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_722C0: ;
    /* 722C0: mov edx, dword ptr [0x5566e8] */
    edx = U32(0x005566E8u, 0);
    /* 722C6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 722C9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 722CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 722CC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 722CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 722CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 722CF: mov edi, eax */
    edi = eax;
    /* 722D1: je 0x722df */
    if (CC_E(fl)) goto L_722DF;
    /* 722D3: mov byte ptr [edi + 0x35], 1 */
    U8((edi + 0x35u), 0) = (uint8_t)(0x1u);
    /* 722D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 722D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 722D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 722DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 722DB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 722DE: ret  */
    goto Lret;
L_722DF: ;
    /* 722DF: mov al, byte ptr [edi + 0x35] */
    SET_LO8(eax, U8((edi + 0x35u), 0));
    /* 722E2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 722E4: je 0x72371 */
    if (CC_E(fl)) goto L_72371;
    /* 722EA: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 722ED: or eax, dword ptr [edi + 0x14] */
    eax = lf_logic(&fl, eax | U32((edi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 722F0: jne 0x72367 */
    if (CC_NE(fl)) goto L_72367;
    /* 722F2: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 722F7: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
    /* 722FC: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 72302: mov edx, esi */
    edx = esi;
    /* 72304: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 72309: call 0xbee80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE80)(eax, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 7230E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72310: jne 0x7235d */
    if (CC_NE(fl)) goto L_7235D;
    /* 72312: mov eax, esi */
    eax = esi;
    /* 72314: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 72319: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 7231E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7231F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72320: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 72325: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 72328: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7232B: jle 0x72336 */
    if (CC_LE(fl)) goto L_72336;
    /* 7232D: mov eax, dword ptr [eax*4 + 0x3a07b8] */
    eax = U32((eax * 4 + 0x3A07B8u), 0);
    /* 72334: jmp 0x7233b */
    goto L_7233B;
L_72336: ;
    /* 72336: mov eax, 0x4ea */
    eax = 0x4EAu;
L_7233B: ;
    /* 7233B: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 72341: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 72344: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 72347: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7234F: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 72354: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 72356: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
    /* 7235B: jmp 0x72367 */
    goto L_72367;
L_7235D: ;
    /* 7235D: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 72362: call 0xca2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CA2F0)(ecx);
L_72367: ;
    /* 72367: mov byte ptr [edi + 0x35], 0 */
    U8((edi + 0x35u), 0) = (uint8_t)(0x0u);
    /* 7236B: mov edx, dword ptr [0x5566e8] */
    edx = U32(0x005566E8u, 0);
L_72371: ;
    /* 72371: mov eax, dword ptr [0x551084] */
    eax = U32(0x00551084u, 0);
    /* 72376: mov ecx, dword ptr [0x551088] */
    ecx = U32(0x00551088u, 0);
    /* 7237C: mov ebx, dword ptr [0x551080] */
    ebx = U32(0x00551080u, 0);
    /* 72382: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 72384: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 72386: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 7238A: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 7238E: jne 0x723ad */
    if (CC_NE(fl)) goto L_723AD;
    /* 72390: mov eax, dword ptr [0x5566f8] */
    eax = U32(0x005566F8u, 0);
    /* 72395: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 72398: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* 7239D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7239F: jge 0x723a6 */
    if (CC_GE(fl)) goto L_723A6;
    /* 723A1: mov ebp, 2 */
    ebp = 0x2u;
L_723A6: ;
    /* 723A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 723A8: jle 0x723ad */
    if (CC_LE(fl)) goto L_723AD;
    /* 723AA: or ebp, 1 */
    ebp = lf_logic(&fl, ebp | 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_723AD: ;
    /* 723AD: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 723B2: call 0xbe2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE2B0)(eax);
    /* 723B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 723B9: je 0x723be */
    if (CC_E(fl)) goto L_723BE;
    /* 723BB: or ebp, 8 */
    ebp = lf_logic(&fl, ebp | 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_723BE: ;
    /* 723BE: cmp dword ptr [0x55670c], 9 */
    (void)lf_sub(&fl, U32(0x0055670Cu, 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 723C5: jne 0x723d7 */
    if (CC_NE(fl)) goto L_723D7;
    /* 723C7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 723C9: jne 0x723d7 */
    if (CC_NE(fl)) goto L_723D7;
    /* 723CB: mov eax, dword ptr [0x556708] */
    eax = U32(0x00556708u, 0);
    /* 723D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 723D2: jle 0x723d7 */
    if (CC_LE(fl)) goto L_723D7;
    /* 723D4: or ebp, 4 */
    ebp = lf_logic(&fl, ebp | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_723D7: ;
    /* 723D7: call 0xbe330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000BE330)();
    /* 723DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 723DE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 723E2: mov esi, ebx */
    esi = ebx;
    /* 723E4: je 0x723ee */
    if (CC_E(fl)) goto L_723EE;
    /* 723E6: or esi, 0x4000000 */
    esi = lf_logic(&fl, esi | 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 723EC: jmp 0x723f4 */
    goto L_723F4;
L_723EE: ;
    /* 723EE: and esi, 0xfbffffff */
    esi = lf_logic(&fl, esi & 0xFBFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_723F4: ;
    /* 723F4: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 723F7: mov edi, dword ptr [edi + 0x14] */
    edi = U32((edi + 0x14u), 0);
    /* 723FA: mov edx, ecx */
    edx = ecx;
    /* 723FC: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 723FE: jne 0x72444 */
    if (CC_NE(fl)) goto L_72444;
    /* 72400: cmp dword ptr [0x5566e4], 4 */
    (void)lf_sub(&fl, U32(0x005566E4u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 72407: jne 0x7242b */
    if (CC_NE(fl)) goto L_7242B;
    /* 72409: mov edx, dword ptr [0x5566e8] */
    edx = U32(0x005566E8u, 0);
    /* 7240F: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 72412: je 0x72419 */
    if (CC_E(fl)) goto L_72419;
    /* 72414: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 72417: jne 0x7242b */
    if (CC_NE(fl)) goto L_7242B;
L_72419: ;
    /* 72419: mov edx, dword ptr [0x5566f4] */
    edx = U32(0x005566F4u, 0);
    /* 7241F: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 72422: mov dl, byte ptr [edx*4 + 0x5565b3] */
    SET_LO8(edx, U8((edx * 4 + 0x5565B3u), 0));
    /* 72429: jmp 0x7243b */
    goto L_7243B;
L_7242B: ;
    /* 7242B: mov edx, dword ptr [0x5566f4] */
    edx = U32(0x005566F4u, 0);
    /* 72431: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 72434: mov dl, byte ptr [edx*4 + 0x5564c3] */
    SET_LO8(edx, U8((edx * 4 + 0x5564C3u), 0));
L_7243B: ;
    /* 7243B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 7243D: jne 0x72444 */
    if (CC_NE(fl)) goto L_72444;
    /* 7243F: and esi, 0xffffffeb */
    esi = lf_logic(&fl, esi & 0xFFFFFFEBu, 0xFFFFFFFFu, 0x80000000u);
    /* 72442: jmp 0x72450 */
    goto L_72450;
L_72444: ;
    /* 72444: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 72446: je 0x7244d */
    if (CC_E(fl)) goto L_7244D;
    /* 72448: or esi, 0x10 */
    esi = lf_logic(&fl, esi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7244B: jmp 0x72450 */
    goto L_72450;
L_7244D: ;
    /* 7244D: or esi, 4 */
    esi = lf_logic(&fl, esi | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_72450: ;
    /* 72450: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 72452: mov edi, eax */
    edi = eax;
    /* 72454: jne 0x7245e */
    if (CC_NE(fl)) goto L_7245E;
    /* 72456: and esi, 0xfffffeff */
    esi = lf_logic(&fl, esi & 0xFFFFFEFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7245C: jmp 0x72464 */
    goto L_72464;
L_7245E: ;
    /* 7245E: or esi, 0x100 */
    esi = lf_logic(&fl, esi | 0x100u, 0xFFFFFFFFu, 0x80000000u);
L_72464: ;
    /* 72464: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 72466: jne 0x72474 */
    if (CC_NE(fl)) goto L_72474;
    /* 72468: cmp dword ptr [esp + 0x18], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7246C: jne 0x72474 */
    if (CC_NE(fl)) goto L_72474;
    /* 7246E: cmp dword ptr [esp + 0x10], ebp */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 72472: je 0x72498 */
    if (CC_E(fl)) goto L_72498;
L_72474: ;
    /* 72474: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 72479: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7247B: je 0x7248a */
    if (CC_E(fl)) goto L_7248A;
    /* 7247D: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 72482: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 72487: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_7248A: ;
    /* 7248A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7248B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7248C: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 72491: mov edx, ebp */
    edx = ebp;
    /* 72493: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_72498: ;
    /* 72498: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 72499: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7249A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7249B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7249C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7249F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
