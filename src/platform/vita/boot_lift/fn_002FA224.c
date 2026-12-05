/* 0x002FA224 — elevado automáticamente de 34 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F799E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FA224(uint32_t ecx)
{
    XB_COV(7256);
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
L_2FA224: ;
    /* 2FA224: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA225: mov esi, ecx */
    esi = ecx;
    /* 2FA227: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 2FA22A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA22C: mov dword ptr [esi], 0x36c5e4 */
    U32((esi), 0) = (uint32_t)(0x36C5E4u);
    /* 2FA232: je 0x2fa23e */
    if (CC_E(fl)) goto L_2FA23E;
    /* 2FA234: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA235: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2FA23A: and dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FA23E: ;
    /* 2FA23E: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2FA241: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA244: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA245: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
