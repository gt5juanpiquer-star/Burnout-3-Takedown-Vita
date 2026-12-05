/* 0x001B3970 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B35B0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001B3970(uint32_t a_s0)
{
    XB_COV(3805);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B3970: ;
    /* 1B3970: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3971: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1B3975: mov eax, esi */
    eax = esi;
    /* 1B3977: call 0x1b35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B35B0)(eax);
    /* 1B397C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B397E: jne 0x1b3982 */
    if (CC_NE(fl)) goto L_1B3982;
    /* 1B3980: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B3981: ret  */
    goto Lret;
L_1B3982: ;
    /* 1B3982: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1B3984: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3985: mov ecx, eax */
    ecx = eax;
    /* 1B3987: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1B3989: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B398A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
