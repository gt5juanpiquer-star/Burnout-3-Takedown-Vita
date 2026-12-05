/* 0x00158740 — elevado automáticamente de 412 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E2B0(void);
extern void fn_00157E80(void);
extern void fn_00158280(void);
extern void fn_00158430(void);
extern void fn_00158680(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00158740(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3294);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_158740: ;
    /* 158740: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 158743: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158744: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158745: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 158749: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15874A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15874B: mov dword ptr [esp + 0x10], 0xffffffff */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 158753: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_158755: ;
    /* 158755: mov cl, byte ptr [eax + 0x44d3df] */
    SET_LO8(ecx, U8((eax + 0x44D3DFu), 0));
    /* 15875B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 15875D: je 0x158770 */
    if (CC_E(fl)) goto L_158770;
    /* 15875F: movsx ecx, byte ptr [eax + 0x39e6b8] */
    ecx = SX8(U8((eax + 0x39E6B8u), 0));
    /* 158766: cmp ecx, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 15876A: jle 0x158770 */
    if (CC_LE(fl)) goto L_158770;
    /* 15876C: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_158770: ;
    /* 158770: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158771: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 158774: jl 0x158755 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_158755; }
    /* 158776: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 158778: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 15877A: lea ebx, [ebx] */
    ebx = (ebx);
L_158780: ;
    /* 158780: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* 158787: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 158789: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* 158790: ja 0x1587a5 */
    if (CC_A(fl)) goto L_1587A5;
    /* 158792: jb 0x158799 */
    if (CC_B(fl)) goto L_158799;
    /* 158794: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 158797: jae 0x1587a5 */
    if (CC_AE(fl)) goto L_1587A5;
L_158799: ;
    /* 158799: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* 1587A0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1587A2: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
L_1587A5: ;
    /* 1587A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1587A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1587A7: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1587AC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1587AF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1587B1: ;
    /* 1587B1: mov edi, dword ptr [ecx*8 + 0x39ef80] */
    edi = U32((ecx * 8 + 0x39EF80u), 0);
    /* 1587B8: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1587BA: jne 0x1587c7 */
    if (CC_NE(fl)) goto L_1587C7;
    /* 1587BC: mov edi, dword ptr [ecx*8 + 0x39ef84] */
    edi = U32((ecx * 8 + 0x39EF84u), 0);
    /* 1587C3: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1587C5: je 0x1587d0 */
    if (CC_E(fl)) goto L_1587D0;
L_1587C7: ;
    /* 1587C7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1587C8: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1587CB: jl 0x1587b1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1587B1; }
    /* 1587CD: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1587D0: ;
    /* 1587D0: mov edx, dword ptr [ecx*8 + 0x39ef84] */
    edx = U32((ecx * 8 + 0x39EF84u), 0);
    /* 1587D7: mov eax, dword ptr [ecx*8 + 0x39ef80] */
    eax = U32((ecx * 8 + 0x39EF80u), 0);
    /* 1587DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1587DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1587E0: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 1587E4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 1587E9: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 1587ED: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1587F0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 1587F2: je 0x15880e */
    if (CC_E(fl)) goto L_15880E;
    /* 1587F4: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 1587F6: je 0x158807 */
    if (CC_E(fl)) goto L_158807;
    /* 1587F8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1587FA: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 1587FC: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 1587FF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158800: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 158803: mov eax, ecx */
    eax = ecx;
    /* 158805: jmp 0x158813 */
    goto L_158813;
L_158807: ;
    /* 158807: mov eax, 1 */
    eax = 0x1u;
    /* 15880C: jmp 0x158813 */
    goto L_158813;
L_15880E: ;
    /* 15880E: mov eax, 2 */
    eax = 0x2u;
L_158813: ;
    /* 158813: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 158817: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 158819: jne 0x1588c8 */
    if (CC_NE(fl)) goto L_1588C8;
    /* 15881F: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 158823: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158824: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158825: mov ecx, esi */
    ecx = esi;
    /* 158827: call 0x158430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158430)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 15882C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15882F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 158831: je 0x1588c8 */
    if (CC_E(fl)) goto L_1588C8;
    /* 158837: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 15883A: je 0x158891 */
    if (CC_E(fl)) goto L_158891;
    /* 15883C: mov dl, byte ptr [esi + 0x44d3df] */
    SET_LO8(edx, U8((esi + 0x44D3DFu), 0));
    /* 158842: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 158844: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 158847: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 158849: jne 0x1588c8 */
    if (CC_NE(fl)) goto L_1588C8;
    /* 15884B: movsx eax, byte ptr [esi + ebp + 0x386] */
    eax = SX8(U8((esi + ebp + 0x386u), 0));
    /* 158853: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 158855: jg 0x158891 */
    if (CC_G(fl)) goto L_158891;
    /* 158857: mov ecx, esi */
    ecx = esi;
    /* 158859: call 0x158680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00158680)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 15885E: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 158861: jne 0x15886a */
    if (CC_NE(fl)) goto L_15886A;
    /* 158863: mov ebx, 3 */
    ebx = 0x3u;
    /* 158868: jmp 0x1588c8 */
    goto L_1588C8;
L_15886A: ;
    /* 15886A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 15886E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15886F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158870: call 0x1e2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E2B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 158875: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 158877: je 0x158880 */
    if (CC_E(fl)) goto L_158880;
    /* 158879: mov ebx, 2 */
    ebx = 0x2u;
    /* 15887E: jmp 0x1588c8 */
    goto L_1588C8;
L_158880: ;
    /* 158880: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 158883: je 0x1588c8 */
    if (CC_E(fl)) goto L_1588C8;
    /* 158885: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 158888: je 0x1588c8 */
    if (CC_E(fl)) goto L_1588C8;
    /* 15888A: mov ebx, 1 */
    ebx = 0x1u;
    /* 15888F: jmp 0x1588c8 */
    goto L_1588C8;
L_158891: ;
    /* 158891: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158892: call 0x158280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158280)(P_U32(esp, 0));
    /* 158897: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15889A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15889C: je 0x1588bf */
    if (CC_E(fl)) goto L_1588BF;
    /* 15889E: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1588A1: or ecx, dword ptr [eax + 0x14] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1588A4: je 0x1588bf */
    if (CC_E(fl)) goto L_1588BF;
    /* 1588A6: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1588A9: je 0x1588bf */
    if (CC_E(fl)) goto L_1588BF;
    /* 1588AB: movsx eax, byte ptr [esi + ebp + 0x386] */
    eax = SX8(U8((esi + ebp + 0x386u), 0));
    /* 1588B3: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1588B6: je 0x1588bf */
    if (CC_E(fl)) goto L_1588BF;
    /* 1588B8: mov ebx, 1 */
    ebx = 0x1u;
    /* 1588BD: jmp 0x1588c8 */
    goto L_1588C8;
L_1588BF: ;
    /* 1588BF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1588C1: jne 0x1588c8 */
    if (CC_NE(fl)) goto L_1588C8;
    /* 1588C3: mov ebx, 4 */
    ebx = 0x4u;
L_1588C8: ;
    /* 1588C8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1588C9: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 1588CC: jl 0x158780 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_158780; }
    /* 1588D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1588D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1588D4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1588D5: mov eax, ebx */
    eax = ebx;
    /* 1588D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1588D8: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1588DB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
