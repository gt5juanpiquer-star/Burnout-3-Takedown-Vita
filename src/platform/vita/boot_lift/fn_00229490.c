/* 0x00229490 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00229490(uint32_t eax)
{
    XB_COV(6093);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_229490: ;
    /* 229490: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* 229493: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229495: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229497: je 0x2294dd */
    if (CC_E(fl)) goto L_2294DD;
    /* 229499: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 22949C: mov dword ptr [eax + 0x5c], ecx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 22949F: mov ecx, dword ptr [eax + 0x6c] */
    ecx = U32((eax + 0x6Cu), 0);
    /* 2294A2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2294A4: mov dword ptr [eax + 0x70], ecx */
    U32((eax + 0x70u), 0) = (uint32_t)(ecx);
    /* 2294A7: jne 0x2294b8 */
    if (CC_NE(fl)) goto L_2294B8;
    /* 2294A9: cmp dword ptr [eax + 0x78], edx */
    (void)lf_sub(&fl, U32((eax + 0x78u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2294AC: je 0x2294b3 */
    if (CC_E(fl)) goto L_2294B3;
    /* 2294AE: cmp dword ptr [eax + 0x74], edx */
    (void)lf_sub(&fl, U32((eax + 0x74u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2294B1: je 0x2294b8 */
    if (CC_E(fl)) goto L_2294B8;
L_2294B3: ;
    /* 2294B3: mov dword ptr [eax + 0x7c], edx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(edx);
    /* 2294B6: jmp 0x2294bf */
    goto L_2294BF;
L_2294B8: ;
    /* 2294B8: mov dword ptr [eax + 0x7c], 1 */
    U32((eax + 0x7Cu), 0) = (uint32_t)(0x1u);
L_2294BF: ;
    /* 2294BF: cmp dword ptr [eax + 0x74], edx */
    (void)lf_sub(&fl, U32((eax + 0x74u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2294C2: je 0x2294d1 */
    if (CC_E(fl)) goto L_2294D1;
    /* 2294C4: inc dword ptr [eax + 0x78] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x78u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2294C7: mov dword ptr [eax + 0x6c], edx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(edx);
    /* 2294CA: mov dword ptr [eax + 0x74], edx */
    U32((eax + 0x74u), 0) = (uint32_t)(edx);
    /* 2294CD: mov dword ptr [eax + 0x60], edx */
    U32((eax + 0x60u), 0) = (uint32_t)(edx);
    /* 2294D0: ret  */
    goto Lret;
L_2294D1: ;
    /* 2294D1: mov dword ptr [eax + 0x78], edx */
    U32((eax + 0x78u), 0) = (uint32_t)(edx);
    /* 2294D4: mov dword ptr [eax + 0x6c], edx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(edx);
    /* 2294D7: mov dword ptr [eax + 0x74], edx */
    U32((eax + 0x74u), 0) = (uint32_t)(edx);
    /* 2294DA: mov dword ptr [eax + 0x60], edx */
    U32((eax + 0x60u), 0) = (uint32_t)(edx);
L_2294DD: ;
    /* 2294DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
