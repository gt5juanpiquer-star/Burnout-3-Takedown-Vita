/* 0x000A33F0 — elevado automáticamente de 845 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A4CC0(void);
extern void fn_000D4AF0(void);
extern void fn_000EE070(void);
extern void fn_000F1560(void);
extern void fn_000F2390(void);
extern void fn_000FDA60(void);
extern void fn_001BCAD0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A33F0(uint32_t a_s0)
{
    XB_COV(2315);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A33F0: ;
    /* A33F0: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* A33F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A33F4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A33F5: mov ebp, dword ptr [esp + 0x54] */
    ebp = P_U32((esp + 0x54u), 0);
    /* A33F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A33FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A33FB: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* A33FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3400: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A3405: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A340A: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* A340F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3411: jne 0xa3733 */
    if (CC_NE(fl)) goto L_A3733;
    /* A3417: mov al, byte ptr [ebp + 0x13ac] */
    SET_LO8(eax, U8((ebp + 0x13ACu), 0));
    /* A341D: cmp al, 0xb */
    (void)lf_sub(&fl, LO8(eax), 0xBu, 0xFFu, 0x80u);
    /* A341F: je 0xa3733 */
    if (CC_E(fl)) goto L_A3733;
    /* A3425: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3427: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* A3429: jne 0xa3440 */
    if (CC_NE(fl)) goto L_A3440;
    /* A342B: mov dword ptr [esp + 0x10], 0x40000104 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x40000104u);
    /* A3433: mov dword ptr [esp + 0x5c], 0xf */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0xFu);
    /* A343B: jmp 0xa34fc */
    goto L_A34FC;
L_A3440: ;
    /* A3440: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3442: mov edi, 0x100 */
    edi = 0x100u;
    /* A3447: mov dword ptr [esp + 0x5c], 3 */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0x3u);
    /* A344F: jne 0xa3467 */
    if (CC_NE(fl)) goto L_A3467;
    /* A3451: movzx ecx, word ptr [ebp + 0x1284] */
    ecx = U16((ebp + 0x1284u), 0);
    /* A3458: mov dl, byte ptr [ebp + ecx*8 + 0x128c] */
    SET_LO8(edx, U8((ebp + ecx * 8 + 0x128Cu), 0));
    /* A345F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* A3461: je 0xa3467 */
    if (CC_E(fl)) goto L_A3467;
    /* A3463: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3465: je 0xa3475 */
    if (CC_E(fl)) goto L_A3475;
L_A3467: ;
    /* A3467: mov dword ptr [esp + 0x10], 0x104 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x104u);
    /* A346F: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* A3473: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_A3475: ;
    /* A3475: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* A3477: jne 0xa349e */
    if (CC_NE(fl)) goto L_A349E;
    /* A3479: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A347F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A3484: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* A3488: or ebx, 0x10 */
    ebx = lf_logic(&fl, ebx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* A348B: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* A348E: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A3491: jne 0xa34fc */
    if (CC_NE(fl)) goto L_A34FC;
    /* A3493: mov eax, edi */
    eax = edi;
    /* A3495: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A3498: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* A349C: jmp 0xa34fc */
    goto L_A34FC;
L_A349E: ;
    /* A349E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A34A0: jne 0xa34f5 */
    if (CC_NE(fl)) goto L_A34F5;
    /* A34A2: mov esi, 6 */
    esi = 0x6u;
    /* A34A7: mov edx, ebp */
    edx = ebp;
    /* A34A9: call 0xa4cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A4CC0)(edx, esi);
    /* A34AE: mov esi, eax */
    esi = eax;
    /* A34B0: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A34B3: je 0xa34f5 */
    if (CC_E(fl)) goto L_A34F5;
    /* A34B5: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A34BA: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A34BF: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A34C2: movzx ecx, byte ptr [ebp + esi*8 + 0x128c] */
    ecx = U8((ebp + esi * 8 + 0x128Cu), 0);
    /* A34CA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A34CC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A34CF: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* A34D2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A34D4: jne 0xa34f5 */
    if (CC_NE(fl)) goto L_A34F5;
    /* A34D6: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A34DB: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A34E0: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A34E3: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A34E6: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A34E9: mov edx, esi */
    edx = esi;
    /* A34EB: mov eax, 0x550db4 */
    eax = 0x550DB4u;
    /* A34F0: call 0xf2390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F2390)(eax, ecx, edx);
L_A34F5: ;
    /* A34F5: or edi, 1 */
    edi = lf_logic(&fl, edi | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A34F8: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
L_A34FC: ;
    /* A34FC: mov al, byte ptr [ebp + 0x13a5] */
    SET_LO8(eax, U8((ebp + 0x13A5u), 0));
    /* A3502: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3504: je 0xa3620 */
    if (CC_E(fl)) goto L_A3620;
    /* A350A: mov al, byte ptr [ebp + 0x13a4] */
    SET_LO8(eax, U8((ebp + 0x13A4u), 0));
    /* A3510: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3512: je 0xa3620 */
    if (CC_E(fl)) goto L_A3620;
    /* A3518: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A351D: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A3522: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3524: je 0xa3620 */
    if (CC_E(fl)) goto L_A3620;
    /* A352A: cmp dword ptr [0x572d58], 1 */
    (void)lf_sub(&fl, U32(0x00572D58u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A3531: jle 0xa3620 */
    if (CC_LE(fl)) goto L_A3620;
    /* A3537: mov ecx, dword ptr [0x57c0e4] */
    ecx = U32(0x0057C0E4u, 0);
    /* A353D: test dword ptr [ecx + 0x114], 0x80000 */
    (void)lf_logic(&fl, U32((ecx + 0x114u), 0) & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* A3547: jne 0xa3620 */
    if (CC_NE(fl)) goto L_A3620;
    /* A354D: mov al, byte ptr [ebp + 0x13a6] */
    SET_LO8(eax, U8((ebp + 0x13A6u), 0));
    /* A3553: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3555: je 0xa3620 */
    if (CC_E(fl)) goto L_A3620;
    /* A355B: mov al, byte ptr [ebp + 0x13ac] */
    SET_LO8(eax, U8((ebp + 0x13ACu), 0));
    /* A3561: cmp al, 0xc */
    (void)lf_sub(&fl, LO8(eax), 0xCu, 0xFFu, 0x80u);
    /* A3563: je 0xa3620 */
    if (CC_E(fl)) goto L_A3620;
    /* A3569: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* A356B: je 0xa3620 */
    if (CC_E(fl)) goto L_A3620;
    /* A3571: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* A3573: je 0xa3620 */
    if (CC_E(fl)) goto L_A3620;
    /* A3579: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* A357D: movss xmm2, dword ptr [0x396e54] */
    xm2.u[0] = U32(0x00396E54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A3585: push 0xbef */
    esp -= 4;
    P_U32(esp, 0) = 0xBEFu;
    /* A358A: push 0x405870 */
    esp -= 4;
    P_U32(esp, 0) = 0x405870u;
    /* A358F: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* A3594: push 0x405868 */
    esp -= 4;
    P_U32(esp, 0) = 0x405868u;
    /* A3599: mov edi, 0x554d20 */
    edi = 0x554D20u;
    /* A359E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* A35A2: call 0xee070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EE070)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A35A7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A35A9: mov edx, ebp */
    edx = ebp;
    /* A35AB: call 0xa4cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A4CC0)(edx, esi);
    /* A35B0: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A35B3: je 0xa36ca */
    if (CC_E(fl)) goto L_A36CA;
    /* A35B9: mov cl, byte ptr [ebp + eax*8 + 0x128c] */
    SET_LO8(ecx, U8((ebp + eax * 8 + 0x128Cu), 0));
    /* A35C0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A35C2: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A35CA: je 0xa35f0 */
    if (CC_E(fl)) goto L_A35F0;
    /* A35CC: mov dl, byte ptr [ebp + 0x13ac] */
    SET_LO8(edx, U8((ebp + 0x13ACu), 0));
    /* A35D2: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* A35D4: jne 0xa35f0 */
    if (CC_NE(fl)) goto L_A35F0;
    /* A35D6: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A35DB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* A35DE: jbe 0xa35f0 */
    if (CC_BE(fl)) goto L_A35F0;
    /* A35E0: mov edx, dword ptr [0x550dc4] */
    edx = U32(0x00550DC4u, 0);
    /* A35E6: mov byte ptr [edx + eax*8 + 4], 0 */
    U8((edx + eax * 8 + 0x4u), 0) = (uint8_t)(0x0u);
    /* A35EB: jmp 0xa36ac */
    goto L_A36AC;
L_A35F0: ;
    /* A35F0: comiss xmm0, dword ptr [ebp + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0xCu), 0));
    /* A35F4: jbe 0xa36ca */
    if (CC_BE(fl)) goto L_A36CA;
    /* A35FA: mov dl, byte ptr [ebp + 0x13ac] */
    SET_LO8(edx, U8((ebp + 0x13ACu), 0));
    /* A3600: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* A3602: jne 0xa36ca */
    if (CC_NE(fl)) goto L_A36CA;
    /* A3608: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A360A: jne 0xa36ca */
    if (CC_NE(fl)) goto L_A36CA;
    /* A3610: mov ecx, dword ptr [0x550dc4] */
    ecx = U32(0x00550DC4u, 0);
    /* A3616: mov byte ptr [ecx + eax*8 + 4], 1 */
    U8((ecx + eax * 8 + 0x4u), 0) = (uint8_t)(0x1u);
    /* A361B: jmp 0xa36ac */
    goto L_A36AC;
L_A3620: ;
    /* A3620: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A3625: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A362A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A362C: je 0xa36ca */
    if (CC_E(fl)) goto L_A36CA;
    /* A3632: cmp dword ptr [0x572d58], 2 */
    (void)lf_sub(&fl, U32(0x00572D58u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A3639: jl 0xa365d */
    if (CC_L(fl)) goto L_A365D;
    /* A363B: mov al, byte ptr [ebp + 0x13ab] */
    SET_LO8(eax, U8((ebp + 0x13ABu), 0));
    /* A3641: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3643: jne 0xa364c */
    if (CC_NE(fl)) goto L_A364C;
    /* A3645: push 0xc1a */
    esp -= 4;
    P_U32(esp, 0) = 0xC1Au;
    /* A364A: jmp 0xa3662 */
    goto L_A3662;
L_A364C: ;
    /* A364C: mov al, byte ptr [ebp + 0x13aa] */
    SET_LO8(eax, U8((ebp + 0x13AAu), 0));
    /* A3652: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3654: jne 0xa365d */
    if (CC_NE(fl)) goto L_A365D;
    /* A3656: push 0xc1b */
    esp -= 4;
    P_U32(esp, 0) = 0xC1Bu;
    /* A365B: jmp 0xa3662 */
    goto L_A3662;
L_A365D: ;
    /* A365D: push 0xc00 */
    esp -= 4;
    P_U32(esp, 0) = 0xC00u;
L_A3662: ;
    /* A3662: movss xmm2, dword ptr [0x396e54] */
    xm2.u[0] = U32(0x00396E54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A366A: push 0x405870 */
    esp -= 4;
    P_U32(esp, 0) = 0x405870u;
    /* A366F: mov edi, 0x554d20 */
    edi = 0x554D20u;
    /* A3674: push 0x405868 */
    esp -= 4;
    P_U32(esp, 0) = 0x405868u;
    /* A3679: call 0xee070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EE070)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A367E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A3680: mov edx, ebp */
    edx = ebp;
    /* A3682: call 0xa4cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A4CC0)(edx, esi);
    /* A3687: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A368A: je 0xa36ca */
    if (CC_E(fl)) goto L_A36CA;
    /* A368C: mov cl, byte ptr [ebp + eax*8 + 0x128c] */
    SET_LO8(ecx, U8((ebp + eax * 8 + 0x128Cu), 0));
    /* A3693: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A3695: jne 0xa36ca */
    if (CC_NE(fl)) goto L_A36CA;
    /* A3697: mov cl, byte ptr [ebp + 0x13ac] */
    SET_LO8(ecx, U8((ebp + 0x13ACu), 0));
    /* A369D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A369F: jne 0xa36ca */
    if (CC_NE(fl)) goto L_A36CA;
    /* A36A1: mov edx, dword ptr [0x550dc4] */
    edx = U32(0x00550DC4u, 0);
    /* A36A7: mov byte ptr [edx + eax*8 + 4], 1 */
    U8((edx + eax * 8 + 0x4u), 0) = (uint8_t)(0x1u);
L_A36AC: ;
    /* A36AC: mov esi, dword ptr [0x550e58] */
    esi = U32(0x00550E58u, 0);
    /* A36B2: movss xmm5, dword ptr [0x550e70] */
    xm5.u[0] = U32(0x00550E70u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* A36BA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A36BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A36BD: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A36C0: push 0x550db4 */
    esp -= 4;
    P_U32(esp, 0) = 0x550DB4u;
    /* A36C5: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_A36CA: ;
    /* A36CA: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* A36CF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A36D1: je 0xa36f6 */
    if (CC_E(fl)) goto L_A36F6;
    /* A36D3: mov eax, dword ptr [0x551080] */
    eax = U32(0x00551080u, 0);
    /* A36D8: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* A36DC: jne 0xa3712 */
    if (CC_NE(fl)) goto L_A3712;
    /* A36DE: mov ecx, dword ptr [0x551084] */
    ecx = U32(0x00551084u, 0);
    /* A36E4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A36E6: jne 0xa3712 */
    if (CC_NE(fl)) goto L_A3712;
    /* A36E8: mov edx, dword ptr [0x551088] */
    edx = U32(0x00551088u, 0);
    /* A36EE: cmp edx, dword ptr [esp + 0x5c] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* A36F2: je 0xa3733 */
    if (CC_E(fl)) goto L_A3733;
    /* A36F4: jmp 0xa3712 */
    goto L_A3712;
L_A36F6: ;
    /* A36F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A36F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A36FA: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A36FF: mov edx, 3 */
    edx = 0x3u;
    /* A3704: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A3709: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* A370E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3710: je 0xa371f */
    if (CC_E(fl)) goto L_A371F;
L_A3712: ;
    /* A3712: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* A3717: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A371C: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_A371F: ;
    /* A371F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* A3723: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* A3727: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3728: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3729: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A372E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_A3733: ;
    /* A3733: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A3734: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A3735: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A3736: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A3737: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* A373A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
