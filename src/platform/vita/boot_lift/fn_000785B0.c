/* 0x000785B0 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000783A0(void);
extern void fn_00078430(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000785B0(uint32_t ecx)
{
    XB_COV(1970);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_785B0: ;
    /* 785B0: mov eax, ecx */
    eax = ecx;
    /* 785B2: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 785B9: jne 0x785d0 */
    if (CC_NE(fl)) goto L_785D0;
    /* 785BB: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 785BE: sub edx, 0 */
    edx = lf_sub(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 785C1: je 0x785cb */
    if (CC_E(fl)) goto L_785CB;
    /* 785C3: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 785C4: jne 0x785d0 */
    if (CC_NE(fl)) goto L_785D0;
    /* 785C6: jmp 0x78430 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00078430)(eax);
    esp -= 4;
    goto Lret;
L_785CB: ;
    /* 785CB: jmp 0x783a0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000783A0)();
    esp -= 4;
    goto Lret;
L_785D0: ;
    /* 785D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
