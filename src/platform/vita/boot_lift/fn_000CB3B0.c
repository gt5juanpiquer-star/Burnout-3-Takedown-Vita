/* 0x000CB3B0 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edx; /*HIDOUT*/
extern void fn_000CB3E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000CB3B0(uint32_t eax)
{
    XB_COV(2627);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = xb_ho_edx; /*HIDOUT*/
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_CB3B0: ;
    /* CB3B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB3B1: mov ebx, eax */
    ebx = eax;
    /* CB3B3: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* CB3B6: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* CB3B9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CB3BA: mov eax, edx */
    eax = edx;
    /* CB3BC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CB3BE: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* CB3C1: jl 0xcb3ca */
    if (CC_L(fl)) goto L_CB3CA;
    /* CB3C3: mov dword ptr [ebx + 0x18], 0 */
    U32((ebx + 0x18u), 0) = (uint32_t)(0x0u);
L_CB3CA: ;
    /* CB3CA: call 0xcb3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB3E0)(ebx);
    /* CB3CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CB3D0: ret  */
    goto Lret;
Lret:
    xb_ho_edx = edx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
