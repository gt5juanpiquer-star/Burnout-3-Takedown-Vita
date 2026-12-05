/* 0x001BE150 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BE170(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001BE150(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3990);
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1BE150: ;
    /* 1BE150: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE151: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1BE155: cmp dword ptr [esi], 0x61646d6e */
    (void)lf_sub(&fl, U32((esi), 0), 0x61646D6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE15B: jne 0x1be162 */
    if (CC_NE(fl)) goto L_1BE162;
    /* 1BE15D: call 0x1be170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BE170)(esi);
L_1BE162: ;
    /* 1BE162: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BE163: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
