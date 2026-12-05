/* 0x002516CA — elevado automáticamente de 297 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251682(void);
extern void fn_002516A9(void);
extern void fn_00251EC6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002516CA(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6825);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2516CA: ;
    /* 2516CA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2516CB: mov ebp, esp */
    ebp = esp;
    /* 2516CD: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2516D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2516D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2516D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2516D3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2516D5: mov esi, ecx */
    esi = ecx;
    /* 2516D7: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2516DA: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 2516DD: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 2516E0: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
L_2516E3: ;
    /* 2516E3: cmp dword ptr [esi + 0x50], edi */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2516E6: jne 0x25172e */
    if (CC_NE(fl)) goto L_25172E;
    /* 2516E8: mov ecx, dword ptr [esi + 0x4c] */
    ecx = U32((esi + 0x4Cu), 0);
    /* 2516EB: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2516ED: jne 0x25171a */
    if (CC_NE(fl)) goto L_25171A;
    /* 2516EF: cmp dword ptr [esi + 0x54], edi */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2516F2: jne 0x251715 */
    if (CC_NE(fl)) goto L_251715;
    /* 2516F4: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2516F6: call 0x251ec6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251EC6)(P_U32(esp, 0));
    esp += 4;
    /* 2516FB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2516FD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2516FE: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 251701: mov dword ptr [esi + 0x54], ecx */
    U32((esi + 0x54u), 0) = (uint32_t)(ecx);
    /* 251704: je 0x2517dd */
    if (CC_E(fl)) goto L_2517DD;
    /* 25170A: cmp eax, 0x80004005 */
    (void)lf_sub(&fl, eax, 0x80004005u, 0xFFFFFFFFu, 0x80000000u);
    /* 25170F: je 0x2517dd */
    if (CC_E(fl)) goto L_2517DD;
L_251715: ;
    /* 251715: mov dword ptr [esi + 0x44], edi */
    U32((esi + 0x44u), 0) = (uint32_t)(edi);
    /* 251718: jmp 0x25172e */
    goto L_25172E;
L_25171A: ;
    /* 25171A: movzx eax, word ptr [esi + 0xe] */
    eax = U16((esi + 0xEu), 0);
    /* 25171E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251720: mov dword ptr [esi + 0x44], 1 */
    U32((esi + 0x44u), 0) = (uint32_t)(0x1u);
    /* 251727: jae 0x25172b */
    if (CC_AE(fl)) goto L_25172B;
    /* 251729: mov eax, ecx */
    eax = ecx;
L_25172B: ;
    /* 25172B: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
L_25172E: ;
    /* 25172E: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 251731: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251732: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251733: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251734: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251737: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 25173A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25173B: push dword ptr [esi + 0x50] */
    { uint32_t lf_v = U32((esi + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25173E: push dword ptr [esi + 0x48] */
    { uint32_t lf_v = U32((esi + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251741: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251743: push 0x25274d */
    esp -= 4;
    P_U32(esp, 0) = 0x25274Du;
    /* 251748: push dword ptr [0x420a50] */
    { uint32_t lf_v = U32(0x00420A50u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25174E: call 0x251682 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00251682)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 251753: mov ebx, eax */
    ebx = eax;
    /* 251755: cmp ebx, 0x80004005 */
    (void)lf_sub(&fl, ebx, 0x80004005u, 0xFFFFFFFFu, 0x80000000u);
    /* 25175B: je 0x2517e2 */
    if (CC_E(fl)) goto L_2517E2;
    /* 251761: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 251764: add dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x48u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 251767: sub dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x4Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 25176A: sub dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x50u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 25176D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 251770: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251772: mov dword ptr [esi + 0x44], edi */
    U32((esi + 0x44u), 0) = (uint32_t)(edi);
    /* 251775: je 0x2517b4 */
    if (CC_E(fl)) goto L_2517B4;
    /* 251777: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251778: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 25177B: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 25177E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25177F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251782: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 251785: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251788: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251789: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25178B: push 0x251e61 */
    esp -= 4;
    P_U32(esp, 0) = 0x251E61u;
    /* 251790: push dword ptr [0x420a50] */
    { uint32_t lf_v = U32(0x00420A50u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251796: call 0x2516a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_002516A9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 25179B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25179D: jne 0x2517e2 */
    if (CC_NE(fl)) goto L_2517E2;
    /* 25179F: movzx ecx, word ptr [esi + 0x12] */
    ecx = U16((esi + 0x12u), 0);
    /* 2517A3: imul ecx, dword ptr [ebp - 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0xFFFFFFF0u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2517A7: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 2517AA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2517AC: jne 0x2517e2 */
    if (CC_NE(fl)) goto L_2517E2;
    /* 2517AE: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2517B1: sub dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_2517B4: ;
    /* 2517B4: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2517B7: je 0x2517ce */
    if (CC_E(fl)) goto L_2517CE;
    /* 2517B9: cmp ebx, 0x80040004 */
    (void)lf_sub(&fl, ebx, 0x80040004u, 0xFFFFFFFFu, 0x80000000u);
    /* 2517BF: je 0x2517ce */
    if (CC_E(fl)) goto L_2517CE;
    /* 2517C1: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2517C5: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2517C8: jae 0x25172e */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_25172E; }
L_2517CE: ;
    /* 2517CE: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2517D2: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2517D5: jae 0x2516e3 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_2516E3; }
    /* 2517DB: jmp 0x2517e9 */
    goto L_2517E9;
L_2517DD: ;
    /* 2517DD: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2517E0: jmp 0x2517e9 */
    goto L_2517E9;
L_2517E2: ;
    /* 2517E2: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
L_2517E9: ;
    /* 2517E9: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2517EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2517ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2517EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2517EF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2517F0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
