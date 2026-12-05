/* 0x001F9F90 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001F8EA0(void);
extern void fn_001F91B0(void);
extern void fn_001F9D00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F9F90(void)
{
    XB_COV(5060);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1F9F90: ;
    /* 1F9F90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9F91: push 0x3080f */
    esp -= 4;
    P_U32(esp, 0) = 0x3080Fu;
    /* 1F9F96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9F98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9F9A: push 0x41baa0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BAA0u;
    /* 1F9F9F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9FA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9FA3: push 0x36edc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EDC8u;
    /* 1F9FA8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9FAA: call 0x1f8ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8EA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F9FAF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9FB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9FB3: call 0x1f91b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F91B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F9FB8: mov esi, eax */
    esi = eax;
    /* 1F9FBA: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9FBD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9FBF: jne 0x1f9fc3 */
    if (CC_NE(fl)) goto L_1F9FC3;
    /* 1F9FC1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F9FC2: ret  */
    goto Lret;
L_1F9FC3: ;
    /* 1F9FC3: call 0x1f9d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F9D00)(esi);
    /* 1F9FC8: mov eax, esi */
    eax = esi;
    /* 1F9FCA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F9FCB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
