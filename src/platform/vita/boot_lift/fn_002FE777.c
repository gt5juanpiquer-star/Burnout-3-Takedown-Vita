/* 0x002FE777 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FDBBA(void);
extern void fn_002FDF70(void);
extern void fn_002FE0F2(void);
extern void fn_002FE2C1(void);
extern void fn_002FE3B5(void);
extern void fn_002FE482(void);
extern void fn_002FE6FA(void);
extern void fn_002FEB96(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FE777(uint32_t ecx, uint32_t ebx, uint32_t edi)
{
    XB_COV(7385);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FE777: ;
    /* 2FE777: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE778: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE779: mov esi, ecx */
    esi = ecx;
    /* 2FE77B: call 0x2fe6fa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002FE6FA)(ecx, ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4));
    /* 2FE780: mov ecx, esi */
    ecx = esi;
    /* 2FE782: call 0x2fe482 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE482)(ecx);
    /* 2FE787: mov edi, eax */
    edi = eax;
    /* 2FE789: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE78B: jl 0x2fe7de */
    if (CC_L(fl)) goto L_2FE7DE;
    /* 2FE78D: mov ecx, esi */
    ecx = esi;
    /* 2FE78F: call 0x2fe3b5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE3B5)(ecx);
    /* 2FE794: mov edi, eax */
    edi = eax;
    /* 2FE796: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE798: jl 0x2fe7de */
    if (CC_L(fl)) goto L_2FE7DE;
    /* 2FE79A: mov ecx, esi */
    ecx = esi;
    /* 2FE79C: call 0x2fdbba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002FDBBA)();
    /* 2FE7A1: mov edi, eax */
    edi = eax;
    /* 2FE7A3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE7A5: jl 0x2fe7de */
    if (CC_L(fl)) goto L_2FE7DE;
    /* 2FE7A7: mov ecx, esi */
    ecx = esi;
    /* 2FE7A9: call 0x2fdf70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FDF70)(ecx);
    /* 2FE7AE: mov edi, eax */
    edi = eax;
    /* 2FE7B0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE7B2: jl 0x2fe7de */
    if (CC_L(fl)) goto L_2FE7DE;
    /* 2FE7B4: mov ecx, esi */
    ecx = esi;
    /* 2FE7B6: call 0x2fe2c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE2C1)(ecx);
    /* 2FE7BB: mov edi, eax */
    edi = eax;
    /* 2FE7BD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE7BF: jl 0x2fe7de */
    if (CC_L(fl)) goto L_2FE7DE;
    /* 2FE7C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FE7C3: mov ecx, esi */
    ecx = esi;
    /* 2FE7C5: call 0x2fe0f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE0F2)(P_U32(esp, 0));
    esp += 4;
    /* 2FE7CA: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2FE7CD: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 2FE7CF: call 0x2feb96 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FEB96)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FE7D4: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2FE7D7: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 2FE7D9: call 0x2feb96 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FEB96)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FE7DE: ;
    /* 2FE7DE: mov eax, edi */
    eax = edi;
    /* 2FE7E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE7E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE7E2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
