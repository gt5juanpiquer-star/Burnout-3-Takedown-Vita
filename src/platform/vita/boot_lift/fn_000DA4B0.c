/* 0x000DA4B0 — elevado automáticamente de 2121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/
extern void fn_0005AB20(void);
extern void fn_0005AC60(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000DA4B0(uint32_t a_s0)
{
    XB_COV(2749);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 400 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_DA4B0: ;
    /* DA4B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA4B1: mov ebp, esp */
    ebp = esp;
    /* DA4B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DA4B6: sub esp, 0xc4 */
    esp = lf_sub(&fl, esp, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA4BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA4BD: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* DA4C0: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* DA4C4: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* DA4C7: add eax, 9 */
    eax = lf_add(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* DA4CA: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* DA4CE: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* DA4D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA4D5: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* DA4D9: mov eax, ecx */
    eax = ecx;
    /* DA4DB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* DA4DD: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DA4DF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA4E0: je 0xda4fa */
    if (CC_E(fl)) goto L_DA4FA;
    /* DA4E2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA4E3: je 0xda4f3 */
    if (CC_E(fl)) goto L_DA4F3;
    /* DA4E5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA4E6: je 0xda4ec */
    if (CC_E(fl)) goto L_DA4EC;
    /* DA4E8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* DA4EA: jmp 0xda4ff */
    goto L_DA4FF;
L_DA4EC: ;
    /* DA4EC: mov edx, 7 */
    edx = 0x7u;
    /* DA4F1: jmp 0xda4ff */
    goto L_DA4FF;
L_DA4F3: ;
    /* DA4F3: mov edx, 0xc */
    edx = 0xCu;
    /* DA4F8: jmp 0xda4ff */
    goto L_DA4FF;
L_DA4FA: ;
    /* DA4FA: mov edx, 9 */
    edx = 0x9u;
L_DA4FF: ;
    /* DA4FF: mov eax, ecx */
    eax = ecx;
    /* DA501: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DA503: mov dword ptr [ebx + 0x8e0], edx */
    U32((ebx + 0x8E0u), 0) = (uint32_t)(edx);
    /* DA509: je 0xda52b */
    if (CC_E(fl)) goto L_DA52B;
    /* DA50B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA50C: je 0xda521 */
    if (CC_E(fl)) goto L_DA521;
    /* DA50E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA50F: je 0xda517 */
    if (CC_E(fl)) goto L_DA517;
    /* DA511: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* DA515: jmp 0xda533 */
    goto L_DA533;
L_DA517: ;
    /* DA517: mov dword ptr [esp + 0x34], 4 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x4u);
    /* DA51F: jmp 0xda533 */
    goto L_DA533;
L_DA521: ;
    /* DA521: mov dword ptr [esp + 0x34], 8 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x8u);
    /* DA529: jmp 0xda533 */
    goto L_DA533;
L_DA52B: ;
    /* DA52B: mov dword ptr [esp + 0x34], 6 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x6u);
L_DA533: ;
    /* DA533: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* DA536: jne 0xda542 */
    if (CC_NE(fl)) goto L_DA542;
    /* DA538: mov dword ptr [esp + 0x3c], 7 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x7u);
    /* DA540: jmp 0xda553 */
    goto L_DA553;
L_DA542: ;
    /* DA542: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DA544: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DA547: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* DA54A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA54B: and eax, 0xe */
    eax = lf_logic(&fl, eax & 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* DA54E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA54F: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
L_DA553: ;
    /* DA553: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DA555: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* DA559: jle 0xdac22 */
    if (CC_LE(fl)) goto L_DAC22;
    /* DA55F: lea esi, [ebx + 0x18c] */
    esi = (ebx + 0x18Cu);
    /* DA565: jmp 0xda570 */
    goto L_DA570;
L_DA570: ;
    /* DA570: mov edx, dword ptr [ebx + 0x254] */
    edx = U32((ebx + 0x254u), 0);
    /* DA576: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* DA57A: imul edx, edx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* DA57D: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* DA581: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DA583: mov eax, dword ptr [ebx + edx*4 + 0x57c] */
    eax = U32((ebx + edx * 4 + 0x57Cu), 0);
    /* DA58A: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* DA58E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DA590: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* DA596: jge 0xda8c5 */
    if (CC_GE(fl)) goto L_DA8C5;
    /* DA59C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DA59E: je 0xdabcd */
    if (CC_E(fl)) goto L_DABCD;
    /* DA5A4: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DA5A7: jne 0xda5c0 */
    if (CC_NE(fl)) goto L_DA5C0;
    /* DA5A9: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* DA5AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA5B0: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* DA5B4: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DA5B9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DA5BE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_DA5C0: ;
    /* DA5C0: mov ebx, dword ptr [ebx + 0x254] */
    ebx = U32((ebx + 0x254u), 0);
    /* DA5C6: mov eax, ebx */
    eax = ebx;
    /* DA5C8: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DA5CB: je 0xda5e1 */
    if (CC_E(fl)) goto L_DA5E1;
    /* DA5CD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA5CE: je 0xda5da */
    if (CC_E(fl)) goto L_DA5DA;
    /* DA5D0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA5D1: jne 0xda5e1 */
    if (CC_NE(fl)) goto L_DA5E1;
    /* DA5D3: mov eax, 0x15 */
    eax = 0x15u;
    /* DA5D8: jmp 0xda5e3 */
    goto L_DA5E3;
L_DA5DA: ;
    /* DA5DA: mov eax, 9 */
    eax = 0x9u;
    /* DA5DF: jmp 0xda5e3 */
    goto L_DA5E3;
L_DA5E1: ;
    /* DA5E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DA5E3: ;
    /* DA5E3: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DA5E5: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DA5E8: movsx ecx, word ptr [eax + 0x39fc20] */
    ecx = SX16(U16((eax + 0x39FC20u), 0));
    /* DA5EF: movsx edx, word ptr [eax + 0x39fc22] */
    edx = SX16(U16((eax + 0x39FC22u), 0));
    /* DA5F6: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* DA5FA: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* DA600: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* DA604: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* DA608: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* DA60C: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* DA612: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* DA616: mov eax, ebx */
    eax = ebx;
    /* DA618: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DA61B: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* DA61F: je 0xda635 */
    if (CC_E(fl)) goto L_DA635;
    /* DA621: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA622: je 0xda62e */
    if (CC_E(fl)) goto L_DA62E;
    /* DA624: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA625: jne 0xda635 */
    if (CC_NE(fl)) goto L_DA635;
    /* DA627: mov eax, 0x15 */
    eax = 0x15u;
    /* DA62C: jmp 0xda637 */
    goto L_DA637;
L_DA62E: ;
    /* DA62E: mov eax, 9 */
    eax = 0x9u;
    /* DA633: jmp 0xda637 */
    goto L_DA637;
L_DA635: ;
    /* DA635: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DA637: ;
    /* DA637: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DA63B: movsx eax, byte ptr [eax + edx + 0x39fde0] */
    eax = SX8(U8((eax + edx + 0x39FDE0u), 0));
    /* DA643: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DA64B: mov edi, dword ptr [0x4084f8] */
    edi = U32(0x004084F8u, 0);
    /* DA651: mov edx, dword ptr [0x4084fc] */
    edx = U32(0x004084FCu, 0);
    /* DA657: cvtsi2ss xmm4, eax */
    xm4.f[0] = (float)(int32_t)eax;
    /* DA65B: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* DA661: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA662: mov ecx, 0x2f */
    ecx = 0x2Fu;
    /* DA667: mov ebx, 0x30 */
    ebx = 0x30u;
    /* DA66C: movss dword ptr [esp + 0xb0], xmm3 */
    P_U32((esp + 0xB0u), 0) = xm3.u[0];
    /* DA675: movss dword ptr [esp + 0xb4], xmm3 */
    P_U32((esp + 0xB4u), 0) = xm3.u[0];
    /* DA67E: movss dword ptr [esp + 0xb8], xmm3 */
    P_U32((esp + 0xB8u), 0) = xm3.u[0];
    /* DA687: movss dword ptr [esp + 0xbc], xmm3 */
    P_U32((esp + 0xBCu), 0) = xm3.u[0];
    /* DA690: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* DA694: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DA698: je 0xda6ed */
    if (CC_E(fl)) goto L_DA6ED;
    /* DA69A: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DA69D: je 0xda6e1 */
    if (CC_E(fl)) goto L_DA6E1;
    /* DA69F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA6A0: jne 0xda735 */
    if (CC_NE(fl)) goto L_DA735;
    /* DA6A6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DA6AE: movss xmm1, dword ptr [0x4084f8] */
    xm1.u[0] = U32(0x004084F8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA6B6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DA6BA: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* DA6C0: movss xmm1, dword ptr [0x4084fc] */
    xm1.u[0] = U32(0x004084FCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA6C8: mov edi, dword ptr [esp + 0x50] */
    edi = P_U32((esp + 0x50u), 0);
    /* DA6CC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DA6D0: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* DA6D6: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* DA6DA: mov ecx, 0x31 */
    ecx = 0x31u;
    /* DA6DF: jmp 0xda72d */
    goto L_DA72D;
L_DA6E1: ;
    /* DA6E1: mov ecx, 0x35 */
    ecx = 0x35u;
    /* DA6E6: mov ebx, 0x36 */
    ebx = 0x36u;
    /* DA6EB: jmp 0xda735 */
    goto L_DA735;
L_DA6ED: ;
    /* DA6ED: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DA6F5: movss xmm1, dword ptr [0x4084f8] */
    xm1.u[0] = U32(0x004084F8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA6FD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DA701: movss dword ptr [esp + 0x98], xmm1 */
    P_U32((esp + 0x98u), 0) = xm1.u[0];
    /* DA70A: movss xmm1, dword ptr [0x4084fc] */
    xm1.u[0] = U32(0x004084FCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA712: mov edi, dword ptr [esp + 0x98] */
    edi = P_U32((esp + 0x98u), 0);
    /* DA719: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DA71D: movss dword ptr [esp + 0x9c], xmm1 */
    P_U32((esp + 0x9Cu), 0) = xm1.u[0];
    /* DA726: mov edx, dword ptr [esp + 0x9c] */
    edx = P_U32((esp + 0x9Cu), 0);
L_DA72D: ;
    /* DA72D: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* DA731: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
L_DA735: ;
    /* DA735: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DA737: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DA73F: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA745: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* DA748: mov byte ptr [eax + 0x34], cl */
    U8((eax + 0x34u), 0) = (uint8_t)(LO8(ecx));
    /* DA74B: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DA74F: mov byte ptr [eax + 0x35], bl */
    U8((eax + 0x35u), 0) = (uint8_t)(LO8(ebx));
    /* DA752: mov bl, byte ptr [esp + 0x3c] */
    SET_LO8(ebx, P_U8((esp + 0x3Cu), 0));
    /* DA756: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* DA759: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DA75D: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* DA763: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA769: add bl, cl */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u));
    /* DA76B: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* DA76F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DA773: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DA779: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* DA77F: mov dword ptr [esp + 0x90], ecx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ecx);
    /* DA786: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* DA78A: movss dword ptr [eax + 0x30], xmm2 */
    U32((eax + 0x30u), 0) = xm2.u[0];
    /* DA78F: movss dword ptr [eax + 0x28], xmm2 */
    U32((eax + 0x28u), 0) = xm2.u[0];
    /* DA794: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* DA799: mov byte ptr [eax + 0x36], bl */
    U8((eax + 0x36u), 0) = (uint8_t)(LO8(ebx));
    /* DA79C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DA79F: subss xmm1, dword ptr [esp + 0x90] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x90u), 0);
    /* DA7A8: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* DA7AF: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* DA7B5: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA7BB: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* DA7BF: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* DA7C2: subss xmm5, dword ptr [esp + 0x94] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x94u), 0);
    /* DA7CB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA7CD: movss dword ptr [esp + 0x74], xmm5 */
    P_U32((esp + 0x74u), 0) = xm5.u[0];
    /* DA7D3: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* DA7D7: movaps xmm5, xmmword ptr [esp + 0xb0] */
    lf_load_ps(&xm5, (esp + 0xB0u));
    /* DA7DF: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* DA7E2: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* DA7E5: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DA7E8: movaps xmmword ptr [eax + 0x10], xmm5 */
    lf_store_ps((eax + 0x10u), &xm5);
    /* DA7EC: mov dword ptr [eax + 0x3c], 0xd7ba0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xD7BA0u);
    /* DA7F3: movss dword ptr [eax + 0x2c], xmm3 */
    U32((eax + 0x2Cu), 0) = xm3.u[0];
    /* DA7F8: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* DA7FE: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DA801: je 0xda80c */
    if (CC_E(fl)) goto L_DA80C;
    /* DA803: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DA806: jne 0xdac05 */
    if (CC_NE(fl)) goto L_DAC05;
L_DA80C: ;
    /* DA80C: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* DA80F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DA811: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* DA814: jne 0xda82e */
    if (CC_NE(fl)) goto L_DA82E;
    /* DA816: mov edx, dword ptr [ebx + 0x228] */
    edx = U32((ebx + 0x228u), 0);
    /* DA81C: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* DA820: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA821: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DA826: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DA82B: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
L_DA82E: ;
    /* DA82E: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* DA831: subss xmm1, dword ptr [0x3b1a74] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A74u, 0);
    /* DA839: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* DA83F: jbe 0xda84b */
    if (CC_BE(fl)) goto L_DA84B;
    /* DA841: subss xmm0, dword ptr [0x3b1b1c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1B1Cu, 0);
    /* DA849: jmp 0xda853 */
    goto L_DA853;
L_DA84B: ;
    /* DA84B: addss xmm0, dword ptr [0x3b1b1c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B1Cu, 0);
L_DA853: ;
    /* DA853: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* DA858: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* DA85B: mov ecx, dword ptr [ecx + 0x3d0] */
    ecx = U32((ecx + 0x3D0u), 0);
    /* DA861: lea edi, [ebx + 0x8f0] */
    edi = (ebx + 0x8F0u);
    /* DA867: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DA869: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* DA86B: mov eax, edi */
    eax = edi;
    /* DA86D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DA873: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* DA878: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA87B: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* DA880: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DA882: push 0x42700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42700000u;
    /* DA887: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DA889: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* DA88B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* DA88D: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DA892: lea edx, [esp + 0xbc] */
    edx = (esp + 0xBCu);
    /* DA899: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA89A: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* DA89E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA89F: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* DA8A4: mov ecx, edi */
    ecx = edi;
    /* DA8A6: mov edi, dword ptr [esi + 0x34] */
    edi = U32((esi + 0x34u), 0);
    /* DA8A9: movss dword ptr [esp + 0xc4], xmm4 */
    P_U32((esp + 0xC4u), 0) = xm4.u[0];
    /* DA8B2: movss dword ptr [esp + 0xc8], xmm3 */
    P_U32((esp + 0xC8u), 0) = xm3.u[0];
    /* DA8BB: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* DA8C0: jmp 0xdac08 */
    goto L_DAC08;
L_DA8C5: ;
    /* DA8C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DA8C7: je 0xdabcd */
    if (CC_E(fl)) goto L_DABCD;
    /* DA8CD: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DA8D0: jne 0xda8e9 */
    if (CC_NE(fl)) goto L_DA8E9;
    /* DA8D2: mov ecx, dword ptr [ebx + 0x228] */
    ecx = U32((ebx + 0x228u), 0);
    /* DA8D8: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* DA8DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA8DD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DA8E2: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DA8E7: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_DA8E9: ;
    /* DA8E9: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* DA8EF: mov eax, ecx */
    eax = ecx;
    /* DA8F1: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DA8F4: je 0xda90a */
    if (CC_E(fl)) goto L_DA90A;
    /* DA8F6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA8F7: je 0xda903 */
    if (CC_E(fl)) goto L_DA903;
    /* DA8F9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA8FA: jne 0xda90a */
    if (CC_NE(fl)) goto L_DA90A;
    /* DA8FC: mov eax, 0x15 */
    eax = 0x15u;
    /* DA901: jmp 0xda90c */
    goto L_DA90C;
L_DA903: ;
    /* DA903: mov eax, 9 */
    eax = 0x9u;
    /* DA908: jmp 0xda90c */
    goto L_DA90C;
L_DA90A: ;
    /* DA90A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DA90C: ;
    /* DA90C: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DA90E: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DA911: movsx edx, word ptr [eax + 0x39fc20] */
    edx = SX16(U16((eax + 0x39FC20u), 0));
    /* DA918: movsx eax, word ptr [eax + 0x39fc22] */
    eax = SX16(U16((eax + 0x39FC22u), 0));
    /* DA91F: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* DA923: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* DA92C: mov edx, dword ptr [esp + 0x88] */
    edx = P_U32((esp + 0x88u), 0);
    /* DA933: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* DA937: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* DA940: mov eax, dword ptr [esp + 0x8c] */
    eax = P_U32((esp + 0x8Cu), 0);
    /* DA947: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DA94B: mov eax, ecx */
    eax = ecx;
    /* DA94D: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DA950: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* DA954: je 0xda96a */
    if (CC_E(fl)) goto L_DA96A;
    /* DA956: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA957: je 0xda963 */
    if (CC_E(fl)) goto L_DA963;
    /* DA959: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA95A: jne 0xda96a */
    if (CC_NE(fl)) goto L_DA96A;
    /* DA95C: mov eax, 0x15 */
    eax = 0x15u;
    /* DA961: jmp 0xda96c */
    goto L_DA96C;
L_DA963: ;
    /* DA963: mov eax, 9 */
    eax = 0x9u;
    /* DA968: jmp 0xda96c */
    goto L_DA96C;
L_DA96A: ;
    /* DA96A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DA96C: ;
    /* DA96C: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DA970: movsx edx, byte ptr [eax + ecx + 0x39fde0] */
    edx = SX8(U8((eax + ecx + 0x39FDE0u), 0));
    /* DA978: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DA980: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* DA986: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA987: mov ecx, dword ptr [0x4084f8] */
    ecx = U32(0x004084F8u, 0);
    /* DA98D: mov edi, dword ptr [0x4084fc] */
    edi = U32(0x004084FCu, 0);
    /* DA993: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DA99B: cvtsi2ss xmm4, edx */
    xm4.f[0] = (float)(int32_t)edx;
    /* DA99F: mov edx, 0x32 */
    edx = 0x32u;
    /* DA9A4: movss dword ptr [esp + 0xc0], xmm3 */
    P_U32((esp + 0xC0u), 0) = xm3.u[0];
    /* DA9AD: movss dword ptr [esp + 0xc4], xmm3 */
    P_U32((esp + 0xC4u), 0) = xm3.u[0];
    /* DA9B6: movss dword ptr [esp + 0xc8], xmm3 */
    P_U32((esp + 0xC8u), 0) = xm3.u[0];
    /* DA9BF: movss dword ptr [esp + 0xcc], xmm3 */
    P_U32((esp + 0xCCu), 0) = xm3.u[0];
    /* DA9C8: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* DA9CC: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* DA9D0: je 0xdaa16 */
    if (CC_E(fl)) goto L_DAA16;
    /* DA9D2: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DA9D5: jne 0xdaa52 */
    if (CC_NE(fl)) goto L_DAA52;
    /* DA9D7: movss xmm1, dword ptr [0x4084f8] */
    xm1.u[0] = U32(0x004084F8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA9DF: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DA9E3: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* DA9EC: movss xmm1, dword ptr [0x4084fc] */
    xm1.u[0] = U32(0x004084FCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DA9F4: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* DA9FB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DA9FF: movss dword ptr [esp + 0x84], xmm1 */
    P_U32((esp + 0x84u), 0) = xm1.u[0];
    /* DAA08: mov edi, dword ptr [esp + 0x84] */
    edi = P_U32((esp + 0x84u), 0);
    /* DAA0F: mov edx, 0x34 */
    edx = 0x34u;
    /* DAA14: jmp 0xdaa4a */
    goto L_DAA4A;
L_DAA16: ;
    /* DAA16: movss xmm1, dword ptr [0x4084f8] */
    xm1.u[0] = U32(0x004084F8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DAA1E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DAA22: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DAA28: movss xmm1, dword ptr [0x4084fc] */
    xm1.u[0] = U32(0x004084FCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DAA30: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* DAA34: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DAA38: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DAA40: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DAA46: mov edi, dword ptr [esp + 0x4c] */
    edi = P_U32((esp + 0x4Cu), 0);
L_DAA4A: ;
    /* DAA4A: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* DAA4E: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
L_DAA52: ;
    /* DAA52: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DAA54: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DAA5A: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* DAA5D: mov byte ptr [eax + 0x34], dl */
    U8((eax + 0x34u), 0) = (uint8_t)(LO8(edx));
    /* DAA60: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DAA64: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* DAA67: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DAA6B: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* DAA71: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DAA77: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* DAA7B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DAA7F: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DAA85: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* DAA8B: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* DAA8F: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* DAA93: mov byte ptr [eax + 0x35], 0x33 */
    U8((eax + 0x35u), 0) = (uint8_t)(0x33u);
    /* DAA97: movss dword ptr [eax + 0x30], xmm2 */
    U32((eax + 0x30u), 0) = xm2.u[0];
    /* DAA9C: movss dword ptr [eax + 0x28], xmm2 */
    U32((eax + 0x28u), 0) = xm2.u[0];
    /* DAAA1: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* DAAA6: mov byte ptr [eax + 0x36], 0xff */
    U8((eax + 0x36u), 0) = (uint8_t)(0xFFu);
    /* DAAAA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DAAAD: subss xmm1, dword ptr [esp + 0x68] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x68u), 0);
    /* DAAB3: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* DAAB7: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* DAABD: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DAAC3: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* DAAC7: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* DAACA: subss xmm5, dword ptr [esp + 0x6c] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x6Cu), 0);
    /* DAAD0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DAAD2: movss dword ptr [esp + 0x7c], xmm5 */
    P_U32((esp + 0x7Cu), 0) = xm5.u[0];
    /* DAAD8: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* DAADC: movaps xmm5, xmmword ptr [esp + 0xc0] */
    lf_load_ps(&xm5, (esp + 0xC0u));
    /* DAAE4: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DAAE7: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* DAAEA: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* DAAED: movaps xmmword ptr [eax + 0x10], xmm5 */
    lf_store_ps((eax + 0x10u), &xm5);
    /* DAAF1: mov dword ptr [eax + 0x3c], 0xd7ba0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xD7BA0u);
    /* DAAF8: movss dword ptr [eax + 0x2c], xmm3 */
    U32((eax + 0x2Cu), 0) = xm3.u[0];
    /* DAAFD: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* DAB03: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DAB06: je 0xdab19 */
    if (CC_E(fl)) goto L_DAB19;
    /* DAB08: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DAB0B: jne 0xdac08 */
    if (CC_NE(fl)) goto L_DAC08;
    /* DAB11: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_DAB19: ;
    /* DAB19: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* DAB1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DAB1E: jne 0xdab38 */
    if (CC_NE(fl)) goto L_DAB38;
    /* DAB20: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* DAB26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DAB27: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* DAB2B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DAB30: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DAB35: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
L_DAB38: ;
    /* DAB38: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* DAB3B: subss xmm1, dword ptr [0x3b1a74] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A74u, 0);
    /* DAB43: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* DAB49: jbe 0xdab55 */
    if (CC_BE(fl)) goto L_DAB55;
    /* DAB4B: subss xmm0, dword ptr [0x3b1b1c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1B1Cu, 0);
    /* DAB53: jmp 0xdab5d */
    goto L_DAB5D;
L_DAB55: ;
    /* DAB55: addss xmm0, dword ptr [0x3b1b1c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B1Cu, 0);
L_DAB5D: ;
    /* DAB5D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* DAB63: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* DAB66: mov ecx, dword ptr [edx + 0x3d0] */
    ecx = U32((edx + 0x3D0u), 0);
    /* DAB6C: lea edi, [ebx + 0x8f0] */
    edi = (ebx + 0x8F0u);
    /* DAB72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DAB74: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* DAB76: mov eax, edi */
    eax = edi;
    /* DAB78: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DAB7E: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* DAB83: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DAB86: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* DAB8B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DAB8D: push 0x42700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42700000u;
    /* DAB92: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DAB94: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* DAB96: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* DAB98: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DAB9D: lea eax, [esp + 0xc4] */
    eax = (esp + 0xC4u);
    /* DABA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DABA5: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* DABAA: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* DABAE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DABAF: mov ecx, edi */
    ecx = edi;
    /* DABB1: mov edi, dword ptr [esi + 0x34] */
    edi = U32((esi + 0x34u), 0);
    /* DABB4: movss dword ptr [esp + 0xcc], xmm4 */
    P_U32((esp + 0xCCu), 0) = xm4.u[0];
    /* DABBD: movss dword ptr [esp + 0xd0], xmm3 */
    P_U32((esp + 0xD0u), 0) = xm3.u[0];
    /* DABC6: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* DABCB: jmp 0xdac08 */
    goto L_DAC08;
L_DABCD: ;
    /* DABCD: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DABCF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DABD1: je 0xdabe7 */
    if (CC_E(fl)) goto L_DABE7;
    /* DABD3: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* DABD7: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DABDC: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DABE1: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_DABE7: ;
    /* DABE7: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* DABEA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DABEC: je 0xdac08 */
    if (CC_E(fl)) goto L_DAC08;
    /* DABEE: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* DABF2: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DABF7: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DABFC: mov dword ptr [esi + 0x34], 0 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x0u);
    /* DAC03: jmp 0xdac08 */
    goto L_DAC08;
L_DAC05: ;
    /* DAC05: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_DAC08: ;
    /* DAC08: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* DAC0C: mov ecx, dword ptr [ebx + 0x8e0] */
    ecx = U32((ebx + 0x8E0u), 0);
    /* DAC12: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DAC13: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DAC16: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DAC18: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DAC1C: jl 0xda570 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DA570; }
L_DAC22: ;
    /* DAC22: mov eax, dword ptr [ebx + 0x8e0] */
    eax = U32((ebx + 0x8E0u), 0);
    /* DAC28: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* DAC2B: jge 0xdacf9 */
    if (CC_GE(fl)) goto L_DACF9;
    /* DAC31: mov ecx, 0xc */
    ecx = 0xCu;
    /* DAC36: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* DAC38: lea ebx, [ebx + eax*4 + 0x1c0] */
    ebx = (ebx + eax * 4 + 0x1C0u);
    /* DAC3F: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* DAC43: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_DAC45: ;
    /* DAC45: mov eax, dword ptr [ebx - 0x34] */
    eax = U32((ebx + 0xFFFFFFCCu), 0);
    /* DAC48: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DAC4A: je 0xdac97 */
    if (CC_E(fl)) goto L_DAC97;
    /* DAC4C: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* DAC50: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DAC56: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DAC59: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DAC5C: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* DAC60: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DAC62: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DAC64: je 0xdac6c */
    if (CC_E(fl)) goto L_DAC6C;
    /* DAC66: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DAC69: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DAC6C: ;
    /* DAC6C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DAC6F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DAC71: je 0xdac7c */
    if (CC_E(fl)) goto L_DAC7C;
    /* DAC73: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DAC75: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DAC77: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* DAC7A: jmp 0xdac81 */
    goto L_DAC81;
L_DAC7C: ;
    /* DAC7C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DAC7E: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DAC81: ;
    /* DAC81: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DAC83: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DAC86: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DAC88: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DAC8A: je 0xdac8f */
    if (CC_E(fl)) goto L_DAC8F;
    /* DAC8C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DAC8F: ;
    /* DAC8F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DAC91: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DAC94: mov dword ptr [ebx - 0x34], esi */
    U32((ebx + 0xFFFFFFCCu), 0) = (uint32_t)(esi);
L_DAC97: ;
    /* DAC97: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* DAC99: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DAC9B: je 0xdace7 */
    if (CC_E(fl)) goto L_DACE7;
    /* DAC9D: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* DACA1: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DACA7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DACAA: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DACAD: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DACB1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DACB3: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DACB5: je 0xdacbd */
    if (CC_E(fl)) goto L_DACBD;
    /* DACB7: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DACBA: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DACBD: ;
    /* DACBD: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DACC0: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DACC2: je 0xdaccd */
    if (CC_E(fl)) goto L_DACCD;
    /* DACC4: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DACC6: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DACC8: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* DACCB: jmp 0xdacd2 */
    goto L_DACD2;
L_DACCD: ;
    /* DACCD: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DACCF: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DACD2: ;
    /* DACD2: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DACD4: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DACD7: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DACD9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DACDB: je 0xdace0 */
    if (CC_E(fl)) goto L_DACE0;
    /* DACDD: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DACE0: ;
    /* DACE0: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DACE2: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DACE5: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
L_DACE7: ;
    /* DACE7: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* DACEB: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DACEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DACEF: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* DACF3: jne 0xdac45 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_DAC45; }
L_DACF9: ;
    /* DACF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DACFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DACFB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DACFC: mov esp, ebp */
    esp = ebp;
    /* DACFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DACFF: ret 4 */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
