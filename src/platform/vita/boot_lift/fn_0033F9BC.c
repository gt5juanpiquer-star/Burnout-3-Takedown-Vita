/* 0x0033F9BC — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033F775(void);
extern void fn_003415A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033F9BC(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8196);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33F9BC: ;
    /* 33F9BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F9BD: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 33F9C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F9C2: mov edi, ecx */
    edi = ecx;
    /* 33F9C4: add esi, 0x2c */
    esi = lf_add(&fl, esi, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 33F9C7: jmp 0x33f9da */
    goto L_33F9DA;
L_33F9C9: ;
    /* 33F9C9: mov ecx, esi */
    ecx = esi;
    /* 33F9CB: call 0x3415a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003415A0)(ecx);
    /* 33F9D0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F9D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F9D3: mov ecx, edi */
    ecx = edi;
    /* 33F9D5: call 0x33f775 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033F775)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33F9DA: ;
    /* 33F9DA: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F9DD: jne 0x33f9c9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33F9C9; }
    /* 33F9DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F9E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F9E1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
