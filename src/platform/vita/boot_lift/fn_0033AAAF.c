/* 0x0033AAAF — elevado automáticamente de 251 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
extern void fn_00339D1A(void);
extern void fn_0033A629(void);
extern void fn_0033CEEF(void);
extern void fn_0034AF07(void);
extern void fn_0034B88B(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033AAAF(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8087);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33AAAF: ;
    /* 33AAAF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AAB0: mov ebp, esp */
    ebp = esp;
    /* 33AAB2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AAB3: mov ebx, ecx */
    ebx = ecx;
    /* 33AAB5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AAB7: je 0x33aac3 */
    if (CC_E(fl)) goto L_33AAC3;
    /* 33AAB9: cmp word ptr [ebx + 0xd32], 0 */
    (void)lf_sub(&fl, U16((ebx + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33AAC1: ja 0x33aad5 */
    if (CC_A(fl)) goto L_33AAD5;
L_33AAC3: ;
    /* 33AAC3: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33AAC8: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33AACD: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33AAD0: jmp 0x33aba5 */
    goto L_33ABA5;
L_33AAD5: ;
    /* 33AAD5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AAD6: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AAD9: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 33AADE: mov esi, eax */
    esi = eax;
    /* 33AAE0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AAE2: jne 0x33aaec */
    if (CC_NE(fl)) goto L_33AAEC;
L_33AAE4: ;
    /* 33AAE4: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33AAE7: jmp 0x33aba4 */
    goto L_33ABA4;
L_33AAEC: ;
    /* 33AAEC: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 33AAEF: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 33AAF1: je 0x33aafe */
    if (CC_E(fl)) goto L_33AAFE;
    /* 33AAF3: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 33AAF5: je 0x33aafe */
    if (CC_E(fl)) goto L_33AAFE;
    /* 33AAF7: mov eax, 0x2748 */
    eax = 0x2748u;
    /* 33AAFC: jmp 0x33ab26 */
    goto L_33AB26;
L_33AAFE: ;
    /* 33AAFE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33AB01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB02: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 33AB05: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 33AB09: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB0A: mov ecx, ebx */
    ecx = ebx;
    /* 33AB0C: mov word ptr [ebp + 8], ax */
    U16((ebp + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 33AB10: call 0x33ceef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CEEF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33AB15: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AB17: je 0x33ab39 */
    if (CC_E(fl)) goto L_33AB39;
    /* 33AB19: mov edi, 0x80072751 */
    edi = 0x80072751u;
L_33AB1E: ;
    /* 33AB1E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB1F: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
L_33AB25: ;
    /* 33AB25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33AB26: ;
    /* 33AB26: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AB28: mov dword ptr [esi + 8], 0x2b434f53 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 33AB2F: je 0x33aba2 */
    if (CC_E(fl)) goto L_33ABA2;
    /* 33AB31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB32: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33AB37: jmp 0x33aae4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33AAE4; }
L_33AB39: ;
    /* 33AB39: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 33AB3C: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 33AB3E: mov ecx, ebx */
    ecx = ebx;
    /* 33AB40: jne 0x33ab50 */
    if (CC_NE(fl)) goto L_33AB50;
    /* 33AB42: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB47: call 0x34b88b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034B88B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33AB4C: mov edi, eax */
    edi = eax;
    /* 33AB4E: jmp 0x33ab9a */
    goto L_33AB9A;
L_33AB50: ;
    /* 33AB50: test eax, 0x40000 */
    (void)lf_logic(&fl, eax & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AB55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33AB57: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB5B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB5C: je 0x33ab70 */
    if (CC_E(fl)) goto L_33AB70;
    /* 33AB5E: call 0x34af07 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034AF07)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33AB63: mov edi, eax */
    edi = eax;
    /* 33AB65: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AB67: jl 0x33ab1e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_33AB1E; }
    /* 33AB69: mov edi, 0x80072733 */
    edi = 0x80072733u;
    /* 33AB6E: jmp 0x33ab1e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33AB1E; }
L_33AB70: ;
    /* 33AB70: call 0x34af07 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034AF07)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33AB75: mov edi, eax */
    edi = eax;
    /* 33AB77: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AB79: jl 0x33ab1e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_33AB1E; }
    /* 33AB7B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33AB7D: push 0x4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4000u;
    /* 33AB82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AB83: mov ecx, ebx */
    ecx = ebx;
    /* 33AB85: call 0x33a629 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A629)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33AB8A: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 33AB8F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33AB91: mov ecx, esi */
    ecx = esi;
    /* 33AB93: mov edi, eax */
    edi = eax;
    /* 33AB95: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33AB9A: ;
    /* 33AB9A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AB9C: jl 0x33ab1e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_33AB1E; }
    /* 33AB9E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33ABA0: jmp 0x33ab25 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33AB25; }
L_33ABA2: ;
    /* 33ABA2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33ABA4: ;
    /* 33ABA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33ABA5: ;
    /* 33ABA5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33ABA6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33ABA7: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
