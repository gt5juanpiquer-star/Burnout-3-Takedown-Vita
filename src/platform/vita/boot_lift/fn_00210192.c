/* 0x00210192 — elevado automáticamente de 616 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D11FC(void);
extern void fn_001D1387(void);
extern void fn_001D15CE(void);
extern void fn_001D17F5(void);
extern void fn_001D1D13(void);
extern void fn_001D1DBD(void);
extern void fn_001D443C(void);
extern void fn_001D4459(void);
extern void fn_001D73D2(void);
extern void fn_001D73D8(void);
extern void fn_001D73DE(void);
extern void fn_0020FEB3(void);
extern void fn_0020FF34(void);
extern void fn_00210016(void);
extern void fn_002100D6(void);
extern void fn_002435C5_impl(void);
extern void fn_00244FC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00210192(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5612);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 40;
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
L_210192: ;
    /* 210192: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210193: mov eax, 0x2188 */
    eax = 0x2188u;
    /* 210198: lea ebp, [esp - 0x54] */
    ebp = (esp + 0xFFFFFFACu);
    /* 21019C: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 2101A1: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 2101A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2101A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2101A6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2101A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2101A9: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2101AC: mov esi, eax */
    esi = eax;
    /* 2101AE: and esi, 1 */
    esi = lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2101B1: mov dword ptr [ebp + 0x50], edi */
    U32((ebp + 0x50u), 0) = (uint32_t)(edi);
    /* 2101B4: mov dword ptr [ebp + 0x4c], ebx */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 2101B7: mov dword ptr [ebp + 0x48], ebx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ebx);
    /* 2101BA: je 0x2101c1 */
    if (CC_E(fl)) goto L_2101C1;
    /* 2101BC: cmp dword ptr [ebp + 0x6c], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x6Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2101BF: je 0x2101e2 */
    if (CC_E(fl)) goto L_2101E2;
L_2101C1: ;
    /* 2101C1: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 2101C4: and dword ptr [ebp + 0x60], 2 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x60u), 0) & 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2101C8: jne 0x2101cf */
    if (CC_NE(fl)) goto L_2101CF;
    /* 2101CA: cmp dword ptr [ebp + 0x68], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x68u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2101CD: je 0x2101e2 */
    if (CC_E(fl)) goto L_2101E2;
L_2101CF: ;
    /* 2101CF: cmp dword ptr [ebp + 0x68], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x68u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2101D2: je 0x2101d9 */
    if (CC_E(fl)) goto L_2101D9;
    /* 2101D4: cmp dword ptr [ebp + 0x64], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x64u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2101D7: je 0x2101e2 */
    if (CC_E(fl)) goto L_2101E2;
L_2101D9: ;
    /* 2101D9: cmp dword ptr [ebp + 0x5c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2101DC: jne 0x2101ee */
    if (CC_NE(fl)) goto L_2101EE;
    /* 2101DE: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2101E0: jne 0x2101ee */
    if (CC_NE(fl)) goto L_2101EE;
L_2101E2: ;
    /* 2101E2: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 2101E4: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 2101E9: jmp 0x21039f */
    goto L_21039F;
L_2101EE: ;
    /* 2101EE: cmp dword ptr [ebp + 0x60], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2101F1: je 0x2101fa */
    if (CC_E(fl)) goto L_2101FA;
    /* 2101F3: mov dword ptr [ebp + 0x68], 0x14 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x14u);
L_2101FA: ;
    /* 2101FA: push dword ptr [ebp + 0x68] */
    { uint32_t lf_v = U32((ebp + 0x68u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2101FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2101FE: push dword ptr [ebp + 0x5c] */
    { uint32_t lf_v = U32((ebp + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210201: call 0x20ff34 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0020FF34)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 210206: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 210208: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 21020B: je 0x21039f */
    if (CC_E(fl)) goto L_21039F;
    /* 210211: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 210213: je 0x2102f2 */
    if (CC_E(fl)) goto L_2102F2;
    /* 210219: cmp dword ptr [ebp + 0x78], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21021C: jne 0x21026f */
    if (CC_NE(fl)) goto L_21026F;
    /* 21021E: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210221: lea eax, [ebp - 0x134] */
    eax = (ebp + 0xFFFFFECCu);
    /* 210227: push 0x76b840 */
    esp -= 4;
    P_U32(esp, 0) = 0x76B840u;
    /* 21022C: push 0x773f60 */
    esp -= 4;
    P_U32(esp, 0) = 0x773F60u;
    /* 210231: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210232: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 210237: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21023A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21023B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21023C: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 21023E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21023F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 210241: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 210246: lea eax, [ebp - 0x134] */
    eax = (ebp + 0xFFFFFECCu);
    /* 21024C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21024D: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 210252: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 210254: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
    /* 210257: je 0x210397 */
    if (CC_E(fl)) goto L_210397;
    /* 21025D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21025E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21025F: call 0x1d17f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D17F5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 210264: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 210266: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 210269: je 0x21036f */
    if (CC_E(fl)) goto L_21036F;
L_21026F: ;
    /* 21026F: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210272: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210275: call 0x2100d6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002100D6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 21027A: mov ebx, eax */
    ebx = eax;
    /* 21027C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21027E: mov dword ptr [ebp + 0x6c], ebx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(ebx);
    /* 210281: je 0x210372 */
    if (CC_E(fl)) goto L_210372;
    /* 210287: mov edi, dword ptr [ebp + 0x74] */
    edi = U32((ebp + 0x74u), 0);
    /* 21028A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21028C: mov esi, dword ptr [ebp + 0x70] */
    esi = U32((ebp + 0x70u), 0);
    /* 21028F: jne 0x210296 */
    if (CC_NE(fl)) goto L_210296;
    /* 210291: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 210294: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
L_210296: ;
    /* 210296: lea eax, [esi + edi] */
    eax = (esi + edi);
    /* 210299: cmp eax, dword ptr [ebx + 8] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21029C: ja 0x210372 */
    if (CC_A(fl)) goto L_210372;
    /* 2102A2: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2102A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2102A6: call 0x1d443c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D443C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2102AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2102AD: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 2102B0: je 0x210372 */
    if (CC_E(fl)) goto L_210372;
    /* 2102B6: mov ecx, dword ptr [ebp + 0x5c] */
    ecx = U32((ebp + 0x5Cu), 0);
    /* 2102B9: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2102BB: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 2102BE: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2102C0: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 2102C3: mov esi, dword ptr [ebx + 0x18] */
    esi = U32((ebx + 0x18u), 0);
    /* 2102C6: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 2102C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2102CA: add ebx, 0x14 */
    ebx = lf_add(&fl, ebx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2102CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2102CE: call 0x20feb3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020FEB3)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2102D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2102D5: je 0x21036f */
    if (CC_E(fl)) goto L_21036F;
    /* 2102DB: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2102DD: mov ecx, dword ptr [ebp + 0x4c] */
    ecx = U32((ebp + 0x4Cu), 0);
    /* 2102E0: and dword ptr [ebp + 0x4c], 0 */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x4Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2102E4: mov dword ptr [eax + esi*4], ecx */
    U32((eax + esi * 4), 0) = (uint32_t)(ecx);
    /* 2102E7: mov dword ptr [ebp + 0x48], 1 */
    U32((ebp + 0x48u), 0) = (uint32_t)(0x1u);
    /* 2102EE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2102F0: jmp 0x2102f5 */
    goto L_2102F5;
L_2102F2: ;
    /* 2102F2: mov edi, dword ptr [ebp + 0x74] */
    edi = U32((ebp + 0x74u), 0);
L_2102F5: ;
    /* 2102F5: cmp dword ptr [ebp + 0x60], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2102F8: je 0x2103c5 */
    if (CC_E(fl)) goto L_2103C5;
    /* 2102FE: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 210301: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210302: call 0x1d73d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D73D8)(P_U32(esp, 0));
    /* 210307: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 21030A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21030C: jne 0x2103a3 */
    if (CC_NE(fl)) goto L_2103A3;
    /* 210312: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210313: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210314: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210317: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21031A: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 21031F: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 210322: je 0x21036f */
    if (CC_E(fl)) goto L_21036F;
    /* 210324: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 210326: je 0x2103b3 */
    if (CC_E(fl)) goto L_2103B3;
    /* 21032C: mov ebx, 0x2000 */
    ebx = 0x2000u;
L_210331: ;
    /* 210331: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 210333: mov esi, ebx */
    esi = ebx;
    /* 210335: jae 0x210339 */
    if (CC_AE(fl)) goto L_210339;
    /* 210337: mov esi, edi */
    esi = edi;
L_210339: ;
    /* 210339: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21033B: lea eax, [ebp + 0x44] */
    eax = (ebp + 0x44u);
    /* 21033E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21033F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210340: lea eax, [ebp - 0x2134] */
    eax = (ebp + 0xFFFFDECCu);
    /* 210346: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210347: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21034A: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 21034F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210351: je 0x21036f */
    if (CC_E(fl)) goto L_21036F;
    /* 210353: cmp dword ptr [ebp + 0x44], esi */
    (void)lf_sub(&fl, U32((ebp + 0x44u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 210356: jne 0x21036f */
    if (CC_NE(fl)) goto L_21036F;
    /* 210358: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210359: lea eax, [ebp - 0x2134] */
    eax = (ebp + 0xFFFFDECCu);
    /* 21035F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210360: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 210363: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210364: call 0x1d73d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D73D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 210369: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21036B: jne 0x210331 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_210331; }
    /* 21036D: jmp 0x2103b3 */
    goto L_2103B3;
L_21036F: ;
    /* 21036F: mov ebx, dword ptr [ebp + 0x6c] */
    ebx = U32((ebp + 0x6Cu), 0);
L_210372: ;
    /* 210372: cmp dword ptr [ebp + 0x50], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x50u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 210376: je 0x210380 */
    if (CC_E(fl)) goto L_210380;
    /* 210378: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21037B: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_210380: ;
    /* 210380: cmp dword ptr [ebp + 0x4c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x4Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 210384: je 0x21038e */
    if (CC_E(fl)) goto L_21038E;
    /* 210386: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210389: call 0x1d4459 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4459)(P_U32(esp, 0));
    esp += 4;
L_21038E: ;
    /* 21038E: cmp dword ptr [ebp + 0x48], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x48u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 210392: je 0x210397 */
    if (CC_E(fl)) goto L_210397;
    /* 210394: dec dword ptr [ebx + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_210397: ;
    /* 210397: push dword ptr [ebp + 0x5c] */
    { uint32_t lf_v = U32((ebp + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21039A: call 0x210016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00210016)(P_U32(esp, 0));
    esp += 4;
L_21039F: ;
    /* 21039F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2103A1: jmp 0x2103f0 */
    goto L_2103F0;
L_2103A3: ;
    /* 2103A3: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 2103A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2103A7: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2103A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2103AA: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 2103AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2103AE: call 0x1d73d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D73D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_2103B3: ;
    /* 2103B3: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 2103B6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2103B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2103BA: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 2103BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2103BE: call 0x1d73de */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001D73DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* (20-nov) stdcall de 2 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
    /* 2103C3: jmp 0x2103df */
    goto L_2103DF;
L_2103C5: ;
    /* 2103C5: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
    /* 2103C8: mov edi, dword ptr [ebp + 0x5c] */
    edi = U32((ebp + 0x5Cu), 0);
    /* 2103CB: mov esi, dword ptr [ebp + 0x64] */
    esi = U32((ebp + 0x64u), 0);
    /* 2103CE: mov eax, ecx */
    eax = ecx;
    /* 2103D0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2103D3: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2103D6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2103D8: mov ecx, eax */
    ecx = eax;
    /* 2103DA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2103DD: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_2103DF: ;
    /* 2103DF: cmp dword ptr [ebp + 0x50], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x50u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2103E3: je 0x2103ed */
    if (CC_E(fl)) goto L_2103ED;
    /* 2103E5: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2103E8: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_2103ED: ;
    /* 2103ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2103EF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2103F0: ;
    /* 2103F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2103F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2103F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2103F3: add ebp, 0x54 */
    ebp = lf_add(&fl, ebp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 2103F6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2103F7: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
