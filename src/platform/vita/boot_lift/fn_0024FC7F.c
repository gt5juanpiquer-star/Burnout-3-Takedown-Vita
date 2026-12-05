/* 0x0024FC7F — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F3AB(void);
extern void fn_0024F683(void);
extern void fn_0024FB86(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024FC7F(uint32_t ecx)
{
    XB_COV(6754);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_24FC7F: ;
    /* 24FC7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC80: mov esi, ecx */
    esi = ecx;
    /* 24FC82: call 0x24f683 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F683)(ecx);
    /* 24FC87: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 24FC8A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC8C: je 0x24fc99 */
    if (CC_E(fl)) goto L_24FC99;
    /* 24FC8E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24FC90: call 0x24fb86 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024FB86)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24FC95: and dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24FC99: ;
    /* 24FC99: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FC9B: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC9E: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FCA3: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24FCA7: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FCA9: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCAC: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FCB1: and dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24FCB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FCB6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
