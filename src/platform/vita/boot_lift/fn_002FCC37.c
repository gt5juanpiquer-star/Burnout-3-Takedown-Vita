/* 0x002FCC37 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCB59(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FCC37(uint32_t ecx)
{
    XB_COV(7335);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2FCC37: ;
    /* 2FCC37: test byte ptr [ecx + 0x12], 1 */
    (void)lf_logic(&fl, U8((ecx + 0x12u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FCC3B: je 0x2fcc4a */
    if (CC_E(fl)) goto L_2FCC4A;
    /* 2FCC3D: test word ptr [ecx + 0x12], 0x8002 */
    (void)lf_logic(&fl, U16((ecx + 0x12u), 0) & 0x8002u, 0xFFFFu, 0x8000u);
    /* 2FCC43: jne 0x2fcc51 */
    if (CC_NE(fl)) goto L_2FCC51;
    /* 2FCC45: jmp 0x2fcb59 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCB59)(ecx);
    esp -= 4;
    goto Lret;
L_2FCC4A: ;
    /* 2FCC4A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FCC4C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FCC4E: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x20u), 0))(P_U32(esp, 0));
    esp += 4;
L_2FCC51: ;
    /* 2FCC51: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
