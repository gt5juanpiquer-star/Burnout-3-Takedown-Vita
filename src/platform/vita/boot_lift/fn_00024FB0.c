// @difftest args=ecx:u32 ret=void calls=fn_000248C0:ecx,ebx|fn_00198730:eax virtuales=s1,t0,t2 campos=D_004D5730+0x1B8:ptr globales=D_004D5730:k00700000,D_007358D4:k00704000 zonas=16 cases=1500 min=150 finitos=1
/* 0x00024FB0 — elevado automáticamente de 566 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_000248C0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00024FB0(uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
L_24FB0: ;
    /* 24FB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24FB1: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 24FB7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24FB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24FB9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FBB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FBD: mov dword ptr [esp + 8], ecx */
    U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 24FC1: jle 0x25011 */
    if (CC_LE(fl)) goto L_25011;
L_24FC3: ;
    /* 24FC3: mov ecx, dword ptr [esi*4 + 0x73a558] */
    ecx = U32((esi * 4 + 0x73A558u), 0);
    /* 24FCA: mov eax, dword ptr [ecx + 0x10d8] */
    eax = U32((ecx + 0x10D8u), 0);
    /* 24FD0: mov ebp, 2 */
    ebp = 0x2u;
    /* 24FD5: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FD7: jne 0x2500a */
    if (CC_NE(fl)) goto L_2500A;
    /* 24FD9: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 24FDF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24FE1: jne 0x2500a */
    if (CC_NE(fl)) goto L_2500A;
    /* 24FE3: mov al, byte ptr [ecx + 0x19a8] */
    SET_LO8(eax, U8((ecx + 0x19A8u), 0));
    /* 24FE9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24FEB: je 0x2500a */
    if (CC_E(fl)) goto L_2500A;
    /* 24FED: cmp dword ptr [ecx + 0x1920], 1 */
    (void)lf_sub(&fl, U32((ecx + 0x1920u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF4: jne 0x2500a */
    if (CC_NE(fl)) goto L_2500A;
    /* 24FF6: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 24FF8: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 24FFA: mov byte ptr [ecx + 0x19a8], 0 */
    U8((ecx + 0x19A8u), 0) = (uint8_t)(0x0u);
    /* 25001: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((eax + 0x20u), 0))(U32(esp, 0));
    esp += 4;
    /* 25004: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
L_2500A: ;
    /* 2500A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2500B: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2500D: jl 0x24fc3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24FC3; }
    /* 2500F: jmp 0x25016 */
    goto L_25016;
L_25011: ;
    /* 25011: mov ebp, 2 */
    ebp = 0x2u;
L_25016: ;
    /* 25016: cmp dword ptr [0x73a554], 1 */
    (void)lf_sub(&fl, U32(0x0073A554u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2501D: jne 0x251d8 */
    if (CC_NE(fl)) goto L_251D8;
    /* 25023: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25025: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25027: jle 0x251d8 */
    if (CC_LE(fl)) goto L_251D8;
    /* 2502D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2502E: mov edi, edi */
    edi = edi;
L_25030: ;
    /* 25030: mov edi, dword ptr [eax*4 + 0x73a558] */
    edi = U32((eax * 4 + 0x73A558u), 0);
    /* 25037: cmp dword ptr [edi + 0x134c], ebp */
    (void)lf_sub(&fl, U32((edi + 0x134Cu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2503D: je 0x25053 */
    if (CC_E(fl)) goto L_25053;
    /* 2503F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25040: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25042: jl 0x25030 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25030; }
    /* 25044: mov ecx, dword ptr [esp + 0xc] */
    ecx = U32((esp + 0xCu), 0);
    /* 25048: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25049: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2504A: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2504B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2504E: jmp 0x248c0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    fn_000248C0(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));      /* (3-dic) salto de cola: 248C0 solo usa ecx */
    esp -= 4;
    goto Lret;
L_25053: ;
    /* 25053: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 25059: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 2505F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 25061: push 5 */
    esp -= 4;
    U32(esp, 0) = 0x5u;
    /* 25063: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25064: call dword ptr [edx + 0x7c] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((edx + 0x7Cu), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 25067: mov eax, dword ptr [edi + 0x18d0] */
    eax = U32((edi + 0x18D0u), 0);
    /* 2506D: mov dword ptr [edi + 0x18f0], eax */
    U32((edi + 0x18F0u), 0) = (uint32_t)(eax);
    /* 25073: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 2507A: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 2507D: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25080: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 25086: movsx eax, byte ptr [edx + 0x216] */
    eax = SX8(U8((edx + 0x216u), 0));
    /* 2508D: mov dword ptr [edi + 0x18f4], eax */
    U32((edi + 0x18F4u), 0) = (uint32_t)(eax);
    /* 25093: lea esi, [edi + 0x10d0] */
    esi = (edi + 0x10D0u);
    /* 25099: mov dword ptr [esi + 8], 5 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x5u);
    /* 250A0: mov dword ptr [esi + 0x27c], 3 */
    U32((esi + 0x27Cu), 0) = (uint32_t)(0x3u);
    /* 250AA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 250AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250B1: je 0x251c1 */
    if (CC_E(fl)) goto L_251C1;
    /* 250B7: mov ebp, dword ptr [eax + 0x1b8] */
    ebp = U32((eax + 0x1B8u), 0);
    /* 250BD: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 250BF: je 0x25111 */
    if (CC_E(fl)) goto L_25111;
    /* 250C1: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 250C4: mov ecx, ebp */
    ecx = ebp;
    /* 250C6: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x90u), 0))(ecx);
    /* 250CC: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 250CF: je 0x25101 */
    if (CC_E(fl)) goto L_25101;
    /* 250D1: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 250D4: mov ecx, ebp */
    ecx = ebp;
    /* 250D6: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 250DC: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 250DF: je 0x25101 */
    if (CC_E(fl)) goto L_25101;
    /* 250E1: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 250E4: mov ecx, ebp */
    ecx = ebp;
    /* 250E6: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 250EC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 250EF: je 0x25101 */
    if (CC_E(fl)) goto L_25101;
    /* 250F1: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 250F4: mov ecx, ebp */
    ecx = ebp;
    /* 250F6: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 250FC: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 250FF: jne 0x25111 */
    if (CC_NE(fl)) goto L_25111;
L_25101: ;
    /* 25101: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 25106: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25108: jne 0x25111 */
    if (CC_NE(fl)) goto L_25111;
    /* 2510A: mov eax, esi */
    eax = esi;
    /* 2510C: call 0x198730 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00198730)(eax);
L_25111: ;
    /* 25111: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 25116: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25118: je 0x251c1 */
    if (CC_E(fl)) goto L_251C1;
    /* 2511E: mov ebp, dword ptr [eax + 0x1b8] */
    ebp = U32((eax + 0x1B8u), 0);
    /* 25124: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 25126: je 0x251c1 */
    if (CC_E(fl)) goto L_251C1;
    /* 2512C: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 2512F: mov ecx, ebp */
    ecx = ebp;
    /* 25131: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x90u), 0))(ecx);
    /* 25137: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2513A: je 0x2516c */
    if (CC_E(fl)) goto L_2516C;
    /* 2513C: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 2513F: mov ecx, ebp */
    ecx = ebp;
    /* 25141: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 25147: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2514A: je 0x2516c */
    if (CC_E(fl)) goto L_2516C;
    /* 2514C: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 2514F: mov ecx, ebp */
    ecx = ebp;
    /* 25151: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 25157: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2515A: je 0x2516c */
    if (CC_E(fl)) goto L_2516C;
    /* 2515C: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 2515F: mov ecx, ebp */
    ecx = ebp;
    /* 25161: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 25167: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2516A: jne 0x251c1 */
    if (CC_NE(fl)) goto L_251C1;
L_2516C: ;
    /* 2516C: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 25171: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25173: jne 0x251d7 */
    if (CC_NE(fl)) goto L_251D7;
    /* 25175: mov ecx, dword ptr [0x7358d4] */
    ecx = U32(0x007358D4u, 0);
    /* 2517B: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 25181: cvttss2si edx, dword ptr [ecx + 0x3a8] */
    edx = (uint32_t)x86_cvtt(F32((ecx + 0x3A8u), 0));
    /* 25189: cvttss2si ebp, dword ptr [ecx + 0x3a4] */
    ebp = (uint32_t)x86_cvtt(F32((ecx + 0x3A4u), 0));
    /* 25191: cvttss2si ecx, dword ptr [ecx + 0x3a0] */
    ecx = (uint32_t)x86_cvtt(F32((ecx + 0x3A0u), 0));
    /* 25199: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2519B: jl 0x251a6 */
    if (CC_L(fl)) goto L_251A6;
    /* 2519D: mov dword ptr [esi + 0x78], 2 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x2u);
    /* 251A4: jmp 0x251c1 */
    goto L_251C1;
L_251A6: ;
    /* 251A6: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 251A8: jl 0x251b3 */
    if (CC_L(fl)) goto L_251B3;
    /* 251AA: mov dword ptr [esi + 0x78], 1 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x1u);
    /* 251B1: jmp 0x251c1 */
    goto L_251C1;
L_251B3: ;
    /* 251B3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251B5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251B7: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 251BA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251BB: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 251BE: mov dword ptr [esi + 0x78], ecx */
    U32((esi + 0x78u), 0) = (uint32_t)(ecx);
L_251C1: ;
    /* 251C1: mov al, byte ptr [0x64b6bc] */
    SET_LO8(eax, U8(0x0064B6BCu, 0));
    /* 251C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 251C8: jne 0x251d7 */
    if (CC_NE(fl)) goto L_251D7;
    /* 251CA: add edi, 0x16d0 */
    edi = lf_add(&fl, edi, 0x16D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 251D0: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 251D5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_251D7: ;
    /* 251D7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_251D8: ;
    /* 251D8: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 251DC: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251DD: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 251DE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 251E1: jmp 0x248c0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    fn_000248C0(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));      /* (3-dic) salto de cola: 248C0 solo usa ecx */
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
