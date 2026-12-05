/* 0x000B2AC0 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B2B00(void);
extern void fn_000B2E30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000B2AC0(uint32_t ecx)
{
    XB_COV(2445);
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
L_B2AC0: ;
    /* B2AC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2AC1: mov ebp, esp */
    ebp = esp;
    /* B2AC3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B2AC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2AC7: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B2ACE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2ACF: jne 0xb2af1 */
    if (CC_NE(fl)) goto L_B2AF1;
    /* B2AD1: mov eax, dword ptr [ecx + 0x650] */
    eax = U32((ecx + 0x650u), 0);
    /* B2AD7: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* B2ADA: je 0xb2aea */
    if (CC_E(fl)) goto L_B2AEA;
    /* B2ADC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2ADD: jne 0xb2af1 */
    if (CC_NE(fl)) goto L_B2AF1;
    /* B2ADF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2AE0: call 0xb2e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B2E30)(P_U32(esp, 0));
    esp += 4;
    /* B2AE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B2AE6: mov esp, ebp */
    esp = ebp;
    /* B2AE8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B2AE9: ret  */
    goto Lret;
L_B2AEA: ;
    /* B2AEA: mov edi, ecx */
    edi = ecx;
    /* B2AEC: call 0xb2b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B2B00)(edi);
L_B2AF1: ;
    /* B2AF1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B2AF2: mov esp, ebp */
    esp = ebp;
    /* B2AF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B2AF5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
