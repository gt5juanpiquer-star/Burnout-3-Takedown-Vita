/* 0x00102870 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00104930(void);
extern void fn_001B7720(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00102870(uint32_t ecx)
{
    XB_COV(2985);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_102870: ;
    /* 102870: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102871: mov edi, ecx */
    edi = ecx;
    /* 102873: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 102876: push 0x573cdc */
    esp -= 4;
    P_U32(esp, 0) = 0x573CDCu;
    /* 10287B: call 0x104930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00104930)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 102880: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 102882: lea eax, [edi + 0x14] */
    eax = (edi + 0x14u);
    /* 102885: push 0x3b16b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B16B0u;
    /* 10288A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10288B: mov dword ptr [edi + 4], 0 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x0u);
    /* 102892: mov dword ptr [edi + 8], 0xffffffff */
    U32((edi + 0x8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 102899: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 10289E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1028A1: mov dword ptr [edi + 0x24], 0xffffffff */
    U32((edi + 0x24u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1028A8: mov dword ptr [edi + 0x28], 0xffffffff */
    U32((edi + 0x28u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1028AF: call 0x1b7720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B7720)(edi);
    /* 1028B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1028B5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
