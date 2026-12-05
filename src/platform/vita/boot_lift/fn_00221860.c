/* 0x00221860 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033A611(void);
extern void fn_0033A620(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00221860(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5947);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_221860: ;
    /* 221860: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 221864: cmp eax, 0x706f7274 */
    (void)lf_sub(&fl, eax, 0x706F7274u, 0xFFFFFFFFu, 0x80000000u);
    /* 221869: jne 0x22187f */
    if (CC_NE(fl)) goto L_22187F;
    /* 22186B: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22186F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221871: mov cx, word ptr [eax + 6] */
    SET_LO16(ecx, U16((eax + 0x6u), 0));
    /* 221875: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221876: call 0x33a611 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A611)(P_U32(esp, 0));
    esp += 4;
    /* 22187B: movzx eax, ax */
    eax = LO16(eax);
    /* 22187E: ret  */
    goto Lret;
L_22187F: ;
    /* 22187F: cmp eax, 0x61646472 */
    (void)lf_sub(&fl, eax, 0x61646472u, 0xFFFFFFFFu, 0x80000000u);
    /* 221884: jne 0x221894 */
    if (CC_NE(fl)) goto L_221894;
    /* 221886: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 22188A: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 22188D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22188E: call 0x33a620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A620)(P_U32(esp, 0));
    esp += 4;
    /* 221893: ret  */
    goto Lret;
L_221894: ;
    /* 221894: cmp eax, 0x6c616472 */
    (void)lf_sub(&fl, eax, 0x6C616472u, 0xFFFFFFFFu, 0x80000000u);
    /* 221899: jne 0x2218a3 */
    if (CC_NE(fl)) goto L_2218A3;
    /* 22189B: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22189F: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 2218A2: ret  */
    goto Lret;
L_2218A3: ;
    /* 2218A3: cmp eax, 0x6c707274 */
    (void)lf_sub(&fl, eax, 0x6C707274u, 0xFFFFFFFFu, 0x80000000u);
    /* 2218A8: jne 0x2218b2 */
    if (CC_NE(fl)) goto L_2218B2;
    /* 2218AA: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2218AE: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 2218B1: ret  */
    goto Lret;
L_2218B2: ;
    /* 2218B2: cmp eax, 0x6f627566 */
    (void)lf_sub(&fl, eax, 0x6F627566u, 0xFFFFFFFFu, 0x80000000u);
    /* 2218B7: jne 0x2218c4 */
    if (CC_NE(fl)) goto L_2218C4;
    /* 2218B9: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2218BD: mov eax, dword ptr [ecx + 0x64] */
    eax = U32((ecx + 0x64u), 0);
    /* 2218C0: sub eax, dword ptr [ecx + 0x68] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2218C3: ret  */
    goto Lret;
L_2218C4: ;
    /* 2218C4: cmp eax, 0x69627566 */
    (void)lf_sub(&fl, eax, 0x69627566u, 0xFFFFFFFFu, 0x80000000u);
    /* 2218C9: jne 0x2218dd */
    if (CC_NE(fl)) goto L_2218DD;
    /* 2218CB: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2218CF: mov eax, dword ptr [ecx + 0x7c] */
    eax = U32((ecx + 0x7Cu), 0);
    /* 2218D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2218D4: je 0x221911 */
    if (CC_E(fl)) goto L_221911;
    /* 2218D6: mov eax, dword ptr [ecx + 0x74] */
    eax = U32((ecx + 0x74u), 0);
    /* 2218D9: sub eax, dword ptr [ecx + 0x78] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2218DC: ret  */
    goto Lret;
L_2218DD: ;
    /* 2218DD: cmp eax, 0x73746174 */
    (void)lf_sub(&fl, eax, 0x73746174u, 0xFFFFFFFFu, 0x80000000u);
    /* 2218E2: jne 0x2218ec */
    if (CC_NE(fl)) goto L_2218EC;
    /* 2218E4: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2218E8: mov eax, dword ptr [eax + 0x5c] */
    eax = U32((eax + 0x5Cu), 0);
    /* 2218EB: ret  */
    goto Lret;
L_2218EC: ;
    /* 2218EC: cmp eax, 0x73656375 */
    (void)lf_sub(&fl, eax, 0x73656375u, 0xFFFFFFFFu, 0x80000000u);
    /* 2218F1: jne 0x2218ff */
    if (CC_NE(fl)) goto L_2218FF;
    /* 2218F3: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2218F7: movsx eax, word ptr [ecx + 0x8c] */
    eax = SX16(U16((ecx + 0x8Cu), 0));
    /* 2218FE: ret  */
    goto Lret;
L_2218FF: ;
    /* 2218FF: cmp eax, 0x63727970 */
    (void)lf_sub(&fl, eax, 0x63727970u, 0xFFFFFFFFu, 0x80000000u);
    /* 221904: jne 0x221911 */
    if (CC_NE(fl)) goto L_221911;
    /* 221906: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 22190A: mov eax, dword ptr [edx + 0xe4] */
    eax = U32((edx + 0xE4u), 0);
    /* 221910: ret  */
    goto Lret;
L_221911: ;
    /* 221911: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221913: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
