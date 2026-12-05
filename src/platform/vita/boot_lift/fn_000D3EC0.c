/* 0x000D3EC0 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D3450(void);
extern void fn_000D3C50(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000D3EC0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2710);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_D3EC0: ;
    /* D3EC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3EC1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3EC2: mov ebx, eax */
    ebx = eax;
    /* D3EC4: call 0xd3c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3C50)(ebx);
    /* D3EC9: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* D3ECD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3ECE: mov dword ptr [ebx + 0xd4], eax */
    U32((ebx + 0xD4u), 0) = (uint32_t)(eax);
    /* D3ED4: call 0xd3450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3450)(P_U32(esp, 0));
    esp += 4;
    /* D3ED9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D3EDA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D3EDB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
