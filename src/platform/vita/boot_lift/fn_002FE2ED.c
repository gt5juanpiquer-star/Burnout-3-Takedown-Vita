/* 0x002FE2ED — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F98BA(void);
extern void fn_002FE7E3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FE2ED(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7378);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FE2ED: ;
    /* 2FE2ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE2EE: mov esi, ecx */
    esi = ecx;
    /* 2FE2F0: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 2FE2F3: mov dword ptr [esi], 0x36c66c */
    U32((esi), 0) = (uint32_t)(0x36C66Cu);
    /* 2FE2F9: call 0x2fe7e3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE7E3)(ecx);
    /* 2FE2FE: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE302: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2FE307: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 2FE30A: mov eax, esi */
    eax = esi;
    /* 2FE30C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE30D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
