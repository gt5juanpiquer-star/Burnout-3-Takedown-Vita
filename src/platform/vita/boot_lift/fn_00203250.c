/* 0x00203250 — elevado automáticamente de 277 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00203250(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5355);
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_203250: ;
    /* 203250: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203251: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203252: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 203256: mov eax, dword ptr [esi + 0x1a4] */
    eax = U32((esi + 0x1A4u), 0);
    /* 20325C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20325D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20325F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203260: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 203265: mov ecx, dword ptr [esi + 0x12c] */
    ecx = U32((esi + 0x12Cu), 0);
    /* 20326B: mov edi, dword ptr [ecx + 0x20] */
    edi = U32((ecx + 0x20u), 0);
    /* 20326E: mov ecx, dword ptr [esi + 0x158] */
    ecx = U32((esi + 0x158u), 0);
    /* 203274: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 203278: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20327A: jb 0x203336 */
    if (CC_B(fl)) goto L_203336;
    /* 203280: mov edx, dword ptr [esi + 0x174] */
    edx = U32((esi + 0x174u), 0);
    /* 203286: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203288: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20328A: jae 0x203336 */
    if (CC_AE(fl)) goto L_203336;
    /* 203290: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203292: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203294: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 203296: mov edx, dword ptr [esi + 0x15c] */
    edx = U32((esi + 0x15Cu), 0);
    /* 20329C: mov ebx, 1 */
    ebx = 0x1u;
    /* 2032A1: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 2032A4: mov dword ptr [edx + ecx*4 + 0x10], ebx */
    U32((edx + ecx * 4 + 0x10u), 0) = (uint32_t)(ebx);
    /* 2032A8: mov edx, dword ptr [esi + 0x178] */
    edx = U32((esi + 0x178u), 0);
    /* 2032AE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2032AF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2032B1: jne 0x2032b5 */
    if (CC_NE(fl)) goto L_2032B5;
    /* 2032B3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2032B5: ;
    /* 2032B5: cmp eax, dword ptr [esi + 0x16c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x16Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2032BB: jne 0x2032e8 */
    if (CC_NE(fl)) goto L_2032E8;
    /* 2032BD: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* 2032C3: mov dword ptr [esi + 0x168], eax */
    U32((esi + 0x168u), 0) = (uint32_t)(eax);
    /* 2032C9: mov ecx, dword ptr [esi + 0x168] */
    ecx = U32((esi + 0x168u), 0);
    /* 2032CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2032D1: mov dword ptr [esi + 0x16c], ecx */
    U32((esi + 0x16Cu), 0) = (uint32_t)(ecx);
    /* 2032D7: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 2032DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2032DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2032DF: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2032E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2032E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2032E6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2032E7: ret  */
    goto Lret;
L_2032E8: ;
    /* 2032E8: mov eax, dword ptr [esi + 0x168] */
    eax = U32((esi + 0x168u), 0);
    /* 2032EE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2032EF: mov ebp, dword ptr [esi + 0x15c] */
    ebp = U32((esi + 0x15Cu), 0);
    /* 2032F5: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 2032F8: test byte ptr [ebp + edi*4 + 0x10], bl */
    (void)lf_logic(&fl, U8((ebp + edi * 4 + 0x10u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 2032FC: mov ecx, ebx */
    ecx = ebx;
    /* 2032FE: je 0x20331c */
    if (CC_E(fl)) goto L_20331C;
L_203300: ;
    /* 203300: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203301: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203303: jne 0x20330d */
    if (CC_NE(fl)) goto L_20330D;
    /* 203305: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203307: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203309: je 0x20331c */
    if (CC_E(fl)) goto L_20331C;
    /* 20330B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_20330D: ;
    /* 20330D: mov ebp, dword ptr [esi + 0x15c] */
    ebp = U32((esi + 0x15Cu), 0);
    /* 203313: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 203316: test byte ptr [ebp + edi*4 + 0x10], bl */
    (void)lf_logic(&fl, U8((ebp + edi * 4 + 0x10u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 20331A: jne 0x203300 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_203300; }
L_20331C: ;
    /* 20331C: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 203322: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203323: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203325: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203326: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203327: mov dword ptr [esi + 0x168], eax */
    U32((esi + 0x168u), 0) = (uint32_t)(eax);
    /* 20332D: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203332: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203333: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203334: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203335: ret  */
    goto Lret;
L_203336: ;
    /* 203336: sub eax, dword ptr [esi + 0x17c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x17Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20333C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20333E: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 203340: mov ebx, 1 */
    ebx = 0x1u;
    /* 203345: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203347: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203348: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 20334B: mov eax, dword ptr [esi + 0x180] */
    eax = U32((esi + 0x180u), 0);
    /* 203351: mov dword ptr [eax + edx*4 + 0x10], ebx */
    U32((eax + edx * 4 + 0x10u), 0) = (uint32_t)(ebx);
    /* 203355: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 20335B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20335C: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203361: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203362: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203363: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203364: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
