/* 0x00306C2A — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00306C2A(uint32_t a_s0)
{
    XB_COV(7530);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_306C2A: ;
    /* 306C2A: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 306C2E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306C2F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306C31: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306C32: cmp dword ptr [eax + 0x204], 0 */
    (void)lf_sub(&fl, U32((eax + 0x204u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306C39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306C3A: jne 0x306c3e */
    if (CC_NE(fl)) goto L_306C3E;
    /* 306C3C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_306C3E: ;
    /* 306C3E: movzx esi, word ptr [eax + 0x58] */
    esi = U16((eax + 0x58u), 0);
    /* 306C42: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 306C44: jle 0x306c60 */
    if (CC_LE(fl)) goto L_306C60;
    /* 306C46: mov ecx, dword ptr [eax + 0x3a0] */
    ecx = U32((eax + 0x3A0u), 0);
    /* 306C4C: movzx edx, word ptr [eax + 0x58] */
    edx = U16((eax + 0x58u), 0);
    /* 306C50: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
L_306C53: ;
    /* 306C53: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306C56: jne 0x306c5a */
    if (CC_NE(fl)) goto L_306C5A;
    /* 306C58: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_306C5A: ;
    /* 306C5A: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 306C5D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306C5E: jne 0x306c53 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_306C53; }
L_306C60: ;
    /* 306C60: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306C62: je 0x306c82 */
    if (CC_E(fl)) goto L_306C82;
    /* 306C64: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 306C66: jle 0x306c82 */
    if (CC_LE(fl)) goto L_306C82;
    /* 306C68: mov ecx, dword ptr [eax + 0x3a0] */
    ecx = U32((eax + 0x3A0u), 0);
    /* 306C6E: movzx edx, word ptr [eax + 0x58] */
    edx = U16((eax + 0x58u), 0);
    /* 306C72: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
L_306C75: ;
    /* 306C75: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306C78: je 0x306c7c */
    if (CC_E(fl)) goto L_306C7C;
    /* 306C7A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_306C7C: ;
    /* 306C7C: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 306C7F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306C80: jne 0x306c75 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_306C75; }
L_306C82: ;
    /* 306C82: and dword ptr [eax + 0x4c], 0 */
    U32((eax + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 306C86: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 306C87: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306C89: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 306C8A: je 0x306c94 */
    if (CC_E(fl)) goto L_306C94;
    /* 306C8C: mov ecx, dword ptr [eax + 0x318] */
    ecx = U32((eax + 0x318u), 0);
    /* 306C92: jmp 0x306ca1 */
    goto L_306CA1;
L_306C94: ;
    /* 306C94: mov ecx, dword ptr [eax + 0x9c] */
    ecx = U32((eax + 0x9Cu), 0);
    /* 306C9A: mov dword ptr [eax + 0x4c], 1 */
    U32((eax + 0x4Cu), 0) = (uint32_t)(0x1u);
L_306CA1: ;
    /* 306CA1: mov dword ptr [eax + 0x3b8], ecx */
    U32((eax + 0x3B8u), 0) = (uint32_t)(ecx);
    /* 306CA7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
