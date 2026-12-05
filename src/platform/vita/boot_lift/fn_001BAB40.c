/* 0x001BAB40 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_00214150(void);
extern void fn_002143F0(void);
extern void fn_00216810(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BAB40(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3914);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1BAB40: ;
    /* 1BAB40: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1BAB43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB44: push 0x636f6e66 */
    esp -= 4;
    P_U32(esp, 0) = 0x636F6E66u;
    /* 1BAB49: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB4A: call 0x216810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216810)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BAB4F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1BAB53: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAB56: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 1BAB5B: mov esi, eax */
    esi = eax;
    /* 1BAB5D: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1BAB61: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB63: push 0x3b18c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B18C8u;
    /* 1BAB68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB69: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BAB6E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAB71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB72: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BAB77: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAB7A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1BAB7C: push 0x3b19bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19BCu;
    /* 1BAB81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB82: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BAB87: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAB8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB8B: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BAB90: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1BAB94: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAB97: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1BAB99: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BAB9A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
