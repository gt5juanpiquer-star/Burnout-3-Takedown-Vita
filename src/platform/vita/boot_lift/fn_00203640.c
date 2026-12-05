/* 0x00203640 — elevado automáticamente de 371 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_001FD330(void);
extern void fn_002030A0(void);
extern void fn_00203250(void);
extern void fn_00209F70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00203640(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5358);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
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
L_203640: ;
    /* 203640: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203641: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 203645: test dword ptr [esi + 0x1a0], 0x10000 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20364F: je 0x2037b1 */
    if (CC_E(fl)) goto L_2037B1;
    /* 203655: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203656: lea eax, [esi + 0xa0] */
    eax = (esi + 0xA0u);
    /* 20365C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20365D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20365E: call 0x209f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00209F70)(P_U32(esp, 0));
    /* 203663: lea ecx, [esi + 0x28] */
    ecx = (esi + 0x28u);
    /* 203666: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203667: call 0x1fd330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FD330)(P_U32(esp, 0));
    /* 20366C: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 203672: mov eax, dword ptr [esi + 0x1a4] */
    eax = U32((esi + 0x1A4u), 0);
    /* 203678: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20367B: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20367D: and edx, 0xffffffaf */
    edx = lf_logic(&fl, edx & 0xFFFFFFAFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203680: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
    /* 203686: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203687: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20368C: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 203692: or ecx, 0x4000 */
    ecx = lf_logic(&fl, ecx | 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 203698: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 20369E: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* 2036A4: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 2036A7: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 2036AD: mov cl, 8 */
    SET_LO8(ecx, 0x8u);
    /* 2036AF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2036B1: test byte ptr [eax + edx*4 + 0x10], cl */
    (void)lf_logic(&fl, U8((eax + edx * 4 + 0x10u), 0) & LO8(ecx), 0xFFu, 0x80u);
    /* 2036B5: mov ebx, 1 */
    ebx = 0x1u;
    /* 2036BA: je 0x203709 */
    if (CC_E(fl)) goto L_203709;
    /* 2036BC: lea esp, [esp] */
    esp = (esp);
L_2036C0: ;
    /* 2036C0: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* 2036C6: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 2036C9: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 2036CF: mov dword ptr [eax + edx*4 + 0x10], ebx */
    U32((eax + edx * 4 + 0x10u), 0) = (uint32_t)(ebx);
    /* 2036D3: mov edx, dword ptr [esi + 0x164] */
    edx = U32((esi + 0x164u), 0);
    /* 2036D9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2036DA: mov dword ptr [esi + 0x164], edx */
    U32((esi + 0x164u), 0) = (uint32_t)(edx);
    /* 2036E0: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* 2036E6: cmp eax, dword ptr [esi + 0x178] */
    (void)lf_sub(&fl, eax, U32((esi + 0x178u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2036EC: jne 0x2036f4 */
    if (CC_NE(fl)) goto L_2036F4;
    /* 2036EE: mov dword ptr [esi + 0x164], edi */
    U32((esi + 0x164u), 0) = (uint32_t)(edi);
L_2036F4: ;
    /* 2036F4: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* 2036FA: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 2036FD: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 203703: test byte ptr [eax + edx*4 + 0x10], cl */
    (void)lf_logic(&fl, U8((eax + edx * 4 + 0x10u), 0) & LO8(ecx), 0xFFu, 0x80u);
    /* 203707: jne 0x2036c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2036C0; }
L_203709: ;
    /* 203709: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 20370F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203710: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203711: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203712: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_203717: ;
    /* 203717: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 20371B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20371C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20371D: call 0x2030a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002030A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 203722: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 203725: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 203727: je 0x203735 */
    if (CC_E(fl)) goto L_203735;
    /* 203729: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20372A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20372B: call 0x203250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00203250)(P_U32(esp, 0), P_U32(esp, 4));
    /* 203730: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 203733: jmp 0x203717 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_203717; }
L_203735: ;
    /* 203735: test dword ptr [esi + 0x1a0], 0x20000 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20373F: je 0x203768 */
    if (CC_E(fl)) goto L_203768;
    /* 203741: mov ecx, dword ptr [esi + 0x178] */
    ecx = U32((esi + 0x178u), 0);
    /* 203747: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203749: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20374B: jbe 0x203768 */
    if (CC_BE(fl)) goto L_203768;
    /* 20374D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20374F: nop  */
L_203750: ;
    /* 203750: mov edx, dword ptr [esi + 0x15c] */
    edx = U32((esi + 0x15Cu), 0);
    /* 203756: mov dword ptr [edx + ecx + 0x10], ebx */
    U32((edx + ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 20375A: mov edx, dword ptr [esi + 0x178] */
    edx = U32((esi + 0x178u), 0);
    /* 203760: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203761: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 203764: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203766: jb 0x203750 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_203750; }
L_203768: ;
    /* 203768: mov ecx, dword ptr [esi + 0x180] */
    ecx = U32((esi + 0x180u), 0);
    /* 20376E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 203770: je 0x20377f */
    if (CC_E(fl)) goto L_20377F;
    /* 203772: mov eax, dword ptr [esi + 0x188] */
    eax = U32((esi + 0x188u), 0);
    /* 203778: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 20377B: mov dword ptr [ecx + eax*4 + 0xc], edi */
    U32((ecx + eax * 4 + 0xCu), 0) = (uint32_t)(edi);
L_20377F: ;
    /* 20377F: mov dword ptr [esi + 0x168], edi */
    U32((esi + 0x168u), 0) = (uint32_t)(edi);
    /* 203785: mov dword ptr [esi + 0x16c], edi */
    U32((esi + 0x16Cu), 0) = (uint32_t)(edi);
    /* 20378B: mov dword ptr [esi + 0x164], edi */
    U32((esi + 0x164u), 0) = (uint32_t)(edi);
    /* 203791: mov dword ptr [esi + 0x170], edi */
    U32((esi + 0x170u), 0) = (uint32_t)(edi);
    /* 203797: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 20379D: mov dword ptr [esi + 0x160], edi */
    U32((esi + 0x160u), 0) = (uint32_t)(edi);
    /* 2037A3: and ecx, 0xffffbfff */
    ecx = lf_logic(&fl, ecx & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2037A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2037AA: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 2037B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2037B1: ;
    /* 2037B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2037B2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
