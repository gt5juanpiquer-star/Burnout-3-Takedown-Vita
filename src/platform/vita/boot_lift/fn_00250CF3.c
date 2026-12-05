/* 0x00250CF3 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F3AB(void);
extern void fn_0025061A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00250CF3(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6797);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_250CF3: ;
    /* 250CF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250CF4: mov esi, ecx */
    esi = ecx;
    /* 250CF6: call 0x25061a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0025061A)(ecx);
    /* 250CFB: test byte ptr [esp + 8], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 250D00: je 0x250d0d */
    if (CC_E(fl)) goto L_250D0D;
    /* 250D02: push 0x8024 */
    esp -= 4;
    P_U32(esp, 0) = 0x8024u;
    /* 250D07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250D08: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_250D0D: ;
    /* 250D0D: mov eax, esi */
    eax = esi;
    /* 250D0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250D10: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
