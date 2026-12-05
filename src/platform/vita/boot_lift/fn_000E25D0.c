/* 0x000E25D0 — elevado automáticamente de 668 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157CE0(void);
extern void fn_00158430(void);
extern void fn_001AEE40(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E25D0(uint32_t a_s0)
{
    XB_COV(2778);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000E25D0 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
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
L_E25D0: ;
    /* E25D0: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* E25D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E25D4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E25D5: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* E25D9: mov eax, dword ptr [ebp + 0x27c] */
    eax = U32((ebp + 0x27Cu), 0);
    /* E25DF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E25E0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E25E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E25E2: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* E25E6: js 0xe27cd */
    if (CC_S(fl)) goto L_E27CD;
    /* E25EC: mov ebx, dword ptr [ebp + 0x254] */
    ebx = U32((ebp + 0x254u), 0);
    /* E25F2: mov ecx, ebx */
    ecx = ebx;
    /* E25F4: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E25F7: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E25F9: lea edx, [ebp + ecx*4 + 0x57c] */
    edx = (ebp + ecx * 4 + 0x57Cu);
    /* E2600: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
L_E2604: ;
    /* E2604: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* E2608: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E260A: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* E260E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_E2610: ;
    /* E2610: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* E2617: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E2619: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* E2620: ja 0xe2635 */
    if (CC_A(fl)) goto L_E2635;
    /* E2622: jb 0xe2629 */
    if (CC_B(fl)) goto L_E2629;
    /* E2624: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* E2627: jae 0xe2635 */
    if (CC_AE(fl)) goto L_E2635;
L_E2629: ;
    /* E2629: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* E2630: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* E2632: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_E2635: ;
    /* E2635: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2636: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2637: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* E263B: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* E2640: mov al, byte ptr [esp + 0x26] */
    SET_LO8(eax, P_U8((esp + 0x26u), 0));
    /* E2644: mov cl, byte ptr [esp + 0x27] */
    SET_LO8(ecx, P_U8((esp + 0x27u), 0));
    /* E2648: mov dl, byte ptr [esp + 0x28] */
    SET_LO8(edx, P_U8((esp + 0x28u), 0));
    /* E264C: mov byte ptr [esp + 0x20], al */
    P_U8((esp + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* E2650: mov al, byte ptr [esp + 0x29] */
    SET_LO8(eax, P_U8((esp + 0x29u), 0));
    /* E2654: mov byte ptr [esp + 0x21], cl */
    P_U8((esp + 0x21u), 0) = (uint8_t)(LO8(ecx));
    /* E2658: mov cl, byte ptr [esp + 0x2a] */
    SET_LO8(ecx, P_U8((esp + 0x2Au), 0));
    /* E265C: mov byte ptr [esp + 0x23], dl */
    P_U8((esp + 0x23u), 0) = (uint8_t)(LO8(edx));
    /* E2660: mov dl, byte ptr [esp + 0x2b] */
    SET_LO8(edx, P_U8((esp + 0x2Bu), 0));
    /* E2664: mov byte ptr [esp + 0x24], al */
    P_U8((esp + 0x24u), 0) = (uint8_t)(LO8(eax));
    /* E2668: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E266B: mov eax, edi */
    eax = edi;
    /* E266D: mov byte ptr [esp + 0x1a], 0x5f */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x5Fu);
    /* E2672: mov byte ptr [esp + 0x1d], 0x5f */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(0x5Fu);
    /* E2677: mov byte ptr [esp + 0x1e], cl */
    P_U8((esp + 0x1Eu), 0) = (uint8_t)(LO8(ecx));
    /* E267B: mov byte ptr [esp + 0x1f], dl */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(LO8(edx));
    /* E267F: mov byte ptr [esp + 0x20], 0 */
    P_U8((esp + 0x20u), 0) = (uint8_t)(0x0u);
    /* E2684: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* E2689: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E268B: jmp 0xe2690 */
    goto L_E2690;
L_E2690: ;
    /* E2690: mov edi, dword ptr [ecx*8 + 0x39ef80] */
    edi = U32((ecx * 8 + 0x39EF80u), 0);
    /* E2697: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E2699: jne 0xe26a6 */
    if (CC_NE(fl)) goto L_E26A6;
    /* E269B: mov edi, dword ptr [ecx*8 + 0x39ef84] */
    edi = U32((ecx * 8 + 0x39EF84u), 0);
    /* E26A2: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E26A4: je 0xe26af */
    if (CC_E(fl)) goto L_E26AF;
L_E26A6: ;
    /* E26A6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E26A7: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E26AA: jl 0xe2690 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E2690; }
    /* E26AC: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_E26AF: ;
    /* E26AF: mov eax, dword ptr [ecx*8 + 0x39ef84] */
    eax = U32((ecx * 8 + 0x39EF84u), 0);
    /* E26B6: mov ecx, dword ptr [ecx*8 + 0x39ef80] */
    ecx = U32((ecx * 8 + 0x39EF80u), 0);
    /* E26BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E26BE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E26BF: lea edi, [esp + 0x40] */
    edi = (esp + 0x40u);
    /* E26C3: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* E26C8: mov al, byte ptr [esp + 0x40] */
    SET_LO8(eax, P_U8((esp + 0x40u), 0));
    /* E26CC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E26CF: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* E26D1: je 0xe26ed */
    if (CC_E(fl)) goto L_E26ED;
    /* E26D3: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* E26D5: je 0xe26e6 */
    if (CC_E(fl)) goto L_E26E6;
    /* E26D7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E26D9: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* E26DB: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* E26DE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E26DF: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E26E2: mov eax, edx */
    eax = edx;
    /* E26E4: jmp 0xe26f2 */
    goto L_E26F2;
L_E26E6: ;
    /* E26E6: mov eax, 1 */
    eax = 0x1u;
    /* E26EB: jmp 0xe26f2 */
    goto L_E26F2;
L_E26ED: ;
    /* E26ED: mov eax, 2 */
    eax = 0x2u;
L_E26F2: ;
    /* E26F2: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E26F4: jne 0xe2726 */
    if (CC_NE(fl)) goto L_E2726;
    /* E26F6: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* E26FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E26FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E26FC: mov ecx, esi */
    ecx = esi;
    /* E26FE: call 0x158430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158430)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E2703: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E2706: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E2708: je 0xe2726 */
    if (CC_E(fl)) goto L_E2726;
    /* E270A: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E270D: je 0xe27d9 */
    if (CC_E(fl)) goto L_E27D9;
    /* E2713: mov dl, byte ptr [esi + 0x44d3df] */
    SET_LO8(edx, U8((esi + 0x44D3DFu), 0));
    /* E2719: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E271B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* E271E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E2720: je 0xe27d9 */
    if (CC_E(fl)) goto L_E27D9;
L_E2726: ;
    /* E2726: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2727: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* E272A: jl 0xe2610 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E2610; }
    /* E2730: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E2732: jmp 0xe2740 */
    goto L_E2740;
L_E2740: ;
    /* E2740: mov eax, dword ptr [esi*8 + 0x39dc34] */
    eax = U32((esi * 8 + 0x39DC34u), 0);
    /* E2747: mov ecx, dword ptr [esi*8 + 0x39dc30] */
    ecx = U32((esi * 8 + 0x39DC30u), 0);
    /* E274E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E274F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2750: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* E2754: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* E2759: mov eax, ebx */
    eax = ebx;
    /* E275B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E275E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E2761: je 0xe277b */
    if (CC_E(fl)) goto L_E277B;
    /* E2763: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2764: je 0xe2772 */
    if (CC_E(fl)) goto L_E2772;
    /* E2766: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2767: jne 0xe27ab */
    if (CC_NE(fl)) goto L_E27AB;
    /* E2769: cmp byte ptr [esp + 0x2e], 0x41 */
    (void)lf_sub(&fl, P_U8((esp + 0x2Eu), 0), 0x41u, 0xFFu, 0x80u);
    /* E276E: je 0xe2782 */
    if (CC_E(fl)) goto L_E2782;
    /* E2770: jmp 0xe27ab */
    goto L_E27AB;
L_E2772: ;
    /* E2772: cmp byte ptr [esp + 0x2e], 0x45 */
    (void)lf_sub(&fl, P_U8((esp + 0x2Eu), 0), 0x45u, 0xFFu, 0x80u);
    /* E2777: je 0xe2782 */
    if (CC_E(fl)) goto L_E2782;
    /* E2779: jmp 0xe27ab */
    goto L_E27AB;
L_E277B: ;
    /* E277B: cmp byte ptr [esp + 0x2e], 0x55 */
    (void)lf_sub(&fl, P_U8((esp + 0x2Eu), 0), 0x55u, 0xFFu, 0x80u);
    /* E2780: jne 0xe27ab */
    if (CC_NE(fl)) goto L_E27AB;
L_E2782: ;
    /* E2782: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* E2786: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2787: mov ecx, esi */
    ecx = esi;
    /* E2789: mov eax, ebx */
    eax = ebx;
    /* E278B: call 0x157ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157CE0)(eax, ecx, P_U32(esp, 0));
    /* E2790: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E2793: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E2795: je 0xe27ab */
    if (CC_E(fl)) goto L_E27AB;
    /* E2797: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E279A: je 0xe2818 */
    if (CC_E(fl)) goto L_E2818;
    /* E279C: mov dl, byte ptr [esi + 0x44d428] */
    SET_LO8(edx, U8((esi + 0x44D428u), 0));
    /* E27A2: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E27A4: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* E27A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E27A9: je 0xe2818 */
    if (CC_E(fl)) goto L_E2818;
L_E27AB: ;
    /* E27AB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E27AC: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* E27AF: jl 0xe2740 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E2740; }
    /* E27B1: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* E27B5: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* E27B9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E27BA: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E27BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E27BF: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* E27C3: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* E27C7: jge 0xe2604 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_E2604; }
L_E27CD: ;
    /* E27CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E27CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E27CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E27D0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* E27D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E27D3: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* E27D6: ret 4 */
    goto Lret;
L_E27D9: ;
    /* E27D9: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* E27DD: mov dword ptr [ebp + 0x27c], edx */
    U32((ebp + 0x27Cu), 0) = (uint32_t)(edx);
    /* E27E3: mov byte ptr [ebp + 0x8e6], 0 */
    U8((ebp + 0x8E6u), 0) = (uint8_t)(0x0u);
    /* E27EA: mov dword ptr [ebp + 0x25c], esi */
    U32((ebp + 0x25Cu), 0) = (uint32_t)(esi);
    /* E27F0: mov dword ptr [ebp + ebx*4 + 0x268], edi */
    U32((ebp + ebx * 4 + 0x268u), 0) = (uint32_t)(edi);
    /* E27F7: mov eax, dword ptr [ebp + 0x254] */
    eax = U32((ebp + 0x254u), 0);
    /* E27FD: mov cl, byte ptr [ebp + 0x8e6] */
    SET_LO8(ecx, U8((ebp + 0x8E6u), 0));
    /* E2803: mov byte ptr [eax + ebp + 0x274], cl */
    U8((eax + ebp + 0x274u), 0) = (uint8_t)(LO8(ecx));
    /* E280A: mov edx, dword ptr [ebp + 0x27c] */
    edx = U32((ebp + 0x27Cu), 0);
    /* E2810: cmp edx, dword ptr [ebp + 0x278] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x278u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E2816: jmp 0xe2855 */
    goto L_E2855;
L_E2818: ;
    /* E2818: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* E281C: mov dword ptr [ebp + 0x27c], eax */
    U32((ebp + 0x27Cu), 0) = (uint32_t)(eax);
    /* E2822: mov byte ptr [ebp + 0x8e6], 1 */
    U8((ebp + 0x8E6u), 0) = (uint8_t)(0x1u);
    /* E2829: mov dword ptr [ebp + 0x25c], esi */
    U32((ebp + 0x25Cu), 0) = (uint32_t)(esi);
    /* E282F: mov dword ptr [ebp + ebx*4 + 0x268], edi */
    U32((ebp + ebx * 4 + 0x268u), 0) = (uint32_t)(edi);
    /* E2836: mov ecx, dword ptr [ebp + 0x254] */
    ecx = U32((ebp + 0x254u), 0);
    /* E283C: mov dl, byte ptr [ebp + 0x8e6] */
    SET_LO8(edx, U8((ebp + 0x8E6u), 0));
    /* E2842: mov byte ptr [ecx + ebp + 0x274], dl */
    U8((ecx + ebp + 0x274u), 0) = (uint8_t)(LO8(edx));
    /* E2849: mov eax, dword ptr [ebp + 0x27c] */
    eax = U32((ebp + 0x27Cu), 0);
    /* E284F: cmp eax, dword ptr [ebp + 0x278] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x278u), 0), 0xFFFFFFFFu, 0x80000000u);
L_E2855: ;
    /* E2855: je 0xe2869 */
    if (CC_E(fl)) goto L_E2869;
    /* E2857: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E285A: movss dword ptr [ebp + 0x710], xmm0 */
    U32((ebp + 0x710u), 0) = xm0.u[0];
    /* E2862: mov byte ptr [ebp + 0x8e4], 1 */
    U8((ebp + 0x8E4u), 0) = (uint8_t)(0x1u);
L_E2869: ;
    /* E2869: mov dword ptr [ebp + 0x264], edi */
    U32((ebp + 0x264u), 0) = (uint32_t)(edi);
    /* E286F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E2870: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E2871: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E2872: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E2874: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E2875: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* E2878: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
