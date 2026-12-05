#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00015560 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern void fn_001C9790(void);
extern void fn_001C9840(void);
extern void fn_001C99C0(void);
extern void fn_002CCCF1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00015560(uint32_t edi)
{
    XB_COV(1136);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_15560: ;
    /* 15560: cmp dword ptr [edi + 0x23c], 0x18 */
    (void)lf_sub(&fl, U32((edi + 0x23Cu), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 15567: je 0x155b1 */
    if (CC_E(fl)) goto L_155B1;
    /* 15569: mov eax, dword ptr [edi + 0x220] */
    eax = U32((edi + 0x220u), 0);
    /* 1556F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15570: lea esi, [edi + 0x1d0] */
    esi = (edi + 0x1D0u);
    /* 15576: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15577: call 0x2cccf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002CCCF1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 1557C: mov byte ptr [esi + 0x60], 1 */
    U8((esi + 0x60u), 0) = (uint8_t)(0x1u);
    /* 15580: mov al, byte ptr [edi + 0x231] */
    SET_LO8(eax, U8((edi + 0x231u), 0));
    /* 15586: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15588: jne 0x1559f */
    if (CC_NE(fl)) goto L_1559F;
    /* 1558A: lea ebx, [ebx] */
    ebx = (ebx);
L_15590: ;
    /* 15590: call 0x1c9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C9790)(esi);
    /* 15595: mov al, byte ptr [edi + 0x231] */
    SET_LO8(eax, U8((edi + 0x231u), 0));
    /* 1559B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1559D: je 0x15590 */
    if (CC_E(fl)) { extern void xk_espera_flag(void); xk_espera_flag(); goto L_15590; }      /* espera de una carga en segundo plano: se cede el turno al hilo que la hace */
L_1559F: ;
    /* 1559F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 155A0: call 0x1c9840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C9840)(P_U32(esp, 0));
    esp += 4;
    /* 155A5: lea esi, [edi + 0x264] */
    esi = (edi + 0x264u);
    /* 155AB: call 0x1c99c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C99C0)(esi);
    /* 155B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_155B1: ;
    /* 155B1: mov dword ptr [edi + 0x23c], 0x18 */
    U32((edi + 0x23Cu), 0) = (uint32_t)(0x18u);
    /* 155BB: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
