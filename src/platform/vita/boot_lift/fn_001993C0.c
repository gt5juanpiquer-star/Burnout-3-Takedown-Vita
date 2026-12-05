/* 0x001993C0 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00199590(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001993C0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3715);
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
L_1993C0: ;
    /* 1993C0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1993C3: mov dword ptr [eax + 0x148], ecx */
    U32((eax + 0x148u), 0) = (uint32_t)(ecx);
    /* 1993C9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1993CB: mov dword ptr [eax + 0x130], ecx */
    U32((eax + 0x130u), 0) = (uint32_t)(ecx);
    /* 1993D1: mov dword ptr [eax + 0x134], ecx */
    U32((eax + 0x134u), 0) = (uint32_t)(ecx);
    /* 1993D7: movss dword ptr [eax + 0x138], xmm0 */
    U32((eax + 0x138u), 0) = xm0.u[0];
    /* 1993DF: mov dword ptr [eax + 0x13c], ecx */
    U32((eax + 0x13Cu), 0) = (uint32_t)(ecx);
    /* 1993E5: mov byte ptr [eax + 0x10], cl */
    U8((eax + 0x10u), 0) = (uint8_t)(LO8(ecx));
    /* 1993E8: mov byte ptr [eax + 0x11], cl */
    U8((eax + 0x11u), 0) = (uint8_t)(LO8(ecx));
    /* 1993EB: mov dword ptr [eax + 0x14c], 0xc4 */
    U32((eax + 0x14Cu), 0) = (uint32_t)(0xC4u);
    /* 1993F5: mov dword ptr [eax + 0x150], ecx */
    U32((eax + 0x150u), 0) = (uint32_t)(ecx);
    /* 1993FB: call 0x199590 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_00199590)(eax);      /* EAXT: fn_00199590 no escribe EAX en x86 (17-nov) */
    /* 199400: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 199408: mov dword ptr [eax + 0x140], 0xd1 */
    U32((eax + 0x140u), 0) = (uint32_t)(0xD1u);
    /* 199412: movss dword ptr [eax + 0x144], xmm0 */
    U32((eax + 0x144u), 0) = xm0.u[0];
    /* 19941A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
