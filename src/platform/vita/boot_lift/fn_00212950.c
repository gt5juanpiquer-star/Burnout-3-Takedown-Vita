/* 0x00212950 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00212800(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00212950(uint32_t a_s0)
{
    XB_COV(5697);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(688), esp;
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
    esp = lf_base + 688 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_212950: ;
    /* 212950: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212951: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 212955: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 212957: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 212959: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21295A: call 0x212800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00212800)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21295F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 212962: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212964: je 0x212995 */
    if (CC_E(fl)) goto L_212995;
    /* 212966: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 212968: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21296A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21296B: call 0x212800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00212800)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 212970: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 212973: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212975: je 0x212995 */
    if (CC_E(fl)) goto L_212995;
    /* 212977: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 212979: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21297B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21297C: call 0x212800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00212800)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 212981: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 212984: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212986: je 0x212995 */
    if (CC_E(fl)) goto L_212995;
    /* 212988: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21298A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21298C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21298D: call 0x212800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00212800)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 212992: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_212995: ;
    /* 212995: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 212996: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
