/* 0x0018CB70 — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00053F20(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0018CB70(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3635);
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
L_18CB70: ;
    /* 18CB70: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18CB73: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18CB7B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CB7C: mov edi, dword ptr [ecx + 0x27d0] */
    edi = U32((ecx + 0x27D0u), 0);
    /* 18CB82: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18CB85: add edi, 0x54fcc0 */
    edi = lf_add(&fl, edi, 0x54FCC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CB8B: mov eax, 2 */
    eax = 0x2u;
    /* 18CB90: mov byte ptr [ecx + 0x19ab], 0 */
    U8((ecx + 0x19ABu), 0) = (uint8_t)(0x0u);
    /* 18CB97: movss dword ptr [ecx + 0x54], xmm0 */
    U32((ecx + 0x54u), 0) = xm0.u[0];
    /* 18CB9C: movss dword ptr [ecx + 0x58], xmm1 */
    U32((ecx + 0x58u), 0) = xm1.u[0];
    /* 18CBA1: movss dword ptr [ecx + 0x5c], xmm0 */
    U32((ecx + 0x5Cu), 0) = xm0.u[0];
    /* 18CBA6: movss dword ptr [ecx + 0x60], xmm1 */
    U32((ecx + 0x60u), 0) = xm1.u[0];
    /* 18CBAB: mov byte ptr [ecx + 0x18fa], 1 */
    U8((ecx + 0x18FAu), 0) = (uint8_t)(0x1u);
    /* 18CBB2: call 0x53f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00053F20)(eax, edi);
    /* 18CBB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18CBB8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
