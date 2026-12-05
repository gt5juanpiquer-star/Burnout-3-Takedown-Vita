/* 0x000E3F30 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00064150(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000E3F30(uint32_t edx, uint32_t edi)
{
    XB_COV(2792);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_E3F30: ;
    /* E3F30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3F31: mov esi, dword ptr [edi + 0x19f8] */
    esi = U32((edi + 0x19F8u), 0);
    /* E3F37: mov eax, esi */
    eax = esi;
    /* E3F39: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* E3F3E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E3F40: cmp word ptr [esi], ax */
    (void)lf_sub(&fl, U16((esi), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* E3F43: je 0xe3f4d */
    if (CC_E(fl)) goto L_E3F4D;
L_E3F45: ;
    /* E3F45: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3F46: cmp word ptr [esi + eax*2], 0 */
    (void)lf_sub(&fl, U16((esi + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* E3F4B: jne 0xe3f45 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E3F45; }
L_E3F4D: ;
    /* E3F4D: mov ecx, dword ptr [edi + 0x19f8] */
    ecx = U32((edi + 0x19F8u), 0);
    /* E3F53: lea eax, [eax + eax + 2] */
    eax = (eax + eax + 0x2u);
    /* E3F57: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E3F59: mov eax, esi */
    eax = esi;
    /* E3F5B: mov dword ptr [edi + 0x19f8], ecx */
    U32((edi + 0x19F8u), 0) = (uint32_t)(ecx);
    /* E3F61: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E3F62: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
