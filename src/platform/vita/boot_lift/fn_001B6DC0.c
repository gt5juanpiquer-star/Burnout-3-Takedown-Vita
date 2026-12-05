/* 0x001B6DC0 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000FC1D0(void);
extern void fn_001B6F60(void);
extern void fn_001B7070(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001B6DC0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3866);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1B6DC0: ;
    /* 1B6DC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6DC1: mov esi, ecx */
    esi = ecx;
    /* 1B6DC3: mov ecx, dword ptr [esi + 0x524] */
    ecx = U32((esi + 0x524u), 0);
    /* 1B6DC9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6DCB: jne 0x1b6e07 */
    if (CC_NE(fl)) goto L_1B6E07;
    /* 1B6DCD: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1B6DD1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6DD2: mov dword ptr [esi + 0x524], eax */
    U32((esi + 0x524u), 0) = (uint32_t)(eax);
    /* 1B6DD8: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1B6DDA: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6DDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6DDE: lea edi, [esi + 0x55c] */
    edi = (esi + 0x55Cu);
    /* 1B6DE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6DE5: mov dword ptr [esi + 0x528], ecx */
    U32((esi + 0x528u), 0) = (uint32_t)(ecx);
    /* 1B6DEB: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B6DF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6DF1: call 0xfc1d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FC1D0)(P_U32(esp, 0));
    /* 1B6DF6: mov dword ptr [esi + 0x56c], eax */
    U32((esi + 0x56Cu), 0) = (uint32_t)(eax);
    /* 1B6DFC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6DFF: mov eax, esi */
    eax = esi;
    /* 1B6E01: call 0x1b6f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B6F60)(eax);
    /* 1B6E06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1B6E07: ;
    /* 1B6E07: mov edx, dword ptr [esi + 0x528] */
    edx = U32((esi + 0x528u), 0);
    /* 1B6E0D: mov eax, dword ptr [esi + 0x524] */
    eax = U32((esi + 0x524u), 0);
    /* 1B6E13: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6E14: mov byte ptr [esi + 0xac2], 0 */
    U8((esi + 0xAC2u), 0) = (uint8_t)(0x0u);
    /* 1B6E1B: call 0x1b7070 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_001B7070)(eax, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* 1B6E20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B6E21: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
