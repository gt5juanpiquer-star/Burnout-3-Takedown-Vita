/* 0x0036925B — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0036916E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0036925B(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(8771);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_36925B: ;
    /* 36925B: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 36925F: cmp word ptr [eax + 0x20], 3 */
    (void)lf_sub(&fl, U16((eax + 0x20u), 0), 0x3u, 0xFFFFu, 0x8000u);
    /* 369264: jbe 0x36926d */
    if (CC_BE(fl)) goto L_36926D;
    /* 369266: mov eax, 0x80000500 */
    eax = 0x80000500u;
    /* 36926B: jmp 0x36928b */
    goto L_36928B;
L_36926D: ;
    /* 36926D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36926E: mov esi, dword ptr [edx + 0x2c] */
    esi = U32((edx + 0x2Cu), 0);
    /* 369271: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 369273: je 0x36927a */
    if (CC_E(fl)) goto L_36927A;
    /* 369275: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 369278: jmp 0x36927d */
    goto L_36927D;
L_36927A: ;
    /* 36927A: mov dword ptr [edx + 0x28], eax */
    U32((edx + 0x28u), 0) = (uint32_t)(eax);
L_36927D: ;
    /* 36927D: mov dword ptr [edx + 0x2c], eax */
    U32((edx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 369280: call 0x36916e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036916E)(ecx, edx);
    /* 369285: mov eax, 0x40000000 */
    eax = 0x40000000u;
    /* 36928A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_36928B: ;
    /* 36928B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
