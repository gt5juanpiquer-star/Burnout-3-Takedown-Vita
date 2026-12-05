/* 0x001DAB20 — elevado automáticamente de 2184 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebp; /*HIDOUT*/
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern void fn_001D9D30(void);
extern void fn_001D9E10(void);
extern void fn_001D9EB0(void);
extern void fn_001DA500(void);
extern void fn_001DA5C0(void);
extern void fn_001DA6C0(void);
extern void fn_001DA7B0(void);
extern void fn_001DA800(void);
extern void fn_001DA850(void);
extern void fn_001DA8A0(void);
extern void fn_001DA990(void);
extern void fn_001DA9E0(void);
extern void fn_001DAA30(void);
extern void fn_001DAA80(void);
extern void fn_001DAAD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DAB20(uint32_t ebx, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28)
{
    XB_COV(4448);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(784), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 784 - 120;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
    P_U32(esp, 100) = a_s24;
    P_U32(esp, 104) = a_s25;
    P_U32(esp, 108) = a_s26;
    P_U32(esp, 112) = a_s27;
    P_U32(esp, 116) = a_s28;
L_1DAB20: ;
    /* 1DAB20: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1DAB24: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAB25: cmp ecx, 0x1d */
    (void)lf_sub(&fl, ecx, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAB28: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DAB29: mov eax, 1 */
    eax = 0x1u;
    /* 1DAB2E: ja 0x1dad08 */
    if (CC_A(fl)) goto L_1DAD08;
    /* 1DAB34: jmp dword ptr [ecx*4 + 0x1daee4] */
    switch (ecx) {
    case 0: goto L_1DAC7E;
    case 1: goto L_1DABE0;
    case 2: goto L_1DABED;
    case 3: goto L_1DAC31;
    case 4: goto L_1DAD00;
    case 5: goto L_1DAC97;
    case 6: goto L_1DACB5;
    case 7: goto L_1DAC8D;
    case 8: goto L_1DAC71;
    case 9: goto L_1DACA1;
    case 10: goto L_1DACAB;
    case 11: goto L_1DACBF;
    case 12: goto L_1DACC9;
    case 13: goto L_1DAB3B;
    case 14: goto L_1DAB6E;
    case 15: goto L_1DABA1;
    case 16: goto L_1DABAB;
    case 17: goto L_1DAD08;
    case 18: goto L_1DAD08;
    case 19: goto L_1DAD0C;
    case 20: goto L_1DAD16;
    case 21: goto L_1DAD49;
    case 22: goto L_1DAD58;
    case 23: goto L_1DAD67;
    case 24: goto L_1DAD76;
    case 25: goto L_1DAD85;
    case 26: goto L_1DADB8;
    case 27: goto L_1DADEB;
    case 28: goto L_1DAE1E;
    case 29: goto L_1DAEAF;
    default: goto Lret;
    }
L_1DAB3B: ;
    /* 1DAB3B: mov ecx, dword ptr [0x75e0b0] */
    ecx = U32(0x0075E0B0u, 0);
    /* 1DAB41: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAB43: jne 0x1dab62 */
    if (CC_NE(fl)) goto L_1DAB62;
    /* 1DAB45: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DAB4B: mov dword ptr [ecx*4 + 0x75e1e0], 0x5c */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x5Cu);
    /* 1DAB56: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAB57: mov dword ptr [0x75e0b0], eax */
    U32(0x0075E0B0u, 0) = (uint32_t)(eax);
    /* 1DAB5C: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DAB62: ;
    /* 1DAB62: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAB66: mov dword ptr [0x75d9d0], ecx */
    U32(0x0075D9D0u, 0) = (uint32_t)(ecx);
    /* 1DAB6C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAB6D: ret  */
    goto Lret;
L_1DAB6E: ;
    /* 1DAB6E: mov ecx, dword ptr [0x75e168] */
    ecx = U32(0x0075E168u, 0);
    /* 1DAB74: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAB76: jne 0x1dab95 */
    if (CC_NE(fl)) goto L_1DAB95;
    /* 1DAB78: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DAB7E: mov dword ptr [ecx*4 + 0x75e1e0], 0x8a */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Au);
    /* 1DAB89: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAB8A: mov dword ptr [0x75e168], eax */
    U32(0x0075E168u, 0) = (uint32_t)(eax);
    /* 1DAB8F: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DAB95: ;
    /* 1DAB95: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1DAB99: mov dword ptr [0x75da88], edx */
    U32(0x0075DA88u, 0) = (uint32_t)(edx);
    /* 1DAB9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DABA0: ret  */
    goto Lret;
L_1DABA1: ;
    /* 1DABA1: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DABA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DABA6: jmp 0x1d9d30 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9D30)(ecx);
    esp -= 4;
    goto Lret;
L_1DABAB: ;
    /* 1DABAB: mov ecx, dword ptr [0x75e0c0] */
    ecx = U32(0x0075E0C0u, 0);
    /* 1DABB1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DABB3: jne 0x1dabd2 */
    if (CC_NE(fl)) goto L_1DABD2;
    /* 1DABB5: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DABBB: mov dword ptr [ecx*4 + 0x75e1e0], 0x60 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x60u);
    /* 1DABC6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DABC7: mov dword ptr [0x75e0c0], eax */
    U32(0x0075E0C0u, 0) = (uint32_t)(eax);
    /* 1DABCC: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DABD2: ;
    /* 1DABD2: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DABD6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1DABD8: mov dword ptr [0x75d9e0], edx */
    U32(0x0075D9E0u, 0) = (uint32_t)(edx);
    /* 1DABDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DABDF: ret  */
    goto Lret;
L_1DABE0: ;
    /* 1DABE0: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1DABE4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DABE6: call 0x1d9e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D9E10)(eax, esi);
    /* 1DABEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DABEC: ret  */
    goto Lret;
L_1DABED: ;
    /* 1DABED: mov ecx, dword ptr [0x75dd20] */
    ecx = U32(0x0075DD20u, 0);
    /* 1DABF3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DABF5: jne 0x1dac18 */
    if (CC_NE(fl)) goto L_1DAC18;
    /* 1DABF7: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 1DABFD: mov edx, ecx */
    edx = ecx;
    /* 1DABFF: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAC02: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAC03: mov dword ptr [0x75dd20], eax */
    U32(0x0075DD20u, 0) = (uint32_t)(eax);
    /* 1DAC08: mov dword ptr [edx + 0x75d660], 0 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x0u);
    /* 1DAC12: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DAC18: ;
    /* 1DAC18: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAC1C: mov edx, dword ptr [ecx*4 + 0x36c824] */
    edx = U32((ecx * 4 + 0x36C824u), 0);
    /* 1DAC23: mov dword ptr [0x75db00], edx */
    U32(0x0075DB00u, 0) = (uint32_t)(edx);
    /* 1DAC29: mov dword ptr [0x41ae64], ecx */
    U32(0x0041AE64u, 0) = (uint32_t)(ecx);
    /* 1DAC2F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAC30: ret  */
    goto Lret;
L_1DAC31: ;
    /* 1DAC31: mov ecx, dword ptr [0x75dd30] */
    ecx = U32(0x0075DD30u, 0);
    /* 1DAC37: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAC39: jne 0x1dac58 */
    if (CC_NE(fl)) goto L_1DAC58;
    /* 1DAC3B: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 1DAC41: mov edx, ecx */
    edx = ecx;
    /* 1DAC43: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAC46: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAC47: mov dword ptr [0x75dd30], eax */
    U32(0x0075DD30u, 0) = (uint32_t)(eax);
    /* 1DAC4C: mov dword ptr [edx + 0x75d660], eax */
    U32((edx + 0x75D660u), 0) = (uint32_t)(eax);
    /* 1DAC52: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DAC58: ;
    /* 1DAC58: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAC5C: mov edx, dword ptr [ecx*4 + 0x36c824] */
    edx = U32((ecx * 4 + 0x36C824u), 0);
    /* 1DAC63: mov dword ptr [0x75db10], edx */
    U32(0x0075DB10u, 0) = (uint32_t)(edx);
    /* 1DAC69: mov dword ptr [0x41ae68], ecx */
    U32(0x0041AE68u, 0) = (uint32_t)(ecx);
    /* 1DAC6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAC70: ret  */
    goto Lret;
L_1DAC71: ;
    /* 1DAC71: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1DAC75: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAC77: call 0x1d9eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D9EB0)(eax, esi);
    /* 1DAC7C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAC7D: ret  */
    goto Lret;
L_1DAC7E: ;
    /* 1DAC7E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DAC82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DAC83: call 0x1da500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA500)(P_U32(esp, 0));
    /* 1DAC88: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAC8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAC8C: ret  */
    goto Lret;
L_1DAC8D: ;
    /* 1DAC8D: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DAC91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAC92: jmp 0x1da6c0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA6C0)(eax);
    esp -= 4;
    goto Lret;
L_1DAC97: ;
    /* 1DAC97: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DAC9B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAC9C: jmp 0x1da5c0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA5C0)(eax);
    esp -= 4;
    goto Lret;
L_1DACA1: ;
    /* 1DACA1: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DACA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DACA6: jmp 0x1da7b0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA7B0)(ecx);
    esp -= 4;
    goto Lret;
L_1DACAB: ;
    /* 1DACAB: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DACAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DACB0: jmp 0x1da800 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA800)(ecx);
    esp -= 4;
    goto Lret;
L_1DACB5: ;
    /* 1DACB5: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DACB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DACBA: jmp 0x1da850 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA850)(ecx);
    esp -= 4;
    goto Lret;
L_1DACBF: ;
    /* 1DACBF: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DACC3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DACC4: jmp 0x1da8a0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA8A0)(eax);
    esp -= 4;
    goto Lret;
L_1DACC9: ;
    /* 1DACC9: mov ecx, dword ptr [0x75def0] */
    ecx = U32(0x0075DEF0u, 0);
    /* 1DACCF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DACD1: jne 0x1dacf4 */
    if (CC_NE(fl)) goto L_1DACF4;
    /* 1DACD3: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 1DACD9: mov edx, ecx */
    edx = ecx;
    /* 1DACDB: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DACDE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DACDF: mov dword ptr [0x75def0], eax */
    U32(0x0075DEF0u, 0) = (uint32_t)(eax);
    /* 1DACE4: mov dword ptr [edx + 0x75d660], 0x1d */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x1Du);
    /* 1DACEE: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1DACF4: ;
    /* 1DACF4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DACF8: mov dword ptr [0x75dcd0], ecx */
    U32(0x0075DCD0u, 0) = (uint32_t)(ecx);
    /* 1DACFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DACFF: ret  */
    goto Lret;
L_1DAD00: ;
    /* 1DAD00: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAD04: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAD06: jne 0x1dad0a */
    if (CC_NE(fl)) goto L_1DAD0A;
L_1DAD08: ;
    /* 1DAD08: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1DAD0A: ;
    /* 1DAD0A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAD0B: ret  */
    goto Lret;
L_1DAD0C: ;
    /* 1DAD0C: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAD10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAD11: jmp 0x1da990 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA990)(ecx);
    esp -= 4;
    goto Lret;
L_1DAD16: ;
    /* 1DAD16: mov ecx, dword ptr [0x75e180] */
    ecx = U32(0x0075E180u, 0);
    /* 1DAD1C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAD1E: jne 0x1dad3d */
    if (CC_NE(fl)) goto L_1DAD3D;
    /* 1DAD20: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DAD26: mov dword ptr [ecx*4 + 0x75e1e0], 0x90 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x90u);
    /* 1DAD31: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAD32: mov dword ptr [0x75e180], eax */
    U32(0x0075E180u, 0) = (uint32_t)(eax);
    /* 1DAD37: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DAD3D: ;
    /* 1DAD3D: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1DAD41: mov dword ptr [0x75daa0], edx */
    U32(0x0075DAA0u, 0) = (uint32_t)(edx);
    /* 1DAD47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAD48: ret  */
    goto Lret;
L_1DAD49: ;
    /* 1DAD49: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DAD4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DAD4E: call 0x1da9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DA9E0)(P_U32(esp, 0));
    /* 1DAD53: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAD56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAD57: ret  */
    goto Lret;
L_1DAD58: ;
    /* 1DAD58: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAD5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DAD5D: call 0x1daa30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAA30)(P_U32(esp, 0));
    /* 1DAD62: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAD65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAD66: ret  */
    goto Lret;
L_1DAD67: ;
    /* 1DAD67: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1DAD6B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DAD6C: call 0x1daa80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAA80)(P_U32(esp, 0));
    /* 1DAD71: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAD74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAD75: ret  */
    goto Lret;
L_1DAD76: ;
    /* 1DAD76: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DAD7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DAD7B: call 0x1daad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAAD0)(P_U32(esp, 0));
    /* 1DAD80: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAD83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAD84: ret  */
    goto Lret;
L_1DAD85: ;
    /* 1DAD85: mov ecx, dword ptr [0x75e05c] */
    ecx = U32(0x0075E05Cu, 0);
    /* 1DAD8B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAD8D: jne 0x1dadac */
    if (CC_NE(fl)) goto L_1DADAC;
    /* 1DAD8F: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DAD95: mov dword ptr [ecx*4 + 0x75e1e0], 0x47 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x47u);
    /* 1DADA0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DADA1: mov dword ptr [0x75e05c], eax */
    U32(0x0075E05Cu, 0) = (uint32_t)(eax);
    /* 1DADA6: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DADAC: ;
    /* 1DADAC: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DADB0: mov dword ptr [0x75d97c], ecx */
    U32(0x0075D97Cu, 0) = (uint32_t)(ecx);
    /* 1DADB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DADB7: ret  */
    goto Lret;
L_1DADB8: ;
    /* 1DADB8: mov ecx, dword ptr [0x75e060] */
    ecx = U32(0x0075E060u, 0);
    /* 1DADBE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DADC0: jne 0x1daddf */
    if (CC_NE(fl)) goto L_1DADDF;
    /* 1DADC2: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DADC8: mov dword ptr [ecx*4 + 0x75e1e0], 0x48 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x48u);
    /* 1DADD3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DADD4: mov dword ptr [0x75e060], eax */
    U32(0x0075E060u, 0) = (uint32_t)(eax);
    /* 1DADD9: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DADDF: ;
    /* 1DADDF: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1DADE3: mov dword ptr [0x75d980], edx */
    U32(0x0075D980u, 0) = (uint32_t)(edx);
    /* 1DADE9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DADEA: ret  */
    goto Lret;
L_1DADEB: ;
    /* 1DADEB: mov ecx, dword ptr [0x75e064] */
    ecx = U32(0x0075E064u, 0);
    /* 1DADF1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DADF3: jne 0x1dae12 */
    if (CC_NE(fl)) goto L_1DAE12;
    /* 1DADF5: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DADFB: mov dword ptr [ecx*4 + 0x75e1e0], 0x49 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x49u);
    /* 1DAE06: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAE07: mov dword ptr [0x75e064], eax */
    U32(0x0075E064u, 0) = (uint32_t)(eax);
    /* 1DAE0C: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DAE12: ;
    /* 1DAE12: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAE16: mov dword ptr [0x75d984], ecx */
    U32(0x0075D984u, 0) = (uint32_t)(ecx);
    /* 1DAE1C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAE1D: ret  */
    goto Lret;
L_1DAE1E: ;
    /* 1DAE1E: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAE22: cmp ecx, dword ptr [0x41ae80] */
    (void)lf_sub(&fl, ecx, U32(0x0041AE80u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DAE28: je 0x1dad0a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1DAD0A; }
    /* 1DAE2E: mov esi, dword ptr [0x75d94c] */
    esi = U32(0x0075D94Cu, 0);
    /* 1DAE34: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAE36: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAE39: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 1DAE3C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAE3E: mov dword ptr [0x41ae80], ecx */
    U32(0x0041AE80u, 0) = (uint32_t)(ecx);
    /* 1DAE44: mov dword ptr [0x41ae84], edx */
    U32(0x0041AE84u, 0) = (uint32_t)(edx);
    /* 1DAE4A: je 0x1dae79 */
    if (CC_E(fl)) goto L_1DAE79;
    /* 1DAE4C: mov esi, dword ptr [0x75e030] */
    esi = U32(0x0075E030u, 0);
    /* 1DAE52: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAE54: jne 0x1dae73 */
    if (CC_NE(fl)) goto L_1DAE73;
    /* 1DAE56: mov esi, dword ptr [0x75df20] */
    esi = U32(0x0075DF20u, 0);
    /* 1DAE5C: mov dword ptr [esi*4 + 0x75e1e0], 0x3c */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 1DAE67: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAE68: mov dword ptr [0x75e030], eax */
    U32(0x0075E030u, 0) = (uint32_t)(eax);
    /* 1DAE6D: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_1DAE73: ;
    /* 1DAE73: mov dword ptr [0x75d950], edx */
    U32(0x0075D950u, 0) = (uint32_t)(edx);
L_1DAE79: ;
    /* 1DAE79: mov edx, dword ptr [0x75e028] */
    edx = U32(0x0075E028u, 0);
    /* 1DAE7F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAE81: jne 0x1daea0 */
    if (CC_NE(fl)) goto L_1DAEA0;
    /* 1DAE83: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1DAE89: mov dword ptr [edx*4 + 0x75e1e0], 0x3a */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Au);
    /* 1DAE94: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAE95: mov dword ptr [0x75e028], eax */
    U32(0x0075E028u, 0) = (uint32_t)(eax);
    /* 1DAE9A: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1DAEA0: ;
    /* 1DAEA0: mov edx, dword ptr [ecx*4 + 0x36c914] */
    edx = U32((ecx * 4 + 0x36C914u), 0);
    /* 1DAEA7: mov dword ptr [0x75d948], edx */
    U32(0x0075D948u, 0) = (uint32_t)(edx);
    /* 1DAEAD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAEAE: ret  */
    goto Lret;
L_1DAEAF: ;
    /* 1DAEAF: mov ecx, dword ptr [0x75e034] */
    ecx = U32(0x0075E034u, 0);
    /* 1DAEB5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DAEB7: jne 0x1daed6 */
    if (CC_NE(fl)) goto L_1DAED6;
    /* 1DAEB9: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DAEBF: mov dword ptr [ecx*4 + 0x75e1e0], 0x3d */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Du);
    /* 1DAECA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DAECB: mov dword ptr [0x75e034], eax */
    U32(0x0075E034u, 0) = (uint32_t)(eax);
    /* 1DAED0: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DAED6: ;
    /* 1DAED6: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DAEDA: mov dword ptr [0x75d954], ecx */
    U32(0x0075D954u, 0) = (uint32_t)(ecx);
    /* 1DAEE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DAEE1: ret  */
    goto Lret;
Lret:
    xb_ho_ebp = ebp; /*HIDOUT*/
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
