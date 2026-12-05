/* 0x002FE868 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_002FE868(uint32_t ecx)
{
    XB_COV(7389);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2FE868: ;
    /* 2FE868: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2FE86A: lea eax, [ecx + 0x38] */
    eax = (ecx + 0x38u);
    /* 2FE86D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2FE86E: ;
    /* 2FE86E: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 2FE870: add byte ptr [eax + 1], dl */
    U8((eax + 0x1u), 0) = (uint8_t)(lf_add(&fl, U8((eax + 0x1u), 0), LO8(edx), 0xFFu, 0x80u));
    /* 2FE873: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 2FE876: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE877: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE878: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE879: jne 0x2fe86e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FE86E; }
    /* 2FE87B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
