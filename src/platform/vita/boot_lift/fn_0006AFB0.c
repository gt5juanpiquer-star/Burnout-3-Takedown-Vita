/* 0x0006AFB0 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008A0B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0006AFB0(uint32_t esi)
{
    XB_COV(1805);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_6AFB0: ;
    /* 6AFB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AFB1: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 6AFB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6AFB6: push 0x55a46c */
    esp -= 4;
    P_U32(esp, 0) = 0x55A46Cu;
    /* 6AFBB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6AFBD: jne 0x6afcd */
    if (CC_NE(fl)) goto L_6AFCD;
    /* 6AFBF: call 0x8a0b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008A0B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6AFC4: mov dword ptr [esi + 0x18], 2 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2u);
    /* 6AFCB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6AFCC: ret  */
    goto Lret;
L_6AFCD: ;
    /* 6AFCD: call 0x8a0b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008A0B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6AFD2: mov dword ptr [esi + 0x18], 3 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x3u);
    /* 6AFD9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6AFDA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
