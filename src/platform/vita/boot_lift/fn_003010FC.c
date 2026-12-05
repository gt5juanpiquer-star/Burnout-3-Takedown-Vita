/* 0x003010FC — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D19DA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003010FC(uint32_t ecx)
{
    XB_COV(7425);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_3010FC: ;
    /* 3010FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3010FD: lea esi, [ecx + 0xb4] */
    esi = (ecx + 0xB4u);
    /* 301103: jmp 0x30110c */
    goto L_30110C;
L_301105: ;
    /* 301105: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 301107: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
L_30110C: ;
    /* 30110C: cmp dword ptr [esi], esi */
    (void)lf_sub(&fl, U32((esi), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30110E: jne 0x301105 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_301105; }
    /* 301110: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301111: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
