/* 0x001E0DA0 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwFreeListDestroy [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0D40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E0DA0(uint32_t a_s0)
{
    XB_COV(4569);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E0DA0: ;
    /* 1E0DA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0DA1: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 1E0DA5: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 1E0DA8: mov ecx, dword ptr [edi + 0x1c] */
    ecx = U32((edi + 0x1Cu), 0);
    /* 1E0DAB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1E0DAD: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 1E0DB0: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 1E0DB3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E0DB6: call 0x1e0d40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0D40)(edi);
    /* 1E0DBB: mov eax, 1 */
    eax = 0x1u;
    /* 1E0DC0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E0DC1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
