/* 0x000A9370 — elevado automáticamente de 409 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A83E0(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000F21B0(void);
extern void fn_001BE760(void);
extern void fn_002118B0(void);
extern void fn_00211930(void);
extern void fn_00212DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A9370(uint32_t eax)
{
    XB_COV(2373);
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
L_A9370: ;
    /* A9370: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9371: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9372: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9373: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A9375: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A9377: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A937C: mov esi, eax */
    esi = eax;
    /* A937E: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A9383: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A9386: jne 0xa94c3 */
    if (CC_NE(fl)) goto L_A94C3;
    /* A938C: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* A9391: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* A9396: mov dword ptr [0x57c670], esi */
    U32(0x0057C670u, 0) = (uint32_t)(esi);
    /* A939C: push 0x1be390 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE390u;
    /* A93A1: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A93A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A93A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A93A6: mov dword ptr [0x57c66c], 0xa98b0 */
    U32(0x0057C66Cu, 0) = (uint32_t)(0xA98B0u);
    /* A93B0: call 0x212da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00212DA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* A93B5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A93B8: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A93BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A93BF: jne 0xa944c */
    if (CC_NE(fl)) goto L_A944C;
    /* A93C5: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* A93CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A93CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A93CD: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A93D2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A93D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A93D7: je 0xa93e4 */
    if (CC_E(fl)) goto L_A93E4;
    /* A93D9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A93DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A93DC: call 0x2118b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002118B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* A93E1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_A93E4: ;
    /* A93E4: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A93E9: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A93EE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A93F4: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A93F7: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A93FD: mov edi, dword ptr [eax + 0x120] */
    edi = U32((eax + 0x120u), 0);
    /* A9403: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A9405: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A9407: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A940A: jg 0xa9416 */
    if (CC_G(fl)) goto L_A9416;
    /* A940C: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A9413: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A9416: ;
    /* A9416: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A941C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A941F: jg 0xa942b */
    if (CC_G(fl)) goto L_A942B;
    /* A9421: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A9428: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A942B: ;
    /* A942B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A942D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A942E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A942F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9430: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A9432: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A9434: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A9439: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A943E: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A9443: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A9448: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9449: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A944A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A944B: ret  */
    goto Lret;
L_A944C: ;
    /* A944C: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A9451: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A9456: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A945C: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A945F: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* A9465: mov edi, dword ptr [eax + 0x128] */
    edi = U32((eax + 0x128u), 0);
    /* A946B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A946D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A946F: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A9472: jg 0xa947e */
    if (CC_G(fl)) goto L_A947E;
    /* A9474: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A947B: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A947E: ;
    /* A947E: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* A9484: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A9487: jg 0xa9493 */
    if (CC_G(fl)) goto L_A9493;
    /* A9489: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A9490: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A9493: ;
    /* A9493: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A9495: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9496: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9497: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9498: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A949A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A949C: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A94A1: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A94A6: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A94AB: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A94B0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A94B2: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* A94B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A94B5: mov edx, 3 */
    edx = 0x3u;
    /* A94BA: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A94BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A94C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A94C1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A94C2: ret  */
    goto Lret;
L_A94C3: ;
    /* A94C3: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A94C6: jne 0xa94dd */
    if (CC_NE(fl)) goto L_A94DD;
    /* A94C8: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A94CD: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A94D2: mov byte ptr [esi + 0x45d], 3 */
    U8((esi + 0x45Du), 0) = (uint8_t)(0x3u);
    /* A94D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A94DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A94DB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A94DC: ret  */
    goto Lret;
L_A94DD: ;
    /* A94DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A94DF: jne 0xa9505 */
    if (CC_NE(fl)) goto L_A9505;
    /* A94E1: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A94E6: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A94EB: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* A94F0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A94F2: je 0xa94fe */
    if (CC_E(fl)) goto L_A94FE;
    /* A94F4: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A94F9: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A94FE: ;
    /* A94FE: mov edi, esi */
    edi = esi;
    /* A9500: call 0xa83e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A83E0)(edi);
L_A9505: ;
    /* A9505: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9506: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A9507: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A9508: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
