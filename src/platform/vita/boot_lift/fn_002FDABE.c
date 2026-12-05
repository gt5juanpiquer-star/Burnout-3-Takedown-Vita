/* 0x002FDABE — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FDA45(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FDABE(uint32_t a_s0)
{
    XB_COV(7363);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FDABE: ;
    /* 2FDABE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDABF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDAC1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDAC3: push 0x7fa49bca */
    esp -= 4;
    P_U32(esp, 0) = 0x7FA49BCAu;
    /* 2FDAC8: push 0x49de12ba */
    esp -= 4;
    P_U32(esp, 0) = 0x49DE12BAu;
    /* 2FDACD: call 0x2fda45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FDA45)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FDAD2: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 2FDAD4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2FDAD5: ;
    /* 2FDAD5: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2FDAD7: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDADB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDADD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDADF: call 0x2fda45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FDA45)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FDAE4: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDAE5: jne 0x2fdad5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FDAD5; }
    /* 2FDAE7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FDAE8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
