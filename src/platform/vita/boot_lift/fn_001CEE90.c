/* 0x001CEE90 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CEE90(uint32_t ecx)
{
    XB_COV(4191);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1CEE90: ;
    /* 1CEE90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEE91: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE93: add ecx, 0xa0 */
    ecx = lf_add(&fl, ecx, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEE99: mov esi, 8 */
    esi = 0x8u;
    /* 1CEE9E: mov edx, 0x8000000a */
    edx = 0x8000000Au;
L_1CEEA3: ;
    /* 1CEEA3: cmp dword ptr [ecx - 4], edx */
    (void)lf_sub(&fl, U32((ecx + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEEA6: je 0x1ceea9 */
    if (CC_E(fl)) goto L_1CEEA9;
    /* 1CEEA8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1CEEA9: ;
    /* 1CEEA9: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEEAB: je 0x1ceeae */
    if (CC_E(fl)) goto L_1CEEAE;
    /* 1CEEAD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1CEEAE: ;
    /* 1CEEAE: cmp dword ptr [ecx + 4], edx */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEEB1: je 0x1ceeb4 */
    if (CC_E(fl)) goto L_1CEEB4;
    /* 1CEEB3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1CEEB4: ;
    /* 1CEEB4: cmp dword ptr [ecx + 8], edx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEEB7: je 0x1ceeba */
    if (CC_E(fl)) goto L_1CEEBA;
    /* 1CEEB9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1CEEBA: ;
    /* 1CEEBA: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEEBD: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CEEBE: jne 0x1ceea3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CEEA3; }
    /* 1CEEC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CEEC1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
