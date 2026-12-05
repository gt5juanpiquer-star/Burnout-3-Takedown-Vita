/* 0x0032B5B0 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00329DCB(void);
extern void fn_0032A7B9(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B5B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7826);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32B5B0: ;
    /* 32B5B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B5B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B5B2: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 32B5B6: cmp dword ptr [edi + 8], 0 */
    (void)lf_sub(&fl, U32((edi + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B5BA: mov ebx, ecx */
    ebx = ecx;
    /* 32B5BC: je 0x32b5cd */
    if (CC_E(fl)) goto L_32B5CD;
L_32B5BE: ;
    /* 32B5BE: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B5C2: mov ecx, ebx */
    ecx = ebx;
    /* 32B5C4: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B5C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B5CB: je 0x32b5be */
    if (CC_E(fl)) { XB_PUNTO(); goto L_32B5BE; }
L_32B5CD: ;
    /* 32B5CD: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 32B5D1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B5D3: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32B5D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B5D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B5D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B5D9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B5DB: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 32B5DD: call 0x329dcb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_00329DCB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32B5E2: call 0x32a7b9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A7B9)(ecx);
    /* 32B5E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B5E9: jl 0x32b5ee */
    if (CC_L(fl)) goto L_32B5EE;
    /* 32B5EB: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
L_32B5EE: ;
    /* 32B5EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B5EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B5F0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
