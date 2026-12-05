/* 0x0024E8E4 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024E8E4(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6685);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24E8E4: ;
    /* 24E8E4: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 24E8E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E8E8: mov esi, dword ptr [ecx + 0x14] */
    esi = U32((ecx + 0x14u), 0);
    /* 24E8EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E8EC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E8EE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E8F0: jbe 0x24e916 */
    if (CC_BE(fl)) goto L_24E916;
    /* 24E8F2: mov ecx, dword ptr [ecx + 0x20] */
    ecx = U32((ecx + 0x20u), 0);
    /* 24E8F5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_24E8F6: ;
    /* 24E8F6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 24E8F8: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 24E8FA: cmp ebx, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E8FE: jne 0x24e909 */
    if (CC_NE(fl)) goto L_24E909;
    /* 24E900: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 24E903: cmp edx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E907: je 0x24e913 */
    if (CC_E(fl)) goto L_24E913;
L_24E909: ;
    /* 24E909: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E90A: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E90D: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E90F: jb 0x24e8f6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E8F6; }
    /* 24E911: jmp 0x24e915 */
    goto L_24E915;
L_24E913: ;
    /* 24E913: mov eax, edi */
    eax = edi;
L_24E915: ;
    /* 24E915: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24E916: ;
    /* 24E916: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E917: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E918: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
