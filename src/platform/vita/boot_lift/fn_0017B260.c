/* 0x0017B260 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_000FF560(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_0017B260(uint32_t esi)
{
    XB_COV(3584);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_17B260: ;
    /* 17B260: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 17B263: mov eax, 0x40ac90 */
    eax = 0x40AC90u;
    /* 17B268: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 17B26D: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B275: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17B278: jbe 0x17b280 */
    if (CC_BE(fl)) goto L_17B280;
    /* 17B27A: mov eax, 1 */
    eax = 0x1u;
    /* 17B27F: ret  */
    goto Lret;
L_17B280: ;
    /* 17B280: comiss xmm0, dword ptr [0x396114] */
    lf_comiss(&fl, xm0.f[0], F32(0x00396114u, 0));
    /* 17B287: jbe 0x17b28f */
    if (CC_BE(fl)) goto L_17B28F;
    /* 17B289: mov eax, 2 */
    eax = 0x2u;
    /* 17B28E: ret  */
    goto Lret;
L_17B28F: ;
    /* 17B28F: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 17B292: mov eax, 0x40ac90 */
    eax = 0x40AC90u;
    /* 17B297: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 17B29C: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B2A4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17B2A7: jbe 0x17b2af */
    if (CC_BE(fl)) goto L_17B2AF;
    /* 17B2A9: mov eax, 3 */
    eax = 0x3u;
    /* 17B2AE: ret  */
    goto Lret;
L_17B2AF: ;
    /* 17B2AF: comiss xmm0, dword ptr [0x396114] */
    lf_comiss(&fl, xm0.f[0], F32(0x00396114u, 0));
    /* 17B2B6: jbe 0x17b2be */
    if (CC_BE(fl)) goto L_17B2BE;
    /* 17B2B8: mov eax, 4 */
    eax = 0x4u;
    /* 17B2BD: ret  */
    goto Lret;
L_17B2BE: ;
    /* 17B2BE: mov ecx, esi */
    ecx = esi;
    /* 17B2C0: mov eax, 0x40ac90 */
    eax = 0x40AC90u;
    /* 17B2C5: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 17B2CA: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B2D2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17B2D5: jbe 0x17b2dd */
    if (CC_BE(fl)) goto L_17B2DD;
    /* 17B2D7: mov eax, 6 */
    eax = 0x6u;
    /* 17B2DC: ret  */
    goto Lret;
L_17B2DD: ;
    /* 17B2DD: comiss xmm0, dword ptr [0x396114] */
    lf_comiss(&fl, xm0.f[0], F32(0x00396114u, 0));
    /* 17B2E4: jbe 0x17b2ec */
    if (CC_BE(fl)) goto L_17B2EC;
    /* 17B2E6: mov eax, 5 */
    eax = 0x5u;
    /* 17B2EB: ret  */
    goto Lret;
L_17B2EC: ;
    /* 17B2EC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17B2EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
