/* 0x0006F0A0 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00076020(void);
extern void fn_000FEB60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F0A0(uint32_t eax)
{
    XB_COV(1870);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_0006F0A0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_6F0A0: ;
    /* 6F0A0: mov dword ptr [eax + 0x18], 2 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x2u);
    /* 6F0A7: mov eax, dword ptr [0x57bff0] */
    eax = U32(0x0057BFF0u, 0);
    /* 6F0AC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F0AF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F0B0: je 0x6f0d6 */
    if (CC_E(fl)) goto L_6F0D6;
    /* 6F0B2: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F0B5: je 0x6f0d6 */
    if (CC_E(fl)) goto L_6F0D6;
    /* 6F0B7: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F0BA: je 0x6f0d6 */
    if (CC_E(fl)) goto L_6F0D6;
    /* 6F0BC: call 0xfeb60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEB60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6F0C1: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* 6F0C3: mov ebx, eax */
    ebx = eax;
    /* 6F0C5: mov eax, 2 */
    eax = 0x2u;
    /* 6F0CA: push 0x55a65c */
    esp -= 4;
    P_U32(esp, 0) = 0x55A65Cu;
    /* 6F0CF: call 0x76020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00076020)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F0D4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F0D5: ret  */
    goto Lret;
L_6F0D6: ;
    /* 6F0D6: call 0xfeb60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEB60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6F0DB: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* 6F0DD: mov ebx, eax */
    ebx = eax;
    /* 6F0DF: mov eax, 8 */
    eax = 0x8u;
    /* 6F0E4: push 0x55a65c */
    esp -= 4;
    P_U32(esp, 0) = 0x55A65Cu;
    /* 6F0E9: call 0x76020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00076020)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F0EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F0EF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
