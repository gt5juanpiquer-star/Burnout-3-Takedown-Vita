/* 0x000941DD — elevado automáticamente de 29 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CE430(void);
extern void fn_00141710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000941DD(uint32_t a_s0)
{
    XB_COV(2209);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_941DD: ;
    /* 941DD: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 941E2: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 941E7: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 941EC: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 941F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 941F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 941F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 941F4: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 941F7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
