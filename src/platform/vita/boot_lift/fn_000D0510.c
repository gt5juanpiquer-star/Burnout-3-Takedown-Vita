/* 0x000D0510 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CF170(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D0510(uint32_t eax, uint32_t ecx)
{
    XB_COV(2681);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_D0510: ;
    /* D0510: mov dword ptr [ecx + 0x3208], eax */
    U32((ecx + 0x3208u), 0) = (uint32_t)(eax);
    /* D0516: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D0518: mov dl, byte ptr [ecx + 0x1b] */
    SET_LO8(edx, U8((ecx + 0x1Bu), 0));
    /* D051B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D051D: mov al, byte ptr [ecx + 0x1a] */
    SET_LO8(eax, U8((ecx + 0x1Au), 0));
    /* D0520: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0521: mov dl, byte ptr [ecx + 0x18] */
    SET_LO8(edx, U8((ecx + 0x18u), 0));
    /* D0524: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0525: mov al, byte ptr [ecx + 0x19] */
    SET_LO8(eax, U8((ecx + 0x19u), 0));
    /* D0528: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* D052A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D052B: call 0xcf170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF170)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* D0530: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
