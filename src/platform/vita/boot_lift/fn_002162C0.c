/* 0x002162C0 — elevado automáticamente de 237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9410(void);
extern void fn_00215F60(void);
extern void fn_00215FD0(void);
extern void fn_0021C5B0(void);
extern void fn_002222D0(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_002162C0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5770);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2162C0: ;
    /* 2162C0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2162C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2162C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2162C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2162C6: mov ebx, edx */
    ebx = edx;
    /* 2162C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2162C9: mov dword ptr [ebx + 0xf08], ecx */
    U32((ebx + 0xF08u), 0) = (uint32_t)(ecx);
    /* 2162CF: call 0x215f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215F60)(ebx, P_U32(esp, 0));
    /* 2162D4: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 2162D8: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 2162DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2162DB: lea esi, [ebx + 0xf10] */
    esi = (ebx + 0xF10u);
    /* 2162E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2162E2: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2162E7: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 2162EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2162EC: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 2162F0: mov dword ptr [ebx + 0xf0c], edx */
    U32((ebx + 0xF0Cu), 0) = (uint32_t)(edx);
    /* 2162F6: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 2162FE: mov dword ptr [esp + 0x24], 4 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x4u);
    /* 216306: mov dword ptr [esp + 0x28], 0x6d6f7665 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x6D6F7665u);
    /* 21630E: mov dword ptr [esp + 0x2c], 0 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x0u);
    /* 216316: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 21631A: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 21631F: mov eax, dword ptr [ebx + 0xf74] */
    eax = U32((ebx + 0xF74u), 0);
    /* 216325: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 216328: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21632A: je 0x216366 */
    if (CC_E(fl)) goto L_216366;
    /* 21632C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21632D: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 216332: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 216335: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 216337: je 0x216366 */
    if (CC_E(fl)) goto L_216366;
    /* 216339: lea esp, [esp] */
    esp = (esp);
L_216340: ;
    /* 216340: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216341: mov eax, dword ptr [ebx + 0xf78] */
    eax = U32((ebx + 0xF78u), 0);
    /* 216347: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216348: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21634D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21634E: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 216353: mov ecx, dword ptr [ebx + 0xf74] */
    ecx = U32((ebx + 0xF74u), 0);
    /* 216359: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21635A: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 21635F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 216362: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 216364: jne 0x216340 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_216340; }
L_216366: ;
    /* 216366: mov eax, dword ptr [ebx + 0xfc4] */
    eax = U32((ebx + 0xFC4u), 0);
    /* 21636C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21636E: je 0x2163a6 */
    if (CC_E(fl)) goto L_2163A6;
    /* 216370: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216371: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 216376: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 216379: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21637B: je 0x2163a6 */
    if (CC_E(fl)) goto L_2163A6;
    /* 21637D: lea ecx, [ecx] */
    ecx = (ecx);
L_216380: ;
    /* 216380: mov edx, dword ptr [ebx + 0xfc8] */
    edx = U32((ebx + 0xFC8u), 0);
    /* 216386: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216387: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216388: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21638D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21638E: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 216393: mov eax, dword ptr [ebx + 0xfc4] */
    eax = U32((ebx + 0xFC4u), 0);
    /* 216399: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21639A: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 21639F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2163A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2163A4: jne 0x216380 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_216380; }
L_2163A6: ;
    /* 2163A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2163A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2163A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2163A9: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2163AC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
