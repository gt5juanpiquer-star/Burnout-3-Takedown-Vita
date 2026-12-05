// @difftest args=ecx:ptr,s0:u32 ret=u32 calls=fn_0024EECA:ecx,s0:pop|fn_0024EFBF:ecx,s0:pop|fn_0024FF1E:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x0024F040 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0024EECA(void);
extern void fn_0024EFBF(void);
extern void fn_0024FF1E(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F040(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6711);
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
L_24F040: ;
    /* 24F040: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F041: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F042: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 24F046: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F047: mov esi, ecx */
    esi = ecx;
    /* 24F049: call 0x24eeca */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0024EECA)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F04E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F04F: call 0x24efbf */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0024EFBF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F054: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F055: mov ecx, esi */
    ecx = esi;
    /* 24F057: call 0x24ff1e */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0024FF1E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F05C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F05D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F05E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
