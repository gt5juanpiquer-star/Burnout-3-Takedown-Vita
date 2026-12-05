/* 0x000FE9C0 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000FE9C0(uint32_t ecx)
{
    XB_COV(2966);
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
L_FE9C0: ;
    /* FE9C0: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* FE9C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE9C5: jle 0xfe9e3 */
    if (CC_LE(fl)) goto L_FE9E3;
    /* FE9C7: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FE9CA: mov edx, eax */
    edx = eax;
    /* FE9CC: lea esp, [esp] */
    esp = (esp);
L_FE9D0: ;
    /* FE9D0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* FE9D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FE9D4: je 0xfe9dd */
    if (CC_E(fl)) goto L_FE9DD;
    /* FE9D6: mov byte ptr [eax + 0x4d79], 3 */
    U8((eax + 0x4D79u), 0) = (uint8_t)(0x3u);
L_FE9DD: ;
    /* FE9DD: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FE9E0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FE9E1: jne 0xfe9d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_FE9D0; }
L_FE9E3: ;
    /* FE9E3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
