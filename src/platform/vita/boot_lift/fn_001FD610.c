/* 0x001FD610 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FD190(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FD610(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5187);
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
L_1FD610: ;
    /* 1FD610: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1FD614: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1FD618: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1FD61C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD61D: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 1FD621: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD622: mov dword ptr [edi + 0x48], eax */
    U32((edi + 0x48u), 0) = (uint32_t)(eax);
    /* 1FD625: push 0x1fd470 */
    esp -= 4;
    P_U32(esp, 0) = 0x1FD470u;
    /* 1FD62A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD62B: mov eax, 0xc */
    eax = 0xCu;
    /* 1FD630: mov dword ptr [edi + 0x4c], ecx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1FD633: mov dword ptr [edi + 0x44], 3 */
    U32((edi + 0x44u), 0) = (uint32_t)(0x3u);
    /* 1FD63A: call 0x1fd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FD190)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FD63F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD642: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD643: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
