/* 0x0024361D — elevado automáticamente de 1 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: onexit_lk [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024723B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024361D(void)
{
    XB_COV(6334);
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
L_24361D: ;
    /* 24361D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24361E: push dword ptr [0x76bcec] */
    { uint32_t lf_v = U32(0x0076BCECu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243624: call 0x24723b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024723B)(P_U32(esp, 0));
    /* 243629: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24362A: mov ecx, dword ptr [0x76bce8] */
    ecx = U32(0x0076BCE8u, 0);
    /* 243630: mov esi, eax */
    esi = eax;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
