/* 0x00141860 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00141860(uint32_t eax)
{
    XB_COV(3205);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_141860: ;
    /* 141860: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 141863: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141865: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141867: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14186C: push 0x3ca3d70a */
    esp -= 4;
    P_U32(esp, 0) = 0x3CA3D70Au;
    /* 141871: push 0x722fc1ff */
    esp -= 4;
    P_U32(esp, 0) = 0x722FC1FFu;
    /* 141876: push 0x9b963800 */
    esp -= 4;
    P_U32(esp, 0) = 0x9B963800u;
    /* 14187B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 141880: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
