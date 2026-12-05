/* 0x0024369D — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024369D(void)
{
    XB_COV(6335);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_24369D: ;
    /* 24369D: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 2436A2: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 2436A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2436A9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2436AA: mov dword ptr [0x76bcec], eax */
    U32(0x0076BCECu, 0) = (uint32_t)(eax);
    /* 2436AF: jne 0x2436b5 */
    if (CC_NE(fl)) goto L_2436B5;
    /* 2436B1: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 2436B3: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2436B4: ret  */
    goto Lret;
L_2436B5: ;
    /* 2436B5: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2436B8: mov eax, dword ptr [0x76bcec] */
    eax = U32(0x0076BCECu, 0);
    /* 2436BD: mov dword ptr [0x76bce8], eax */
    U32(0x0076BCE8u, 0) = (uint32_t)(eax);
    /* 2436C2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2436C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
