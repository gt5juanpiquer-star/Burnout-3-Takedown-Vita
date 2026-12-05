/* 0x0006E550 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B32C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0006E550(uint32_t eax, uint32_t ecx)
{
    XB_COV(1851);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_6E550: ;
    /* 6E550: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6E551: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E552: je 0x6e559 */
    if (CC_E(fl)) goto L_6E559;
    /* 6E554: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E557: jmp 0x6e560 */
    goto L_6E560;
L_6E559: ;
    /* 6E559: cmp dword ptr [ecx + 0x88], 3 */
    (void)lf_sub(&fl, U32((ecx + 0x88u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_6E560: ;
    /* 6E560: jne 0x6e576 */
    if (CC_NE(fl)) goto L_6E576;
    /* 6E562: mov esi, 0x55ff9c */
    esi = 0x55FF9Cu;
    /* 6E567: mov dword ptr [ecx + 0x88], 1 */
    U32((ecx + 0x88u), 0) = (uint32_t)(0x1u);
    /* 6E571: call 0xb32c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B32C0)(esi);
L_6E576: ;
    /* 6E576: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6E577: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
