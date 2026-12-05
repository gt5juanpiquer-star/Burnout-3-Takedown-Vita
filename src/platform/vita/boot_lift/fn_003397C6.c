/* 0x003397C6 — elevado automáticamente de 8675 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339BE1(void);
extern void fn_00339C7B(void);
extern void fn_0033A077(void);
extern void fn_0033B348(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003397C6(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8046);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2976), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 2976 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3397C6: ;
    /* 3397C6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3397C7: mov ebp, esp */
    ebp = esp;
    /* 3397C9: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 3397CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3397D0: jmp 0x33b896 */
    goto L_33B896;
L_33B896: ;
    /* 33B896: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B897: mov ebp, esp */
    ebp = esp;
    /* 33B899: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B89C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B89D: mov ebx, ecx */
    ebx = ecx;
    /* 33B89F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B8A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B8A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B8A3: je 0x33b8af */
    if (CC_E(fl)) goto L_33B8AF;
    /* 33B8A5: cmp word ptr [ebx + 0xd32], 0 */
    (void)lf_sub(&fl, U16((ebx + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33B8AD: ja 0x33b8b9 */
    if (CC_A(fl)) goto L_33B8B9;
L_33B8AF: ;
    /* 33B8AF: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33B8B4: jmp 0x33b996 */
    goto L_33B996;
L_33B8B9: ;
    /* 33B8B9: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B8BC: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 33B8C1: mov esi, eax */
    esi = eax;
    /* 33B8C3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B8C5: je 0x33b99b */
    if (CC_E(fl)) goto L_33B99B;
    /* 33B8CB: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 33B8CE: movzx ecx, word ptr [ebp + 0x10] */
    ecx = U16((ebp + 0x10u), 0);
    /* 33B8D2: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B8D5: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 33B8D8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33B8DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B8DC: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33B8DF: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 33B8E2: call 0x339be1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339BE1)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33B8E7: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33B8EA: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 33B8ED: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 33B8F0: jne 0x33b963 */
    if (CC_NE(fl)) goto L_33B963;
    /* 33B8F2: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 33B8F5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B8F7: je 0x33b963 */
    if (CC_E(fl)) goto L_33B963;
    /* 33B8F9: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 33B8FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B8FE: je 0x33b95c */
    if (CC_E(fl)) goto L_33B95C;
    /* 33B900: cmp word ptr [edi + 2], 0 */
    (void)lf_sub(&fl, U16((edi + 0x2u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33B905: je 0x33b95c */
    if (CC_E(fl)) goto L_33B95C;
    /* 33B907: cmp al, 0x7f */
    (void)lf_sub(&fl, LO8(eax), 0x7Fu, 0xFFu, 0x80u);
    /* 33B909: jne 0x33b912 */
    if (CC_NE(fl)) goto L_33B912;
    /* 33B90B: cmp eax, 0x100007f */
    (void)lf_sub(&fl, eax, 0x100007Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 33B910: jne 0x33b95c */
    if (CC_NE(fl)) goto L_33B95C;
L_33B912: ;
    /* 33B912: mov edx, eax */
    edx = eax;
    /* 33B914: and dx, 0xf0 */
    SET_LO16(edx, lf_logic(&fl, LO16(edx) & 0xF0u, 0xFFFFu, 0x8000u));
    /* 33B919: cmp dl, 0xe0 */
    (void)lf_sub(&fl, LO8(edx), 0xE0u, 0xFFu, 0x80u);
    /* 33B91C: jne 0x33b92b */
    if (CC_NE(fl)) goto L_33B92B;
    /* 33B91E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33B921: je 0x33b930 */
    if (CC_E(fl)) goto L_33B930;
    /* 33B923: test ecx, 0x2000000 */
    (void)lf_logic(&fl, ecx & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B929: je 0x33b95c */
    if (CC_E(fl)) goto L_33B95C;
L_33B92B: ;
    /* 33B92B: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33B92E: jne 0x33b93f */
    if (CC_NE(fl)) goto L_33B93F;
L_33B930: ;
    /* 33B930: test ecx, 0x20000 */
    (void)lf_logic(&fl, ecx & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B936: jne 0x33b93f */
    if (CC_NE(fl)) goto L_33B93F;
    /* 33B938: mov eax, 0x271d */
    eax = 0x271Du;
    /* 33B93D: jmp 0x33b98a */
    goto L_33B98A;
L_33B93F: ;
    /* 33B93F: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 33B942: jne 0x33b957 */
    if (CC_NE(fl)) goto L_33B957;
    /* 33B944: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B945: mov eax, esp */
    eax = esp;
    /* 33B947: and word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(lf_logic(&fl, U16((eax), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33B94B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B94C: mov ecx, ebx */
    ecx = ebx;
    /* 33B94E: call 0x33a077 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A077)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33B953: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B955: jl 0x33b983 */
    if (CC_L(fl)) goto L_33B983;
L_33B957: ;
    /* 33B957: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 33B95A: jmp 0x33b967 */
    goto L_33B967;
L_33B95C: ;
    /* 33B95C: mov eax, 0x2741 */
    eax = 0x2741u;
    /* 33B961: jmp 0x33b98a */
    goto L_33B98A;
L_33B963: ;
    /* 33B963: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33B967: ;
    /* 33B967: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 33B96A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B96B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B96C: mov ecx, ebx */
    ecx = ebx;
    /* 33B96E: call 0x33b348 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033B348)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 33B973: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B975: jl 0x33b983 */
    if (CC_L(fl)) goto L_33B983;
    /* 33B977: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33B97A: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33B97D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 33B97F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B981: jmp 0x33b98a */
    goto L_33B98A;
L_33B983: ;
    /* 33B983: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B984: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
L_33B98A: ;
    /* 33B98A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B98C: mov dword ptr [esi + 8], 0x2b434f53 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 33B993: je 0x33b9a0 */
    if (CC_E(fl)) goto L_33B9A0;
    /* 33B995: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_33B996: ;
    /* 33B996: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_33B99B: ;
    /* 33B99B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33B99E: jmp 0x33b9a2 */
    goto L_33B9A2;
L_33B9A0: ;
    /* 33B9A0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33B9A2: ;
    /* 33B9A2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33B9A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33B9A4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33B9A5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33B9A6: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
