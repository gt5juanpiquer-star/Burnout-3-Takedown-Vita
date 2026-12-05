#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x002444FA — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _heap_alloc [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4436(void);
extern void fn_001D5AC7(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002444FA(uint32_t a_s0)
{
    XB_COV(6368);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2444FA: ;
    /* 2444FA: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2444FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244500: jne 0x244503 */
    if (CC_NE(fl)) goto L_244503;
    /* 244502: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_244503: ;
    /* 244503: cmp dword ptr [0x76bce0], 1 */
    (void)lf_sub(&fl, U32(0x0076BCE0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24450A: je 0x244512 */
    if (CC_E(fl)) goto L_244512;
    /* 24450C: add eax, 0xf */
    eax = lf_add(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24450F: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
L_244512: ;
    /* 244512: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244513: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 244515: call 0x1d4436 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D4436)();
    /* 24451A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24451B: call 0x1d5ac7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D5AC7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 244520: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
