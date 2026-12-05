/* 0x002500AA — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245050(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002500AA(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6773);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2500AA: ;
    /* 2500AA: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2500AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2500AF: mov esi, ecx */
    esi = ecx;
    /* 2500B1: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 2500B5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2500B7: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2500BA: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 2500BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2500BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2500BF: mov dword ptr [esi + 0x3c], ecx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 2500C2: call 0x245050 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((uint64_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00245050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 2500C7: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 2500CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2500CB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
