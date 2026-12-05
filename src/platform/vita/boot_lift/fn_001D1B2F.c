/* 0x001D1B2F — elevado automáticamente de 18 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: ExitThread [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D19E8(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D1B2F(uint32_t a_s0)
{
    XB_COV(4281);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D1B2F: ;
    /* 1D1B2F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D1B31: call 0x1d19e8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19E8)(P_U32(esp, 0));
    esp += 4;
    /* 1D1B36: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1B3A: call dword ptr [0x36bc38] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC38u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D1B40: int3  */
    /* 1D1B41: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1D1B45: mov eax, dword ptr [0x755164] */
    eax = U32(0x00755164u, 0);
    /* 1D1B4A: mov dword ptr [0x755164], ecx */
    U32(0x00755164u, 0) = (uint32_t)(ecx);
    /* 1D1B50: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
