/* 0x002148D0 — elevado automáticamente de 484 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002133B0(void);
extern void fn_00213550(void);
extern void fn_0021C8F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002148D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5734);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 40;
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
L_2148D0: ;
    /* 2148D0: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2148D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2148D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2148D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2148D6: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 2148DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2148DC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2148DE: je 0x214aa6 */
    if (CC_E(fl)) goto L_214AA6;
    /* 2148E4: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 2148E6: cmp bl, 0x24 */
    (void)lf_sub(&fl, LO8(ebx), 0x24u, 0xFFu, 0x80u);
    /* 2148E9: jne 0x21491d */
    if (CC_NE(fl)) goto L_21491D;
    /* 2148EB: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 2148EE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2148EF: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 2148F2: jl 0x214aa6 */
    if (CC_L(fl)) goto L_214AA6;
    /* 2148F8: jmp 0x214900 */
    goto L_214900;
L_214900: ;
    /* 214900: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 214903: movzx edx, byte ptr [ecx + 0x36fef0] */
    edx = U8((ecx + 0x36FEF0u), 0);
    /* 21490A: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 21490D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 214910: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 214912: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214913: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 214916: jge 0x214900 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_214900; }
    /* 214918: jmp 0x214aa2 */
    goto L_214AA2;
L_21491D: ;
    /* 21491D: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 214920: jl 0x214aa6 */
    if (CC_L(fl)) goto L_214AA6;
    /* 214926: cmp bl, 0x39 */
    (void)lf_sub(&fl, LO8(ebx), 0x39u, 0xFFu, 0x80u);
    /* 214929: jg 0x214aa6 */
    if (CC_G(fl)) goto L_214AA6;
    /* 21492F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214931: lea esi, [esp + 0x34] */
    esi = (esp + 0x34u);
    /* 214935: mov eax, edi */
    eax = edi;
    /* 214937: call 0x2133b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002133B0)(eax, ecx, esi);
    /* 21493C: cmp byte ptr [eax], 0x20 */
    (void)lf_sub(&fl, U8((eax), 0), 0x20u, 0xFFu, 0x80u);
    /* 21493F: jg 0x21494a */
    if (CC_G(fl)) goto L_21494A;
    /* 214941: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 214945: jmp 0x214aa2 */
    goto L_214AA2;
L_21494A: ;
    /* 21494A: cmp bl, 0x39 */
    (void)lf_sub(&fl, LO8(ebx), 0x39u, 0xFFu, 0x80u);
    /* 21494D: jg 0x214aa6 */
    if (CC_G(fl)) goto L_214AA6;
    /* 214953: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214955: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 214959: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 21495D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 214961: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 214965: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 214969: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 21496D: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 214971: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 214975: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 214979: mov ecx, 4 */
    ecx = 0x4u;
    /* 21497E: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 214982: mov eax, edi */
    eax = edi;
    /* 214984: mov dword ptr [esp + 0x2c], 0xffffffff */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 21498C: call 0x2133b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002133B0)(eax, ecx, esi);
    /* 214991: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 214993: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 214996: jl 0x21499d */
    if (CC_L(fl)) goto L_21499D;
    /* 214998: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 21499B: jle 0x2149a2 */
    if (CC_LE(fl)) goto L_2149A2;
L_21499D: ;
    /* 21499D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21499F: je 0x2149a2 */
    if (CC_E(fl)) goto L_2149A2;
    /* 2149A1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2149A2: ;
    /* 2149A2: mov ecx, 2 */
    ecx = 0x2u;
    /* 2149A7: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 2149AB: call 0x2133b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002133B0)(eax, ecx, esi);
    /* 2149B0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2149B2: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 2149B5: jl 0x2149bc */
    if (CC_L(fl)) goto L_2149BC;
    /* 2149B7: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 2149BA: jle 0x2149c1 */
    if (CC_LE(fl)) goto L_2149C1;
L_2149BC: ;
    /* 2149BC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2149BE: je 0x2149c1 */
    if (CC_E(fl)) goto L_2149C1;
    /* 2149C0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2149C1: ;
    /* 2149C1: mov ecx, 2 */
    ecx = 0x2u;
    /* 2149C6: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 2149CA: call 0x2133b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002133B0)(eax, ecx, esi);
    /* 2149CF: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2149D1: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 2149D4: jl 0x2149db */
    if (CC_L(fl)) goto L_2149DB;
    /* 2149D6: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 2149D9: jle 0x2149e0 */
    if (CC_LE(fl)) goto L_2149E0;
L_2149DB: ;
    /* 2149DB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2149DD: je 0x2149e0 */
    if (CC_E(fl)) goto L_2149E0;
    /* 2149DF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2149E0: ;
    /* 2149E0: mov ecx, 2 */
    ecx = 0x2u;
    /* 2149E5: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 2149E9: call 0x2133b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002133B0)(eax, ecx, esi);
    /* 2149EE: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2149F0: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 2149F3: jl 0x2149fa */
    if (CC_L(fl)) goto L_2149FA;
    /* 2149F5: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 2149F8: jle 0x2149ff */
    if (CC_LE(fl)) goto L_2149FF;
L_2149FA: ;
    /* 2149FA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2149FC: je 0x2149ff */
    if (CC_E(fl)) goto L_2149FF;
    /* 2149FE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2149FF: ;
    /* 2149FF: mov ecx, 2 */
    ecx = 0x2u;
    /* 214A04: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 214A08: call 0x2133b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002133B0)(eax, ecx, esi);
    /* 214A0D: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 214A0F: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 214A12: jl 0x214a19 */
    if (CC_L(fl)) goto L_214A19;
    /* 214A14: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 214A17: jle 0x214a1e */
    if (CC_LE(fl)) goto L_214A1E;
L_214A19: ;
    /* 214A19: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 214A1B: je 0x214a1e */
    if (CC_E(fl)) goto L_214A1E;
    /* 214A1D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_214A1E: ;
    /* 214A1E: mov ecx, 2 */
    ecx = 0x2u;
    /* 214A23: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 214A27: call 0x2133b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002133B0)(eax, ecx, esi);
    /* 214A2C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 214A30: cmp eax, 0x7b2 */
    (void)lf_sub(&fl, eax, 0x7B2u, 0xFFFFFFFFu, 0x80000000u);
    /* 214A35: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 214A39: jl 0x214a5a */
    if (CC_L(fl)) goto L_214A5A;
    /* 214A3B: cmp eax, 0x83b */
    (void)lf_sub(&fl, eax, 0x83Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 214A40: jg 0x214a5a */
    if (CC_G(fl)) goto L_214A5A;
    /* 214A42: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 214A45: jl 0x214a5a */
    if (CC_L(fl)) goto L_214A5A;
    /* 214A47: cmp edx, 0xc */
    (void)lf_sub(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 214A4A: jg 0x214a5a */
    if (CC_G(fl)) goto L_214A5A;
    /* 214A4C: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 214A50: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 214A53: jl 0x214a5a */
    if (CC_L(fl)) goto L_214A5A;
    /* 214A55: cmp ecx, 0x1f */
    (void)lf_sub(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 214A58: jle 0x214a5c */
    if (CC_LE(fl)) goto L_214A5C;
L_214A5A: ;
    /* 214A5A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_214A5C: ;
    /* 214A5C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 214A60: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214A62: jl 0x214aa6 */
    if (CC_L(fl)) goto L_214AA6;
    /* 214A64: cmp ecx, 0x17 */
    (void)lf_sub(&fl, ecx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 214A67: jg 0x214aa6 */
    if (CC_G(fl)) goto L_214AA6;
    /* 214A69: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 214A6D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214A6F: jl 0x214aa6 */
    if (CC_L(fl)) goto L_214AA6;
    /* 214A71: cmp ecx, 0x3b */
    (void)lf_sub(&fl, ecx, 0x3Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 214A74: jg 0x214aa6 */
    if (CC_G(fl)) goto L_214AA6;
    /* 214A76: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 214A7A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214A7C: jl 0x214aa6 */
    if (CC_L(fl)) goto L_214AA6;
    /* 214A7E: cmp ecx, 0x3d */
    (void)lf_sub(&fl, ecx, 0x3Du, 0xFFFFFFFFu, 0x80000000u);
    /* 214A81: jg 0x214aa6 */
    if (CC_G(fl)) goto L_214AA6;
    /* 214A83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214A85: je 0x214aa6 */
    if (CC_E(fl)) goto L_214AA6;
    /* 214A87: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 214A8B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214A8C: sub eax, 0x76c */
    eax = lf_sub(&fl, eax, 0x76Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 214A91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214A92: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 214A96: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 214A9A: call 0x213550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00213550)(P_U32(esp, 0));
    /* 214A9F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_214AA2: ;
    /* 214AA2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214AA4: jne 0x214ab3 */
    if (CC_NE(fl)) goto L_214AB3;
L_214AA6: ;
    /* 214AA6: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 214AAA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214AAC: jne 0x214ab3 */
    if (CC_NE(fl)) goto L_214AB3;
    /* 214AAE: call 0x21c8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0021C8F0)();
L_214AB3: ;
    /* 214AB3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214AB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214AB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214AB6: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 214AB9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
