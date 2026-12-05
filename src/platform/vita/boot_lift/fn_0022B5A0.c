/* 0x0022B5A0 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00229870(void);
extern void fn_002298B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0022B5A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6139);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_22B5A0: ;
    /* 22B5A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B5A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B5A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B5A3: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 22B5A5: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 22B5A7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5A9: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22B5AE: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 22B5B2: mov esi, eax */
    esi = eax;
    /* 22B5B4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5B7: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5B9: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 22B5BB: jne 0x22b5c8 */
    if (CC_NE(fl)) goto L_22B5C8;
    /* 22B5BD: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 22B5BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B5C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22B5C1: mov eax, 1 */
    eax = 0x1u;
    /* 22B5C6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22B5C7: ret  */
    goto Lret;
L_22B5C8: ;
    /* 22B5C8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 22B5CC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 22B5CE: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5D1: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 22B5D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B5D4: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 22B5D7: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22B5DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5DF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5E1: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 22B5E4: jne 0x22b5fe */
    if (CC_NE(fl)) goto L_22B5FE;
    /* 22B5E6: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 22B5E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B5E9: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22B5EE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5F1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5F3: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 22B5F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B5F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22B5F7: mov eax, 1 */
    eax = 0x1u;
    /* 22B5FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22B5FD: ret  */
    goto Lret;
L_22B5FE: ;
    /* 22B5FE: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 22B600: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B601: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22B602: mov eax, ebx */
    eax = ebx;
    /* 22B604: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22B605: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
