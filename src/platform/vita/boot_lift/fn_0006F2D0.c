/* 0x0006F2D0 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A72D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0006F2D0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1873);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_6F2D0: ;
    /* 6F2D0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F2D1: je 0x6f2d8 */
    if (CC_E(fl)) goto L_6F2D8;
    /* 6F2D3: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F2D6: jne 0x6f2ed */
    if (CC_NE(fl)) goto L_6F2ED;
L_6F2D8: ;
    /* 6F2D8: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 6F2DC: mov dword ptr [eax + 0x18], 0 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x0u);
    /* 6F2E3: mov eax, 0x564850 */
    eax = 0x564850u;
    /* 6F2E8: call 0xa72d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A72D0)(eax);
L_6F2ED: ;
    /* 6F2ED: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
