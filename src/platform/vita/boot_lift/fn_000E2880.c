/* 0x000E2880 — elevado automáticamente de 740 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157CE0(void);
extern void fn_00158430(void);
extern void fn_001AEE40(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E2880(uint32_t a_s0)
{
    XB_COV(2779);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000E2880 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E2880: ;
    /* E2880: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E2883: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2884: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2885: mov ebp, dword ptr [esp + 0x48] */
    ebp = P_U32((esp + 0x48u), 0);
    /* E2889: mov ebx, dword ptr [ebp + 0x254] */
    ebx = U32((ebp + 0x254u), 0);
    /* E288F: mov eax, ebx */
    eax = ebx;
    /* E2891: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E2894: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2895: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2896: je 0xe28bc */
    if (CC_E(fl)) goto L_E28BC;
    /* E2898: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2899: je 0xe28b2 */
    if (CC_E(fl)) goto L_E28B2;
    /* E289B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E289C: je 0xe28a8 */
    if (CC_E(fl)) goto L_E28A8;
    /* E289E: mov dword ptr [esp + 0x50], 0 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0x0u);
    /* E28A6: jmp 0xe28c4 */
    goto L_E28C4;
L_E28A8: ;
    /* E28A8: mov dword ptr [esp + 0x50], 7 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0x7u);
    /* E28B0: jmp 0xe28c4 */
    goto L_E28C4;
L_E28B2: ;
    /* E28B2: mov dword ptr [esp + 0x50], 0xc */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0xCu);
    /* E28BA: jmp 0xe28c4 */
    goto L_E28C4;
L_E28BC: ;
    /* E28BC: mov dword ptr [esp + 0x50], 9 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0x9u);
L_E28C4: ;
    /* E28C4: mov eax, dword ptr [ebp + 0x27c] */
    eax = U32((ebp + 0x27Cu), 0);
    /* E28CA: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* E28CE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E28CF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E28D1: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* E28D5: jge 0xe2ac5 */
    if (CC_GE(fl)) goto L_E2AC5;
    /* E28DB: mov ecx, ebx */
    ecx = ebx;
    /* E28DD: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* E28E0: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E28E2: lea edx, [ebp + ecx*4 + 0x57c] */
    edx = (ebp + ecx * 4 + 0x57Cu);
    /* E28E9: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* E28ED: lea ecx, [ecx] */
    ecx = (ecx);
L_E28F0: ;
    /* E28F0: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* E28F4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E28F6: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* E28FA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E28FC: lea esp, [esp] */
    esp = (esp);
L_E2900: ;
    /* E2900: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* E2907: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E2909: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* E2910: ja 0xe2925 */
    if (CC_A(fl)) goto L_E2925;
    /* E2912: jb 0xe2919 */
    if (CC_B(fl)) goto L_E2919;
    /* E2914: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* E2917: jae 0xe2925 */
    if (CC_AE(fl)) goto L_E2925;
L_E2919: ;
    /* E2919: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* E2920: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* E2922: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_E2925: ;
    /* E2925: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2926: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2927: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* E292B: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* E2930: mov al, byte ptr [esp + 0x2a] */
    SET_LO8(eax, P_U8((esp + 0x2Au), 0));
    /* E2934: mov cl, byte ptr [esp + 0x2b] */
    SET_LO8(ecx, P_U8((esp + 0x2Bu), 0));
    /* E2938: mov dl, byte ptr [esp + 0x2c] */
    SET_LO8(edx, P_U8((esp + 0x2Cu), 0));
    /* E293C: mov byte ptr [esp + 0x24], al */
    P_U8((esp + 0x24u), 0) = (uint8_t)(LO8(eax));
    /* E2940: mov al, byte ptr [esp + 0x2d] */
    SET_LO8(eax, P_U8((esp + 0x2Du), 0));
    /* E2944: mov byte ptr [esp + 0x25], cl */
    P_U8((esp + 0x25u), 0) = (uint8_t)(LO8(ecx));
    /* E2948: mov cl, byte ptr [esp + 0x2e] */
    SET_LO8(ecx, P_U8((esp + 0x2Eu), 0));
    /* E294C: mov byte ptr [esp + 0x27], dl */
    P_U8((esp + 0x27u), 0) = (uint8_t)(LO8(edx));
    /* E2950: mov dl, byte ptr [esp + 0x2f] */
    SET_LO8(edx, P_U8((esp + 0x2Fu), 0));
    /* E2954: mov byte ptr [esp + 0x28], al */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(eax));
    /* E2958: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E295B: mov eax, edi */
    eax = edi;
    /* E295D: mov byte ptr [esp + 0x1e], 0x5f */
    P_U8((esp + 0x1Eu), 0) = (uint8_t)(0x5Fu);
    /* E2962: mov byte ptr [esp + 0x21], 0x5f */
    P_U8((esp + 0x21u), 0) = (uint8_t)(0x5Fu);
    /* E2967: mov byte ptr [esp + 0x22], cl */
    P_U8((esp + 0x22u), 0) = (uint8_t)(LO8(ecx));
    /* E296B: mov byte ptr [esp + 0x23], dl */
    P_U8((esp + 0x23u), 0) = (uint8_t)(LO8(edx));
    /* E296F: mov byte ptr [esp + 0x24], 0 */
    P_U8((esp + 0x24u), 0) = (uint8_t)(0x0u);
    /* E2974: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* E2979: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E297B: jmp 0xe2980 */
    goto L_E2980;
L_E2980: ;
    /* E2980: mov edi, dword ptr [ecx*8 + 0x39ef80] */
    edi = U32((ecx * 8 + 0x39EF80u), 0);
    /* E2987: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E2989: jne 0xe2996 */
    if (CC_NE(fl)) goto L_E2996;
    /* E298B: mov edi, dword ptr [ecx*8 + 0x39ef84] */
    edi = U32((ecx * 8 + 0x39EF84u), 0);
    /* E2992: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E2994: je 0xe299f */
    if (CC_E(fl)) goto L_E299F;
L_E2996: ;
    /* E2996: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2997: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E299A: jl 0xe2980 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E2980; }
    /* E299C: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_E299F: ;
    /* E299F: mov eax, dword ptr [ecx*8 + 0x39ef84] */
    eax = U32((ecx * 8 + 0x39EF84u), 0);
    /* E29A6: mov ecx, dword ptr [ecx*8 + 0x39ef80] */
    ecx = U32((ecx * 8 + 0x39EF80u), 0);
    /* E29AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E29AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E29AF: lea edi, [esp + 0x44] */
    edi = (esp + 0x44u);
    /* E29B3: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* E29B8: mov al, byte ptr [esp + 0x44] */
    SET_LO8(eax, P_U8((esp + 0x44u), 0));
    /* E29BC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E29BF: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* E29C1: je 0xe29dd */
    if (CC_E(fl)) goto L_E29DD;
    /* E29C3: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* E29C5: je 0xe29d6 */
    if (CC_E(fl)) goto L_E29D6;
    /* E29C7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E29C9: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* E29CB: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* E29CE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E29CF: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E29D2: mov eax, edx */
    eax = edx;
    /* E29D4: jmp 0xe29e2 */
    goto L_E29E2;
L_E29D6: ;
    /* E29D6: mov eax, 1 */
    eax = 0x1u;
    /* E29DB: jmp 0xe29e2 */
    goto L_E29E2;
L_E29DD: ;
    /* E29DD: mov eax, 2 */
    eax = 0x2u;
L_E29E2: ;
    /* E29E2: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E29E4: jne 0xe2a16 */
    if (CC_NE(fl)) goto L_E2A16;
    /* E29E6: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* E29EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E29EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E29EC: mov ecx, esi */
    ecx = esi;
    /* E29EE: call 0x158430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158430)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E29F3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E29F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E29F8: je 0xe2a16 */
    if (CC_E(fl)) goto L_E2A16;
    /* E29FA: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E29FD: je 0xe2ad1 */
    if (CC_E(fl)) goto L_E2AD1;
    /* E2A03: mov dl, byte ptr [esi + 0x44d3df] */
    SET_LO8(edx, U8((esi + 0x44D3DFu), 0));
    /* E2A09: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E2A0B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* E2A0E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E2A10: je 0xe2ad1 */
    if (CC_E(fl)) goto L_E2AD1;
L_E2A16: ;
    /* E2A16: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2A17: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* E2A1A: jl 0xe2900 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E2900; }
    /* E2A20: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E2A22: jmp 0xe2a30 */
    goto L_E2A30;
L_E2A30: ;
    /* E2A30: mov eax, dword ptr [esi*8 + 0x39dc34] */
    eax = U32((esi * 8 + 0x39DC34u), 0);
    /* E2A37: mov ecx, dword ptr [esi*8 + 0x39dc30] */
    ecx = U32((esi * 8 + 0x39DC30u), 0);
    /* E2A3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2A3F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2A40: lea edi, [esp + 0x34] */
    edi = (esp + 0x34u);
    /* E2A44: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* E2A49: mov eax, ebx */
    eax = ebx;
    /* E2A4B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E2A4E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E2A51: je 0xe2a6b */
    if (CC_E(fl)) goto L_E2A6B;
    /* E2A53: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2A54: je 0xe2a62 */
    if (CC_E(fl)) goto L_E2A62;
    /* E2A56: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2A57: jne 0xe2a9f */
    if (CC_NE(fl)) goto L_E2A9F;
    /* E2A59: cmp byte ptr [esp + 0x32], 0x41 */
    (void)lf_sub(&fl, P_U8((esp + 0x32u), 0), 0x41u, 0xFFu, 0x80u);
    /* E2A5E: je 0xe2a72 */
    if (CC_E(fl)) goto L_E2A72;
    /* E2A60: jmp 0xe2a9f */
    goto L_E2A9F;
L_E2A62: ;
    /* E2A62: cmp byte ptr [esp + 0x32], 0x45 */
    (void)lf_sub(&fl, P_U8((esp + 0x32u), 0), 0x45u, 0xFFu, 0x80u);
    /* E2A67: je 0xe2a72 */
    if (CC_E(fl)) goto L_E2A72;
    /* E2A69: jmp 0xe2a9f */
    goto L_E2A9F;
L_E2A6B: ;
    /* E2A6B: cmp byte ptr [esp + 0x32], 0x55 */
    (void)lf_sub(&fl, P_U8((esp + 0x32u), 0), 0x55u, 0xFFu, 0x80u);
    /* E2A70: jne 0xe2a9f */
    if (CC_NE(fl)) goto L_E2A9F;
L_E2A72: ;
    /* E2A72: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* E2A76: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2A77: mov ecx, esi */
    ecx = esi;
    /* E2A79: mov eax, ebx */
    eax = ebx;
    /* E2A7B: call 0x157ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157CE0)(eax, ecx, P_U32(esp, 0));
    /* E2A80: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E2A83: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E2A85: je 0xe2a9f */
    if (CC_E(fl)) goto L_E2A9F;
    /* E2A87: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* E2A8A: je 0xe2b10 */
    if (CC_E(fl)) goto L_E2B10;
    /* E2A90: mov dl, byte ptr [esi + 0x44d428] */
    SET_LO8(edx, U8((esi + 0x44D428u), 0));
    /* E2A96: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E2A98: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* E2A9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E2A9D: je 0xe2b10 */
    if (CC_E(fl)) goto L_E2B10;
L_E2A9F: ;
    /* E2A9F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2AA0: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* E2AA3: jl 0xe2a30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E2A30; }
    /* E2AA5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* E2AA9: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E2AAD: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* E2AB1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2AB2: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E2AB5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E2AB7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* E2ABB: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* E2ABF: jl 0xe28f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E28F0; }
L_E2AC5: ;
    /* E2AC5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E2AC6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E2AC7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E2AC8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* E2ACA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E2ACB: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E2ACE: ret 4 */
    goto Lret;
L_E2AD1: ;
    /* E2AD1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* E2AD5: mov dword ptr [ebp + 0x27c], edx */
    U32((ebp + 0x27Cu), 0) = (uint32_t)(edx);
    /* E2ADB: mov byte ptr [ebp + 0x8e6], 0 */
    U8((ebp + 0x8E6u), 0) = (uint8_t)(0x0u);
    /* E2AE2: mov dword ptr [ebp + 0x25c], esi */
    U32((ebp + 0x25Cu), 0) = (uint32_t)(esi);
    /* E2AE8: mov dword ptr [ebp + ebx*4 + 0x268], edi */
    U32((ebp + ebx * 4 + 0x268u), 0) = (uint32_t)(edi);
    /* E2AEF: mov eax, dword ptr [ebp + 0x254] */
    eax = U32((ebp + 0x254u), 0);
    /* E2AF5: mov cl, byte ptr [ebp + 0x8e6] */
    SET_LO8(ecx, U8((ebp + 0x8E6u), 0));
    /* E2AFB: mov byte ptr [eax + ebp + 0x274], cl */
    U8((eax + ebp + 0x274u), 0) = (uint8_t)(LO8(ecx));
    /* E2B02: mov edx, dword ptr [ebp + 0x27c] */
    edx = U32((ebp + 0x27Cu), 0);
    /* E2B08: cmp edx, dword ptr [ebp + 0x278] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x278u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E2B0E: jmp 0xe2b4d */
    goto L_E2B4D;
L_E2B10: ;
    /* E2B10: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* E2B14: mov dword ptr [ebp + 0x27c], eax */
    U32((ebp + 0x27Cu), 0) = (uint32_t)(eax);
    /* E2B1A: mov byte ptr [ebp + 0x8e6], 1 */
    U8((ebp + 0x8E6u), 0) = (uint8_t)(0x1u);
    /* E2B21: mov dword ptr [ebp + 0x25c], esi */
    U32((ebp + 0x25Cu), 0) = (uint32_t)(esi);
    /* E2B27: mov dword ptr [ebp + ebx*4 + 0x268], edi */
    U32((ebp + ebx * 4 + 0x268u), 0) = (uint32_t)(edi);
    /* E2B2E: mov ecx, dword ptr [ebp + 0x254] */
    ecx = U32((ebp + 0x254u), 0);
    /* E2B34: mov dl, byte ptr [ebp + 0x8e6] */
    SET_LO8(edx, U8((ebp + 0x8E6u), 0));
    /* E2B3A: mov byte ptr [ecx + ebp + 0x274], dl */
    U8((ecx + ebp + 0x274u), 0) = (uint8_t)(LO8(edx));
    /* E2B41: mov eax, dword ptr [ebp + 0x27c] */
    eax = U32((ebp + 0x27Cu), 0);
    /* E2B47: cmp eax, dword ptr [ebp + 0x278] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x278u), 0), 0xFFFFFFFFu, 0x80000000u);
L_E2B4D: ;
    /* E2B4D: je 0xe2b61 */
    if (CC_E(fl)) goto L_E2B61;
    /* E2B4F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E2B52: movss dword ptr [ebp + 0x710], xmm0 */
    U32((ebp + 0x710u), 0) = xm0.u[0];
    /* E2B5A: mov byte ptr [ebp + 0x8e4], 1 */
    U8((ebp + 0x8E4u), 0) = (uint8_t)(0x1u);
L_E2B61: ;
    /* E2B61: mov dword ptr [ebp + 0x264], edi */
    U32((ebp + 0x264u), 0) = (uint32_t)(edi);
    /* E2B67: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E2B68: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E2B69: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E2B6A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E2B6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E2B6D: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E2B70: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
