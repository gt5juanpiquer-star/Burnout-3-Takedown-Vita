/* 0x0032348B — elevado automáticamente de 277 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_0032157A(void);
extern void fn_003215CC(void);
extern void fn_00321C14(void);
extern void fn_00321CAE(void);
extern void fn_00322AD5(void);
extern void fn_0032324F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032348B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7736);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32348B: ;
    /* 32348B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32348C: mov ebp, esp */
    ebp = esp;
    /* 32348E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32348F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323490: mov edi, ecx */
    edi = ecx;
    /* 323492: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323494: jne 0x3234a0 */
    if (CC_NE(fl)) goto L_3234A0;
    /* 323496: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 32349B: jmp 0x32359b */
    goto L_32359B;
L_3234A0: ;
    /* 3234A0: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3234A4: cmp dword ptr [edi + 0x14d0], 0 */
    (void)lf_sub(&fl, U32((edi + 0x14D0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3234AB: jne 0x3234b9 */
    if (CC_NE(fl)) goto L_3234B9;
    /* 3234AD: mov dword ptr [ebp + 0xc], 0x8015200c */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x8015200Cu);
    /* 3234B4: jmp 0x323598 */
    goto L_323598;
L_3234B9: ;
    /* 3234B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3234BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3234BB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3234BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3234BF: mov ecx, edi */
    ecx = edi;
    /* 3234C1: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3234C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3234C8: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 3234CB: je 0x3234f1 */
    if (CC_E(fl)) goto L_3234F1;
    /* 3234CD: push dword ptr [ebx + 4] */
    { uint32_t lf_v = U32((ebx + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3234D0: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* 3234D3: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3234D5: push dword ptr [edi + eax*8 + 0x13d4] */
    { uint32_t lf_v = U32((edi + eax * 8 + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3234DC: call 0x321cae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321CAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3234E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3234E3: jne 0x3234f1 */
    if (CC_NE(fl)) goto L_3234F1;
    /* 3234E5: mov dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 3234EC: jmp 0x323596 */
    goto L_323596;
L_3234F1: ;
    /* 3234F1: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3234F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3234F5: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 3234F7: push 0x3ed */
    esp -= 4;
    P_U32(esp, 0) = 0x3EDu;
    /* 3234FC: mov ecx, edi */
    ecx = edi;
    /* 3234FE: call 0x32157a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032157A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323503: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323505: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 323508: jl 0x323596 */
    if (CC_L(fl)) goto L_323596;
    /* 32350E: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* 323511: lea esi, [edi + eax*8] */
    esi = (edi + eax * 8);
    /* 323514: mov ecx, dword ptr [esi + 0x13a8] */
    ecx = U32((esi + 0x13A8u), 0);
    /* 32351A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32351D: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 323520: mov ecx, dword ptr [esi + 0x13ac] */
    ecx = U32((esi + 0x13ACu), 0);
    /* 323526: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 323529: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 32352B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32352D: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 323530: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 323533: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323535: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 323538: push dword ptr [edi + 0x14d0] */
    { uint32_t lf_v = U32((edi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32353E: mov ecx, edi */
    ecx = edi;
    /* 323540: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 323545: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 323547: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323548: call 0x3215cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_003215CC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 24;
    /* 32354D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32354F: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 323552: jl 0x323596 */
    if (CC_L(fl)) goto L_323596;
    /* 323554: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323557: mov ecx, edi */
    ecx = edi;
    /* 323559: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32355E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323560: je 0x323596 */
    if (CC_E(fl)) goto L_323596;
    /* 323562: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 323564: push dword ptr [ebx + 4] */
    { uint32_t lf_v = U32((ebx + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323567: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323569: push dword ptr [esi + 0x13d4] */
    { uint32_t lf_v = U32((esi + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32356F: call 0x32324f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032324F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 323574: push dword ptr [esi + 0x13d4] */
    { uint32_t lf_v = U32((esi + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32357A: mov ecx, edi */
    ecx = edi;
    /* 32357C: call 0x322ad5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00322AD5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323581: mov eax, dword ptr [esi + 0x13dc] */
    eax = U32((esi + 0x13DCu), 0);
    /* 323587: or dword ptr [esi + 0x13b4], 8 */
    U32((esi + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x13B4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 32358E: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323591: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_323596: ;
    /* 323596: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 323597: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_323598: ;
    /* 323598: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_32359B: ;
    /* 32359B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32359C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32359D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
