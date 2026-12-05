/* 0x001A9CD0 — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001A9D90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001A9CD0(uint32_t esi)
{
    XB_COV(3749);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1A9CD0: ;
    /* 1A9CD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A9CD1: lea ebx, [esi + 0x3c910] */
    ebx = (esi + 0x3C910u);
    /* 1A9CD7: call 0x1a9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001A9D90)(ebx);
    /* 1A9CDC: mov dword ptr [esi + 0x12b260], 0x3b155c */
    U32((esi + 0x12B260u), 0) = (uint32_t)(0x3B155Cu);
    /* 1A9CE6: mov dword ptr [esi + 0x12b7d0], 0x3b1598 */
    U32((esi + 0x12B7D0u), 0) = (uint32_t)(0x3B1598u);
    /* 1A9CF0: mov dword ptr [esi + 0x12dfb0], 0x3b1598 */
    U32((esi + 0x12DFB0u), 0) = (uint32_t)(0x3B1598u);
    /* 1A9CFA: mov dword ptr [esi + 0x130790], 0x3b1534 */
    U32((esi + 0x130790u), 0) = (uint32_t)(0x3B1534u);
    /* 1A9D04: lea eax, [esi + 0x130790] */
    eax = (esi + 0x130790u);
    /* 1A9D0A: mov dword ptr [eax + 0x2470], 0x3b1534 */
    U32((eax + 0x2470u), 0) = (uint32_t)(0x3B1534u);
    /* 1A9D14: add eax, 0x2470 */
    eax = lf_add(&fl, eax, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9D19: mov dword ptr [eax + 0x2470], 0x3b1534 */
    U32((eax + 0x2470u), 0) = (uint32_t)(0x3B1534u);
    /* 1A9D23: add eax, 0x2470 */
    eax = lf_add(&fl, eax, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9D28: mov dword ptr [eax + 0x2470], 0x3b1534 */
    U32((eax + 0x2470u), 0) = (uint32_t)(0x3B1534u);
    /* 1A9D32: add eax, 0x2470 */
    eax = lf_add(&fl, eax, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9D37: mov dword ptr [eax + 0x2470], 0x3b1534 */
    U32((eax + 0x2470u), 0) = (uint32_t)(0x3B1534u);
    /* 1A9D41: add eax, 0x2470 */
    eax = lf_add(&fl, eax, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9D46: mov dword ptr [esi + 0x13bdc0], 0x3b1510 */
    U32((esi + 0x13BDC0u), 0) = (uint32_t)(0x3B1510u);
    /* 1A9D50: lea eax, [esi + 0x13bdc0] */
    eax = (esi + 0x13BDC0u);
    /* 1A9D56: add eax, 0x1ab0 */
    eax = lf_add(&fl, eax, 0x1AB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9D5B: mov dword ptr [eax], 0x3b1510 */
    U32((eax), 0) = (uint32_t)(0x3B1510u);
    /* 1A9D61: add eax, 0x1ab0 */
    eax = lf_add(&fl, eax, 0x1AB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9D66: mov dword ptr [eax], 0x3b1510 */
    U32((eax), 0) = (uint32_t)(0x3B1510u);
    /* 1A9D6C: add eax, 0x1ab0 */
    eax = lf_add(&fl, eax, 0x1AB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9D71: mov dword ptr [eax], 0x3b1510 */
    U32((eax), 0) = (uint32_t)(0x3B1510u);
    /* 1A9D77: add eax, 0x1ab0 */
    eax = lf_add(&fl, eax, 0x1AB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9D7C: mov dword ptr [eax], 0x3b1510 */
    U32((eax), 0) = (uint32_t)(0x3B1510u);
    /* 1A9D82: mov eax, esi */
    eax = esi;
    /* 1A9D84: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A9D85: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
