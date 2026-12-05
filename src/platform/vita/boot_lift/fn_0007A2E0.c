/* 0x0007A2E0 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0007A2E0(uint32_t edx)
{
    XB_COV(1984);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
L_7A2E0: ;
    /* 7A2E0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A2E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A2E3: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 7A2E6: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 7A2E9: mov dword ptr [edx + 0xc], 0x128 */
    U32((edx + 0xCu), 0) = (uint32_t)(0x128u);
    /* 7A2F0: lea eax, [edx + 0x42] */
    eax = (edx + 0x42u);
    /* 7A2F3: lea ecx, [edx + 0x10] */
    ecx = (edx + 0x10u);
    /* 7A2F6: mov esi, 0xa */
    esi = 0xAu;
    /* 7A2FB: jmp 0x7a300 */
    goto L_7A300;
L_7A300: ;
    /* 7A300: mov dword ptr [ecx], 0x128 */
    U32((ecx), 0) = (uint32_t)(0x128u);
    /* 7A306: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A309: mov byte ptr [eax - 0xa], 1 */
    U8((eax + 0xFFFFFFF6u), 0) = (uint8_t)(0x1u);
    /* 7A30D: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 7A310: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A311: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A312: jne 0x7a300 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7A300; }
    /* 7A314: mov byte ptr [edx + 0x4c], 0 */
    U8((edx + 0x4Cu), 0) = (uint8_t)(0x0u);
    /* 7A318: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A319: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
