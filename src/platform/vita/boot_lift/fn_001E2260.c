/* 0x001E2260 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwResourcesEmptyArena [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E8B30(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E2260(void)
{
    XB_COV(4611);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1E2260: ;
    /* 1E2260: mov eax, dword ptr [0x759590] */
    eax = U32(0x00759590u, 0);
    /* 1E2265: mov ecx, dword ptr [eax + 0x759674] */
    ecx = U32((eax + 0x759674u), 0);
    /* 1E226B: mov edx, dword ptr [eax + 0x759678] */
    edx = U32((eax + 0x759678u), 0);
    /* 1E2271: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2272: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1E2274: mov eax, dword ptr [0x759590] */
    eax = U32(0x00759590u, 0);
    /* 1E2279: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E227A: mov edi, dword ptr [eax + 0x759670] */
    edi = U32((eax + 0x759670u), 0);
    /* 1E2280: lea ebx, [eax + 0x759678] */
    ebx = (eax + 0x759678u);
    /* 1E2286: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2288: je 0x1e22ea */
    if (CC_E(fl)) goto L_1E22EA;
    /* 1E228A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E228B: jmp 0x1e2290 */
    goto L_1E2290;
L_1E2290: ;
    /* 1E2290: mov esi, edi */
    esi = edi;
    /* 1E2292: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1E2295: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2297: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1E2299: je 0x1e22a1 */
    if (CC_E(fl)) goto L_1E22A1;
    /* 1E229B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E229C: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1E229E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E22A1: ;
    /* 1E22A1: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E22A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E22A6: je 0x1e22ae */
    if (CC_E(fl)) goto L_1E22AE;
    /* 1E22A8: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
L_1E22AE: ;
    /* 1E22AE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E22B0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E22B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E22B3: je 0x1e22d7 */
    if (CC_E(fl)) goto L_1E22D7;
    /* 1E22B5: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E22B8: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E22BA: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E22BC: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E22BF: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E22C2: mov eax, dword ptr [0x759590] */
    eax = U32(0x00759590u, 0);
    /* 1E22C7: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1E22CA: sub dword ptr [eax + 0x759664], ecx */
    U32((eax + 0x759664u), 0) = (uint32_t)(lf_sub(&fl, U32((eax + 0x759664u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1E22D0: call 0x1e8b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E8B30)(P_U32(esp, 0));
    /* 1E22D5: jmp 0x1e22dd */
    goto L_1E22DD;
L_1E22D7: ;
    /* 1E22D7: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x00759798u, 0))();
L_1E22DD: ;
    /* 1E22DD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E22E0: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E22E2: jne 0x1e2290 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E2290; }
    /* 1E22E4: mov eax, dword ptr [0x759590] */
    eax = U32(0x00759590u, 0);
    /* 1E22E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1E22EA: ;
    /* 1E22EA: lea ecx, [eax + 0x759670] */
    ecx = (eax + 0x759670u);
    /* 1E22F0: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 1E22F2: mov dword ptr [eax + 0x759674], ecx */
    U32((eax + 0x759674u), 0) = (uint32_t)(ecx);
    /* 1E22F8: lea ecx, [eax + 0x759678] */
    ecx = (eax + 0x759678u);
    /* 1E22FE: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 1E2300: mov dword ptr [eax + 0x75967c], ecx */
    U32((eax + 0x75967Cu), 0) = (uint32_t)(ecx);
    /* 1E2306: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E2307: mov dword ptr [eax + 0x759668], 0 */
    U32((eax + 0x759668u), 0) = (uint32_t)(0x0u);
    /* 1E2311: mov eax, 1 */
    eax = 0x1u;
    /* 1E2316: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E2317: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
