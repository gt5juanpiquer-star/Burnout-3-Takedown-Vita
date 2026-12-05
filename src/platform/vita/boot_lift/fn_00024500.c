/* 0x00024500 — elevado automáticamente de 842 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000173D0(void);
extern void fn_00025900(void);
extern void fn_00198730(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00024500(uint32_t ecx)
{
    XB_COV(1302);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_24500: ;
    /* 24500: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 24503: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24504: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24505: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24506: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 24508: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24509: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 2450D: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 24515: call 0x25900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00025900)(ecx);
    /* 2451A: movzx eax, byte ptr [0x464020] */
    eax = U8(0x00464020u, 0);
    /* 24521: mov ecx, dword ptr [0x73b6b8] */
    ecx = U32(0x0073B6B8u, 0);
    /* 24527: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24529: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 2452C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2452E: mov dword ptr [esp + 0x20], 0x73a580 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x73A580u);
    /* 24536: mov byte ptr [esp + 0x18], cl */
    P_U8((esp + 0x18u), 0) = (uint8_t)(LO8(ecx));
    /* 2453A: je 0x2453e */
    if (CC_E(fl)) goto L_2453E;
    /* 2453C: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_2453E: ;
    /* 2453E: mov esi, dword ptr [0x73bc48] */
    esi = U32(0x0073BC48u, 0);
    /* 24544: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24546: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 24549: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2454B: mov byte ptr [esp + 0x14], cl */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(ecx));
    /* 2454F: je 0x2455d */
    if (CC_E(fl)) goto L_2455D;
    /* 24551: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 24553: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 2455B: jmp 0x24561 */
    goto L_24561;
L_2455D: ;
    /* 2455D: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
L_24561: ;
    /* 24561: cmp dword ptr [0x73de98], eax */
    (void)lf_sub(&fl, U32(0x0073DE98u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24567: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 2456A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2456C: mov dword ptr [esp + 0x24], 0x73cd60 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x73CD60u);
    /* 24574: mov byte ptr [esp + 0x19], al */
    P_U8((esp + 0x19u), 0) = (uint8_t)(LO8(eax));
    /* 24578: je 0x2457c */
    if (CC_E(fl)) goto L_2457C;
    /* 2457A: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_2457C: ;
    /* 2457C: mov esi, dword ptr [0x73e428] */
    esi = U32(0x0073E428u, 0);
    /* 24582: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24584: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 24587: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24589: mov byte ptr [esp + 0x15], al */
    P_U8((esp + 0x15u), 0) = (uint8_t)(LO8(eax));
    /* 2458D: je 0x24595 */
    if (CC_E(fl)) goto L_24595;
    /* 2458F: inc dword ptr [esp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x1Cu), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24593: jmp 0x2459d */
    goto L_2459D;
L_24595: ;
    /* 24595: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 24597: je 0x246d0 */
    if (CC_E(fl)) goto L_246D0;
L_2459D: ;
    /* 2459D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2459F: nop  */
L_245A0: ;
    /* 245A0: mov al, byte ptr [esp + ebx + 0x14] */
    SET_LO8(eax, U8((esp + ebx + 0x14u), 0));
    /* 245A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 245A6: jne 0x246be */
    if (CC_NE(fl)) goto L_246BE;
    /* 245AC: mov edi, dword ptr [esp + ebx*4 + 0x20] */
    edi = U32((esp + ebx * 4 + 0x20u), 0);
    /* 245B0: mov eax, dword ptr [edi + 0x10d8] */
    eax = U32((edi + 0x10D8u), 0);
    /* 245B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245B8: jne 0x246be */
    if (CC_NE(fl)) goto L_246BE;
    /* 245BE: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 245C3: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 245C7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 245C8: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245CA: jne 0x246be */
    if (CC_NE(fl)) goto L_246BE;
    /* 245D0: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 245D6: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 245DC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 245DE: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 245E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245E1: call dword ptr [edx + 0x7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0x7Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 245E4: mov eax, dword ptr [edi + 0x18d0] */
    eax = U32((edi + 0x18D0u), 0);
    /* 245EA: mov dword ptr [edi + 0x18f0], eax */
    U32((edi + 0x18F0u), 0) = (uint32_t)(eax);
    /* 245F0: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 245F7: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 245FA: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 245FD: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 24603: movsx eax, byte ptr [edx + 0x216] */
    eax = SX8(U8((edx + 0x216u), 0));
    /* 2460A: mov dword ptr [edi + 0x18f4], eax */
    U32((edi + 0x18F4u), 0) = (uint32_t)(eax);
    /* 24610: lea esi, [edi + 0x10d0] */
    esi = (edi + 0x10D0u);
    /* 24616: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 2461B: mov dword ptr [esi + 8], 5 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x5u);
    /* 24622: mov dword ptr [esi + 0x27c], 3 */
    U32((esi + 0x27Cu), 0) = (uint32_t)(0x3u);
    /* 2462C: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 24631: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24633: je 0x24645 */
    if (CC_E(fl)) goto L_24645;
    /* 24635: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 2463A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2463C: jne 0x24645 */
    if (CC_NE(fl)) goto L_24645;
    /* 2463E: mov eax, esi */
    eax = esi;
    /* 24640: call 0x198730 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00198730)(eax);
L_24645: ;
    /* 24645: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 2464A: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 2464F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24651: je 0x246a8 */
    if (CC_E(fl)) goto L_246A8;
    /* 24653: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 24658: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2465A: jne 0x246be */
    if (CC_NE(fl)) goto L_246BE;
    /* 2465C: mov ecx, dword ptr [0x7358d4] */
    ecx = U32(0x007358D4u, 0);
    /* 24662: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 24668: cvttss2si edx, dword ptr [ecx + 0x3a8] */
    edx = (uint32_t)x86_cvtt(F32((ecx + 0x3A8u), 0));
    /* 24670: cvttss2si ebp, dword ptr [ecx + 0x3a4] */
    ebp = (uint32_t)x86_cvtt(F32((ecx + 0x3A4u), 0));
    /* 24678: cvttss2si ecx, dword ptr [ecx + 0x3a0] */
    ecx = (uint32_t)x86_cvtt(F32((ecx + 0x3A0u), 0));
    /* 24680: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24682: jl 0x2468d */
    if (CC_L(fl)) goto L_2468D;
    /* 24684: mov dword ptr [esi + 0x78], 2 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x2u);
    /* 2468B: jmp 0x246a8 */
    goto L_246A8;
L_2468D: ;
    /* 2468D: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2468F: jl 0x2469a */
    if (CC_L(fl)) goto L_2469A;
    /* 24691: mov dword ptr [esi + 0x78], 1 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x1u);
    /* 24698: jmp 0x246a8 */
    goto L_246A8;
L_2469A: ;
    /* 2469A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2469C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2469E: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 246A1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246A2: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 246A5: mov dword ptr [esi + 0x78], ecx */
    U32((esi + 0x78u), 0) = (uint32_t)(ecx);
L_246A8: ;
    /* 246A8: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 246AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 246AF: jne 0x246be */
    if (CC_NE(fl)) goto L_246BE;
    /* 246B1: add edi, 0x16d0 */
    edi = lf_add(&fl, edi, 0x16D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246B7: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 246BC: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_246BE: ;
    /* 246BE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246BF: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 246C2: jl 0x245a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_245A0; }
    /* 246C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 246C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 246CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 246CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 246CC: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 246CF: ret  */
    goto Lret;
L_246D0: ;
    /* 246D0: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 246D2: je 0x24842 */
    if (CC_E(fl)) goto L_24842;
    /* 246D8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 246DA: lea ebx, [ebx] */
    ebx = (ebx);
L_246E0: ;
    /* 246E0: mov edi, dword ptr [esp + ebx*4 + 0x20] */
    edi = U32((esp + ebx * 4 + 0x20u), 0);
    /* 246E4: mov eax, dword ptr [edi + 0x10d8] */
    eax = U32((edi + 0x10D8u), 0);
    /* 246EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246EC: jne 0x24838 */
    if (CC_NE(fl)) goto L_24838;
    /* 246F2: mov al, byte ptr [esp + ebx + 0x18] */
    SET_LO8(eax, U8((esp + ebx + 0x18u), 0));
    /* 246F6: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 246FC: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 24702: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24704: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 24706: je 0x247d0 */
    if (CC_E(fl)) goto L_247D0;
    /* 2470C: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2470E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2470F: call dword ptr [eax + 0x7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x7Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24712: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 24719: mov ecx, dword ptr [edi + 0x18d0] */
    ecx = U32((edi + 0x18D0u), 0);
    /* 2471F: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 24722: mov dword ptr [edi + 0x18f0], ecx */
    U32((edi + 0x18F0u), 0) = (uint32_t)(ecx);
    /* 24728: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2472B: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 24731: movsx ecx, byte ptr [eax + 0x216] */
    ecx = SX8(U8((eax + 0x216u), 0));
    /* 24738: lea esi, [edi + 0x10d0] */
    esi = (edi + 0x10D0u);
    /* 2473E: mov dword ptr [edi + 0x18f4], ecx */
    U32((edi + 0x18F4u), 0) = (uint32_t)(ecx);
    /* 24744: mov dword ptr [esi + 8], 5 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x5u);
L_2474B: ;
    /* 2474B: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 24750: mov dword ptr [esi + 0x27c], 3 */
    U32((esi + 0x27Cu), 0) = (uint32_t)(0x3u);
    /* 2475A: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 2475F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24761: je 0x24773 */
    if (CC_E(fl)) goto L_24773;
    /* 24763: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 24768: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2476A: jne 0x24773 */
    if (CC_NE(fl)) goto L_24773;
    /* 2476C: mov eax, esi */
    eax = esi;
    /* 2476E: call 0x198730 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00198730)(eax);
L_24773: ;
    /* 24773: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 24778: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 2477D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2477F: je 0x24822 */
    if (CC_E(fl)) goto L_24822;
    /* 24785: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 2478A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2478C: jne 0x24838 */
    if (CC_NE(fl)) goto L_24838;
    /* 24792: mov ecx, dword ptr [0x7358d4] */
    ecx = U32(0x007358D4u, 0);
    /* 24798: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 2479E: cvttss2si edx, dword ptr [ecx + 0x3a8] */
    edx = (uint32_t)x86_cvtt(F32((ecx + 0x3A8u), 0));
    /* 247A6: cvttss2si ebp, dword ptr [ecx + 0x3a4] */
    ebp = (uint32_t)x86_cvtt(F32((ecx + 0x3A4u), 0));
    /* 247AE: cvttss2si ecx, dword ptr [ecx + 0x3a0] */
    ecx = (uint32_t)x86_cvtt(F32((ecx + 0x3A0u), 0));
    /* 247B6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 247B8: jl 0x247c3 */
    if (CC_L(fl)) goto L_247C3;
    /* 247BA: mov dword ptr [esi + 0x78], 2 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x2u);
    /* 247C1: jmp 0x24822 */
    goto L_24822;
L_247C3: ;
    /* 247C3: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 247C5: jl 0x24814 */
    if (CC_L(fl)) goto L_24814;
    /* 247C7: mov dword ptr [esi + 0x78], 1 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x1u);
    /* 247CE: jmp 0x24822 */
    goto L_24822;
L_247D0: ;
    /* 247D0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 247D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247D3: call dword ptr [eax + 0x7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x7Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 247D6: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 247DD: mov ecx, dword ptr [edi + 0x18d0] */
    ecx = U32((edi + 0x18D0u), 0);
    /* 247E3: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 247E6: mov dword ptr [edi + 0x18f0], ecx */
    U32((edi + 0x18F0u), 0) = (uint32_t)(ecx);
    /* 247EC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 247EF: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 247F5: movsx ecx, byte ptr [eax + 0x216] */
    ecx = SX8(U8((eax + 0x216u), 0));
    /* 247FC: lea esi, [edi + 0x10d0] */
    esi = (edi + 0x10D0u);
    /* 24802: mov dword ptr [edi + 0x18f4], ecx */
    U32((edi + 0x18F4u), 0) = (uint32_t)(ecx);
    /* 24808: mov dword ptr [esi + 8], 4 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x4u);
    /* 2480F: jmp 0x2474b */
    XB_PUNTO();
    goto L_2474B;
L_24814: ;
    /* 24814: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24816: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24818: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 2481B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2481C: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2481F: mov dword ptr [esi + 0x78], ecx */
    U32((esi + 0x78u), 0) = (uint32_t)(ecx);
L_24822: ;
    /* 24822: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 24827: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24829: jne 0x24838 */
    if (CC_NE(fl)) goto L_24838;
    /* 2482B: add edi, 0x16d0 */
    edi = lf_add(&fl, edi, 0x16D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24831: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 24836: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_24838: ;
    /* 24838: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24839: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2483C: jl 0x246e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_246E0; }
L_24842: ;
    /* 24842: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24843: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24844: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24845: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24846: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 24849: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
