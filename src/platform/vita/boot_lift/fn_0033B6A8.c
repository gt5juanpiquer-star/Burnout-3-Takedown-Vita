/* 0x0033B6A8 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
extern void fn_0033B18C(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033B6A8(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(8095);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 40;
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
L_33B6A8: ;
    /* 33B6A8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B6A9: mov ebp, esp */
    ebp = esp;
    /* 33B6AB: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B6AE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B6B0: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 33B6B3: je 0x33b6bf */
    if (CC_E(fl)) goto L_33B6BF;
    /* 33B6B5: cmp word ptr [ecx + 0xd32], 0 */
    (void)lf_sub(&fl, U16((ecx + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33B6BD: ja 0x33b6d1 */
    if (CC_A(fl)) goto L_33B6D1;
L_33B6BF: ;
    /* 33B6BF: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33B6C4: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33B6C9: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33B6CC: jmp 0x33b762 */
    goto L_33B762;
L_33B6D1: ;
    /* 33B6D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B6D2: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B6D5: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 33B6DA: mov ebx, eax */
    ebx = eax;
    /* 33B6DC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B6DE: jne 0x33b6e5 */
    if (CC_NE(fl)) goto L_33B6E5;
L_33B6E0: ;
    /* 33B6E0: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33B6E3: jmp 0x33b761 */
    goto L_33B761;
L_33B6E5: ;
    /* 33B6E5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33B6E8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 33B6EB: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33B6ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B6EE: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 33B6F1: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33B6F4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33B6F6: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 33B6F9: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33B6FC: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 33B6FF: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 33B702: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B704: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 33B707: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 33B70A: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 33B70D: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 33B710: je 0x33b72a */
    if (CC_E(fl)) goto L_33B72A;
    /* 33B712: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B713: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B715: mov edi, ecx */
    edi = ecx;
    /* 33B717: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33B718: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33B719: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33B71A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33B71B: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 33B71E: mov dword ptr [eax], 0x10 */
    U32((eax), 0) = (uint32_t)(0x10u);
    /* 33B724: mov word ptr [ecx], 2 */
    U16((ecx), 0) = (uint16_t)(0x2u);
    /* 33B729: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33B72A: ;
    /* 33B72A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33B72D: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 33B730: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B731: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B732: call 0x33b18c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0033B18C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 33B737: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B739: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33B73C: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 33B73E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33B73F: jl 0x33b745 */
    if (CC_L(fl)) goto L_33B745;
    /* 33B741: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B743: jmp 0x33b74c */
    goto L_33B74C;
L_33B745: ;
    /* 33B745: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B746: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
L_33B74C: ;
    /* 33B74C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B74E: mov dword ptr [ebx + 8], 0x2b434f53 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 33B755: je 0x33b75f */
    if (CC_E(fl)) goto L_33B75F;
    /* 33B757: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B758: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33B75D: jmp 0x33b6e0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33B6E0; }
L_33B75F: ;
    /* 33B75F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33B761: ;
    /* 33B761: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33B762: ;
    /* 33B762: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33B763: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
