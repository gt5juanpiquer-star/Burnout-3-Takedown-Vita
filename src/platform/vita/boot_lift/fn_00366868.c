/* 0x00366868 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00366868(uint32_t ecx, uint32_t edx)
{
    XB_COV(8740);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
L_366868: ;
    /* 366868: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 36686B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36686C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36686E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 366870: je 0x36687f */
    if (CC_E(fl)) goto L_36687F;
L_366872: ;
    /* 366872: mov esi, eax */
    esi = eax;
    /* 366874: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 366877: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 366879: jne 0x366872 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_366872; }
    /* 36687B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36687D: jne 0x366887 */
    if (CC_NE(fl)) goto L_366887;
L_36687F: ;
    /* 36687F: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 366882: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 366885: jmp 0x36688d */
    goto L_36688D;
L_366887: ;
    /* 366887: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 36688A: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
L_36688D: ;
    /* 36688D: cmp edx, dword ptr [ecx + 0x2c] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 366890: jne 0x366895 */
    if (CC_NE(fl)) goto L_366895;
    /* 366892: mov dword ptr [ecx + 0x2c], esi */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(esi);
L_366895: ;
    /* 366895: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 366896: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
