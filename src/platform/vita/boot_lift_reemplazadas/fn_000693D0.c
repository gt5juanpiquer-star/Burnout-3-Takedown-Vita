/* 0x000693D0 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00081BE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000693D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1779);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_000693D0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_693D0: ;
    /* 693D0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 693D4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 693D7: je 0x69400 */
    if (CC_E(fl)) goto L_69400;
    /* 693D9: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 693DC: jne 0x6940a */
    if (CC_NE(fl)) goto L_6940A;
    /* 693DE: cmp dword ptr [esp + 0xc], 3 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 693E3: jne 0x6940a */
    if (CC_NE(fl)) goto L_6940A;
    /* 693E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 693E6: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 693EB: push 0x552cb98f */
    esp -= 4;
    P_U32(esp, 0) = 0x552CB98Fu;
    /* 693F0: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 693F5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 693F7: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 693FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 693FD: ret 0x10 */
    goto Lret;
L_69400: ;
    /* 69400: mov eax, 0x55a7f0 */
    eax = 0x55A7F0u;
    /* 69405: call 0x81be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00081BE0)(eax);
L_6940A: ;
    /* 6940A: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
