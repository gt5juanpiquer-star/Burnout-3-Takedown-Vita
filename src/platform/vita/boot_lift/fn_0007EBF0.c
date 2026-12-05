/* 0x0007EBF0 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007EBF0(void)
{
    XB_COV(2021);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_7EBF0: ;
    /* 7EBF0: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7EBF5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EBF7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EBF8: je 0x7ec04 */
    if (CC_E(fl)) goto L_7EC04;
    /* 7EBFA: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7EBFF: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7EC04: ;
    /* 7EC04: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EC06: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EC08: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EC0A: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 7EC0C: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 7EC0E: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7EC13: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7EC18: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7EC1D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EC1F: je 0x7ec2b */
    if (CC_E(fl)) goto L_7EC2B;
    /* 7EC21: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7EC26: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7EC2B: ;
    /* 7EC2B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EC2D: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7EC32: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7EC37: mov edx, 3 */
    edx = 0x3u;
    /* 7EC3C: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7EC41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7EC42: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
