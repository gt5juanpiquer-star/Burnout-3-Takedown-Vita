// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_002F91DA: zonas=16 cases=1500 min=150 finitos=1
/* 0x002FC633 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F91DA(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_002FC633(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7319);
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2FC633: ;
    /* 2FC633: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2FC637: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 2FC63B: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC63E: lea eax, [eax + ecx + 0x88] */
    eax = (eax + ecx + 0x88u);
    /* 2FC645: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 2FC648: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2FC64C: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2FC64F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2FC653: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 2FC656: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 2FC659: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC65A: call 0x2f91da */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_002F91DA)(ecx, P_U32(esp, 0));
    /* 2FC65F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
