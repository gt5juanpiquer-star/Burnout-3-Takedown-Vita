/* 0x0017BF00 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017B170(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0017BF00(uint32_t ecx)
{
    XB_COV(3592);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_17BF00: ;
    /* 17BF00: mov eax, dword ptr [ecx + 0x198] */
    eax = U32((ecx + 0x198u), 0);
    /* 17BF06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17BF08: je 0x17bf54 */
    if (CC_E(fl)) goto L_17BF54;
    /* 17BF0A: movss xmm0, dword ptr [ecx + 0x1d8] */
    xm0.u[0] = U32((ecx + 0x1D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BF12: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* 17BF19: jb 0x17bf54 */
    if (CC_B(fl)) goto L_17BF54;
    /* 17BF1B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BF1C: mov esi, dword ptr [eax*4 + 0x3b0788] */
    esi = U32((eax * 4 + 0x3B0788u), 0);
    /* 17BF23: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17BF28: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17BF2B: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 17BF2E: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17BF34: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
    /* 17BF3B: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17BF40: mov dword ptr [ecx + 0x114], 0 */
    U32((ecx + 0x114u), 0) = (uint32_t)(0x0u);
    /* 17BF4A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17BF4B: movss dword ptr [ecx + 0x1d8], xmm0 */
    U32((ecx + 0x1D8u), 0) = xm0.u[0];
    /* 17BF53: ret  */
    goto Lret;
L_17BF54: ;
    /* 17BF54: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17BF57: movss dword ptr [ecx + 0x1d8], xmm0 */
    U32((ecx + 0x1D8u), 0) = xm0.u[0];
    /* 17BF5F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
