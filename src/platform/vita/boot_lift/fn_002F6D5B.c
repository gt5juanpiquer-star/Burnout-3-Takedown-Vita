/* 0x002F6D5B — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4C15(void);
extern void fn_002F657E(void);
extern void fn_002F6695(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F6D5B(uint32_t ecx)
{
    XB_COV(7138);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2F6D5B: ;
    /* 2F6D5B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F6D5E: mov esi, ecx */
    esi = ecx;
    /* 2F6D60: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F6D62: mov dword ptr [esi], 0x36c4fc */
    U32((esi), 0) = (uint32_t)(0x36C4FCu);
    /* 2F6D68: call 0x2f6695 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F6695)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6D6D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F6D6F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F6D71: mov ecx, esi */
    ecx = esi;
    /* 2F6D73: call 0x2f4c15 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_002F4C15)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 2F6D78: mov ecx, esi */
    ecx = esi;
    /* 2F6D7A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6D7B: jmp 0x2f657e */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F657E)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
