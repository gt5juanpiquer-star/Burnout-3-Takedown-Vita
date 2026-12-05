/* 0x001DDB70 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001D8130(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DDB70(void)
{
    XB_COV(4505);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1DDB70: ;
    /* 1DDB70: mov ecx, dword ptr [0x41af14] */
    ecx = U32(0x0041AF14u, 0);
    /* 1DDB76: mov eax, dword ptr [0x7595a8] */
    eax = U32(0x007595A8u, 0);
    /* 1DDB7B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DDB7D: mov ecx, dword ptr [0x7595ac] */
    ecx = U32(0x007595ACu, 0);
    /* 1DDB83: jne 0x1ddb8d */
    if (CC_NE(fl)) goto L_1DDB8D;
    /* 1DDB85: cmp ecx, dword ptr [0x41af18] */
    (void)lf_sub(&fl, ecx, U32(0x0041AF18u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DDB8B: je 0x1ddba2 */
    if (CC_E(fl)) goto L_1DDBA2;
L_1DDB8D: ;
    /* 1DDB8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDB8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DDB8F: mov dword ptr [0x41af14], eax */
    U32(0x0041AF14u, 0) = (uint32_t)(eax);
    /* 1DDB94: mov dword ptr [0x41af18], ecx */
    U32(0x0041AF18u, 0) = (uint32_t)(ecx);
    /* 1DDB9A: call 0x1d8130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D8130)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DDB9F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1DDBA2: ;
    /* 1DDBA2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
