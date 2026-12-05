/* 0x00251E01 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00251E01(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6833);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_251E01: ;
    /* 251E01: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 251E05: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 251E07: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 251E0B: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 251E0E: add edx, dword ptr [eax] */
    edx = lf_add(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 251E10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251E11: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 251E14: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 251E16: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 251E19: shr esi, 3 */
    esi = lf_shr(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 251E1C: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 251E1E: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 251E21: js 0x251e56 */
    if (CC_S(fl)) goto L_251E56;
    /* 251E23: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 251E25: and esi, 7 */
    esi = lf_logic(&fl, esi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 251E28: jne 0x251e34 */
    if (CC_NE(fl)) goto L_251E34;
    /* 251E2A: and dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 251E2E: and dword ptr [eax + 0x14], 0 */
    U32((eax + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 251E32: jmp 0x251e50 */
    goto L_251E50;
L_251E34: ;
    /* 251E34: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 251E37: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251E38: movzx ebx, byte ptr [edx] */
    ebx = U8((edx), 0);
    /* 251E3B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251E3C: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 251E3F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 251E41: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 251E42: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 251E44: dec dword ptr [eax + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 251E47: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 251E4A: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 251E4D: add dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(lf_add(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 251E4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_251E50: ;
    /* 251E50: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 251E54: jge 0x251e5d */
    if (CC_GE(fl)) goto L_251E5D;
L_251E56: ;
    /* 251E56: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 251E5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251E5C: ret  */
    goto Lret;
L_251E5D: ;
    /* 251E5D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251E5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251E60: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
