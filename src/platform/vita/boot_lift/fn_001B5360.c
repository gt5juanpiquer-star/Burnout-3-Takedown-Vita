/* 0x001B5360 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CFD4C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B5360(uint32_t eax)
{
    XB_COV(3847);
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
L_1B5360: ;
    /* 1B5360: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5361: mov ecx, dword ptr [eax + 0xbfc] */
    ecx = U32((eax + 0xBFCu), 0);
    /* 1B5367: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B5369: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B536B: add eax, 0xc08 */
    eax = lf_add(&fl, eax, 0xC08u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5370: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5371: mov dword ptr [esp + 0xc], 0x5c3a78 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x5C3A78u);
    /* 1B5379: mov dl, byte ptr [ecx + 4] */
    SET_LO8(edx, U8((ecx + 0x4u), 0));
    /* 1B537C: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1B5380: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5381: mov byte ptr [esp + 0x10], dl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 1B5385: call 0x1cfd4c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001CFD4C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 16;
    /* 1B538A: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B538C: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B538E: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5390: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B5391: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
