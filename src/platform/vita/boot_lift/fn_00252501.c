/* 0x00252501 — elevado automáticamente de 588 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251D2F(void);
extern void fn_00251D6D(void);
extern void fn_00252154(void);
extern void fn_0025223E(void);
extern void fn_00252341(void);
extern void fn_00252426(void);
extern void fn_002524AC(void);
typedef uint32_t (*lfn16)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00252501(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6844);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 40;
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
L_252501: ;
    /* 252501: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252502: mov ebp, esp */
    ebp = esp;
    /* 252504: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 252507: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252508: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252509: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 25250C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25250E: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252510: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252511: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 252514: je 0x25273e */
    if (CC_E(fl)) goto L_25273E;
    /* 25251A: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 25251D: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25251F: je 0x25273e */
    if (CC_E(fl)) goto L_25273E;
    /* 252525: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252526: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252527: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 252529: call 0x251d2f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251D2F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 25252E: cmp dword ptr [edi], ebx */
    (void)lf_sub(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252530: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252531: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252532: ja 0x252745 */
    if (CC_A(fl)) goto L_252745;
L_252538: ;
    /* 252538: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 25253B: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25253D: je 0x2526c9 */
    if (CC_E(fl)) goto L_2526C9;
    /* 252543: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252544: je 0x252683 */
    if (CC_E(fl)) goto L_252683;
    /* 25254A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25254B: je 0x252677 */
    if (CC_E(fl)) goto L_252677;
    /* 252551: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252552: je 0x25264a */
    if (CC_E(fl)) goto L_25264A;
    /* 252558: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252559: jne 0x252538 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252538; }
    /* 25255B: mov eax, dword ptr [esi + 0xfac] */
    eax = U32((esi + 0xFACu), 0);
    /* 252561: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252563: je 0x252710 */
    if (CC_E(fl)) goto L_252710;
    /* 252569: push dword ptr [esi + 0x88] */
    { uint32_t lf_v = U32((esi + 0x88u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25256F: lea ecx, [esi + 0x84] */
    ecx = (esi + 0x84u);
    /* 252575: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252576: lea ecx, [esi + 0x7c] */
    ecx = (esi + 0x7Cu);
    /* 252579: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25257A: lea ecx, [esi + 0x80] */
    ecx = (esi + 0x80u);
    /* 252580: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252581: lea ecx, [esi + 0x78] */
    ecx = (esi + 0x78u);
    /* 252584: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252585: lea ecx, [esi + 0x6c] */
    ecx = (esi + 0x6Cu);
    /* 252588: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252589: lea ecx, [esi + 0x74] */
    ecx = (esi + 0x74u);
    /* 25258C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25258D: lea ecx, [esi + 0x68] */
    ecx = (esi + 0x68u);
    /* 252590: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252591: lea ecx, [esi + 0x70] */
    ecx = (esi + 0x70u);
    /* 252594: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252595: lea ecx, [esi + 0xf64] */
    ecx = (esi + 0xF64u);
    /* 25259B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25259C: lea ecx, [esi + 0xf60] */
    ecx = (esi + 0xF60u);
    /* 2525A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2525A3: lea ecx, [ebp - 2] */
    ecx = (ebp + 0xFFFFFFFEu);
    /* 2525A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2525A7: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2525AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2525AB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2525AD: cmp dword ptr [esi + 0x28], 8 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2525B1: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 2525B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2525B5: lea ecx, [ebp + 0xa] */
    ecx = (ebp + 0xAu);
    /* 2525B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2525B9: push dword ptr [esi + 0xf5c] */
    { uint32_t lf_v = U32((esi + 0xF5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2525BF: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn16, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60));
    /* 2525C1: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2525C4: movzx eax, word ptr [ebp + 0xa] */
    eax = U16((ebp + 0xAu), 0);
    /* 2525C8: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2525CB: cmp dword ptr [ebp - 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2525CE: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 2525D0: je 0x2525f6 */
    if (CC_E(fl)) goto L_2525F6;
    /* 2525D2: cmp dword ptr [esi + 0x4c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x4Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2525D5: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 2525D8: je 0x2525f6 */
    if (CC_E(fl)) goto L_2525F6;
    /* 2525DA: cmp dword ptr [esi + 0xf98], ebx */
    (void)lf_sub(&fl, U32((esi + 0xF98u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2525E0: jne 0x25263e */
    if (CC_NE(fl)) goto L_25263E;
    /* 2525E2: movsx eax, word ptr [ebp - 2] */
    eax = SX16(U16((ebp + 0xFFFFFFFEu), 0));
    /* 2525E6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2525E7: mov dword ptr [esi + 0xf90], eax */
    U32((esi + 0xF90u), 0) = (uint32_t)(eax);
    /* 2525ED: mov dword ptr [esi + 0xf94], edx */
    U32((esi + 0xF94u), 0) = (uint32_t)(edx);
    /* 2525F3: mov dword ptr [esi + 0x4c], ebx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ebx);
L_2525F6: ;
    /* 2525F6: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2525F8: mov dword ptr [esi + 0xf6c], eax */
    U32((esi + 0xF6Cu), 0) = (uint32_t)(eax);
    /* 2525FE: mov ax, word ptr [esi + 0xce] */
    SET_LO16(eax, U16((esi + 0xCEu), 0));
    /* 252605: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 252608: jbe 0x252613 */
    if (CC_BE(fl)) goto L_252613;
    /* 25260A: cmp dword ptr [edi], ebx */
    (void)lf_sub(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25260C: jbe 0x252613 */
    if (CC_BE(fl)) goto L_252613;
    /* 25260E: movzx eax, ax */
    eax = LO16(eax);
    /* 252611: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_252613: ;
    /* 252613: cmp dword ptr [esi + 0xfa0], ebx */
    (void)lf_sub(&fl, U32((esi + 0xFA0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252619: je 0x252717 */
    if (CC_E(fl)) goto L_252717;
    /* 25261F: cmp dword ptr [esi + 0xf98], ebx */
    (void)lf_sub(&fl, U32((esi + 0xF98u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252625: je 0x252717 */
    if (CC_E(fl)) goto L_252717;
    /* 25262B: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 25262D: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25262F: jbe 0x252717 */
    if (CC_BE(fl)) goto L_252717;
    /* 252635: cmp dword ptr [esi + 0x4c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x4Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252638: je 0x2526f7 */
    if (CC_E(fl)) goto L_2526F7;
L_25263E: ;
    /* 25263E: mov dword ptr [ebp - 8], 0x80004005 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80004005u);
    /* 252645: jmp 0x252745 */
    goto L_252745;
L_25264A: ;
    /* 25264A: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 25264D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25264E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25264F: call 0x252341 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00252341)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 252654: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252656: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252657: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252658: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 25265B: jl 0x252745 */
    if (CC_L(fl)) goto L_252745;
    /* 252661: cmp dword ptr [ebp - 4], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 252665: je 0x252745 */
    if (CC_E(fl)) goto L_252745;
    /* 25266B: mov dword ptr [esi + 0x2c], 4 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x4u);
    /* 252672: jmp 0x252538 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_252538; }
L_252677: ;
    /* 252677: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 25267A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25267B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25267C: call 0x2524ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002524AC)(P_U32(esp, 0), P_U32(esp, 4));
    /* 252681: jmp 0x2526e2 */
    goto L_2526E2;
L_252683: ;
    /* 252683: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252684: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 252687: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252688: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252689: call 0x25223e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0025223E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 25268E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 252691: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252693: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 252696: jl 0x252745 */
    if (CC_L(fl)) goto L_252745;
    /* 25269C: cmp dword ptr [esi + 0xfa0], ebx */
    (void)lf_sub(&fl, U32((esi + 0xFA0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2526A2: je 0x2526eb */
    if (CC_E(fl)) goto L_2526EB;
    /* 2526A4: cmp dword ptr [esi + 0xf98], ebx */
    (void)lf_sub(&fl, U32((esi + 0xF98u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2526AA: je 0x2526eb */
    if (CC_E(fl)) goto L_2526EB;
    /* 2526AC: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2526AE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2526B0: jbe 0x2526eb */
    if (CC_BE(fl)) goto L_2526EB;
    /* 2526B2: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2526B4: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2526B5: mov dword ptr [esi + 0xf90], eax */
    U32((esi + 0xF90u), 0) = (uint32_t)(eax);
    /* 2526BB: mov dword ptr [esi + 0xf94], edx */
    U32((esi + 0xF94u), 0) = (uint32_t)(edx);
    /* 2526C1: mov dword ptr [esi + 0xf98], ebx */
    U32((esi + 0xF98u), 0) = (uint32_t)(ebx);
    /* 2526C7: jmp 0x2526eb */
    goto L_2526EB;
L_2526C9: ;
    /* 2526C9: cmp dword ptr [esi + 0xf9c], ebx */
    (void)lf_sub(&fl, U32((esi + 0xF9Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2526CF: je 0x2526d8 */
    if (CC_E(fl)) goto L_2526D8;
    /* 2526D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2526D2: call 0x251d6d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251D6D)(P_U32(esp, 0));
    /* 2526D7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2526D8: ;
    /* 2526D8: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2526DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2526DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2526DD: call 0x252154 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00252154)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
L_2526E2: ;
    /* 2526E2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2526E4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2526E5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2526E6: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2526E9: jl 0x252745 */
    if (CC_L(fl)) goto L_252745;
L_2526EB: ;
    /* 2526EB: cmp dword ptr [ebp - 4], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2526EF: jne 0x252538 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_252538; }
    /* 2526F5: jmp 0x252745 */
    goto L_252745;
L_2526F7: ;
    /* 2526F7: mov eax, edi */
    eax = edi;
    /* 2526F9: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2526FB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2526FC: mov dword ptr [esi + 0xf90], eax */
    U32((esi + 0xF90u), 0) = (uint32_t)(eax);
    /* 252702: mov dword ptr [esi + 0xf94], edx */
    U32((esi + 0xF94u), 0) = (uint32_t)(edx);
    /* 252708: mov dword ptr [esi + 0xf98], ebx */
    U32((esi + 0xF98u), 0) = (uint32_t)(ebx);
    /* 25270E: jmp 0x252717 */
    goto L_252717;
L_252710: ;
    /* 252710: mov dword ptr [ebp - 8], 0x80004005 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80004005u);
L_252717: ;
    /* 252717: cmp dword ptr [ebp - 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25271A: jl 0x252745 */
    if (CC_L(fl)) goto L_252745;
    /* 25271C: cmp dword ptr [esi + 0x5c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x5Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25271F: je 0x25272d */
    if (CC_E(fl)) goto L_25272D;
    /* 252721: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252722: call 0x252426 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00252426)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 252727: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252728: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 25272B: jmp 0x252745 */
    goto L_252745;
L_25272D: ;
    /* 25272D: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 252730: sub eax, dword ptr [esi + 0x74] */
    eax = lf_sub(&fl, eax, U32((esi + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 252733: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252736: mov dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(eax);
    /* 25273C: jmp 0x252745 */
    goto L_252745;
L_25273E: ;
    /* 25273E: mov dword ptr [ebp - 8], 0x80070057 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80070057u);
L_252745: ;
    /* 252745: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 252748: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 252749: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25274A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25274B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25274C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
