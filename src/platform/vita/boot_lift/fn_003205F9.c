/* 0x003205F9 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003205F9(uint32_t ecx)
{
    XB_COV(7667);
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
L_3205F9: ;
    /* 3205F9: cmp dword ptr [ecx + 4], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3205FD: jne 0x32060f */
    if (CC_NE(fl)) goto L_32060F;
    /* 3205FF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 320601: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320603: je 0x32060f */
    if (CC_E(fl)) goto L_32060F;
    /* 320605: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 320608: mov dword ptr [ecx + 8], 7 */
    U32((ecx + 0x8u), 0) = (uint32_t)(0x7u);
L_32060F: ;
    /* 32060F: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 320612: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 320614: je 0x32061e */
    if (CC_E(fl)) goto L_32061E;
    /* 320616: push dword ptr [ecx + 8] */
    { uint32_t lf_v = U32((ecx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320619: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_32061E: ;
    /* 32061E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
