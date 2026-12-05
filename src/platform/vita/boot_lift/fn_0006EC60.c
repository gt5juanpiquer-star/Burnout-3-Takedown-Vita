/* 0x0006EC60 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000A6530(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006EC60(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1862);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_6EC60: ;
    /* 6EC60: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6EC61: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6EC62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6EC63: je 0x6eca7 */
    if (CC_E(fl)) goto L_6ECA7;
    /* 6EC65: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EC68: je 0x6ec8d */
    if (CC_E(fl)) goto L_6EC8D;
    /* 6EC6A: sub eax, 0x21 */
    eax = lf_sub(&fl, eax, 0x21u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EC6D: jne 0x6ecc7 */
    if (CC_NE(fl)) goto L_6ECC7;
    /* 6EC6F: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6EC74: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6EC79: mov edi, 1 */
    edi = 0x1u;
    /* 6EC7E: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EC83: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EC88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EC89: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6EC8A: ret 4 */
    goto Lret;
L_6EC8D: ;
    /* 6EC8D: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 6EC91: push 0x55e310 */
    esp -= 4;
    P_U32(esp, 0) = 0x55E310u;
    /* 6EC96: mov dword ptr [eax + 0x18], 0 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x0u);
    /* 6EC9D: call 0xa6530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A6530)(P_U32(esp, 0));
    esp += 4;
    /* 6ECA2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ECA3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6ECA4: ret 4 */
    goto Lret;
L_6ECA7: ;
    /* 6ECA7: mov edi, dword ptr [0x5614c4] */
    edi = U32(0x005614C4u, 0);
    /* 6ECAD: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6ECB2: push 0xf8535fc2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8535FC2u;
    /* 6ECB7: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6ECBC: mov dword ptr [0x567bdc], edi */
    U32(0x00567BDCu, 0) = (uint32_t)(edi);
    /* 6ECC2: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6ECC7: ;
    /* 6ECC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ECC8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6ECC9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
