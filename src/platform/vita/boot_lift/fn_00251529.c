/* 0x00251529 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00227AF0(void);
extern void fn_002513FE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00251529(uint32_t ecx)
{
    XB_COV(6818);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_251529: ;
    /* 251529: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25152A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25152B: mov esi, ecx */
    esi = ecx;
    /* 25152D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 25152F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251530: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251532: call 0x227af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00227AF0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251537: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251539: je 0x251547 */
    if (CC_E(fl)) goto L_251547;
    /* 25153B: mov ecx, esi */
    ecx = esi;
    /* 25153D: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
    /* 251542: call 0x2513fe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002513FE)(ecx);
L_251547: ;
    /* 251547: mov eax, edi */
    eax = edi;
    /* 251549: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25154A: mov dword ptr [esi + 0x6c], 0x258 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(0x258u);
    /* 251551: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251552: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
