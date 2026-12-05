// @difftest args=ecx:u32,s0:u32 ret=u32 calls=fn_002F799E:s0:pop|fn_002FA224: zonas=16 cases=1500 min=150 finitos=1
/* 0x002FA64D — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F799E(void);
extern void fn_002FA224(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_002FA64D(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7267);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FA64D: ;
    /* 2FA64D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA64E: mov esi, ecx */
    esi = ecx;
    /* 2FA650: call 0x2fa224 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t))fn_002FA224)(ecx);
    /* 2FA655: test byte ptr [esp + 8], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FA65A: je 0x2fa662 */
    if (CC_E(fl)) goto L_2FA662;
    /* 2FA65C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA65D: call 0x2f799e */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
L_2FA662: ;
    /* 2FA662: mov eax, esi */
    eax = esi;
    /* 2FA664: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA665: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
