/* 0x001DD3A0 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DD3A0(uint32_t a_s0)
{
    XB_COV(4485);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1DD3A0: ;
    /* 1DD3A0: mov eax, dword ptr [0x41aec4] */
    eax = U32(0x0041AEC4u, 0);
    /* 1DD3A5: mov eax, dword ptr [eax + 0x759660] */
    eax = U32((eax + 0x759660u), 0);
    /* 1DD3AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD3AD: je 0x1dd3c8 */
    if (CC_E(fl)) goto L_1DD3C8;
    /* 1DD3AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD3B0: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1DD3B5: mov ecx, dword ptr [0x41aec4] */
    ecx = U32(0x0041AEC4u, 0);
    /* 1DD3BB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD3BE: mov dword ptr [ecx + 0x759660], 0 */
    U32((ecx + 0x759660u), 0) = (uint32_t)(0x0u);
L_1DD3C8: ;
    /* 1DD3C8: dec dword ptr [0x41aec8] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041AEC8u, 0) = (uint32_t)(lf_dec(&fl, U32(0x0041AEC8u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1DD3CE: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1DD3D2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
