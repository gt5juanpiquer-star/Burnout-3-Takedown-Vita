// @difftest args=ecx:u32,s0:ptr ret=u32 calls=fn_0032CE71:ecx,s0:pop|fn_0032CFC5:s0:pop|fn_0032CFFB:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x0032CF20 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0032CE71(void);
extern void fn_0032CFC5(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0032CF20(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7861);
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
L_32CF20: ;
    /* 32CF20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CF21: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 32CF25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CF26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CF27: mov edi, ecx */
    edi = ecx;
    /* 32CF29: call 0x32ce71 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0032CE71)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32CF2E: cmp dword ptr [esi + 0x128], 0 */
    (void)lf_sub(&fl, U32((esi + 0x128u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32CF35: mov ecx, edi */
    ecx = edi;
    /* 32CF37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CF38: je 0x32cf41 */
    if (CC_E(fl)) goto L_32CF41;
    /* 32CF3A: call 0x32cffb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32CF3F: jmp 0x32cf46 */
    goto L_32CF46;
L_32CF41: ;
    /* 32CF41: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
L_32CF46: ;
    /* 32CF46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32CF47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32CF48: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
