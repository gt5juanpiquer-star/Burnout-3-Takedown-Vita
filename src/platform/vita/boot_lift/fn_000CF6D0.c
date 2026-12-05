/* 0x000CF6D0 — elevado automáticamente de 557 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000CDBC0(void);
extern void fn_000CF170(void);
extern void fn_000CF4C0(void);
extern void fn_000CFE80(void);
extern void fn_000D00B0(void);
extern void fn_000D01D0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CF6D0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(2670);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_CF6D0: ;
    /* CF6D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF6D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF6D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF6D3: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* CF6D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF6D8: mov esi, eax */
    esi = eax;
    /* CF6DA: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* CF6DD: mov cl, byte ptr [esi + 0x19] */
    SET_LO8(ecx, U8((esi + 0x19u), 0));
    /* CF6E0: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* CF6E2: xor dl, cl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* CF6E4: mov byte ptr [esp + 0xf], dl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(edx));
    /* CF6E8: mov dl, byte ptr [esi + 0x1a] */
    SET_LO8(edx, U8((esi + 0x1Au), 0));
    /* CF6EB: mov byte ptr [esp + 0xd], dl */
    P_U8((esp + 0xDu), 0) = (uint8_t)(LO8(edx));
    /* CF6EF: mov dl, byte ptr [esi + 0x1b] */
    SET_LO8(edx, U8((esi + 0x1Bu), 0));
    /* CF6F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF6F3: mov byte ptr [esp + 0x12], dl */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(edx));
    /* CF6F7: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* CF6FB: mov edi, edx */
    edi = edx;
    /* CF6FD: imul edi, edi, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* CF700: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* CF702: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CF704: cmp byte ptr [edi + esi + 0x3080], bl */
    (void)lf_sub(&fl, U8((edi + esi + 0x3080u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF70B: je 0xcf8f8 */
    if (CC_E(fl)) goto L_CF8F8;
    /* CF711: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CF714: jne 0xcf729 */
    if (CC_NE(fl)) goto L_CF729;
    /* CF716: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* CF718: jne 0xcf75c */
    if (CC_NE(fl)) goto L_CF75C;
    /* CF71A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CF71C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* CF71E: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* CF721: mov byte ptr [esi + 0x18], cl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ecx));
    /* CF724: jmp 0xcf8b7 */
    goto L_CF8B7;
L_CF729: ;
    /* CF729: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF72C: jne 0xcf740 */
    if (CC_NE(fl)) goto L_CF740;
    /* CF72E: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CF731: jne 0xcf75c */
    if (CC_NE(fl)) goto L_CF75C;
    /* CF733: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* CF735: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* CF738: mov byte ptr [esi + 0x19], al */
    U8((esi + 0x19u), 0) = (uint8_t)(LO8(eax));
    /* CF73B: jmp 0xcf8b7 */
    goto L_CF8B7;
L_CF740: ;
    /* CF740: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CF743: jne 0xcf75c */
    if (CC_NE(fl)) goto L_CF75C;
    /* CF745: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CF748: jne 0xcf75c */
    if (CC_NE(fl)) goto L_CF75C;
    /* CF74A: cmp byte ptr [esp + 0x11], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x11u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF74E: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* CF751: mov byte ptr [esi + 0x1a], cl */
    U8((esi + 0x1Au), 0) = (uint8_t)(LO8(ecx));
    /* CF754: mov byte ptr [esi + 0x1b], bl */
    U8((esi + 0x1Bu), 0) = (uint8_t)(LO8(ebx));
    /* CF757: jmp 0xcf8b7 */
    goto L_CF8B7;
L_CF75C: ;
    /* CF75C: mov edx, dword ptr [0x3977a0] */
    edx = U32(0x003977A0u, 0);
    /* CF762: mov eax, dword ptr [0x39779c] */
    eax = U32(0x0039779Cu, 0);
    /* CF767: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF768: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF769: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* CF76D: call 0xcdbc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CDBC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CF772: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF774: je 0xcf788 */
    if (CC_E(fl)) goto L_CF788;
    /* CF776: cmp byte ptr [esp + 0x12], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x12u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF77A: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* CF77D: mov byte ptr [esi + 0x1b], cl */
    U8((esi + 0x1Bu), 0) = (uint8_t)(LO8(ecx));
    /* CF780: mov byte ptr [esi + 0x1a], bl */
    U8((esi + 0x1Au), 0) = (uint8_t)(LO8(ebx));
    /* CF783: jmp 0xcf8b7 */
    goto L_CF8B7;
L_CF788: ;
    /* CF788: mov edx, dword ptr [0x3977c0] */
    edx = U32(0x003977C0u, 0);
    /* CF78E: mov eax, dword ptr [0x3977bc] */
    eax = U32(0x003977BCu, 0);
    /* CF793: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF794: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF795: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* CF799: call 0xcdbc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CDBC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CF79E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF7A0: je 0xcf7c3 */
    if (CC_E(fl)) goto L_CF7C3;
    /* CF7A2: cmp dword ptr [esi + 0xc], ebx */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CF7A5: jle 0xcf8b7 */
    if (CC_LE(fl)) goto L_CF8B7;
    /* CF7AB: mov ebx, esi */
    ebx = esi;
    /* CF7AD: call 0xd00b0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000D00B0)(ebx); xm0.f[0] = xb_xm0_ret; }
L_CF7B2: ;
    /* CF7B2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CF7B5: mov byte ptr [esi + 0x1e], 1 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x1u);
    /* CF7B9: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* CF7BE: jmp 0xcf8b7 */
    goto L_CF8B7;
L_CF7C3: ;
    /* CF7C3: mov ecx, dword ptr [0x3977c8] */
    ecx = U32(0x003977C8u, 0);
    /* CF7C9: mov edx, dword ptr [0x3977c4] */
    edx = U32(0x003977C4u, 0);
    /* CF7CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF7D0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF7D1: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* CF7D5: call 0xcdbc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CDBC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CF7DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF7DC: je 0xcf80b */
    if (CC_E(fl)) goto L_CF80B;
    /* CF7DE: mov eax, dword ptr [esi + 0x30d4] */
    eax = U32((esi + 0x30D4u), 0);
    /* CF7E4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CF7E6: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* CF7E9: je 0xcf7f9 */
    if (CC_E(fl)) goto L_CF7F9;
    /* CF7EB: jmp 0xcf7f0 */
    goto L_CF7F0;
L_CF7F0: ;
    /* CF7F0: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF7F3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF7F4: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* CF7F7: jne 0xcf7f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CF7F0; }
L_CF7F9: ;
    /* CF7F9: cmp dword ptr [esi + 0xc], ecx */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CF7FC: jge 0xcf8b7 */
    if (CC_GE(fl)) goto L_CF8B7;
    /* CF802: mov ebx, esi */
    ebx = esi;
    /* CF804: call 0xd01d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D01D0)(ebx);
    /* CF809: jmp 0xcf7b2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_CF7B2; }
L_CF80B: ;
    /* CF80B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* CF80F: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CF812: jne 0xcf847 */
    if (CC_NE(fl)) goto L_CF847;
    /* CF814: cmp ebp, 9 */
    (void)lf_sub(&fl, ebp, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* CF817: jl 0xcf884 */
    if (CC_L(fl)) goto L_CF884;
    /* CF819: cmp ebp, 0xc */
    (void)lf_sub(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CF81C: jge 0xcf884 */
    if (CC_GE(fl)) goto L_CF884;
    /* CF81E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* CF820: call 0xcfe80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CFE80)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* CF825: cmp byte ptr [esi + 0x1a], bl */
    (void)lf_sub(&fl, U8((esi + 0x1Au), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF828: jne 0xcf8b7 */
    if (CC_NE(fl)) goto L_CF8B7;
    /* CF82E: cmp byte ptr [esi + 0x18], bl */
    (void)lf_sub(&fl, U8((esi + 0x18u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF831: je 0xcf8b7 */
    if (CC_E(fl)) goto L_CF8B7;
    /* CF837: mov ecx, dword ptr [0x397788] */
    ecx = U32(0x00397788u, 0);
    /* CF83D: mov edx, dword ptr [0x397784] */
    edx = U32(0x00397784u, 0);
    /* CF843: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF844: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF845: jmp 0xcf8ad */
    goto L_CF8AD;
L_CF847: ;
    /* CF847: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF84A: jne 0xcf884 */
    if (CC_NE(fl)) goto L_CF884;
    /* CF84C: cmp ebp, 2 */
    (void)lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF84F: jl 0xcf85a */
    if (CC_L(fl)) goto L_CF85A;
    /* CF851: cmp ebp, 8 */
    (void)lf_sub(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CF854: jge 0xcf85f */
    if (CC_GE(fl)) goto L_CF85F;
    /* CF856: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* CF858: jmp 0xcf891 */
    goto L_CF891;
L_CF85A: ;
    /* CF85A: cmp ebp, 8 */
    (void)lf_sub(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CF85D: jl 0xcf884 */
    if (CC_L(fl)) goto L_CF884;
L_CF85F: ;
    /* CF85F: cmp ebp, 0xc */
    (void)lf_sub(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CF862: jge 0xcf884 */
    if (CC_GE(fl)) goto L_CF884;
    /* CF864: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* CF866: call 0xcfe80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CFE80)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* CF86B: cmp byte ptr [esi + 0x1a], bl */
    (void)lf_sub(&fl, U8((esi + 0x1Au), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF86E: jne 0xcf8b7 */
    if (CC_NE(fl)) goto L_CF8B7;
    /* CF870: cmp byte ptr [esi + 0x18], bl */
    (void)lf_sub(&fl, U8((esi + 0x18u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF873: je 0xcf8b7 */
    if (CC_E(fl)) goto L_CF8B7;
    /* CF875: mov edx, dword ptr [0x397788] */
    edx = U32(0x00397788u, 0);
    /* CF87B: mov eax, dword ptr [0x397784] */
    eax = U32(0x00397784u, 0);
    /* CF880: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF881: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF882: jmp 0xcf8ad */
    goto L_CF8AD;
L_CF884: ;
    /* CF884: mov ecx, dword ptr [esi + edi*4 + 0x30dc] */
    ecx = U32((esi + edi * 4 + 0x30DCu), 0);
    /* CF88B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* CF88D: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* CF890: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_CF891: ;
    /* CF891: call 0xcfe80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CFE80)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* CF896: cmp byte ptr [esi + 0x1a], bl */
    (void)lf_sub(&fl, U8((esi + 0x1Au), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF899: jne 0xcf8b7 */
    if (CC_NE(fl)) goto L_CF8B7;
    /* CF89B: cmp byte ptr [esi + 0x18], bl */
    (void)lf_sub(&fl, U8((esi + 0x18u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CF89E: je 0xcf8b7 */
    if (CC_E(fl)) goto L_CF8B7;
    /* CF8A0: mov eax, dword ptr [0x397788] */
    eax = U32(0x00397788u, 0);
    /* CF8A5: mov ecx, dword ptr [0x397784] */
    ecx = U32(0x00397784u, 0);
    /* CF8AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF8AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_CF8AD: ;
    /* CF8AD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* CF8AF: mov byte ptr [esi + 0x18], bl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* CF8B2: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_CF8B7: ;
    /* CF8B7: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* CF8BA: mov dl, byte ptr [esi + 0x19] */
    SET_LO8(edx, U8((esi + 0x19u), 0));
    /* CF8BD: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* CF8C1: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* CF8C3: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* CF8C5: jne 0xcf8d9 */
    if (CC_NE(fl)) goto L_CF8D9;
    /* CF8C7: mov dl, byte ptr [esp + 0x11] */
    SET_LO8(edx, P_U8((esp + 0x11u), 0));
    /* CF8CB: cmp dl, byte ptr [esi + 0x1a] */
    (void)lf_sub(&fl, LO8(edx), U8((esi + 0x1Au), 0), 0xFFu, 0x80u);
    /* CF8CE: jne 0xcf8d9 */
    if (CC_NE(fl)) goto L_CF8D9;
    /* CF8D0: mov cl, byte ptr [esp + 0x12] */
    SET_LO8(ecx, P_U8((esp + 0x12u), 0));
    /* CF8D4: cmp cl, byte ptr [esi + 0x1b] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0x1Bu), 0), 0xFFu, 0x80u);
    /* CF8D7: je 0xcf8eb */
    if (CC_E(fl)) goto L_CF8EB;
L_CF8D9: ;
    /* CF8D9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* CF8DB: mov dl, byte ptr [esi + 0x1b] */
    SET_LO8(edx, U8((esi + 0x1Bu), 0));
    /* CF8DE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CF8E0: mov cl, byte ptr [esi + 0x1a] */
    SET_LO8(ecx, U8((esi + 0x1Au), 0));
    /* CF8E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF8E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF8E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF8E6: call 0xcf170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF170)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_CF8EB: ;
    /* CF8EB: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* CF8EF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF8F0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF8F1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CF8F3: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_CF8F8: ;
    /* CF8F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CF8F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CF8FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CF8FB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CF8FC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* CF8FD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
