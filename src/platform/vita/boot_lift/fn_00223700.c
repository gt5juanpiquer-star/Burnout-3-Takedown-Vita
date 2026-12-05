/* 0x00223700 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225900(void);
extern void fn_00225930(void);
extern void fn_00225990(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00223700(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5984);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_223700: ;
    /* 223700: lea eax, [esp - 0x54] */
    eax = (esp + 0xFFFFFFACu);
    /* 223704: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 223707: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223708: call 0x225900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225900)(P_U32(esp, 0));
    /* 22370D: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 223711: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 223715: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223716: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223717: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 22371B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22371C: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 223721: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* 223725: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 223727: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223728: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 22372C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22372D: call 0x225990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 223732: add esp, 0x70 */
    esp = lf_add(&fl, esp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 223735: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
