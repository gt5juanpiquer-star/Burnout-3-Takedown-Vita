/* 0x001E0860 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E0860(uint32_t a_s0)
{
    XB_COV(4559);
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
L_1E0860: ;
    /* 1E0860: mov eax, dword ptr [0x41afc4] */
    eax = U32(0x0041AFC4u, 0);
    /* 1E0865: mov eax, dword ptr [eax + 0x759660] */
    eax = U32((eax + 0x759660u), 0);
    /* 1E086B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E086D: je 0x1e0888 */
    if (CC_E(fl)) goto L_1E0888;
    /* 1E086F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0870: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E0875: mov ecx, dword ptr [0x41afc4] */
    ecx = U32(0x0041AFC4u, 0);
    /* 1E087B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E087E: mov dword ptr [ecx + 0x759660], 0 */
    U32((ecx + 0x759660u), 0) = (uint32_t)(0x0u);
L_1E0888: ;
    /* 1E0888: dec dword ptr [0x41afc8] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041AFC8u, 0) = (uint32_t)(lf_dec(&fl, U32(0x0041AFC8u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1E088E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1E0892: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
