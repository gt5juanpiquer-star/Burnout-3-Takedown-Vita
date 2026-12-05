/* 0x00247294 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _amsg_exit [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024B625(void);
extern void fn_0024B651(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00247294(uint32_t a_s0)
{
    XB_COV(6451);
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
L_247294: ;
    /* 247294: call 0x24b651 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024B651)();
    /* 247299: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24729D: call 0x24b625 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B625)(P_U32(esp, 0));
    /* 2472A2: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 2472A7: call dword ptr [0x3c6778] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x003C6778u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2472AD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2472AE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2472AF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
