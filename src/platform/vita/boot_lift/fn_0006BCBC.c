/* 0x0006BCBC — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: caseD_8 [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_0006BBC9(void);
extern void fn_0006BCAA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006BCBC(uint32_t ebx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1822);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 80 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_6BCBC: ;
    /* 6BCBC: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 6BCC1: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 6BCC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6BCC8: je 0x6bcaa */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006BCAA)(esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    esp -= 4;
    goto Lret;
    }
    /* 6BCCA: cmp byte ptr [0x5a3b09], bl */
    (void)lf_sub(&fl, U8(0x005A3B09u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6BCD0: jne 0x6bcaa */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006BCAA)(esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    esp -= 4;
    goto Lret;
    }
    /* 6BCD2: mov byte ptr [esi + 0x1c], 1 */
    U8((esi + 0x1Cu), 0) = (uint8_t)(0x1u);
    /* 6BCD6: jmp 0x6bbc9 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0006BBC9)(ebx, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
