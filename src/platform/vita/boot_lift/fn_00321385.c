/* 0x00321385 — elevado automáticamente de 501 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
extern void fn_001D1830(void);
extern void fn_001D1DBD(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_0032A69F(void);
extern void fn_0032B4A5(void);
extern void fn_0032B55A(void);
extern void fn_0032B5B0(void);
extern void fn_0032C012(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00321385(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7685);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(560), esp;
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
    esp = lf_base + 560 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321385: ;
    /* 321385: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321386: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 32138A: sub esp, 0x14c */
    esp = lf_sub(&fl, esp, 0x14Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 321390: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321391: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321393: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321395: mov dword ptr [ebp + 0x68], ecx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ecx);
    /* 321398: jne 0x3213a1 */
    if (CC_NE(fl)) goto L_3213A1;
    /* 32139A: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 32139F: jmp 0x321402 */
    goto L_321402;
L_3213A1: ;
    /* 3213A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213A2: mov ebx, dword ptr [ebp + 0x7c] */
    ebx = U32((ebp + 0x7Cu), 0);
    /* 3213A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213A6: push 0x27 */
    esp -= 4;
    P_U32(esp, 0) = 0x27u;
    /* 3213A8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3213A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213AC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3213AE: mov edi, ebx */
    edi = ebx;
    /* 3213B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213B1: mov dword ptr [ebp + 0x6c], esi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(esi);
    /* 3213B4: mov dword ptr [ebp + 0x70], esi */
    U32((ebp + 0x70u), 0) = (uint32_t)(esi);
    /* 3213B7: mov dword ptr [ebp + 0x64], esi */
    U32((ebp + 0x64u), 0) = (uint32_t)(esi);
    /* 3213BA: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3213BC: call 0x1d1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1830)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3213C1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3213C3: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 3213C6: jne 0x32140a */
    if (CC_NE(fl)) goto L_32140A;
    /* 3213C8: mov esi, 0x80004005 */
    esi = 0x80004005u;
L_3213CD: ;
    /* 3213CD: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
L_3213D0: ;
    /* 3213D0: cmp dword ptr [ebp + 0x70], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x70u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3213D4: je 0x3213e0 */
    if (CC_E(fl)) goto L_3213E0;
    /* 3213D6: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213D9: mov ecx, edi */
    ecx = edi;
    /* 3213DB: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_3213E0: ;
    /* 3213E0: cmp dword ptr [ebp + 0x6c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x6Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3213E4: je 0x3213f0 */
    if (CC_E(fl)) goto L_3213F0;
    /* 3213E6: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213E9: mov ecx, edi */
    ecx = edi;
    /* 3213EB: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
L_3213F0: ;
    /* 3213F0: cmp dword ptr [ebp + 0x7c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3213F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3213F5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3213F6: je 0x321400 */
    if (CC_E(fl)) goto L_321400;
    /* 3213F8: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3213FB: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_321400: ;
    /* 321400: mov eax, esi */
    eax = esi;
L_321402: ;
    /* 321402: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321403: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 321406: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 321407: ret 4 */
    goto Lret;
L_32140A: ;
    /* 32140A: lea ecx, [ebp + 0x70] */
    ecx = (ebp + 0x70u);
    /* 32140D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32140E: lea ecx, [ebp + 0x6c] */
    ecx = (ebp + 0x6Cu);
    /* 321411: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321412: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
    /* 321415: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321416: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321417: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321418: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 32141A: call 0x32c012 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C012)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 32141F: mov esi, eax */
    esi = eax;
    /* 321421: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321423: jl 0x3213cd */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3213CD; }
L_321425: ;
    /* 321425: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321428: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
    /* 32142B: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321430: mov esi, eax */
    esi = eax;
    /* 321432: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321434: je 0x321425 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_321425; }
    /* 321436: jl 0x3213cd */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3213CD; }
    /* 321438: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32143A: lea edi, [ebp + 0x48] */
    edi = (ebp + 0x48u);
    /* 32143D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32143E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32143F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 321440: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 321441: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 321442: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 321444: lea eax, [ebp - 0xd8] */
    eax = (ebp + 0xFFFFFF28u);
    /* 32144A: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
    /* 32144D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32144E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321450: lea edi, [ebp - 0xd8] */
    edi = (ebp + 0xFFFFFF28u);
    /* 321456: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 321458: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
    /* 32145B: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 32145E: mov dword ptr [ebp - 0xd8], eax */
    U32((ebp + 0xFFFFFF28u), 0) = (uint32_t)(eax);
    /* 321464: lea eax, [ebp + 0x48] */
    eax = (ebp + 0x48u);
    /* 321467: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321468: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32146B: mov ecx, edi */
    ecx = edi;
    /* 32146D: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 321472: mov esi, eax */
    esi = eax;
    /* 321474: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321476: jl 0x3213d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3213D0; }
L_32147C: ;
    /* 32147C: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32147F: mov ecx, edi */
    ecx = edi;
    /* 321481: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321486: mov esi, eax */
    esi = eax;
    /* 321488: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32148A: je 0x32147c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_32147C; }
    /* 32148C: jl 0x3213d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3213D0; }
    /* 321492: mov eax, dword ptr [ebp - 0x98] */
    eax = U32((ebp + 0xFFFFFF68u), 0);
    /* 321498: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32149B: jne 0x321524 */
    if (CC_NE(fl)) goto L_321524;
    /* 3214A1: lea eax, [ebp + 0x5c] */
    eax = (ebp + 0x5Cu);
    /* 3214A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3214A5: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 3214AA: cmp dword ptr [ebp + 0x48], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x48u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3214AE: je 0x32150c */
    if (CC_E(fl)) goto L_32150C;
    /* 3214B0: mov ecx, dword ptr [ebp + 0x5c] */
    ecx = U32((ebp + 0x5Cu), 0);
    /* 3214B3: mov edx, dword ptr [ebp - 0x70] */
    edx = U32((ebp + 0xFFFFFF90u), 0);
    /* 3214B6: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 3214B9: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3214BB: sbb eax, dword ptr [ebp - 0x6c] */
    eax = lf_sbb(&fl, eax, U32((ebp + 0xFFFFFF94u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3214BE: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3214C1: ja 0x32150c */
    if (CC_A(fl)) goto L_32150C;
    /* 3214C3: jb 0x3214cd */
    if (CC_B(fl)) goto L_3214CD;
    /* 3214C5: cmp ecx, 0x18711a00 */
    (void)lf_sub(&fl, ecx, 0x18711A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 3214CB: jae 0x32150c */
    if (CC_AE(fl)) goto L_32150C;
L_3214CD: ;
    /* 3214CD: mov eax, dword ptr [ebp - 0xd0] */
    eax = U32((ebp + 0xFFFFFF30u), 0);
    /* 3214D3: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 3214D5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3214D6: lea esi, [ebp - 0xc8] */
    esi = (ebp + 0xFFFFFF38u);
    /* 3214DC: mov edi, ebx */
    edi = ebx;
    /* 3214DE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3214E0: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 3214E2: mov dword ptr [ebx + 0x58], eax */
    U32((ebx + 0x58u), 0) = (uint32_t)(eax);
    /* 3214E5: mov eax, dword ptr [ebp - 0xcc] */
    eax = U32((ebp + 0xFFFFFF34u), 0);
    /* 3214EB: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 3214ED: mov dword ptr [ebx + 0x5c], eax */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(eax);
    /* 3214F0: mov eax, dword ptr [ebp - 0x6c] */
    eax = U32((ebp + 0xFFFFFF94u), 0);
    /* 3214F3: lea edi, [ebx + 0x6c] */
    edi = (ebx + 0x6Cu);
    /* 3214F6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3214F7: lea esi, [ebp - 0x68] */
    esi = (ebp + 0xFFFFFF98u);
    /* 3214FA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3214FC: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
    /* 3214FF: mov dword ptr [ebx + 0x64], edx */
    U32((ebx + 0x64u), 0) = (uint32_t)(edx);
    /* 321502: mov dword ptr [ebx + 0x68], eax */
    U32((ebx + 0x68u), 0) = (uint32_t)(eax);
    /* 321505: mov dword ptr [ebp + 0x64], 1 */
    U32((ebp + 0x64u), 0) = (uint32_t)(0x1u);
L_32150C: ;
    /* 32150C: lea eax, [ebp + 0x48] */
    eax = (ebp + 0x48u);
    /* 32150F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321510: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321513: mov ecx, edi */
    ecx = edi;
    /* 321515: call 0x32b55a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B55A)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32151A: mov esi, eax */
    esi = eax;
    /* 32151C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32151E: jl 0x3213d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3213D0; }
L_321524: ;
    /* 321524: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321527: mov ecx, edi */
    ecx = edi;
    /* 321529: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32152E: mov esi, eax */
    esi = eax;
    /* 321530: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321532: je 0x321524 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_321524; }
    /* 321534: jl 0x3213d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3213D0; }
    /* 32153A: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32153D: mov ecx, edi */
    ecx = edi;
    /* 32153F: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321542: call 0x32b5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B5B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 321547: mov esi, eax */
    esi = eax;
    /* 321549: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32154B: jl 0x3213d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3213D0; }
    /* 321551: and dword ptr [ebp + 0x6c], 0 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_321555: ;
    /* 321555: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321558: mov ecx, edi */
    ecx = edi;
    /* 32155A: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32155F: mov esi, eax */
    esi = eax;
    /* 321561: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321563: je 0x321555 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_321555; }
    /* 321565: jl 0x3213d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3213D0; }
    /* 32156B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32156D: cmp dword ptr [ebp + 0x64], eax */
    (void)lf_sub(&fl, U32((ebp + 0x64u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321570: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 321573: mov esi, eax */
    esi = eax;
    /* 321575: jmp 0x3213d0 */
    XB_PUNTO();
    goto L_3213D0;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
