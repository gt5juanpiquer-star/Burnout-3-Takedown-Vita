/* 0x003441ED — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341AC1(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003441ED(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8294);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3441ED: ;
    /* 3441ED: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3441F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3441F3: je 0x34420e */
    if (CC_E(fl)) goto L_34420E;
    /* 3441F5: cmp dword ptr [eax + 0x14], 0 */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3441F9: je 0x344208 */
    if (CC_E(fl)) goto L_344208;
    /* 3441FB: and dword ptr [eax + 0x18], 0 */
    U32((eax + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3441FF: mov dword ptr [eax + 0x10], 0x341ac1 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x341AC1u);
    /* 344206: jmp 0x34420e */
    goto L_34420E;
L_344208: ;
    /* 344208: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344209: call 0x341ac1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341AC1)(ecx, P_U32(esp, 0));
    esp += 4;
L_34420E: ;
    /* 34420E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
