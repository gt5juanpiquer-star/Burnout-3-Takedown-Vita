/* 0x00250D13 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F3AB(void);
extern void fn_00250C73(void);
extern void fn_00250CD3(void);
extern void fn_00250CF3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00250D13(uint32_t ecx)
{
    XB_COV(6798);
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
L_250D13: ;
    /* 250D13: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250D14: mov esi, ecx */
    esi = ecx;
    /* 250D16: call 0x250c73 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250C73)(ecx);
    /* 250D1B: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 250D1E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250D20: je 0x250d2d */
    if (CC_E(fl)) goto L_250D2D;
    /* 250D22: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 250D24: call 0x250cd3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250CD3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 250D29: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_250D2D: ;
    /* 250D2D: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 250D30: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250D32: je 0x250d3f */
    if (CC_E(fl)) goto L_250D3F;
    /* 250D34: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 250D36: call 0x250cf3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250CF3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 250D3B: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_250D3F: ;
    /* 250D3F: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 250D41: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250D44: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250D49: and dword ptr [esi + 0x20], 0 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250D4D: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 250D4F: push dword ptr [esi + 0x24] */
    { uint32_t lf_v = U32((esi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250D52: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250D57: and dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250D5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250D5C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
