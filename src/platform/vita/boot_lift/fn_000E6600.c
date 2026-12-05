/* 0x000E6600 — elevado automáticamente de 287 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4320(void);
extern void fn_000E45A0(void);
extern void fn_000E4740(void);
extern void fn_000E5F10(void);
extern void fn_000E5F90(void);
extern void fn_000E6560(void);
extern void fn_000E7DA0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E6600(uint32_t eax)
{
    XB_COV(2820);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_E6600: ;
    /* E6600: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6601: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6602: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6603: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6604: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6605: mov edi, eax */
    edi = eax;
    /* E6607: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* E660C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E660E: jne 0xe6619 */
    if (CC_NE(fl)) goto L_E6619;
    /* E6610: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
    /* E6615: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E6617: je 0xe6631 */
    if (CC_E(fl)) goto L_E6631;
L_E6619: ;
    /* E6619: mov ebx, dword ptr [edi + 0x138] */
    ebx = U32((edi + 0x138u), 0);
    /* E661F: mov eax, 4 */
    eax = 0x4u;
    /* E6624: mov ecx, edi */
    ecx = edi;
    /* E6626: call 0xe7da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E7DA0)(eax, ecx, ebx);
    /* E662B: inc dword ptr [edi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_E6631: ;
    /* E6631: mov esi, 1 */
    esi = 0x1u;
    /* E6636: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* E663A: lea ebx, [ebx] */
    ebx = (ebx);
L_E6640: ;
    /* E6640: test dword ptr [0x464058], esi */
    (void)lf_logic(&fl, U32(0x00464058u, 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E6646: je 0xe6707 */
    if (CC_E(fl)) goto L_E6707;
    /* E664C: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E6652: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E6654: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6655: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6656: call 0xe5f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000E5F90)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80));
    esp += 12;
    /* E665B: mov ebx, eax */
    ebx = eax;
    /* E665D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E665F: je 0xe6707 */
    if (CC_E(fl)) goto L_E6707;
    /* E6665: mov eax, esi */
    eax = esi;
    /* E6667: call 0xe6560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000E6560)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* E666C: mov ebp, eax */
    ebp = eax;
    /* E666E: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* E6673: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E6675: je 0xe668a */
    if (CC_E(fl)) goto L_E668A;
    /* E6677: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E667D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E667F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6680: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6681: call 0xe5f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000E5F90)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80));
    esp += 12;
    /* E6686: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6688: jne 0xe66e1 */
    if (CC_NE(fl)) goto L_E66E1;
L_E668A: ;
    /* E668A: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
    /* E668F: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E6695: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* E6697: mov edx, esi */
    edx = esi;
    /* E6699: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E669B: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E669E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E669F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E66A0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E66A2: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E66A7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E66AC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E66AF: mov edx, dword ptr [ecx + ebp*4] */
    edx = U32((ecx + ebp * 4), 0);
    /* E66B2: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E66B5: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E66BA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E66BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E66BD: mov ecx, esi */
    ecx = esi;
    /* E66BF: mov edx, edi */
    edx = edi;
    /* E66C1: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E66C6: mov eax, dword ptr [0x571e04] */
    eax = U32(0x00571E04u, 0);
    /* E66CB: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E66D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E66D4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E66D6: mov ecx, esi */
    ecx = esi;
    /* E66D8: mov edx, edi */
    edx = edi;
    /* E66DA: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E66DF: jmp 0xe66f6 */
    goto L_E66F6;
L_E66E1: ;
    /* E66E1: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E66E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E66E8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E66E9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E66EA: mov eax, 4 */
    eax = 0x4u;
    /* E66EF: mov ecx, edi */
    ecx = edi;
    /* E66F1: call 0xe5f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000E5F10)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_E66F6: ;
    /* E66F6: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E66FC: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* E6700: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E6701: mov dword ptr [edi + 0x138], eax */
    U32((edi + 0x138u), 0) = (uint32_t)(eax);
L_E6707: ;
    /* E6707: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E6709: cmp esi, 0x400 */
    (void)lf_sub(&fl, esi, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* E670F: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* E6713: jb 0xe6640 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_E6640; }
    /* E6719: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E671A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E671B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E671C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E671D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* E671E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
