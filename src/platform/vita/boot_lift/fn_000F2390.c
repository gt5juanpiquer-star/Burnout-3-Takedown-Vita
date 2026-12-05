/* 0x000F2390 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F1560(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000F2390(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(2899);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_F2390: ;
    /* F2390: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* F2392: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2393: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* F2396: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* F2399: mov byte ptr [esi + edx*8 + 4], cl */
    U8((esi + edx * 8 + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* F239D: mov ecx, dword ptr [eax + 0xa4] */
    ecx = U32((eax + 0xA4u), 0);
    /* F23A3: movss xmm5, dword ptr [eax + 0xbc] */
    xm5.u[0] = U32((eax + 0xBCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F23AB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F23AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F23AE: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* F23B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F23B2: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F23B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F23B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
