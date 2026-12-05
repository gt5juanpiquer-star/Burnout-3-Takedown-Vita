// @difftest args=s0:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00301FDF — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00301FDF(uint32_t a_s0)
{
    XB_COV(7461);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebp = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_301FDF: ;
    /* 301FDF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301FE0: mov ebp, esp */
    ebp = esp;
    /* 301FE2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 301FE5: add eax, 0x84 */
    eax = lf_add(&fl, eax, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 301FEA: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 301FED: mov eax, 1 */
    eax = 0x1u;
    /* 301FF2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 301FF5: xadd dword ptr [ecx], eax */
    { uint32_t t = lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((ecx), 0); U32((ecx), 0) = (uint32_t)(t); }
    /* 301FF8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 301FF9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 301FFA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
