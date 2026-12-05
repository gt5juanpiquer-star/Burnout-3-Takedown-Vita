/* 0x0024F629 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F3AB(void);
extern void fn_0024F53C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F629(uint32_t ecx)
{
    XB_COV(6732);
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
L_24F629: ;
    /* 24F629: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F62A: mov esi, ecx */
    esi = ecx;
    /* 24F62C: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 24F62F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24F631: je 0x24f638 */
    if (CC_E(fl)) goto L_24F638;
    /* 24F633: call 0x24f53c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F53C)(ecx);
L_24F638: ;
    /* 24F638: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24F63A: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F63D: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24F642: and dword ptr [esi + 0x34], 0 */
    U32((esi + 0x34u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x34u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24F646: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F647: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
