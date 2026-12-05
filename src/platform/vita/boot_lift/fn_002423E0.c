// @difftest args=s0:ptr,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_00242F90:s0,s1 campos=a0+0x4:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x002423E0 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00242F90(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_002423E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6292);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2423E0: ;
    /* 2423E0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2423E4: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 2423E7: test byte ptr [eax + 0x2e], 1 */
    (void)lf_logic(&fl, U8((eax + 0x2Eu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2423EB: jne 0x2423fe */
    if (CC_NE(fl)) goto L_2423FE;
    /* 2423ED: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2423F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2423F2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2423F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2423F6: call 0x242f90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00242F90)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2423FB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2423FE: ;
    /* 2423FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242400: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
