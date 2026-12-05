/* 0x0006EE00 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000A6A90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006EE00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1865);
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
L_6EE00: ;
    /* 6EE00: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 6EE04: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EE07: je 0x6ee54 */
    if (CC_E(fl)) goto L_6EE54;
    /* 6EE09: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EE0C: jne 0x6ee37 */
    if (CC_NE(fl)) goto L_6EE37;
    /* 6EE0E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 6EE12: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EE15: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6EE16: je 0x6ee3a */
    if (CC_E(fl)) goto L_6EE3A;
    /* 6EE18: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EE1B: jne 0x6ee36 */
    if (CC_NE(fl)) goto L_6EE36;
    /* 6EE1D: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6EE22: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6EE27: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EE2C: mov edi, 1 */
    edi = 0x1u;
    /* 6EE31: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6EE36: ;
    /* 6EE36: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_6EE37: ;
    /* 6EE37: ret 0x10 */
    goto Lret;
L_6EE3A: ;
    /* 6EE3A: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6EE3F: push 0xf8512871 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8512871u;
    /* 6EE44: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EE49: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EE4B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EE50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EE51: ret 0x10 */
    goto Lret;
L_6EE54: ;
    /* 6EE54: push 0x562c68 */
    esp -= 4;
    P_U32(esp, 0) = 0x562C68u;
    /* 6EE59: call 0xa6a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A6A90)(P_U32(esp, 0));
    esp += 4;
    /* 6EE5E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
