/* 0x0006E8E0 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00076020(void);
extern void fn_000FEB60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006E8E0(uint32_t eax)
{
    XB_COV(1858);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 4;
    P_U32(esp, 0) = 0;
L_6E8E0: ;
    /* 6E8E0: mov dword ptr [eax + 0x88], 6 */
    U32((eax + 0x88u), 0) = (uint32_t)(0x6u);
    /* 6E8EA: mov eax, dword ptr [0x57bff0] */
    eax = U32(0x0057BFF0u, 0);
    /* 6E8EF: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E8F2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E8F3: je 0x6e91e */
    if (CC_E(fl)) goto L_6E91E;
    /* 6E8F5: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E8F8: je 0x6e91e */
    if (CC_E(fl)) goto L_6E91E;
    /* 6E8FA: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E8FD: je 0x6e91e */
    if (CC_E(fl)) goto L_6E91E;
    /* 6E8FF: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E902: je 0x6e91e */
    if (CC_E(fl)) goto L_6E91E;
    /* 6E904: call 0xfeb60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEB60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6E909: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* 6E90B: mov ebx, eax */
    ebx = eax;
    /* 6E90D: mov eax, 2 */
    eax = 0x2u;
    /* 6E912: push 0x55a65c */
    esp -= 4;
    P_U32(esp, 0) = 0x55A65Cu;
    /* 6E917: call 0x76020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00076020)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6E91C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E91D: ret  */
    goto Lret;
L_6E91E: ;
    /* 6E91E: call 0xfeb60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEB60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6E923: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* 6E925: mov ebx, eax */
    ebx = eax;
    /* 6E927: mov eax, 8 */
    eax = 0x8u;
    /* 6E92C: push 0x55a65c */
    esp -= 4;
    P_U32(esp, 0) = 0x55A65Cu;
    /* 6E931: call 0x76020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00076020)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6E936: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E937: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
