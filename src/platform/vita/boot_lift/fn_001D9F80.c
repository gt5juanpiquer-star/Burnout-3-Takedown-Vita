/* 0x001D9F80 — elevado automáticamente de 374 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001D9F80(uint32_t ecx, uint32_t edi)
{
    XB_COV(4433);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1D9F80: ;
    /* 1D9F80: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D9F81: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9F83: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9F85: jne 0x1da0c9 */
    if (CC_NE(fl)) goto L_1DA0C9;
    /* 1D9F8B: cmp edi, dword ptr [0x41ae5c] */
    (void)lf_sub(&fl, edi, U32(0x0041AE5Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D9F91: je 0x1da0f4 */
    if (CC_E(fl)) goto L_1DA0F4;
    /* 1D9F97: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9F99: je 0x1da04b */
    if (CC_E(fl)) goto L_1DA04B;
    /* 1D9F9F: mov eax, dword ptr [0x759648] */
    eax = U32(0x00759648u, 0);
    /* 1D9FA4: mov ecx, dword ptr [eax + edi] */
    ecx = U32((eax + edi), 0);
    /* 1D9FA7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D9FA8: lea esi, [eax + edi] */
    esi = (eax + edi);
    /* 1D9FAB: mov dword ptr [0x75df30], ecx */
    U32(0x0075DF30u, 0) = (uint32_t)(ecx);
    /* 1D9FB1: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1D9FB4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9FB6: je 0x1d9fbf */
    if (CC_E(fl)) goto L_1D9FBF;
    /* 1D9FB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D9FB9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D9FBA: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1D9FBF: ;
    /* 1D9FBF: cmp byte ptr [esi + 0x12], bl */
    (void)lf_sub(&fl, U8((esi + 0x12u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1D9FC2: mov eax, dword ptr [0x41ae4c] */
    eax = U32(0x0041AE4Cu, 0);
    /* 1D9FC7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D9FC8: je 0x1da056 */
    if (CC_E(fl)) goto L_1DA056;
    /* 1D9FCE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9FD0: jne 0x1da0c1 */
    if (CC_NE(fl)) goto L_1DA0C1;
    /* 1D9FD6: cmp dword ptr [0x41ae48], ebx */
    (void)lf_sub(&fl, U32(0x0041AE48u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9FDC: mov eax, 1 */
    eax = 0x1u;
    /* 1D9FE1: jne 0x1da03e */
    if (CC_NE(fl)) goto L_1DA03E;
    /* 1D9FE3: cmp dword ptr [0x75e02c], ebx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9FE9: jne 0x1da008 */
    if (CC_NE(fl)) goto L_1DA008;
    /* 1D9FEB: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1D9FF1: mov dword ptr [ecx*4 + 0x75e1e0], 0x3b */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 1D9FFC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9FFD: mov dword ptr [0x75e02c], eax */
    U32(0x0075E02Cu, 0) = (uint32_t)(eax);
    /* 1DA002: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DA008: ;
    /* 1DA008: cmp dword ptr [0x75e030], ebx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA00E: mov dword ptr [0x75d94c], eax */
    U32(0x0075D94Cu, 0) = (uint32_t)(eax);
    /* 1DA013: jne 0x1da032 */
    if (CC_NE(fl)) goto L_1DA032;
    /* 1DA015: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DA01B: mov dword ptr [ecx*4 + 0x75e1e0], 0x3c */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 1DA026: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA027: mov dword ptr [0x75e030], eax */
    U32(0x0075E030u, 0) = (uint32_t)(eax);
    /* 1DA02C: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1DA032: ;
    /* 1DA032: mov edx, dword ptr [0x41ae84] */
    edx = U32(0x0041AE84u, 0);
    /* 1DA038: mov dword ptr [0x75d950], edx */
    U32(0x0075D950u, 0) = (uint32_t)(edx);
L_1DA03E: ;
    /* 1DA03E: mov dword ptr [0x41ae4c], eax */
    U32(0x0041AE4Cu, 0) = (uint32_t)(eax);
    /* 1DA043: mov dword ptr [0x41ae5c], edi */
    U32(0x0041AE5Cu, 0) = (uint32_t)(edi);
    /* 1DA049: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DA04A: ret  */
    goto Lret;
L_1DA04B: ;
    /* 1DA04B: mov eax, dword ptr [0x41ae4c] */
    eax = U32(0x0041AE4Cu, 0);
    /* 1DA050: mov dword ptr [0x75df30], ebx */
    U32(0x0075DF30u, 0) = (uint32_t)(ebx);
L_1DA056: ;
    /* 1DA056: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA058: je 0x1da0c1 */
    if (CC_E(fl)) goto L_1DA0C1;
    /* 1DA05A: cmp dword ptr [0x41ae48], ebx */
    (void)lf_sub(&fl, U32(0x0041AE48u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA060: jne 0x1da0bb */
    if (CC_NE(fl)) goto L_1DA0BB;
    /* 1DA062: cmp dword ptr [0x75e02c], ebx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA068: mov eax, 1 */
    eax = 0x1u;
    /* 1DA06D: jne 0x1da08c */
    if (CC_NE(fl)) goto L_1DA08C;
    /* 1DA06F: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1DA075: mov dword ptr [ecx*4 + 0x75e1e0], 0x3b */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 1DA080: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA081: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
    /* 1DA087: mov dword ptr [0x75e02c], eax */
    U32(0x0075E02Cu, 0) = (uint32_t)(eax);
L_1DA08C: ;
    /* 1DA08C: cmp dword ptr [0x75e030], ebx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA092: mov dword ptr [0x75d94c], ebx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ebx);
    /* 1DA098: jne 0x1da0b5 */
    if (CC_NE(fl)) goto L_1DA0B5;
    /* 1DA09A: mov dword ptr [0x75e030], eax */
    U32(0x0075E030u, 0) = (uint32_t)(eax);
    /* 1DA09F: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1DA0A4: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 1DA0AF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DA0B0: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1DA0B5: ;
    /* 1DA0B5: mov dword ptr [0x75d950], ebx */
    U32(0x0075D950u, 0) = (uint32_t)(ebx);
L_1DA0BB: ;
    /* 1DA0BB: mov dword ptr [0x41ae4c], ebx */
    U32(0x0041AE4Cu, 0) = (uint32_t)(ebx);
L_1DA0C1: ;
    /* 1DA0C1: mov dword ptr [0x41ae5c], edi */
    U32(0x0041AE5Cu, 0) = (uint32_t)(edi);
    /* 1DA0C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DA0C8: ret  */
    goto Lret;
L_1DA0C9: ;
    /* 1DA0C9: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA0CB: je 0x1da0ed */
    if (CC_E(fl)) goto L_1DA0ED;
    /* 1DA0CD: mov eax, dword ptr [0x759648] */
    eax = U32(0x00759648u, 0);
    /* 1DA0D2: mov edx, dword ptr [eax + edi] */
    edx = U32((eax + edi), 0);
    /* 1DA0D5: mov dword ptr [ecx*4 + 0x75df30], edx */
    U32((ecx * 4 + 0x75DF30u), 0) = (uint32_t)(edx);
    /* 1DA0DC: mov eax, dword ptr [eax + edi + 4] */
    eax = U32((eax + edi + 0x4u), 0);
    /* 1DA0E0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DA0E2: je 0x1da0f4 */
    if (CC_E(fl)) goto L_1DA0F4;
    /* 1DA0E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DA0E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DA0E6: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1DA0EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DA0EC: ret  */
    goto Lret;
L_1DA0ED: ;
    /* 1DA0ED: mov dword ptr [ecx*4 + 0x75df30], ebx */
    U32((ecx * 4 + 0x75DF30u), 0) = (uint32_t)(ebx);
L_1DA0F4: ;
    /* 1DA0F4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DA0F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
