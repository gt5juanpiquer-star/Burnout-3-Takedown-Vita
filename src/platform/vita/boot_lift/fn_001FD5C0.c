/* 0x001FD5C0 — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FD190(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FD5C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5186);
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1FD5C0: ;
    /* 1FD5C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1FD5C4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1FD5C8: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1FD5CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD5CD: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 1FD5D1: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 1FD5D3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1FD5D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD5D8: mov dword ptr [edi + 0x50], ecx */
    U32((edi + 0x50u), 0) = (uint32_t)(ecx);
    /* 1FD5DB: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1FD5DF: push 0x1fd470 */
    esp -= 4;
    P_U32(esp, 0) = 0x1FD470u;
    /* 1FD5E4: mov dword ptr [edi + 0x54], eax */
    U32((edi + 0x54u), 0) = (uint32_t)(eax);
    /* 1FD5E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD5E8: mov eax, 0xc */
    eax = 0xCu;
    /* 1FD5ED: mov dword ptr [edi + 0x58], 0 */
    U32((edi + 0x58u), 0) = (uint32_t)(0x0u);
    /* 1FD5F4: mov dword ptr [edi + 0x48], edx */
    U32((edi + 0x48u), 0) = (uint32_t)(edx);
    /* 1FD5F7: mov dword ptr [edi + 0x4c], ecx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1FD5FA: mov dword ptr [edi + 0x44], 2 */
    U32((edi + 0x44u), 0) = (uint32_t)(0x2u);
    /* 1FD601: call 0x1fd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FD190)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FD606: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD609: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD60A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
