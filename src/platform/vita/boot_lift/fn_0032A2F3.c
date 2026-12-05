/* 0x0032A2F3 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0032A2F3(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7794);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32A2F3: ;
    /* 32A2F3: mov eax, dword ptr [ecx + 0x834] */
    eax = U32((ecx + 0x834u), 0);
    /* 32A2F9: mov ecx, dword ptr [ecx + 0x82c] */
    ecx = U32((ecx + 0x82Cu), 0);
    /* 32A2FF: mov edx, eax */
    edx = eax;
    /* 32A301: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A303: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A306: jb 0x32a32c */
    if (CC_B(fl)) goto L_32A32C;
    /* 32A308: cmp dword ptr [esp + 8], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A30D: je 0x32a320 */
    if (CC_E(fl)) goto L_32A320;
    /* 32A30F: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 32A313: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 32A316: shr edx, 9 */
    edx = lf_shr(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A319: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A31B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A31D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32A31E: jmp 0x32a32f */
    goto L_32A32F;
L_32A320: ;
    /* 32A320: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 32A324: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 32A327: shr eax, 9 */
    eax = lf_shr(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A32A: jmp 0x32a32f */
    goto L_32A32F;
L_32A32C: ;
    /* 32A32C: lea eax, [edx + 1] */
    eax = (edx + 0x1u);
L_32A32F: ;
    /* 32A32F: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A332: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
