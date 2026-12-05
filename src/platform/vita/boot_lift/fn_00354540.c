/* 0x00354540 — elevado automáticamente de 519 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2CD9(void);
extern void fn_0034CAF0(void);
extern void fn_0034CBA0(void);
extern void fn_0034CC40(void);
extern void fn_00356C65(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00354540(uint32_t a_s0)
{
    XB_COV(8543);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_354540: ;
    /* 354540: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354541: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 354545: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354546: call dword ptr [0x36bcf0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BCF0u, 0))();
    /* 35454C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35454E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354550: jne 0x354564 */
    if (CC_NE(fl)) goto L_354564;
    /* 354552: mov eax, dword ptr [ebp + 0x1c28] */
    eax = U32((ebp + 0x1C28u), 0);
    /* 354558: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354559: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 35455B: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 35455D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35455E: call dword ptr [0x36bcf4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BCF4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_354564: ;
    /* 354564: mov eax, dword ptr [ebp + 0x1a04] */
    eax = U32((ebp + 0x1A04u), 0);
    /* 35456A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35456C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35456D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35456E: je 0x354590 */
    if (CC_E(fl)) goto L_354590;
    /* 354570: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 354573: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354575: je 0x354579 */
    if (CC_E(fl)) goto L_354579;
    /* 354577: mov eax, ecx */
    eax = ecx;
L_354579: ;
    /* 354579: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 35457C: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 35457F: mov esi, dword ptr [ebp + 0x1a04] */
    esi = U32((ebp + 0x1A04u), 0);
    /* 354585: call 0x34cba0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0034CBA0)(esi);
    /* 35458A: mov dword ptr [ebp + 0x1a04], edi */
    U32((ebp + 0x1A04u), 0) = (uint32_t)(edi);
L_354590: ;
    /* 354590: mov eax, dword ptr [ebp + 0x1a08] */
    eax = U32((ebp + 0x1A08u), 0);
    /* 354596: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354598: je 0x3545ba */
    if (CC_E(fl)) goto L_3545BA;
    /* 35459A: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 35459D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35459F: je 0x3545a3 */
    if (CC_E(fl)) goto L_3545A3;
    /* 3545A1: mov eax, ecx */
    eax = ecx;
L_3545A3: ;
    /* 3545A3: mov edx, dword ptr [ebp + 0x2c] */
    edx = U32((ebp + 0x2Cu), 0);
    /* 3545A6: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 3545A9: mov esi, dword ptr [ebp + 0x1a08] */
    esi = U32((ebp + 0x1A08u), 0);
    /* 3545AF: call 0x34cba0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0034CBA0)(esi);
    /* 3545B4: mov dword ptr [ebp + 0x1a08], edi */
    U32((ebp + 0x1A08u), 0) = (uint32_t)(edi);
L_3545BA: ;
    /* 3545BA: cmp dword ptr [ebp + 0x1a10], edi */
    (void)lf_sub(&fl, U32((ebp + 0x1A10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3545C0: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 3545C4: jbe 0x35462d */
    if (CC_BE(fl)) goto L_35462D;
    /* 3545C6: lea ebx, [ebp + 0x1a14] */
    ebx = (ebp + 0x1A14u);
    /* 3545CC: lea esp, [esp] */
    esp = (esp);
L_3545D0: ;
    /* 3545D0: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 3545D2: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3545D4: je 0x354617 */
    if (CC_E(fl)) goto L_354617;
    /* 3545D6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3545D8: mov ecx, eax */
    ecx = eax;
    /* 3545DA: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3545E0: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3545E3: jne 0x354612 */
    if (CC_NE(fl)) goto L_354612;
    /* 3545E5: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3545EA: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3545EF: jne 0x3545fe */
    if (CC_NE(fl)) goto L_3545FE;
    /* 3545F1: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 3545F4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3545F6: je 0x3545fe */
    if (CC_E(fl)) goto L_3545FE;
    /* 3545F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3545F9: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
L_3545FE: ;
    /* 3545FE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 354600: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354605: jne 0x354612 */
    if (CC_NE(fl)) goto L_354612;
    /* 354607: mov edi, esi */
    edi = esi;
    /* 354609: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
    /* 35460E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354610: jmp 0x354615 */
    goto L_354615;
L_354612: ;
    /* 354612: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354613: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_354615: ;
    /* 354615: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
L_354617: ;
    /* 354617: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 35461B: mov ecx, dword ptr [ebp + 0x1a10] */
    ecx = U32((ebp + 0x1A10u), 0);
    /* 354621: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354622: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 354625: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 354627: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 35462B: jb 0x3545d0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3545D0; }
L_35462D: ;
    /* 35462D: mov esi, dword ptr [ebp + 0x1a20] */
    esi = U32((ebp + 0x1A20u), 0);
    /* 354633: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354635: je 0x35467c */
    if (CC_E(fl)) goto L_35467C;
    /* 354637: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 354639: mov edx, eax */
    edx = eax;
    /* 35463B: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354641: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 354644: jne 0x354673 */
    if (CC_NE(fl)) goto L_354673;
    /* 354646: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35464B: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354650: jne 0x35465f */
    if (CC_NE(fl)) goto L_35465F;
    /* 354652: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 354655: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354657: je 0x35465f */
    if (CC_E(fl)) goto L_35465F;
    /* 354659: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35465A: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
L_35465F: ;
    /* 35465F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 354661: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354666: jne 0x354673 */
    if (CC_NE(fl)) goto L_354673;
    /* 354668: mov edi, esi */
    edi = esi;
    /* 35466A: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
    /* 35466F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354671: jmp 0x354676 */
    goto L_354676;
L_354673: ;
    /* 354673: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354674: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_354676: ;
    /* 354676: mov dword ptr [ebp + 0x1a20], edi */
    U32((ebp + 0x1A20u), 0) = (uint32_t)(edi);
L_35467C: ;
    /* 35467C: cmp dword ptr [ebp + 0x1a8c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x1A8Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 354682: je 0x3546d2 */
    if (CC_E(fl)) goto L_3546D2;
    /* 354684: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 35468A: mov eax, dword ptr [esi + 0x1aec] */
    eax = U32((esi + 0x1AECu), 0);
    /* 354690: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354691: lea ecx, [esi + 0x1c28] */
    ecx = (esi + 0x1C28u);
    /* 354697: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354698: mov ebx, 1 */
    ebx = 0x1u;
    /* 35469D: call 0x356c65 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00356C65)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3546A2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3546A4: add esi, 0x1ad8 */
    esi = lf_add(&fl, esi, 0x1AD8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3546AA: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 3546AC: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 3546AF: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 3546B2: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 3546B5: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 3546B8: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* 3546BB: mov eax, dword ptr [ebp + 0x1a8c] */
    eax = U32((ebp + 0x1A8Cu), 0);
    /* 3546C1: push 0xa1800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1800000u;
    /* 3546C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3546C7: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3546CC: mov dword ptr [ebp + 0x1a8c], edi */
    U32((ebp + 0x1A8Cu), 0) = (uint32_t)(edi);
L_3546D2: ;
    /* 3546D2: cmp dword ptr [ebp + 0x1a84], edi */
    (void)lf_sub(&fl, U32((ebp + 0x1A84u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3546D8: je 0x354725 */
    if (CC_E(fl)) goto L_354725;
    /* 3546DA: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3546E0: mov ecx, dword ptr [esi + 0x1ad4] */
    ecx = U32((esi + 0x1AD4u), 0);
    /* 3546E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3546E7: lea edx, [esi + 0x1c28] */
    edx = (esi + 0x1C28u);
    /* 3546ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3546EE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3546F0: call 0x356c65 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00356C65)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3546F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3546F7: add esi, 0x1ac0 */
    esi = lf_add(&fl, esi, 0x1AC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3546FD: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3546FF: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 354702: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 354705: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 354708: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 35470B: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 35470E: mov ecx, dword ptr [ebp + 0x1a84] */
    ecx = U32((ebp + 0x1A84u), 0);
    /* 354714: push 0xa1800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1800000u;
    /* 354719: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35471A: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35471F: mov dword ptr [ebp + 0x1a84], edi */
    U32((ebp + 0x1A84u), 0) = (uint32_t)(edi);
L_354725: ;
    /* 354725: mov eax, dword ptr [ebp + 0x1a88] */
    eax = U32((ebp + 0x1A88u), 0);
    /* 35472B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35472D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35472E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35472F: je 0x354742 */
    if (CC_E(fl)) goto L_354742;
    /* 354731: push 0xa1800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1800000u;
    /* 354736: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354737: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35473C: mov dword ptr [ebp + 0x1a88], edi */
    U32((ebp + 0x1A88u), 0) = (uint32_t)(edi);
L_354742: ;
    /* 354742: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 354743: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 354744: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
