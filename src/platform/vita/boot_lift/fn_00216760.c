/* 0x00216760 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9410(void);
extern void fn_0021C3E0(void);
extern void fn_0021C5B0(void);
extern void fn_0021C7A0(void);
extern void fn_00222230(void);
extern void fn_002222D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00216760(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5776);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_216760: ;
    /* 216760: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216761: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 216765: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 216767: jl 0x21680e */
    if (CC_L(fl)) goto L_21680E;
    /* 21676D: cmp edi, 0x10 */
    (void)lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 216770: jge 0x21680e */
    if (CC_GE(fl)) goto L_21680E;
    /* 216776: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216777: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21677B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21677D: je 0x21680d */
    if (CC_E(fl)) goto L_21680D;
    /* 216783: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216784: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216785: call 0x21c7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C7A0)(P_U32(esp, 0));
    /* 21678A: mov ebx, eax */
    ebx = eax;
    /* 21678C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21678D: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 216792: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 216795: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 216797: je 0x2167ba */
    if (CC_E(fl)) goto L_2167BA;
    /* 216799: lea esp, [esp] */
    esp = (esp);
L_2167A0: ;
    /* 2167A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2167A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2167A2: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2167A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2167A8: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 2167AD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2167AE: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 2167B3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2167B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2167B8: jne 0x2167a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2167A0; }
L_2167BA: ;
    /* 2167BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2167BB: call 0x222230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00222230)(P_U32(esp, 0));
    /* 2167C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2167C1: call 0x21c3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C3E0)(P_U32(esp, 0));
    /* 2167C6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2167CA: lea eax, [edi + edi*4 + 0x3d9] */
    eax = (edi + edi * 4 + 0x3D9u);
    /* 2167D1: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 2167D4: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 2167D7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2167DA: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2167DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2167DD: jne 0x2167f3 */
    if (CC_NE(fl)) goto L_2167F3;
    /* 2167DF: lea edx, [edi + edi*4] */
    edx = (edi + edi * 4);
    /* 2167E2: mov dword ptr [ecx + edx*4 + 0xf60], 0 */
    U32((ecx + edx * 4 + 0xF60u), 0) = (uint32_t)(0x0u);
    /* 2167ED: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
L_2167F3: ;
    /* 2167F3: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* 2167F6: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 2167F9: mov dword ptr [eax + 0xf68], 0 */
    U32((eax + 0xF68u), 0) = (uint32_t)(0x0u);
    /* 216803: mov dword ptr [eax + 0xf6c], 0 */
    U32((eax + 0xF6Cu), 0) = (uint32_t)(0x0u);
L_21680D: ;
    /* 21680D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_21680E: ;
    /* 21680E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21680F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
