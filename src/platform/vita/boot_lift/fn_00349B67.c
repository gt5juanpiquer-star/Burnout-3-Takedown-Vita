/* 0x00349B67 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003494F1(void);
extern void fn_00349B38(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00349B67(uint32_t ecx)
{
    XB_COV(8377);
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
L_349B67: ;
    /* 349B67: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349B68: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349B69: mov edi, ecx */
    edi = ecx;
    /* 349B6B: call 0x349b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349B38)(ecx);
    /* 349B70: mov esi, eax */
    esi = eax;
    /* 349B72: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349B74: je 0x349b7e */
    if (CC_E(fl)) goto L_349B7E;
    /* 349B76: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349B77: mov ecx, edi */
    ecx = edi;
    /* 349B79: call 0x3494f1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003494F1)(ecx, P_U32(esp, 0));
    esp += 4;
L_349B7E: ;
    /* 349B7E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349B7F: mov eax, esi */
    eax = esi;
    /* 349B81: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349B82: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
