/* 0x001BEA40 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BE760(void);
extern void fn_00211930(void);
extern void fn_00212080(void);
extern void fn_002122A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BEA40(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4006);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1BEA40: ;
    /* 1BEA40: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 1BEA46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEA47: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEA48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEA49: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BEA4E: mov edi, eax */
    edi = eax;
    /* 1BEA50: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEA53: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEA55: jne 0x1bea60 */
    if (CC_NE(fl)) goto L_1BEA60;
    /* 1BEA57: mov eax, 5 */
    eax = 0x5u;
    /* 1BEA5C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BEA5D: ret 8 */
    goto Lret;
L_1BEA60: ;
    /* 1BEA60: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 1BEA66: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1BEA6A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1BEA6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEA6F: push 0x1beb00 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BEB00u;
    /* 1BEA74: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BEA76: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEA77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEA78: mov dword ptr [esi + 0x108], ecx */
    U32((esi + 0x108u), 0) = (uint32_t)(ecx);
    /* 1BEA7E: mov dword ptr [esi + 0x10c], edx */
    U32((esi + 0x10Cu), 0) = (uint32_t)(edx);
    /* 1BEA84: call 0x2122a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002122A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1BEA89: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BEA8B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BEA8D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEA8E: call 0x212080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00212080)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BEA93: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEA96: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1BEA9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BEA9C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
