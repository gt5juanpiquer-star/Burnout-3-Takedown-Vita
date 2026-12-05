/* 0x00230758 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236AA4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00230758(void)
{
    XB_COV(6185);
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_230758: ;
    /* 230758: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230759: mov ebx, esp */
    ebx = esp;
    /* 23075B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23075E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23075F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 230762: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 230765: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 230767: je 0x230815 */
    if (CC_E(fl)) goto L_230815;
    /* 23076D: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 230770: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230772: je 0x23077a */
    if (CC_E(fl)) goto L_23077A;
    /* 230774: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230775: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_23077A: ;
    /* 23077A: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 23077D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23077F: je 0x230787 */
    if (CC_E(fl)) goto L_230787;
    /* 230781: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230782: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_230787: ;
    /* 230787: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 23078A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23078C: je 0x230794 */
    if (CC_E(fl)) goto L_230794;
    /* 23078E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23078F: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_230794: ;
    /* 230794: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 230797: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230799: je 0x2307a1 */
    if (CC_E(fl)) goto L_2307A1;
    /* 23079B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23079C: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_2307A1: ;
    /* 2307A1: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 2307A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2307A6: je 0x2307ae */
    if (CC_E(fl)) goto L_2307AE;
    /* 2307A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2307A9: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_2307AE: ;
    /* 2307AE: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 2307B1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2307B3: je 0x2307bb */
    if (CC_E(fl)) goto L_2307BB;
    /* 2307B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2307B6: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_2307BB: ;
    /* 2307BB: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* 2307BE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2307C0: je 0x2307c8 */
    if (CC_E(fl)) goto L_2307C8;
    /* 2307C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2307C3: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_2307C8: ;
    /* 2307C8: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* 2307CB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2307CD: je 0x2307d5 */
    if (CC_E(fl)) goto L_2307D5;
    /* 2307CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2307D0: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_2307D5: ;
    /* 2307D5: mov eax, dword ptr [edi + 0x3c] */
    eax = U32((edi + 0x3Cu), 0);
    /* 2307D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2307DA: je 0x2307e2 */
    if (CC_E(fl)) goto L_2307E2;
    /* 2307DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2307DD: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_2307E2: ;
    /* 2307E2: mov eax, dword ptr [edi + 0x40] */
    eax = U32((edi + 0x40u), 0);
    /* 2307E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2307E7: je 0x2307ef */
    if (CC_E(fl)) goto L_2307EF;
    /* 2307E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2307EA: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_2307EF: ;
    /* 2307EF: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 2307F2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2307F4: je 0x2307fc */
    if (CC_E(fl)) goto L_2307FC;
    /* 2307F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2307F7: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_2307FC: ;
    /* 2307FC: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 2307FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230801: je 0x230809 */
    if (CC_E(fl)) goto L_230809;
    /* 230803: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230804: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_230809: ;
    /* 230809: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 23080F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230810: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_230815: ;
    /* 230815: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 230818: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230819: mov esp, ebx */
    esp = ebx;
    /* 23081B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23081C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
