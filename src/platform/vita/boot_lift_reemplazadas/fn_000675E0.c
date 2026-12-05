/* 0x000675E0 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000675E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1756);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_000675E0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_675E0: ;

    /* 675E0: cmp dword ptr [esp + 4], 4 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 675E5: jne 0x67614 */
    if (CC_NE(fl)) goto L_67614;
    /* 675E7: mov ecx, dword ptr [0x4d573c] */
    ecx = U32(0x004D573Cu, 0);
    /* 675ED: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 675F0: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 675F2: je 0x67614 */
    if (CC_E(fl)) goto L_67614;
    /* 675F4: cmp dword ptr [0x4d5744], eax */
    (void)lf_sub(&fl, U32(0x004D5744u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 675FA: jne 0x67614 */
    if (CC_NE(fl)) goto L_67614;
    /* 675FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 675FD: push 0x94413ee6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EE6u;
    /* 67602: push 0xee66ce78 */
    esp -= 4;
    P_U32(esp, 0) = 0xEE66CE78u;
    /* 67607: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6760C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6760E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67613: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_67614: ;
    /* 67614: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
