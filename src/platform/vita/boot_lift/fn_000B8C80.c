/* 0x000B8C80 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B9420(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B8C80(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2496);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B8C80: ;
    /* B8C80: cmp dword ptr [ecx + 0x7c], 7 */
    (void)lf_sub(&fl, U32((ecx + 0x7Cu), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* B8C84: je 0xb8c8f */
    if (CC_E(fl)) goto L_B8C8F;
    /* B8C86: cmp dword ptr [0x4d4604], 0x17 */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* B8C8D: jne 0xb8ca8 */
    if (CC_NE(fl)) goto L_B8CA8;
L_B8C8F: ;
    /* B8C8F: movss xmm0, dword ptr [ecx + 0x70] */
    xm0.u[0] = U32((ecx + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8C94: addss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x4u), 0);
    /* B8C9A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8C9B: mov edi, ecx */
    edi = ecx;
    /* B8C9D: movss dword ptr [ecx + 0x70], xmm0 */
    U32((ecx + 0x70u), 0) = xm0.u[0];
    /* B8CA2: call 0xb9420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B9420)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B8CA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_B8CA8: ;
    /* B8CA8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
