/* 0x0024B625 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _NMSG_WRITE [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2D15(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024B625(uint32_t a_s0)
{
    XB_COV(6552);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24B625: ;
    /* 24B625: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 24B629: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24B62B: ;
    /* 24B62B: cmp ecx, dword ptr [eax*8 + 0x3c6db0] */
    (void)lf_sub(&fl, ecx, U32((eax * 8 + 0x3C6DB0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B632: je 0x24b63a */
    if (CC_E(fl)) goto L_24B63A;
    /* 24B634: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B635: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B638: jb 0x24b62b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24B62B; }
L_24B63A: ;
    /* 24B63A: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B63D: cmp ecx, dword ptr [eax + 0x3c6db0] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x3C6DB0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B643: jne 0x24b650 */
    if (CC_NE(fl)) goto L_24B650;
    /* 24B645: push dword ptr [eax + 0x3c6db4] */
    { uint32_t lf_v = U32((eax + 0x3C6DB4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B64B: call 0x1d2d15 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D2D15)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_24B650: ;
    /* 24B650: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
