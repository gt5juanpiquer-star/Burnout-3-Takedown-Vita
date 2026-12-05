/* 0x00223740 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00227120(void);
extern void fn_00227160(void);
extern void fn_00227220(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00223740(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5985);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1520), esp;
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
    esp = lf_base + 1520 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_223740: ;
    /* 223740: lea eax, [esp - 0x5c] */
    eax = (esp + 0xFFFFFFA4u);
    /* 223744: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 223747: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223748: call 0x227120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00227120)(P_U32(esp, 0));
    /* 22374D: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 223751: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 223755: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223756: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223757: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 22375B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22375C: call 0x227160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00227160)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 223761: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 223765: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 223767: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223768: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 22376C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22376D: call 0x227220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00227220)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 223772: add esp, 0x78 */
    esp = lf_add(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 223775: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
