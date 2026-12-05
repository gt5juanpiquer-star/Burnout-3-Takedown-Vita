/* 0x00341CB6 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003415A0(void);
extern void fn_00341AC1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00341CB6(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8237);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_341CB6: ;
    /* 341CB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341CB7: mov esi, ecx */
    esi = ecx;
    /* 341CB9: jmp 0x341ccc */
    goto L_341CCC;
L_341CBB: ;
    /* 341CBB: mov ecx, esi */
    ecx = esi;
    /* 341CBD: call 0x3415a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003415A0)(ecx);
    /* 341CC2: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 341CC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341CC7: call 0x341ac1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341AC1)(ecx, P_U32(esp, 0));
    esp += 4;
L_341CCC: ;
    /* 341CCC: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 341CCF: jne 0x341cbb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_341CBB; }
    /* 341CD1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341CD2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
