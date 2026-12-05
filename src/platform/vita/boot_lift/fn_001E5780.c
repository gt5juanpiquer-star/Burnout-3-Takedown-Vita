/* 0x001E5780 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E5780(uint32_t eax)
{
    XB_COV(4661);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1E5780: ;
    /* 1E5780: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5783: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5784: and eax, 0xf00 */
    eax = lf_logic(&fl, eax & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5789: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E578B: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5790: jg 0x1e57d1 */
    if (CC_G(fl)) goto L_1E57D1;
    /* 1E5792: je 0x1e57c7 */
    if (CC_E(fl)) goto L_1E57C7;
    /* 1E5794: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5799: je 0x1e57bd */
    if (CC_E(fl)) goto L_1E57BD;
    /* 1E579B: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57A0: je 0x1e57b3 */
    if (CC_E(fl)) goto L_1E57B3;
    /* 1E57A2: cmp eax, 0x300 */
    (void)lf_sub(&fl, eax, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57A7: jne 0x1e57e6 */
    if (CC_NE(fl)) goto L_1E57E6;
    /* 1E57A9: mov eax, 0x1e4bf0 */
    eax = 0x1E4BF0u;
    /* 1E57AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E57AF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57B2: ret  */
    goto Lret;
L_1E57B3: ;
    /* 1E57B3: mov eax, 0x1e4b80 */
    eax = 0x1E4B80u;
    /* 1E57B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E57B9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57BC: ret  */
    goto Lret;
L_1E57BD: ;
    /* 1E57BD: mov eax, 0x1e4bb0 */
    eax = 0x1E4BB0u;
    /* 1E57C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E57C3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57C6: ret  */
    goto Lret;
L_1E57C7: ;
    /* 1E57C7: mov eax, 0x1e4c70 */
    eax = 0x1E4C70u;
    /* 1E57CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E57CD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57D0: ret  */
    goto Lret;
L_1E57D1: ;
    /* 1E57D1: cmp eax, 0x500 */
    (void)lf_sub(&fl, eax, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57D6: je 0x1e5824 */
    if (CC_E(fl)) goto L_1E5824;
    /* 1E57D8: cmp eax, 0x600 */
    (void)lf_sub(&fl, eax, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57DD: je 0x1e581a */
    if (CC_E(fl)) goto L_1E581A;
    /* 1E57DF: cmp eax, 0xa00 */
    (void)lf_sub(&fl, eax, 0xA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E57E4: je 0x1e5810 */
    if (CC_E(fl)) goto L_1E5810;
L_1E57E6: ;
    /* 1E57E6: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1E57EB: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1E57F3: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E57F8: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1E57FC: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1E5800: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5801: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E5806: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5809: mov eax, esi */
    eax = esi;
    /* 1E580B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E580C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E580F: ret  */
    goto Lret;
L_1E5810: ;
    /* 1E5810: mov eax, 0x1e4b50 */
    eax = 0x1E4B50u;
    /* 1E5815: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5816: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5819: ret  */
    goto Lret;
L_1E581A: ;
    /* 1E581A: mov eax, 0x1e4c30 */
    eax = 0x1E4C30u;
    /* 1E581F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5820: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5823: ret  */
    goto Lret;
L_1E5824: ;
    /* 1E5824: mov eax, 0x1e4c50 */
    eax = 0x1E4C50u;
    /* 1E5829: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E582A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E582D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
