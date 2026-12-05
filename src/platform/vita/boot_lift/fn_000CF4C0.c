/* 0x000CF4C0 — elevado automáticamente de 521 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CF4C0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2669);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_CF4C0: ;
    /* CF4C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF4C1: mov ebp, esp */
    ebp = esp;
    /* CF4C3: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* CF4C6: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* CF4C9: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CF4CC: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CF4CF: jne 0xcf4e2 */
    if (CC_NE(fl)) goto L_CF4E2;
    /* CF4D1: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* CF4D4: jl 0xcf507 */
    if (CC_L(fl)) goto L_CF507;
    /* CF4D6: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CF4D9: jge 0xcf507 */
    if (CC_GE(fl)) goto L_CF507;
    /* CF4DB: mov ecx, 9 */
    ecx = 0x9u;
    /* CF4E0: jmp 0xcf507 */
    goto L_CF507;
L_CF4E2: ;
    /* CF4E2: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF4E5: jne 0xcf507 */
    if (CC_NE(fl)) goto L_CF507;
    /* CF4E7: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CF4EA: jl 0xcf4f8 */
    if (CC_L(fl)) goto L_CF4F8;
    /* CF4EC: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CF4EF: jge 0xcf4f8 */
    if (CC_GE(fl)) goto L_CF4F8;
    /* CF4F1: mov ecx, 8 */
    ecx = 0x8u;
    /* CF4F6: jmp 0xcf507 */
    goto L_CF507;
L_CF4F8: ;
    /* CF4F8: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF4FB: jl 0xcf507 */
    if (CC_L(fl)) goto L_CF507;
    /* CF4FD: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CF500: jge 0xcf507 */
    if (CC_GE(fl)) goto L_CF507;
    /* CF502: mov ecx, 2 */
    ecx = 0x2u;
L_CF507: ;
    /* CF507: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF509: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CF511: je 0xcf58d */
    if (CC_E(fl)) goto L_CF58D;
    /* CF513: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF516: jne 0xcf564 */
    if (CC_NE(fl)) goto L_CF564;
    /* CF518: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CF51B: jne 0xcf53e */
    if (CC_NE(fl)) goto L_CF53E;
    /* CF51D: movaps xmm1, xmmword ptr [0x407d00] */
    lf_load_ps(&xm1, 0x00407D00u);
    /* CF524: movaps xmmword ptr [esi + 0x3000], xmm1 */
    lf_store_ps((esi + 0x3000u), &xm1);
    /* CF52B: movaps xmm1, xmmword ptr [0x557c50] */
    lf_load_ps(&xm1, 0x00557C50u);
    /* CF532: movaps xmmword ptr [esi + 0x3020], xmm1 */
    lf_store_ps((esi + 0x3020u), &xm1);
    /* CF539: jmp 0xcf6a3 */
    goto L_CF6A3;
L_CF53E: ;
    /* CF53E: cmp ecx, 0xe */
    (void)lf_sub(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* CF541: jne 0xcf564 */
    if (CC_NE(fl)) goto L_CF564;
    /* CF543: movaps xmm1, xmmword ptr [0x407d00] */
    lf_load_ps(&xm1, 0x00407D00u);
    /* CF54A: movaps xmmword ptr [esi + 0x3040], xmm1 */
    lf_store_ps((esi + 0x3040u), &xm1);
    /* CF551: movaps xmm1, xmmword ptr [0x557c50] */
    lf_load_ps(&xm1, 0x00557C50u);
    /* CF558: movaps xmmword ptr [esi + 0x3060], xmm1 */
    lf_store_ps((esi + 0x3060u), &xm1);
    /* CF55F: jmp 0xcf6a3 */
    goto L_CF6A3;
L_CF564: ;
    /* CF564: movaps xmm1, xmmword ptr [0x407d00] */
    lf_load_ps(&xm1, 0x00407D00u);
    /* CF56B: mov eax, edx */
    eax = edx;
    /* CF56D: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* CF570: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CF572: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* CF575: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF578: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CF57A: movaps xmmword ptr [eax + 0x620], xmm1 */
    lf_store_ps((eax + 0x620u), &xm1);
    /* CF581: movaps xmm1, xmmword ptr [0x557c50] */
    lf_load_ps(&xm1, 0x00557C50u);
    /* CF588: jmp 0xcf69c */
    goto L_CF69C;
L_CF58D: ;
    /* CF58D: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CF590: jne 0xcf5de */
    if (CC_NE(fl)) goto L_CF5DE;
    /* CF592: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* CF594: jne 0xcf678 */
    if (CC_NE(fl)) goto L_CF678;
    /* CF59A: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* CF59D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF59F: je 0xcf678 */
    if (CC_E(fl)) goto L_CF678;
    /* CF5A5: movaps xmm1, xmmword ptr [0x407d00] */
    lf_load_ps(&xm1, 0x00407D00u);
    /* CF5AC: movaps xmmword ptr [esi + 0xf20], xmm1 */
    lf_store_ps((esi + 0xF20u), &xm1);
    /* CF5B3: movss dword ptr [esi + 0xf2c], xmm0 */
    U32((esi + 0xF2Cu), 0) = xm0.u[0];
    /* CF5BB: movaps xmm1, xmmword ptr [0x557c50] */
    lf_load_ps(&xm1, 0x00557C50u);
    /* CF5C2: movaps xmmword ptr [esi + 0xef0], xmm1 */
    lf_store_ps((esi + 0xEF0u), &xm1);
    /* CF5C9: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CF5D1: movss dword ptr [esi + 0xefc], xmm1 */
    U32((esi + 0xEFCu), 0) = xm1.u[0];
    /* CF5D9: jmp 0xcf6a3 */
    goto L_CF6A3;
L_CF5DE: ;
    /* CF5DE: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF5E1: jne 0xcf62d */
    if (CC_NE(fl)) goto L_CF62D;
    /* CF5E3: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CF5E6: jne 0xcf678 */
    if (CC_NE(fl)) goto L_CF678;
    /* CF5EC: mov al, byte ptr [esi + 0x19] */
    SET_LO8(eax, U8((esi + 0x19u), 0));
    /* CF5EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF5F1: je 0xcf678 */
    if (CC_E(fl)) goto L_CF678;
    /* CF5F7: movaps xmm1, xmmword ptr [0x407d00] */
    lf_load_ps(&xm1, 0x00407D00u);
    /* CF5FE: movaps xmmword ptr [esi + 0x1790], xmm1 */
    lf_store_ps((esi + 0x1790u), &xm1);
    /* CF605: movss dword ptr [esi + 0x179c], xmm0 */
    U32((esi + 0x179Cu), 0) = xm0.u[0];
    /* CF60D: movaps xmm1, xmmword ptr [0x557c50] */
    lf_load_ps(&xm1, 0x00557C50u);
    /* CF614: movaps xmmword ptr [esi + 0x1760], xmm1 */
    lf_store_ps((esi + 0x1760u), &xm1);
    /* CF61B: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CF623: movss dword ptr [esi + 0x176c], xmm1 */
    U32((esi + 0x176Cu), 0) = xm1.u[0];
    /* CF62B: jmp 0xcf6a3 */
    goto L_CF6A3;
L_CF62D: ;
    /* CF62D: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF630: jne 0xcf678 */
    if (CC_NE(fl)) goto L_CF678;
    /* CF632: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CF635: jne 0xcf655 */
    if (CC_NE(fl)) goto L_CF655;
    /* CF637: movaps xmm1, xmmword ptr [0x4a3760] */
    lf_load_ps(&xm1, 0x004A3760u);
    /* CF63E: movaps xmmword ptr [esi + 0x3000], xmm1 */
    lf_store_ps((esi + 0x3000u), &xm1);
    /* CF645: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* CF64C: movaps xmmword ptr [esi + 0x3020], xmm1 */
    lf_store_ps((esi + 0x3020u), &xm1);
    /* CF653: jmp 0xcf6a3 */
    goto L_CF6A3;
L_CF655: ;
    /* CF655: cmp ecx, 0xe */
    (void)lf_sub(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* CF658: jne 0xcf678 */
    if (CC_NE(fl)) goto L_CF678;
    /* CF65A: movaps xmm1, xmmword ptr [0x4a3760] */
    lf_load_ps(&xm1, 0x004A3760u);
    /* CF661: movaps xmmword ptr [esi + 0x3040], xmm1 */
    lf_store_ps((esi + 0x3040u), &xm1);
    /* CF668: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* CF66F: movaps xmmword ptr [esi + 0x3060], xmm1 */
    lf_store_ps((esi + 0x3060u), &xm1);
    /* CF676: jmp 0xcf6a3 */
    goto L_CF6A3;
L_CF678: ;
    /* CF678: movaps xmm1, xmmword ptr [0x4a3760] */
    lf_load_ps(&xm1, 0x004A3760u);
    /* CF67F: mov eax, edx */
    eax = edx;
    /* CF681: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* CF684: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CF686: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* CF689: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF68C: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CF68E: movaps xmmword ptr [eax + 0x620], xmm1 */
    lf_store_ps((eax + 0x620u), &xm1);
    /* CF695: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
L_CF69C: ;
    /* CF69C: movaps xmmword ptr [eax + 0x5f0], xmm1 */
    lf_store_ps((eax + 0x5F0u), &xm1);
L_CF6A3: ;
    /* CF6A3: imul edx, edx, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* CF6A6: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* CF6A9: mov cl, byte ptr [eax + esi + 0x3080] */
    SET_LO8(ecx, U8((eax + esi + 0x3080u), 0));
    /* CF6B0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* CF6B2: jne 0xcf6c3 */
    if (CC_NE(fl)) goto L_CF6C3;
    /* CF6B4: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* CF6B7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF6BA: movss dword ptr [ecx + esi + 0x5fc], xmm0 */
    U32((ecx + esi + 0x5FCu), 0) = xm0.u[0];
L_CF6C3: ;
    /* CF6C3: mov esp, ebp */
    esp = ebp;
    /* CF6C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CF6C6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
