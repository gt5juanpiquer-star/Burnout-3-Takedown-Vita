/* 0x000698D0 — elevado automáticamente de 131 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00085460(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000698D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1790);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_000698D0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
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
L_698D0: ;

    /* 698D0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 698D4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 698D7: je 0x69946 */
    if (CC_E(fl)) goto L_69946;
    /* 698D9: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 698DC: jne 0x6990a */
    if (CC_NE(fl)) goto L_6990A;
    /* 698DE: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 698E2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 698E4: movzx eax, word ptr [0x55af88] */
    eax = U16(0x0055AF88u, 0);
    /* 698EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 698EC: je 0x6990d */
    if (CC_E(fl)) goto L_6990D;
    /* 698EE: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 698F1: jne 0x69909 */
    if (CC_NE(fl)) goto L_69909;
    /* 698F3: push 0x94413fd6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FD6u;
    /* 698F8: push 0xef6e02d9 */
    esp -= 4;
    P_U32(esp, 0) = 0xEF6E02D9u;
    /* 698FD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 698FF: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69904: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_69909: ;
    /* 69909: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_6990A: ;
    /* 6990A: ret 0x10 */
    goto Lret;
L_6990D: ;
    /* 6990D: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 69910: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 69915: jne 0x6992c */
    if (CC_NE(fl)) goto L_6992C;
    /* 69917: push 0x65853c68 */
    esp -= 4;
    P_U32(esp, 0) = 0x65853C68u;
    /* 6991C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6991E: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 69923: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69928: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69929: ret 0x10 */
    goto Lret;
L_6992C: ;
    /* 6992C: mov edi, dword ptr [eax*4 + 0x3eb2f4] */
    edi = U32((eax * 4 + 0x3EB2F4u), 0);
    /* 69933: push 0x65857d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x65857D40u;
    /* 69938: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6993D: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69942: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69943: ret 0x10 */
    goto Lret;
L_69946: ;
    /* 69946: mov eax, 0x55af84 */
    eax = 0x55AF84u;
    /* 6994B: call 0x85460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00085460)(eax);
    /* 69950: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
