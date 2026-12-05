/* 0x0020B2D0 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_0020E7E0(void);
extern void fn_002F45A1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0020B2D0(uint32_t a_s0)
{
    XB_COV(5477);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_20B2D0: ;
    /* 20B2D0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20B2D3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 20B2D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B2D8: mov esi, dword ptr [eax + 0x20] */
    esi = U32((eax + 0x20u), 0);
    /* 20B2DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B2DC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20B2DE: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 20B2E1: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 20B2E5: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 20B2E9: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 20B2ED: call 0x20e7e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0020E7E0)();
    /* 20B2F2: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 20B2F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B2F6: call 0x2f45a1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F45A1)(P_U32(esp, 0));
    esp += 4;
    /* 20B2FB: test byte ptr [esi + 0x40], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x40u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 20B2FF: jne 0x20b317 */
    if (CC_NE(fl)) goto L_20B317;
    /* 20B301: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 20B304: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20B306: je 0x20b317 */
    if (CC_E(fl)) goto L_20B317;
    /* 20B308: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B309: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 20B30E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B311: mov dword ptr [esi + 0x48], edi */
    U32((esi + 0x48u), 0) = (uint32_t)(edi);
    /* 20B314: mov dword ptr [esi + 0x4c], edi */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edi);
L_20B317: ;
    /* 20B317: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20B318: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20B319: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20B31C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
