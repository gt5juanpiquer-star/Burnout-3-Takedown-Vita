/* 0x00087DC0 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00087BF0(void);
extern void fn_000E58F0(void);
extern void fn_000E5DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00087DC0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2116);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_87DC0: ;
    /* 87DC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87DC1: mov ebx, eax */
    ebx = eax;
    /* 87DC3: mov eax, dword ptr [0x464048] */
    eax = U32(0x00464048u, 0);
    /* 87DC8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87DC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87DCA: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 87DCE: call 0x87bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00087BF0)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 87DD3: mov al, byte ptr [0x464109] */
    SET_LO8(eax, U8(0x00464109u, 0));
    /* 87DD8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87DDA: je 0x87df9 */
    if (CC_E(fl)) goto L_87DF9;
    /* 87DDC: mov edi, 0x556910 */
    edi = 0x556910u;
    /* 87DE1: call 0xe58f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E58F0)(edi);
    /* 87DE6: mov al, byte ptr [0x46410a] */
    SET_LO8(eax, U8(0x0046410Au, 0));
    /* 87DEB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87DED: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 87DEF: jne 0x87e29 */
    if (CC_NE(fl)) goto L_87E29;
    /* 87DF1: mov byte ptr [ebx + 0x4d], al */
    U8((ebx + 0x4Du), 0) = (uint8_t)(LO8(eax));
    /* 87DF4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87DF5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87DF6: ret 4 */
    goto Lret;
L_87DF9: ;
    /* 87DF9: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
    /* 87DFE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87E00: jne 0x87e1d */
    if (CC_NE(fl)) goto L_87E1D;
    /* 87E02: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* 87E07: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87E09: je 0x87e27 */
    if (CC_E(fl)) goto L_87E27;
    /* 87E0B: mov al, byte ptr [0x46410e] */
    SET_LO8(eax, U8(0x0046410Eu, 0));
    /* 87E10: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87E12: je 0x87e27 */
    if (CC_E(fl)) goto L_87E27;
    /* 87E14: mov al, byte ptr [0x464111] */
    SET_LO8(eax, U8(0x00464111u, 0));
    /* 87E19: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87E1B: jne 0x87e27 */
    if (CC_NE(fl)) goto L_87E27;
L_87E1D: ;
    /* 87E1D: mov eax, 0x556910 */
    eax = 0x556910u;
    /* 87E22: call 0xe5da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E5DA0)(eax);
L_87E27: ;
    /* 87E27: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_87E29: ;
    /* 87E29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87E2A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87E2B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
