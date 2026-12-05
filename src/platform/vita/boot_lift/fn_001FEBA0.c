// @difftest ret=u32 calls=fn_001FEA70:s0|fn_001FEF30:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FEBA0 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001FEA70(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001FEBA0(void)
{
    XB_COV(5236);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1FEBA0: ;
    /* 1FEBA0: mov eax, dword ptr [0x41c918] */
    eax = U32(0x0041C918u, 0);
    /* 1FEBA5: cmp eax, 0x41c918 */
    (void)lf_sub(&fl, eax, 0x41C918u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEBAA: je 0x1febc8 */
    if (CC_E(fl)) goto L_1FEBC8;
    /* 1FEBAC: lea esp, [esp] */
    esp = (esp);
L_1FEBB0: ;
    /* 1FEBB0: add eax, -0x14 */
    eax = lf_add(&fl, eax, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEBB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEBB4: call 0x1fea70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEA70)(P_U32(esp, 0));
    /* 1FEBB9: mov eax, dword ptr [0x41c918] */
    eax = U32(0x0041C918u, 0);
    /* 1FEBBE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEBC1: cmp eax, 0x41c918 */
    (void)lf_sub(&fl, eax, 0x41C918u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEBC6: jne 0x1febb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FEBB0; }
L_1FEBC8: ;
    /* 1FEBC8: push 0x41c920 */
    esp -= 4;
    P_U32(esp, 0) = 0x41C920u;
    /* 1FEBCD: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1FEBD2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEBD5: mov dword ptr [0x41c944], 0 */
    U32(0x0041C944u, 0) = (uint32_t)(0x0u);
    /* 1FEBDF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
