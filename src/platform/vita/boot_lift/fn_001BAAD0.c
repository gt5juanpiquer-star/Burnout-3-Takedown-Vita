/* 0x001BAAD0 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_002143F0(void);
extern void fn_00216810(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BAAD0(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3913);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1BAAD0: ;
    /* 1BAAD0: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1BAAD3: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAAD9: push 0x636f6e66 */
    esp -= 4;
    P_U32(esp, 0) = 0x636F6E66u;
    /* 1BAADE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAADF: call 0x216810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216810)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BAAE4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAAE7: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 1BAAEC: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1BAAF1: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1BAAF5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAAF6: push 0x3b18d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B18D8u;
    /* 1BAAFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAAFC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BAB01: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAB04: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB05: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BAB0A: mov edx, dword ptr [esi + 0x4b8] */
    edx = U32((esi + 0x4B8u), 0);
    /* 1BAB10: mov ecx, dword ptr [esp + 0x98] */
    ecx = P_U32((esp + 0x98u), 0);
    /* 1BAB17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB18: mov edx, dword ptr [esp + 0x98] */
    edx = P_U32((esp + 0x98u), 0);
    /* 1BAB1F: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1BAB23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB24: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BAB26: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1BAB2B: add esp, 0xa0 */
    esp = lf_add(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BAB31: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
