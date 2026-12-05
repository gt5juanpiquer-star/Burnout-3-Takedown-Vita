/* 0x00333C78 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003210C1(void);
extern void fn_003210E7(void);
extern void fn_00336071(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00333C78(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7968);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_333C78: ;
    /* 333C78: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333C79: mov ebp, esp */
    ebp = esp;
    /* 333C7B: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 333C7F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333C82: jne 0x333c8b */
    if (CC_NE(fl)) goto L_333C8B;
    /* 333C84: call 0x3210c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003210C1)(P_U32(esp, 0));
    esp += 4;
    /* 333C89: jmp 0x333c9d */
    goto L_333C9D;
L_333C8B: ;
    /* 333C8B: cmp dword ptr [ebp + 8], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 333C8F: jne 0x333c98 */
    if (CC_NE(fl)) goto L_333C98;
    /* 333C91: call 0x3210e7 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_003210E7)(P_U32(esp, 0)); esp += 4;
    /* 333C96: jmp 0x333c9d */
    goto L_333C9D;
L_333C98: ;
    /* 333C98: call 0x336071 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00336071)(P_U32(esp, 0)); esp += 4;
L_333C9D: ;
    /* 333C9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 333C9E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
