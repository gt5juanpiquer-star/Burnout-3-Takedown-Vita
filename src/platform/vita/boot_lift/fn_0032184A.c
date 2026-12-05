/* 0x0032184A — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032B5B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032184A(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7690);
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
L_32184A: ;
    /* 32184A: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 32184E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321850: cmp dword ptr [edx + 0x58], eax */
    (void)lf_sub(&fl, U32((edx + 0x58u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321853: je 0x32186d */
    if (CC_E(fl)) goto L_32186D;
    /* 321855: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321856: push dword ptr [ecx + 0x14d8] */
    { uint32_t lf_v = U32((ecx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32185C: lea esi, [ecx + 0x14d4] */
    esi = (ecx + 0x14D4u);
    /* 321862: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321864: call 0x32b5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B5B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 321869: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32186C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_32186D: ;
    /* 32186D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
