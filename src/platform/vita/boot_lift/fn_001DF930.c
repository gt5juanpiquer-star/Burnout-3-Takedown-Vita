/* 0x001DF930 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DF7D0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001DF930(uint32_t a_s0)
{
    XB_COV(4544);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1DF930: ;
    /* 1DF930: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF933: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF934: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1DF938: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF939: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF93A: push 0x3a */
    esp -= 4;
    P_U32(esp, 0) = 0x3Au;
    /* 1DF93C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF93D: mov esi, ebx */
    esi = ebx;
    /* 1DF93F: call dword ptr [0x759768] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759768u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF945: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF948: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF94A: cmovne esi, eax */
    if (CC_NE(fl)) { esi = eax; }
    /* 1DF94D: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 1DF94F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF950: call dword ptr [0x759768] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759768u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF956: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF959: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF95B: cmovne esi, eax */
    if (CC_NE(fl)) { esi = eax; }
    /* 1DF95E: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 1DF960: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF961: call dword ptr [0x759768] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759768u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF967: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF96A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF96C: cmovne esi, eax */
    if (CC_NE(fl)) { esi = eax; }
    /* 1DF96F: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 1DF971: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF972: call dword ptr [0x759768] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759768u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF978: mov edi, eax */
    edi = eax;
    /* 1DF97A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF97D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF97F: je 0x1df9b8 */
    if (CC_E(fl)) goto L_1DF9B8;
    /* 1DF981: mov eax, dword ptr [0x41af74] */
    eax = U32(0x0041AF74u, 0);
    /* 1DF986: mov esi, dword ptr [eax + 0x75987c] */
    esi = U32((eax + 0x75987Cu), 0);
    /* 1DF98C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF98E: je 0x1df9b8 */
    if (CC_E(fl)) goto L_1DF9B8;
L_1DF990: ;
    /* 1DF990: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF991: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF992: call dword ptr [0x759774] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759774u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF998: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF99B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF99D: je 0x1df9c1 */
    if (CC_E(fl)) goto L_1DF9C1;
    /* 1DF99F: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 1DF9A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF9A3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF9A4: call dword ptr [0x759774] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759774u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF9AA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF9AD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF9AF: je 0x1df9c1 */
    if (CC_E(fl)) goto L_1DF9C1;
    /* 1DF9B1: mov esi, dword ptr [esi + 0x30] */
    esi = U32((esi + 0x30u), 0);
    /* 1DF9B4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF9B6: jne 0x1df990 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DF990; }
L_1DF9B8: ;
    /* 1DF9B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF9B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF9BA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF9BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF9BD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF9C0: ret  */
    goto Lret;
L_1DF9C1: ;
    /* 1DF9C1: mov esi, dword ptr [esi + 0x28] */
    esi = U32((esi + 0x28u), 0);
    /* 1DF9C4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF9C6: je 0x1df9b8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1DF9B8; }
    /* 1DF9C8: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1DF9CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF9CD: push 0x1df900 */
    esp -= 4;
    P_U32(esp, 0) = 0x1DF900u;
    /* 1DF9D2: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1DF9D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF9D5: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1DF9D9: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 1DF9E1: call 0x1df7d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001DF7D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1DF9E6: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1DF9EA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF9ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF9EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF9EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF9F0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF9F3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
