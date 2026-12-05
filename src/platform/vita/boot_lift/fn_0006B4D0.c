/* 0x0006B4D0 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint64_t fn_0006B4D0(uint32_t eax, uint32_t esi)
{
    XB_COV(1813);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_6B4D0: ;
    /* 6B4D0: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 6B4D3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4D6: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4D9: je 0x6b542 */
    if (CC_E(fl)) goto L_6B542;
    /* 6B4DB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B4DC: jne 0x6b56d */
    if (CC_NE(fl)) goto L_6B56D;
    /* 6B4E2: mov al, byte ptr [0x4d574c] */
    SET_LO8(eax, U8(0x004D574Cu, 0));
    /* 6B4E7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B4E9: jne 0x6b4f3 */
    if (CC_NE(fl)) goto L_6B4F3;
L_6B4EB: ;
    /* 6B4EB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4ED: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4EF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B4F2: ret  */
    goto Lret;
L_6B4F3: ;
    /* 6B4F3: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6B4F5: mov ecx, esi */
    ecx = esi;
    /* 6B4F7: call dword ptr [edx + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xD0u), 0))(ecx);
    /* 6B4FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B4FF: je 0x6b537 */
    if (CC_E(fl)) goto L_6B537;
    /* 6B501: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 6B507: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 6B509: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B50A: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x18u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6B50D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6B50F: mov ecx, esi */
    ecx = esi;
    /* 6B511: mov edi, eax */
    edi = eax;
    /* 6B513: call dword ptr [edx + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xF8u), 0))(ecx);
    /* 6B519: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6B51B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B51C: jl 0x6b529 */
    if (CC_L(fl)) goto L_6B529;
    /* 6B51E: mov eax, 0x280000 */
    eax = 0x280000u;
    /* 6B523: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B525: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B528: ret  */
    goto Lret;
L_6B529: ;
    /* 6B529: mov eax, 0x80000 */
    eax = 0x80000u;
    /* 6B52E: mov edx, 0x80 */
    edx = 0x80u;
    /* 6B533: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B536: ret  */
    goto Lret;
L_6B537: ;
    /* 6B537: mov eax, 0x80000 */
    eax = 0x80000u;
    /* 6B53C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B53E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B541: ret  */
    goto Lret;
L_6B542: ;
    /* 6B542: mov al, byte ptr [0x4d574c] */
    SET_LO8(eax, U8(0x004D574Cu, 0));
    /* 6B547: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B549: je 0x6b4eb */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6B4EB; }
    /* 6B54B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 6B54D: mov ecx, esi */
    ecx = esi;
    /* 6B54F: call dword ptr [eax + 0xf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xF4u), 0))(ecx);
    /* 6B555: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B557: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B559: je 0x6b564 */
    if (CC_E(fl)) goto L_6B564;
    /* 6B55B: mov eax, 0x40010 */
    eax = 0x40010u;
    /* 6B560: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B563: ret  */
    goto Lret;
L_6B564: ;
    /* 6B564: mov eax, 0x40000 */
    eax = 0x40000u;
    /* 6B569: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B56C: ret  */
    goto Lret;
L_6B56D: ;
    /* 6B56D: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 6B571: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 6B574: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B577: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
