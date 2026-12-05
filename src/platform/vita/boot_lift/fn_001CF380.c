/* 0x001CF380 — elevado automáticamente de 158 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CF380(uint32_t esi)
{
    XB_COV(4200);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1CF380: ;
    /* 1CF380: mov al, byte ptr [esi + 0x2d] */
    SET_LO8(eax, U8((esi + 0x2Du), 0));
    /* 1CF383: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CF385: je 0x1cf3c6 */
    if (CC_E(fl)) goto L_1CF3C6;
    /* 1CF387: mov ecx, dword ptr [esi + 0x244] */
    ecx = U32((esi + 0x244u), 0);
    /* 1CF38D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CF38F: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x1Cu), 0))(ecx);
    /* 1CF392: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF395: jne 0x1cf39a */
    if (CC_NE(fl)) goto L_1CF39A;
    /* 1CF397: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CF399: ret  */
    goto Lret;
L_1CF39A: ;
    /* 1CF39A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1CF39D: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1CF3A0: add ecx, 0x20000 */
    ecx = lf_add(&fl, ecx, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3A6: add edx, 0x20000 */
    edx = lf_add(&fl, edx, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3AC: mov eax, ecx */
    eax = ecx;
    /* 1CF3AE: cmp eax, 0x40000 */
    (void)lf_sub(&fl, eax, 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3B3: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 1CF3B6: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1CF3B9: jne 0x1cf3c2 */
    if (CC_NE(fl)) goto L_1CF3C2;
    /* 1CF3BB: mov dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x0u);
L_1CF3C2: ;
    /* 1CF3C2: mov byte ptr [esi + 0x2d], 0 */
    U8((esi + 0x2Du), 0) = (uint8_t)(0x0u);
L_1CF3C6: ;
    /* 1CF3C6: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1CF3C9: mov ecx, 0x40000 */
    ecx = 0x40000u;
    /* 1CF3CE: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3D0: cmp ecx, 0x20000 */
    (void)lf_sub(&fl, ecx, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3D6: jl 0x1cf41b */
    if (CC_L(fl)) goto L_1CF41B;
    /* 1CF3D8: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3DB: jne 0x1cf3f9 */
    if (CC_NE(fl)) goto L_1CF3F9;
    /* 1CF3DD: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1CF3E0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3E2: jne 0x1cf3f9 */
    if (CC_NE(fl)) goto L_1CF3F9;
    /* 1CF3E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3E6: jne 0x1cf3f9 */
    if (CC_NE(fl)) goto L_1CF3F9;
    /* 1CF3E8: mov edx, dword ptr [esi + 0x244] */
    edx = U32((esi + 0x244u), 0);
    /* 1CF3EE: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 1CF3F1: sub eax, dword ptr [esi + 0x22c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x22Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CF3F7: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_1CF3F9: ;
    /* 1CF3F9: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1CF3FC: mov ecx, dword ptr [esi + 0x244] */
    ecx = U32((esi + 0x244u), 0);
    /* 1CF402: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CF404: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF405: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 1CF408: push 0x20000 */
    esp -= 4;
    P_U32(esp, 0) = 0x20000u;
    /* 1CF40D: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF40F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF410: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1CF413: mov byte ptr [esi + 0x2d], 1 */
    U8((esi + 0x2Du), 0) = (uint8_t)(0x1u);
    /* 1CF417: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CF419: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CF41A: ret  */
    goto Lret;
L_1CF41B: ;
    /* 1CF41B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CF41D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
