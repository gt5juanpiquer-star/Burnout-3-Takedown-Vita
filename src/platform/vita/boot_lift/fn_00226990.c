/* 0x00226990 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00215950(void);
extern void fn_0031AE20(void);
extern void fn_0031AE2B(void);
extern void fn_0031AEB6(void);
extern void fn_003396A7(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00226990(uint32_t esi)
{
    XB_COV(6034);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_226990: ;
    /* 226990: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 226993: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 226996: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226998: jne 0x226a04 */
    if (CC_NE(fl)) goto L_226A04;
    /* 22699A: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 22699C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 2269A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2269A1: push 0x78756964 */
    esp -= 4;
    P_U32(esp, 0) = 0x78756964u;
    /* 2269A6: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2269AB: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2269AE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2269B2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2269B5: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2269B7: jne 0x2269c2 */
    if (CC_NE(fl)) goto L_2269C2;
    /* 2269B9: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 2269BC: cmp edx, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2269C0: je 0x2269f6 */
    if (CC_E(fl)) goto L_2269F6;
L_2269C2: ;
    /* 2269C2: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 2269C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2269C6: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2269C9: lea ecx, [esi + 0x70] */
    ecx = (esi + 0x70u);
    /* 2269CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2269CD: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2269D0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2269D2: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2269D5: mov edx, esp */
    edx = esp;
    /* 2269D7: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 2269D9: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 2269DC: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 2269DF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2269E1: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 2269E4: call 0x31aeb6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AEB6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 28;
    /* 2269E9: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2269EB: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2269ED: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2269F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2269F1: mov dword ptr [esi + 0x74], eax */
    U32((esi + 0x74u), 0) = (uint32_t)(eax);
    /* 2269F4: jmp 0x226a04 */
    goto L_226A04;
L_2269F6: ;
    /* 2269F6: mov dword ptr [esi + 4], 1 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 2269FD: mov dword ptr [esi + 0x74], 3 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x3u);
L_226A04: ;
    /* 226A04: cmp dword ptr [esi + 0x74], 1 */
    (void)lf_sub(&fl, U32((esi + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 226A08: jne 0x226a7a */
    if (CC_NE(fl)) goto L_226A7A;
    /* 226A0A: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 226A0D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226A0E: call 0x31ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 226A13: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 226A18: jne 0x226a64 */
    if (CC_NE(fl)) goto L_226A64;
    /* 226A1A: lea edx, [esi + 0x34] */
    edx = (esi + 0x34u);
    /* 226A1D: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 226A21: lea edx, [esi + 0x18] */
    edx = (esi + 0x18u);
    /* 226A24: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226A25: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226A27: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226A29: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226A2B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 226A2D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226A2F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226A31: lea eax, [esi + 0x58] */
    eax = (esi + 0x58u);
    /* 226A34: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226A36: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 226A3A: lea ecx, [esi + 0x60] */
    ecx = (esi + 0x60u);
    /* 226A3D: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 226A41: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226A42: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 226A46: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 226A4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226A4B: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 226A4F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226A50: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 226A52: call 0x3396a7 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003396A7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 48;
    /* 226A57: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226A59: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226A5B: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 226A5E: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 226A61: mov dword ptr [esi + 0x74], eax */
    U32((esi + 0x74u), 0) = (uint32_t)(eax);
L_226A64: ;
    /* 226A64: cmp dword ptr [esi + 0x74], 1 */
    (void)lf_sub(&fl, U32((esi + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 226A68: je 0x226a7a */
    if (CC_E(fl)) goto L_226A7A;
    /* 226A6A: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 226A6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226A6E: call 0x31ae2b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE2B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 226A73: mov dword ptr [esi + 0x70], 0 */
    U32((esi + 0x70u), 0) = (uint32_t)(0x0u);
L_226A7A: ;
    /* 226A7A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 226A7D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
