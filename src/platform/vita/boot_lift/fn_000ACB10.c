/* 0x000ACB10 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_000AC200(void);
extern void fn_00141780(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000ACB10(uint32_t a_s0)
{
    XB_COV(2401);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_ACB10: ;
    /* ACB10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACB11: cmp byte ptr [0x5511f4], 2 */
    (void)lf_sub(&fl, U8(0x005511F4u, 0), 0x2u, 0xFFu, 0x80u);
    /* ACB18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACB19: jne 0xacb3e */
    if (CC_NE(fl)) goto L_ACB3E;
    /* ACB1B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ACB1D: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* ACB22: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* ACB27: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACB29: je 0xacb3e */
    if (CC_E(fl)) goto L_ACB3E;
    /* ACB2B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* ACB2F: call 0xac200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC200)(eax);
    /* ACB34: mov eax, 0x411930 */
    eax = 0x411930u;
    /* ACB39: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
L_ACB3E: ;
    /* ACB3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACB3F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ACB40: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
