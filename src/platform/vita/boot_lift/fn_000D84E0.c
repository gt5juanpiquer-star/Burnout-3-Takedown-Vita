/* 0x000D84E0 — elevado automáticamente de 775 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157AA0(void);
extern void fn_00157CE0(void);
extern void fn_00157E80(void);
extern void fn_00158280(void);
extern void fn_00158430(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D84E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2743);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 12) boot_log("D84E0 #%u s0=%X s1=%X s2=%X [0x44D37C]=%X hsm=%X", nw, a_s0, a_s1, a_s2, U32(0x44D37Cu, 0), U32(0x567534u, 0)); }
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
L_D84E0: ;
    /* D84E0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D84E3: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* D84E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D84E9: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* D84ED: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* D84F1: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* D84F5: mov ecx, eax */
    ecx = eax;
    /* D84F7: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* D84FA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D84FB: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* D84FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8500: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8501: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8503: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* D8505: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8507: mov dword ptr [ebx + ebp*4 + 0x7fc], edi */
    U32((ebx + ebp * 4 + 0x7FCu), 0) = (uint32_t)(edi);
    /* D850E: mov dword ptr [ebx + ebp*4 + 0x71c], edi */
    U32((ebx + ebp * 4 + 0x71Cu), 0) = (uint32_t)(edi);
    /* D8515: mov dword ptr [ebx + ebp*4 + 0x86c], edi */
    U32((ebx + ebp * 4 + 0x86Cu), 0) = (uint32_t)(edi);
    /* D851C: mov dword ptr [ebx + ebp*4 + 0x78c], edi */
    U32((ebx + ebp * 4 + 0x78Cu), 0) = (uint32_t)(edi);
    /* D8523: mov ecx, dword ptr [ebx + ecx*4 + 0x57c] */
    ecx = U32((ebx + ecx * 4 + 0x57Cu), 0);
    /* D852A: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* D852E: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* D8532: je 0xd854c */
    if (CC_E(fl)) goto L_D854C;
    /* D8534: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8535: je 0xd8545 */
    if (CC_E(fl)) goto L_D8545;
    /* D8537: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8538: je 0xd853e */
    if (CC_E(fl)) goto L_D853E;
    /* D853A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D853C: jmp 0xd8551 */
    goto L_D8551;
L_D853E: ;
    /* D853E: mov eax, 4 */
    eax = 0x4u;
    /* D8543: jmp 0xd8551 */
    goto L_D8551;
L_D8545: ;
    /* D8545: mov eax, 8 */
    eax = 0x8u;
    /* D854A: jmp 0xd8551 */
    goto L_D8551;
L_D854C: ;
    /* D854C: mov eax, 6 */
    eax = 0x6u;
L_D8551: ;
    /* D8551: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* D8553: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8555: jl 0xd85b0 */
    if (CC_L(fl)) goto L_D85B0;
    /* D8557: jmp 0xd8560 */
    goto L_D8560;
L_D8560: ;
    /* D8560: mov edx, dword ptr [esi*8 + 0x39dc34] */
    edx = U32((esi * 8 + 0x39DC34u), 0);
    /* D8567: mov eax, dword ptr [esi*8 + 0x39dc30] */
    eax = U32((esi * 8 + 0x39DC30u), 0);
    /* D856E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D856F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8570: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* D8574: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* D8579: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* D857D: mov ecx, eax */
    ecx = eax;
    /* D857F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8582: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D8585: je 0xd8736 */
    if (CC_E(fl)) goto L_D8736;
    /* D858B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D858C: je 0xd872a */
    if (CC_E(fl)) goto L_D872A;
    /* D8592: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8593: jne 0xd87d9 */
    if (CC_NE(fl)) goto L_D87D9;
    /* D8599: cmp byte ptr [esp + 0x1a], 0x41 */
    (void)lf_sub(&fl, P_U8((esp + 0x1Au), 0), 0x41u, 0xFFu, 0x80u);
    /* D859E: je 0xd8741 */
    if (CC_E(fl)) goto L_D8741;
    /* D85A4: jmp 0xd87d9 */
    goto L_D87D9;
L_D85A9: ;
    /* D85A9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D85AB: jmp 0xd85b0 */
    goto L_D85B0;
L_D85B0: ;
    /* D85B0: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* D85B7: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D85B9: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* D85C0: ja 0xd85d5 */
    if (CC_A(fl)) goto L_D85D5;
    /* D85C2: jb 0xd85c9 */
    if (CC_B(fl)) goto L_D85C9;
    /* D85C4: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* D85C7: jae 0xd85d5 */
    if (CC_AE(fl)) goto L_D85D5;
L_D85C9: ;
    /* D85C9: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* D85D0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* D85D2: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_D85D5: ;
    /* D85D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D85D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D85D7: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* D85DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D85DF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_D85E1: ;
    /* D85E1: mov edi, dword ptr [ecx*8 + 0x39ef80] */
    edi = U32((ecx * 8 + 0x39EF80u), 0);
    /* D85E8: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D85EA: jne 0xd85f7 */
    if (CC_NE(fl)) goto L_D85F7;
    /* D85EC: mov edi, dword ptr [ecx*8 + 0x39ef84] */
    edi = U32((ecx * 8 + 0x39EF84u), 0);
    /* D85F3: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D85F5: je 0xd8600 */
    if (CC_E(fl)) goto L_D8600;
L_D85F7: ;
    /* D85F7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D85F8: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* D85FB: jl 0xd85e1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D85E1; }
    /* D85FD: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_D8600: ;
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 14) boot_log("D84E0 busca hash eax=%X edx=%X -> ecx=%d esi=%X", eax, edx, (int)ecx, esi); }
    /* D8600: mov eax, dword ptr [ecx*8 + 0x39ef84] */
    eax = U32((ecx * 8 + 0x39EF84u), 0);
    /* D8607: mov ecx, dword ptr [ecx*8 + 0x39ef80] */
    ecx = U32((ecx * 8 + 0x39EF80u), 0);
    /* D860E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D860F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8610: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* D8614: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* D8619: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* D861D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8620: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* D8622: je 0xd863e */
    if (CC_E(fl)) goto L_D863E;
    /* D8624: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* D8626: je 0xd8637 */
    if (CC_E(fl)) goto L_D8637;
    /* D8628: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D862A: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* D862C: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* D862F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8630: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D8633: mov eax, edx */
    eax = edx;
    /* D8635: jmp 0xd8643 */
    goto L_D8643;
L_D8637: ;
    /* D8637: mov eax, 1 */
    eax = 0x1u;
    /* D863C: jmp 0xd8643 */
    goto L_D8643;
L_D863E: ;
    /* D863E: mov eax, 2 */
    eax = 0x2u;
L_D8643: ;
    /* D8643: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* D8647: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8649: jne 0xd8712 */
    if (CC_NE(fl)) goto L_D8712;
    /* D864F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* D8653: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8654: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8655: mov ecx, esi */
    ecx = esi;
    /* D8657: call 0x158430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158430)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 40) boot_log("D84E0 158430(ecx=%X a=%X b=%X) = %X  flag44D3DF=%X ebp=%X", ecx, P_U32(esp, 0), P_U32(esp, 4), eax, U8(esi + 0x44D3DFu, 0), ebp); }
    /* D865C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D865F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8661: je 0xd8712 */
    if (CC_E(fl)) goto L_D8712;
    /* D8667: mov edx, dword ptr [ebx + ebp*4 + 0x78c] */
    edx = U32((ebx + ebp * 4 + 0x78Cu), 0);
    /* D866E: lea ecx, [ebp + ebp*2] */
    ecx = (ebp + ebp * 2);
    /* D8672: lea eax, [edx + ecx*4] */
    eax = (edx + ecx * 4);
    /* D8675: mov dword ptr [ebx + eax*4 + 0x304], esi */
    U32((ebx + eax * 4 + 0x304u), 0) = (uint32_t)(esi);
    /* D867C: mov ecx, dword ptr [ebx + ebp*4 + 0x78c] */
    ecx = U32((ebx + ebp * 4 + 0x78Cu), 0);
    /* D8683: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8684: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D8687: mov dword ptr [ebx + ebp*4 + 0x78c], ecx */
    U32((ebx + ebp * 4 + 0x78Cu), 0) = (uint32_t)(ecx);
    /* D868E: je 0xd869f */
    if (CC_E(fl)) goto L_D869F;
    /* D8690: mov dl, byte ptr [esi + 0x44d3df] */
    SET_LO8(edx, U8((esi + 0x44D3DFu), 0));
    /* D8696: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D8698: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* D869B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D869D: jne 0xd8712 */
    if (CC_NE(fl)) goto L_D8712;
L_D869F: ;
    /* D869F: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* D86A3: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* D86A7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D86A8: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D86AB: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* D86AF: mov dword ptr [ebx + ebp*4 + 0x71c], eax */
    U32((ebx + ebp * 4 + 0x71Cu), 0) = (uint32_t)(eax);
    /* D86B6: je 0xd86c5 */
    if (CC_E(fl)) goto L_D86C5;
    /* D86B8: movsx eax, byte ptr [esi + edi + 0x386] */
    eax = SX8(U8((esi + edi + 0x386u), 0));
    /* D86C0: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D86C3: jne 0xd86cc */
    if (CC_NE(fl)) goto L_D86CC;
L_D86C5: ;
    /* D86C5: inc dword ptr [ebx + ebp*4 + 0x7fc] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + ebp * 4 + 0x7FCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + ebp * 4 + 0x7FCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_D86CC: ;
    /* D86CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D86CD: call 0x158280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158280)(P_U32(esp, 0));
    /* D86D2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D86D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D86D7: je 0xd8712 */
    if (CC_E(fl)) goto L_D8712;
    /* D86D9: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* D86DC: or ecx, dword ptr [eax + 0x14] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D86DF: je 0xd86f3 */
    if (CC_E(fl)) goto L_D86F3;
    /* D86E1: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D86E4: je 0xd86f3 */
    if (CC_E(fl)) goto L_D86F3;
    /* D86E6: movsx ecx, byte ptr [esi + edi + 0x386] */
    ecx = SX8(U8((esi + edi + 0x386u), 0));
    /* D86EE: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D86F1: jne 0xd870b */
    if (CC_NE(fl)) goto L_D870B;
L_D86F3: ;
    /* D86F3: cmp dword ptr [eax + 0x30], 2 */
    (void)lf_sub(&fl, U32((eax + 0x30u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D86F7: jne 0xd8712 */
    if (CC_NE(fl)) goto L_D8712;
    /* D86F9: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D86FC: je 0xd8712 */
    if (CC_E(fl)) goto L_D8712;
    /* D86FE: movsx eax, byte ptr [esi + edi + 0x386] */
    eax = SX8(U8((esi + edi + 0x386u), 0));
    /* D8706: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D8709: jge 0xd8712 */
    if (CC_GE(fl)) goto L_D8712;
L_D870B: ;
    /* D870B: inc dword ptr [ebx + ebp*4 + 0x86c] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + ebp * 4 + 0x86Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + ebp * 4 + 0x86Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_D8712: ;
    /* D8712: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8713: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* D8716: jl 0xd85a9 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D85A9; }
    /* D871C: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* D8720: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D8721: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D8722: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D8723: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D8724: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D8727: ret 0xc */
    goto Lret;
L_D872A: ;
    /* D872A: cmp byte ptr [esp + 0x1a], 0x45 */
    (void)lf_sub(&fl, P_U8((esp + 0x1Au), 0), 0x45u, 0xFFu, 0x80u);
    /* D872F: je 0xd8741 */
    if (CC_E(fl)) goto L_D8741;
    /* D8731: jmp 0xd87d9 */
    goto L_D87D9;
L_D8736: ;
    /* D8736: cmp byte ptr [esp + 0x1a], 0x55 */
    (void)lf_sub(&fl, P_U8((esp + 0x1Au), 0), 0x55u, 0xFFu, 0x80u);
    /* D873B: jne 0xd87d9 */
    if (CC_NE(fl)) goto L_D87D9;
L_D8741: ;
    /* D8741: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* D8745: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8746: mov ecx, esi */
    ecx = esi;
    /* D8748: call 0x157ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157CE0)(eax, ecx, P_U32(esp, 0));
    /* D874D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D8750: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8752: je 0xd87d9 */
    if (CC_E(fl)) goto L_D87D9;
    /* D8758: mov eax, dword ptr [ebx + ebp*4 + 0x78c] */
    eax = U32((ebx + ebp * 4 + 0x78Cu), 0);
    /* D875F: lea edx, [ebp + ebp*2] */
    edx = (ebp + ebp * 2);
    /* D8763: lea ecx, [eax + edx*4] */
    ecx = (eax + edx * 4);
    /* D8766: mov dword ptr [ebx + ecx*4 + 0x304], esi */
    U32((ebx + ecx * 4 + 0x304u), 0) = (uint32_t)(esi);
    /* D876D: mov ecx, dword ptr [ebx + ebp*4 + 0x78c] */
    ecx = U32((ebx + ebp * 4 + 0x78Cu), 0);
    /* D8774: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8775: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D8778: mov dword ptr [ebx + ebp*4 + 0x78c], ecx */
    U32((ebx + ebp * 4 + 0x78Cu), 0) = (uint32_t)(ecx);
    /* D877F: je 0xd8790 */
    if (CC_E(fl)) goto L_D8790;
    /* D8781: mov dl, byte ptr [esi + 0x44d428] */
    SET_LO8(edx, U8((esi + 0x44D428u), 0));
    /* D8787: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D8789: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* D878C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D878E: jne 0xd87d9 */
    if (CC_NE(fl)) goto L_D87D9;
L_D8790: ;
    /* D8790: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* D8794: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8795: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D8798: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* D879C: mov dword ptr [ebx + ebp*4 + 0x71c], eax */
    U32((ebx + ebp * 4 + 0x71Cu), 0) = (uint32_t)(eax);
    /* D87A3: je 0xd87b6 */
    if (CC_E(fl)) goto L_D87B6;
    /* D87A5: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* D87A9: movsx eax, byte ptr [esi + edx + 0x3cf] */
    eax = SX8(U8((esi + edx + 0x3CFu), 0));
    /* D87B1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D87B4: jne 0xd87bd */
    if (CC_NE(fl)) goto L_D87BD;
L_D87B6: ;
    /* D87B6: inc dword ptr [ebx + ebp*4 + 0x7fc] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + ebp * 4 + 0x7FCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + ebp * 4 + 0x7FCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_D87BD: ;
    /* D87BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D87BE: call 0x157aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00157AA0)(P_U32(esp, 0));
    /* D87C3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D87C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D87C8: je 0xd87d9 */
    if (CC_E(fl)) goto L_D87D9;
    /* D87CA: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* D87CD: or ecx, dword ptr [eax + 0x14] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D87D0: je 0xd87d9 */
    if (CC_E(fl)) goto L_D87D9;
    /* D87D2: inc dword ptr [ebx + ebp*4 + 0x86c] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + ebp * 4 + 0x86Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + ebp * 4 + 0x86Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_D87D9: ;
    /* D87D9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D87DA: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* D87DD: jl 0xd8560 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8560; }
    /* D87E3: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* D87E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D87E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D87E9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D87EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D87EB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D87EE: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
