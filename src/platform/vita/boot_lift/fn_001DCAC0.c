/* 0x001DCAC0 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E3F90(void);
extern void fn_0034CC40(void);
extern void fn_0034CDA0(void);
extern void fn_0034E040(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DCAC0(uint32_t ebx)
{
    XB_COV(4476);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1DCAC0: ;
    /* 1DCAC0: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1DCAC2: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCAC7: je 0x1dcad0 */
    if (CC_E(fl)) goto L_1DCAD0;
    /* 1DCAC9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCACA: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1DCACF: ret  */
    goto Lret;
L_1DCAD0: ;
    /* 1DCAD0: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCAD5: je 0x1dcafa */
    if (CC_E(fl)) goto L_1DCAFA;
    /* 1DCAD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCAD8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCADA: lea ebx, [ebx] */
    ebx = (ebx);
L_1DCAE0: ;
    /* 1DCAE0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DCAE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCAE3: mov dword ptr [esi*4 + 0x75df30], 0 */
    U32((esi * 4 + 0x75DF30u), 0) = (uint32_t)(0x0u);
    /* 1DCAEE: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1DCAF3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DCAF4: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCAF7: jb 0x1dcae0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1DCAE0; }
    /* 1DCAF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1DCAFA: ;
    /* 1DCAFA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCAFB: call 0x34cda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDA0)(P_U32(esp, 0));
    esp += 4;
    /* 1DCB00: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1DCB03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB04: call 0x1e3f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E3F90)(P_U32(esp, 0));
    /* 1DCB09: mov ecx, dword ptr [0x41ae98] */
    ecx = U32(0x0041AE98u, 0);
    /* 1DCB0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCB11: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DCB17: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCB1A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
