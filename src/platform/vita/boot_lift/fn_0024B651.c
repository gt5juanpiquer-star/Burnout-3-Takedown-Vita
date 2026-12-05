/* 0x0024B651 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _FF_MSGBANNER [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024B625(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024B651(void)
{
    XB_COV(6553);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_24B651: ;
    /* 24B651: push 0xfc */
    esp -= 4;
    P_U32(esp, 0) = 0xFCu;
    /* 24B656: call 0x24b625 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B625)(P_U32(esp, 0));
    /* 24B65B: mov eax, dword ptr [0x41d960] */
    eax = U32(0x0041D960u, 0);
    /* 24B660: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B662: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B663: je 0x24b667 */
    if (CC_E(fl)) goto L_24B667;
    /* 24B665: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
L_24B667: ;
    /* 24B667: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 24B66C: call 0x24b625 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B625)(P_U32(esp, 0));
    /* 24B671: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B672: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
