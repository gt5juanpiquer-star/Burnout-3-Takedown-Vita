/* 0x00068050 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0007BA20(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00068050(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1769);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_68050: ;
    /* 68050: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 68054: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 68057: je 0x68099 */
    if (CC_E(fl)) goto L_68099;
    /* 68059: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6805C: jne 0x680a3 */
    if (CC_NE(fl)) goto L_680A3;
    /* 6805E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 68062: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 68065: je 0x6808a */
    if (CC_E(fl)) goto L_6808A;
    /* 68067: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6806A: je 0x6808a */
    if (CC_E(fl)) goto L_6808A;
    /* 6806C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6806D: jne 0x680a3 */
    if (CC_NE(fl)) goto L_680A3;
    /* 6806F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 68070: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 68075: push 0x12f8bda7 */
    esp -= 4;
    P_U32(esp, 0) = 0x12F8BDA7u;
    /* 6807A: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6807F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 68081: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 68086: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 68087: ret 0x10 */
    goto Lret;
L_6808A: ;
    /* 6808A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6808C: mov byte ptr [0x4d577f], al */
    U8(0x004D577Fu, 0) = (uint8_t)(LO8(eax));
    /* 68091: mov byte ptr [0x4d5738], al */
    U8(0x004D5738u, 0) = (uint8_t)(LO8(eax));
    /* 68096: ret 0x10 */
    goto Lret;
L_68099: ;
    /* 68099: push 0x55a740 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A740u;
    /* 6809E: call 0x7ba20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007BA20)(P_U32(esp, 0));
    esp += 4;
L_680A3: ;
    /* 680A3: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
